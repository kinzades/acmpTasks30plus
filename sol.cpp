#include <iostream>
#include <string>
using namespace std;

bool bigger(string a, string b)
{
    if (a.size() > b.size())
        return true;
    else if (a.size() < b.size())
        return false;
    else
        return a > b;
}

string findHighest(string x, string y, string z)
{
    if (bigger(x, y) && bigger(x, z))
        return x;
    else if (bigger(y, z))
        return y;
    else
        return z;
}

int main()
{
    string x, y, z;
    cin >> x >> y >> z;
    cout << findHighest(x, y, z) << endl;
}