class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = position.size();
        vector<pair<int,int>> vp(n);
        for(int i=0;i<n;++i){
            vp[i] = {position[i],speed[i]};
        }
        sort(vp.rbegin(),vp.rend());
        int cnt = 0;
        double mxTime = 0.0;

        for(auto& it:vp){
            double time = (double)(target - it.first) / it.second;

            if(time > mxTime){
                cnt++;
                mxTime = time;
            }
        }

        return cnt;
    }
};




