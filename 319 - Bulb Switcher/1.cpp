class Solution {
public:
    int bulbSwitch(int n) {
        //     vector<bool>light(n,1);
        //    if(n==1)return n;
        //    for(int i=1;i<n;i++){
        //     for(int j=i;j<n;j+=i+1){
        //         light[j]=!light[j];
        //     }
        //    }
        //    int nt=0;
        //    for(int i=0;i<n;i++)if(light[i])nt++;
        //    return nt;
        return sqrt(n);
    }
};