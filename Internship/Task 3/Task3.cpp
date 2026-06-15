#include <iostream>
#include <fstream>
#include <map>
#include <string>
using namespace std;

int main(){
    ifstream file("input.txt");
    if (!file){
        cout << "Error opening file!" << endl;
        return 1;
    }
    map<string, int> wordCount;
    string word;
    while (file >> word)    {
        wordCount[word]++;
    }
    file.close();
    cout << "Word Frequencies:\n";
    for (auto it = wordCount.begin(); it != wordCount.end(); it++)    {
        cout << it->first << " : " << it->second << endl;
    }
    return 0;
}