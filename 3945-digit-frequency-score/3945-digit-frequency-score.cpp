class Solution {
public:
    int digitFrequencyScore(int n) {
        vector<int> arr(10, 0);
        while(n>0)
        {
            int digit = n%10;
            n /= 10;
            arr[digit] = arr[digit] + 1;
        }
        int sum = 0;
        for(int i = 0;i<10;i++)
        {
            sum += i * arr[i];
        }
        
        return sum;
    }
};