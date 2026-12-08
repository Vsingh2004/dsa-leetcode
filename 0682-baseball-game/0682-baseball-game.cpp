class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<string> st;

        for(string x: operations){
            if(x == "+"){
                stack<string> copy = st;

                int prevSum = stoi(copy.top());
                copy.pop();
                prevSum += stoi(copy.top());


                st.push(to_string(prevSum));
            }else if(x == "C"){
                st.pop();
            }else if(x == "D"){
                int temp = 2* stoi(st.top());
                string ans = to_string(temp);
                st.push(ans);
            }else{
                st.push(x);
            }
        }

        int sum = 0;

        while(!st.empty()){
            sum += stoi(st.top());

            st.pop();
        }

        return sum;
    }
};