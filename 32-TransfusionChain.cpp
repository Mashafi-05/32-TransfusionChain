#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t, n, a = 0, b = 0;
    cin >> t;

    while (t--)
    {
        cin >> n;
        int a = 0, b = 0;
        while (n--)
        {
            string s;
            cin >> s;
            if (s == "A" || s == "O" || s == "AB")
            {
                a++;
            }
            if (s == "B" || s == "O" || s == "AB")
            {
                b++;
            }
        }  
        cout << max(a, b)<< endl;

    }
  
    return 0;
}