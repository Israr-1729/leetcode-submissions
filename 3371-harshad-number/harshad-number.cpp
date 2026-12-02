class Solution {
public:
    int summer(int n)
    {
        int sum = 0;
        while(n)
        {
            sum += n%10;
            n/=10;
        }
        return sum;
    }
    bool isHarshad(int n)
    {
        return n % summer(n) == 0;
    }
    int sumOfTheDigitsOfHarshadNumber(int x) {
        return isHarshad(x) ? summer(x) : -1;
    }
};