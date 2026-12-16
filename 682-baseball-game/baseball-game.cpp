class Solution {
public:
    int calPoints(vector<string>& operations) {
        int sum=0;
        vector<int>ans;
        for(int i=0;i<operations.size();i++)
        {
            if(operations[i]=="+")
            {
                int k=ans.size();
                sum=ans[k-1]+ans[k-2];
                ans.push_back(sum);
            }
            else if(operations[i]=="D")
            {
            int m=ans.size();
            sum=2*ans[m-1];
            ans.push_back(sum);
            }
            else if(operations[i]=="C")
            {
                ans.pop_back();
            }
            else
            {
                int n=stol(operations[i]);
                ans.push_back(n);
            }
        }
        int f=0;
        for(int it:ans)
        {
            f+=it;
        }
        return f;
        
    }
};