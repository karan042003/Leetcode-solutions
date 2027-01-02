class Solution {
public:
    int find(int n,int k)
    {
        if(n==1)return 0;
        int idx=find(n-1,k);
        return (idx+k )% n;

    }   
    int findTheWinner(int n, int k) 
    {
        return find(n,k)+1;
    }
    
};