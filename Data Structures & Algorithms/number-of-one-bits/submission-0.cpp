class Solution {
public:
    int hammingWeight(uint32_t n) {
        int count=0;
        if(n<0){
            return 0;
        }

         while(n!=0){
             int rem = n%2;
             if(rem==1){
                count++;
             }
             n/=2;
         }
         return count;

             
    }
};
