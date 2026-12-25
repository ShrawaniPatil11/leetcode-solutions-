class Solution {
public:
    bool isPowerOfTwo(int n) {
    if(n<=0){
        return false;
    }

    int count = 0;
    while(n>0){
        count += n%2;
        n = n/2;
    }

return count == 1;
    

    
    }
};