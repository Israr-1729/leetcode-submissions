class Solution {
public:
    int secondHighest(string s) {
        int largest = -1;
        int secondLargest = -1;

        for(char c : s)
        {
            if(isdigit(c))
            {
                if(c-'0' > largest)
                {
                    secondLargest = largest;
                    largest = c-'0';
                }

                else if(c-'0' > secondLargest && c-'0' != largest)
                {
                    secondLargest = c-'0';
                }
            }
        }
        return secondLargest;
    }
};