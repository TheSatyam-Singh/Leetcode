class Solution {
public:
    bool solve(char a,char b){
        int diff=abs(a-b);
        return diff==1 || diff==25;
    }
    string resultingString(string s) {
        string st;
        st.reserve(s.size());
        for(char i:s){
            if(!st.empty() && solve(st.back(),i)){
                st.pop_back();
            }else{
                st.push_back(i);
            }
        }
        return st;
    }
};