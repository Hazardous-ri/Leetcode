class Solution {
public:
    string trafficSignal(int timer) {
        if(timer==0){
            return "Green";

        }else if(timer<30){
            return "Invalid";
        }else if( timer>30 && timer <=90){
            return "Red";
        }else if(timer==30){
            return "Orange";
        }
   return "Invalid";  }
};