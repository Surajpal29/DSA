class Solution {
public:
    string trafficSignal(int timer) {
        return (timer==0)?"Green":(timer>30 && timer<=90)?"Red":(timer==30)?"Orange":"Invalid";
    }
};