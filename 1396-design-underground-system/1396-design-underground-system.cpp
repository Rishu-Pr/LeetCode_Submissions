class UndergroundSystem {
    struct PairHash {
    size_t operator()(const pair<string, string>& p) const {
        size_t h1 = hash<string>{}(p.first);
        size_t h2 = hash<string>{}(p.second);
        return h1 ^ (h2 + 0x9e3779b9 + (h1 << 6) + (h1 >> 2));
    }
};
public:
    unordered_map<int, pair<string, int>> map;
    unordered_map<pair<string, string>, pair<int, int>, PairHash> mapAvg;
    UndergroundSystem() {
        
    }
    
    void checkIn(int id, string stationName, int t) {
        map[id] = {stationName, t};
    }
    
    void checkOut(int id, string stationName, int t) {
        pair<string, int> p = map[id];
        pair<string, string> key = {p.first, stationName};
        if(mapAvg.count(key)){
            pair<int, int> value = mapAvg[key];
            value.first = value.first + t - p.second;
            value.second = value.second + 1;
            mapAvg[key] = value;
        }
        else{
            mapAvg[key] = {t - p.second, 1};
        }
    }
    
    double getAverageTime(string startStation, string endStation) {
        pair<int, int> value = mapAvg[{startStation, endStation}];
        return double(value.first) / value.second;
    }
};

/**
 * Your UndergroundSystem object will be instantiated and called as such:
 * UndergroundSystem* obj = new UndergroundSystem();
 * obj->checkIn(id,stationName,t);
 * obj->checkOut(id,stationName,t);
 * double param_3 = obj->getAverageTime(startStation,endStation);
 */