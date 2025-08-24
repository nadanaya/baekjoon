#include <iostream>
#include <string>
using namespace std;

int main() {
    string doc, word;
    getline(cin, doc);
    getline(cin, word);

    int count = 0;
    for (int i = 0; i <= (int)doc.size() - (int)word.size(); ) {
        if (doc.substr(i, word.size()) == word) {
            count++;
            i += word.size(); // 단어 길이만큼 건너뜀 (겹치지 않게)
        } else {
            i++;
        }
    }

    cout << count << "\n";
    return 0;
}
