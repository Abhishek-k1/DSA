class Solution {
public:
    bool isArmstrong(int n) {
    int original = n;
    int digits = 0;
    int sum = 0;

    while(n > 0)
    {
       digits++;
       n = n / 10;
    }
    if(original == 0)
    {
        digits = 1;
    }
   
    n = original;
    while(n > 0)
    {
     int digit = n % 10;
     int power = 1;

     for(int i = 0; i < digits; i++)
     {
        power = power * digit;
     }

     sum = sum + power;
     n = n / 10;
    }
    return sum  == original;
    }
};