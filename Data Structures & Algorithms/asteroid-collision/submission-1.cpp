class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int>st;
        for(int a : asteroids)
        {
            bool alive = true;
            while(!st.empty() && st.top() > 0 && a < 0)
            {
                int b = st.top();
                if(abs(a) == abs(b))
                {
                    st.pop();
                    alive = false;
                    break;
                }
                else if (abs(a) > abs(b)) {
                    st.pop();
                }
                else {
                    alive = false;
                    break;
                }
            
            }

            if (alive) {
                st.push(a);
            }
        }
        vector<int>ans;
        while(!st.empty())
        {
            ans.push_back(st.top());
            st.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};