#include <iostream>
using namespace std;

bool isVowel(char c) {
    c = (c >= 'A' && c <= 'Z') ? c + 32 : c; 
    return (c=='a'||c=='e'||c=='i'||c=='o'||c=='u');
}

int main() {
    char str[100], result[100];
    cout << "Enter a string: ";
    cin.getline(str, 100);

    int i = 0, j = 0;
    while (str[i] != '\0') {
        if (!isVowel(str[i])) {
            result[j] = str[i];
            j++;
        }
        i++;
    }
    result[j] = '\0';

    cout << "String without vowels: " << result << endl;
    return 0;
}
