class Solution {
public:
    int countGoodRotations(vector<int>& A) {
        int n = A.size(), res =0;
        long long cur =0;
        for(int i = 0;i<n/2;++i){
            cur+=A[i];
            cur-=A[i+n/2];
        }
        for(int i = 0;i<n;++i){
            if(cur>0){
                res+=1;
            }
            cur+=(A[(i+n/2)%n]-A[i])*2;
        }
        return res;
    }
};