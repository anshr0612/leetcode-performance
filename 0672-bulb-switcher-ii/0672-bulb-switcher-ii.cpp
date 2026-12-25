class Solution {
public:
    int flipLights(int n, int presses) {
        if(n==1){
            if(presses==0)return 1;
            else return 2;
        }
        if(n==2){
            if(presses==0)return 1;
            else if(presses==1)return 3;
            else return 4;
        }
        if(n>=3){
            if(presses==0)return 1;
            else if(presses==1)return 4;
            else if(presses==2)return 7;
            else return 8;
        }
        return 0;
    }
};