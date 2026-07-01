#include <iostream>
#include <map>
#include <sstream>
#include <string>
using namespace std;

int main()
{
    string sentence, word;
    map<string, int> freq;

    cout << "Enter a sentence: ";
    getline(cin, sentence);

    // Split sentence into words
    stringstream ss(sentence);

    while (ss >> word)
    {
        freq[word]++;
    }

    cout << "\nWord Frequencies:\n";
    for (auto it = freq.begin(); it != freq.end(); it++)
    {
        cout << it->first << " : " << it->second << endl;
    }

    return 0;
}