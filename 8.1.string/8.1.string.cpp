#include <iostream>
#include <string>
using namespace std;

int Count(const string s)
{
    int k = 0;
    size_t pos = 0;

    while (true)
    {
        size_t pos1 = s.find("OGO", pos);
        size_t pos2 = s.find("AGA", pos);

        if (pos1 == string::npos && pos2 == string::npos)
            break;

        size_t next = min(
            pos1 == string::npos ? s.length() : pos1,
            pos2 == string::npos ? s.length() : pos2
        );

        k++;
        pos = next + 1;
    }

    return k;
}

string Change(string& s)
{
    size_t pos = 0;

    while (true)
    {
        size_t pos1 = s.find("OGO", pos);
        size_t pos2 = s.find("AGA", pos);

        if (pos1 == string::npos && pos2 == string::npos)
            break;

        size_t next = min(
            pos1 == string::npos ? s.length() : pos1,
            pos2 == string::npos ? s.length() : pos2
        );

        s.replace(next, 3, "***");
        pos = next + 3;
    }

    return s;
}

int main()
{
    string str;

    cout << "Enter string:" << endl;
    getline(cin, str);

    cout << "String contained " << Count(str)
        << " groups of 'OGO' or 'AGA'" << endl;

    string dest = Change(str);

    cout << "Modified string (param) : " << str << endl;
    cout << "Modified string (result): " << dest << endl;

    return 0;
}