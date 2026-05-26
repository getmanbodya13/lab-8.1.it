#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>

using namespace std;

int CountBasicChars(char* str)
{
    int count = 0;
    for (int i = 0; str[i] != '\0'; i++)
    {
        if (str[i] == 'B' || str[i] == 'A' || str[i] == 'S' || str[i] == 'I' || str[i] == 'C')
        {
            count++;
        }
    }
    return count;
}

char* Change(char* str)
{
    size_t len = strlen(str);
    char* tmp = new char[len * 2 + 1];
    char* t = tmp;
    tmp[0] = '\0';

    size_t i = 0;
    while (i < len)
    {
        if (str[i] == 'B' && str[i + 1] == 'A' && str[i + 2] == 'S' && str[i + 3] == 'I' && str[i + 4] == 'C')
        {
            *t++ = 'D';
            *t++ = 'e';
            *t++ = 'l';
            *t++ = 'p';
            *t++ = 'h';
            *t++ = 'i';
            i += 5; 
        }
        else
        {
            *t++ = str[i++];
        }
        *t = '\0';
    }

    strcpy(str, tmp);
    return tmp;
}

int main()
{
    char str[101];
    cout << "Enter string:" << endl;
    cin.getline(str, 100);

    cout << "Count of chars from 'BASIC': " << CountBasicChars(str) << endl;

    char* dest = Change(str);

    cout << "Modified string (param) : " << str << endl;
    cout << "Modified string (result): " << dest << endl;

    delete[] dest;

    return 0;
}