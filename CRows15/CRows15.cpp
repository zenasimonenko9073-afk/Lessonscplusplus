
#include <iostream>
using namespace std;

//int Length(char str[])
//{
//    int len = 0;
//	while (str[len] != '\0')
//	{
//		len++;
//	}
//    return len;
//}
using namespace std;

bool isEnglishLetter(char c) {
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');
}

bool isVowel(char c) {
    if (c >= 'A' && c <= 'Z') {
        c = c + ('a' - 'A');
    }
    return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
}

bool isWhitespace(char c) {
    return c == ' ' || c == '\t' || c == '\n' || c == '\r';
}

    
int main()
{
    /*char str[100];
    int a = 0;
    int o = 0;
	cout << "Enter string: ";
	cin.getline(str, 100);
	for (int i = 0; str[i] != '\0'; i++)
	{
		if (str[i] == 'A' || str[i] == 'a')
		{
			a++;
		}
		else if (str[i] == 'O' || str[i] == 'o')
		{
			o++;
		}
	}
	if (a > o)
	{
		cout << "A > O";
	}
	else if (o > a) cout << "O > A";*/

    /*char str[256];
    cout << "Введіть рядок: ";
    cin.getline(str, 256);

    int letters = 0;
    int digits = 0;
    int spaces = 0;

    for (int i = 0; str[i] != '\0'; ++i) {
        char c = str[i];
        if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')) {
            ++letters;
        }
        else if (c >= '0' && c <= '9') {
            ++digits;
        }
        else if (c == ' ') {
            ++spaces;
        }
    }

    cout << "Латинських букв: " << letters << "\n";
    cout << "Цифр: " << digits << "\n";
    cout << "Пробілів: " << spaces << "\n";*/

    /*char str[256];
    cout << "Введіть рядок: ";
    cin.getline(str, 256);

    for (int i = 0; str[i] != '\0'; ++i) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            str[i] = str[i] - ('a' - 'A');
        }
        else if (str[i] >= 'A' && str[i] <= 'Z') {
            str[i] = str[i] + ('a' - 'A');
        }
    }

    cout << "Результат: " << str << "\n";*/

   /* char str[256];
    cout << "Введіть рядок: ";
    cin.getline(str, 256);

	cout << "Довжина рядка: " << Length(str);*/

    char str[256];
    cout << "Введіть рядок англійською: ";
    cin.getline(str, 256);

    int whitespaces = 0;
    int vowels = 0;
    int consonants = 0;
    int punctuation = 0;

    for (int i = 0; str[i] != '\0'; ++i) {
        char c = str[i];

        if (isWhitespace(c)) {
            ++whitespaces;
        }
        else if (isEnglishLetter(c)) {
            if (isVowel(c)) {
                ++vowels;
            }
            else {
                ++consonants;
            }
        }
        else if (c > 32 && c < 127) {
            ++punctuation;
        }
    }

    cout << "Статистика:\n";
    cout << "- Пробільні символи (whitespaces): " << whitespaces << "\n";
    cout << "- Голосні: " << vowels << "\n";
    cout << "- Приголосні: " << consonants << "\n";
    cout << "- Знаки пунктуації: " << punctuation << "\n";
}
