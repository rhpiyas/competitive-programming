#include<iostream>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while(t--)
    {
        long long n, k, x;
        cin >> n >> k >> x;

        long long minSum = 0;

        for(int i=1; i<=k; i++)
        {
            minSum += i;
        }

        long long maxSum = 0;

        for(int i=n; i>n-k; i--)
        {
            maxSum += i;
        }

        if(minSum > x)
        {
            cout << "NO" << endl;
        }
        else if(maxSum < x)
        {
            cout << "NO" << endl;
        }
        else
        {
            cout << "YES" << endl;
        }
    }



    return 0;
}