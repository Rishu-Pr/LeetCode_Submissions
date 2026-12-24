class Solution {
public:
    int numberOfRounds(string loginTime, string logoutTime) {
        int inHr = stoi(loginTime.substr(0,2));
        int inMin = stoi(loginTime.substr(3,2));

        int outHr = stoi(logoutTime.substr(0,2));
        int outMin = stoi(logoutTime.substr(3,2));

        int inDiff = (outHr - inHr) * 60 + (outMin - inMin);
        if(inDiff > 0 && inDiff < 15){
            return 0;
        }

        if(inMin == 0){
            inMin = 0;
        }
        else if(inMin <= 15){
            inMin = 15;
        }
        else if(inMin <= 30){
            inMin = 30;
        }
        else if(inMin <= 45){
            inMin = 45;
        }
        else if(inMin > 45){
            inHr++;
            inMin = 0;
            if(inHr == 24){
                inHr = 0;
            }
        }

        if(outMin >= 45){
            outMin = 45;
        }
        else if(outMin >= 30){
            outMin = 30;
        }
        else if(outMin >= 15){
            outMin = 15;
        }
        else{
            outMin = 0;
        }

        int inTime = inHr * 60 + inMin;
        int outTime = outHr * 60 + outMin;
        cout << inTime << '\n' << outTime;

        if(outTime >= inTime){
            return (outTime - inTime) / 15;
        }
        else{
            return (1440 - inTime) / 15 + outTime / 15;
        }
    }
};