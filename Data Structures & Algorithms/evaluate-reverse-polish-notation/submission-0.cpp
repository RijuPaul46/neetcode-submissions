class Solution {
public:
    bool operand(string c){
        return c=="+" || c=="-" || c=="*" || c=="/";
    }
    int evalRPN(vector<string>& tokens) {
        vector<int>stn;
        vector<int> sts;
        int n=tokens.size();
        for(int i=0;i<n;i++){
            string c=tokens[i];
            if(!operand(c)){
                stn.push_back(stoi(c));
            }
            else{
                if(stn.size()>=2){
                int b=stn.back();
                stn.pop_back();
                int a=stn.back();
                stn.pop_back();
                int ans=0;
                if(c=="+")ans=a+b;
                else if(c=="-")ans=a-b;
                else if(c=="*")ans=a*b;
                else ans=a/b;
                stn.push_back(ans);
                }
                else return -1;
            }
        }
        return stn.back();

    }
};
