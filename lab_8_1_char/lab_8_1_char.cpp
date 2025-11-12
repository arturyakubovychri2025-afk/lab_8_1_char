#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cctype>
#include <cstring>
using namespace std;
bool While(char c)
{
    c = tolower(c);
    return strchr("while", c) != nullptr;
}

void Replace(const char* src, char* dest)
{
    if (*src == '\0')
    {
        *dest = '\0';
        return;
    }

    if (While(*src))
    {
        *dest++ = '*';
        *dest++ = '*';
    }
    else
    {
        *dest++ = *src;
    }

    Replace(src + 1, dest);
}

int main()
{
    char str[201];
    char result[301];

    cout << "Enter string: ";
    cin.getline(str, 200);

    Replace(str, result);

    cout << "Modified string: " << result << endl;

    return 0;
}
