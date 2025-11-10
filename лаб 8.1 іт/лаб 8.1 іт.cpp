#include <iostream>
using namespace std;

bool IncludePair(const char* s, const char* pair1, const char* pair2) {
    if (!s || !pair1 || !pair2) return false;
    if (pair1[0] == '\0' || pair1[1] == '\0') return false;
    if (pair2[0] == '\0' || pair2[1] == '\0') return false;

    for (int i = 0; s[i + 1] != '\0'; i++) {
        if ((s[i] == pair1[0] && s[i + 1] == pair1[1]) ||
            (s[i] == pair2[0] && s[i + 1] == pair2[1])) {
            return true;
        }
    }
    return false;
}

void replaceNowithStars(const char* source, char* dest) {
    int j = 0;
    int i = 0;
    while (source[i] != '\0') {
        if (source[i] == 'n' && source[i + 1] == 'o') {
            dest[j++] = '*';
            dest[j++] = '*';
            dest[j++] = '*';
            i += 2;
        }
        else {
            dest[j++] = source[i++];
        }
    }
    dest[j] = '\0';
}

int main() {
    const int Size = 200;
    char text[Size];
    char modified[Size * 2]; //для довшого рядка після заміни
    cout << "Enter: ";
    cin.getline(text, Size);

    if (IncludePair(text, "no", "on"))
        cout << "Yes, there is a pair no or on." << endl;
    else
        cout << "No, there is no pair no or on." << endl;

    replaceNowithStars(text, modified);
    cout << "Modified text: " << modified << endl;

    return 0;
}


