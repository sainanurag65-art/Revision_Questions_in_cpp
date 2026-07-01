
#include <iostream>
#include <string>
using namespace std;

class StringAnalyzer
{
private:
    string str;
    int vowels, consonants, digits, spaces;

public:
    // Constructor
    StringAnalyzer()
    {
        vowels = consonants = digits = spaces = 0;
    }

    // Input Function
    void input()
    {
        cout << "Enter a sentence: ";
        getline(cin, str);
    }

    // Analyze Function
    void analyze()
    {
        for (int i = 0; i < str.length(); i++)
        {
            char ch = str[i];

            if (ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U' ||
                ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
            {
                vowels++;
            }
            else if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z'))
            {
                consonants++;
            }
            else if (ch >= '0' && ch <= '9')
            {
                digits++;
            }
            else if (ch == ' ')
            {
                spaces++;
            }
        }
    }

    // Display Function
    void display()
    {
        cout << "\n----- String Analysis -----\n";
        cout << "Vowels      : " << vowels << endl;
        cout << "Consonants  : " << consonants << endl;
        cout << "Digits      : " << digits << endl;
        cout << "Spaces      : " << spaces << endl;
    }
};

int main()
{
    StringAnalyzer obj;

    obj.input();
    obj.analyze();
    obj.display();

    return 0;
}