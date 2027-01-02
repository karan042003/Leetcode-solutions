class Solution {
public:
    int secondHighest(string s)
    {
        int ss=-1,max=-1;
     for(char c: s)
     {
       if(isdigit(c))
        {
            
            if(c-'0'>max){
                ss=max;
                max=c-'0';
            }
            else if (c-'0' < max && c-'0' > ss) 
                    ss = c-'0';
        }
     }
     return ss;   
    }
};