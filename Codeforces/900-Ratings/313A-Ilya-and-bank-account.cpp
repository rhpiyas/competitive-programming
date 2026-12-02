#include<iostream>
using namespace std;

int main()
{
    long long n;
    cin >> n;

    if(n>=0)
    {
        cout << n << endl;
    }
    else
    {
        long long last = abs(n%10);

        long long x = n/10;
        long long seclast = abs(x%10);

        if(last >= seclast)
        {
            long long la = n/10;
            cout << la << endl;
        }
        else
        {
            long long temp = abs(n/100);
            long long abc = abs(temp*10);

            long long result = -(abc + last);

            cout << result << endl;
        }
    }


    return 0;
}