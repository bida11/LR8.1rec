// Варіант 1. Дано літерний рядок, який містить послідовність символів s0, ..., sn, ... .
// 1. Вияснити, чи є серед цих символів пара сусідніх букв "no" або "on".
// 2. Замінити кожну пару сусідніх букв "no" трійкою зірочок "***".
// Спосіб: сканування рядка рекурсивним способом.

#include <iostream>
using namespace std;

bool hasNoOrOnRecursive(const char s[], int i = 0);
void replaceNoRecursive(const char s[], char result[], int i = 0, int j = 0);

#ifndef UNIT_TEST
int main()
{
    char s[1024], result[2048];
    cout << "Enter string: ";
    if (!cin.getline(s, 1024)) return 1;

    if (hasNoOrOnRecursive(s)) cout << "Found\n";
    else cout << "Not found\n";

    replaceNoRecursive(s, result);
    cout << "Modified string: " << result << endl;
    return 0;
}
#endif

bool hasNoOrOnRecursive(const char s[], int i)
{
    if (s[i] == '\0' || s[i + 1] == '\0') return false;
    if (s[i] == 'n' && s[i + 1] == 'o') return true;
    if (s[i] == 'o' && s[i + 1] == 'n') return true;
    return hasNoOrOnRecursive(s, i + 1);
}

void replaceNoRecursive(const char s[], char result[], int i, int j)
{
    if (s[i] == '\0')
    {
        result[j] = '\0';
        return;
    }
    if (s[i] == 'n' && s[i + 1] == 'o')
    {
        result[j] = '*';
        result[j + 1] = '*';
        result[j + 2] = '*';
        replaceNoRecursive(s, result, i + 2, j + 3);
    }
    else
    {
        result[j] = s[i];
        replaceNoRecursive(s, result, i + 1, j + 1);
    }
}