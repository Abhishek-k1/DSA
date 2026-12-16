class Solution{
    public:
        vector<int> primeTillN(int n){
        vector<int> prime;
        for(int i = 2; i <= n; i++)
        {
            bool isPrime = true;

            for(int j = 2; j * j <= i; j++) {
                 if(i % j == 0) {
                    isPrime = false;
                    break;
                }
            }

                if(isPrime) {
                prime.push_back(i);
            }
        }
        return prime;
        }
};