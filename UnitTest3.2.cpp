#include "pch.h"
#include "CppUnitTest.h"

// Додайте цей рядок (вкажіть правильну назву вашого файлу з кодом)
// Якщо файл лежить в іншій папці, використовуйте "../НазваПроекту/ім'я.cpp"
#include "../№3.2 (рек)/Source.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest32
{
    TEST_CLASS(UnitTest32)
    {
    public:
        TEST_METHOD(TestEmptyL1)
        {
            // Тепер ці функції будуть знайдені компонувальником
            Elem* L1 = nullptr;
            Elem* L2 = nullptr;
            insertFirst(L2, 1);

            bool result = checkInclusionRecursive(L1, L2);
            Assert::IsTrue(result);

            deleteListRecursive(L2);
        }
    };
}