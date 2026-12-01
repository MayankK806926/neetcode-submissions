class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = position.size();
        vector<pair<int,int>> vp(n);
        for(int i=0;i<n;++i){
            vp[i] = {position[i],speed[i]};
        }
        sort(vp.rbegin(),vp.rend());
        
        stack<double> st;
        for(auto& it:vp){
            double time = (double)(target - it.first) / it.second;

            if(st.empty() || time > st.top()) st.push(time);
        }

        return st.size();
    }
};




