#include "CppUnitTest.h"
#include <cstring>
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

// --- Тестовані функції ---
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
        if (source[i] == 'n' && source[i + 1] == 'o') { // тільки "no"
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

// --- Юніт-тест ---
namespace StringTests
{
    TEST_CLASS(PairAndReplaceTests)
    {
    public:

        TEST_METHOD(TestIncludePair)
        {
            Assert::IsTrue(IncludePair("hello no world", "no", "on"));
            Assert::IsTrue(IncludePair("on the move", "no", "on"));
            Assert::IsFalse(IncludePair("nothing here", "xx", "yy"));
        }

        TEST_METHOD(TestReplaceNowithStars)
        {
            char result[100];

            replaceNowithStars("hello no world", result);
            Assert::AreEqual("hello *** world", result, L"Failed replace 1");

            replaceNowithStars("on no on", result);
            Assert::AreEqual("on *** on", result, L"Failed replace 2"); // тільки "no"

            replaceNowithStars("nothing", result);
            Assert::AreEqual("***thing", result, L"Failed replace 3");

            replaceNowithStars("nonono", result);
            Assert::AreEqual("*********", result, L"Failed replace 4");
        }
    };
}


