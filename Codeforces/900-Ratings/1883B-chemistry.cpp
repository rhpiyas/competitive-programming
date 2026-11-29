#include<iostream>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while(t--)
    {
        int n, k;
        cin >> n >> k;

        string s;
        cin >> s;

        int freq[26] = {0};

        for(int i=0; i<n; i++)
        {
            freq[s[i]-'a']++;
        }

        int count = 0;
        int odd = 0;

        for(int i=0; i<26; i++)
        {
            if(freq[i] == 0)
            {
                continue;
            }

            if(freq[i]%2==0)
            {
                count++;
            }
            else
            {
                odd++;
            }
        }

        if(odd>k)
        {
            if((k-n)%2==0)
            {
                cout << "NO" << endl;
            }
            else
            {
                if((odd-k) == 1)
                {
                    cout << "YES" << endl;
                }
                else
                {
                    cout << "NO" << endl;
                }
            }
        }
        else
        {
            cout << "YES" << endl;
        }

        
    }


    return 0;
}