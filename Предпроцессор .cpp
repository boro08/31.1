#include <iostream> // вывод ввод
#include <cmath> // sqrt
using namespace std; // пространство имен

#define max(a,b) ((a) > (b) ? (a) : (b)) // для макс числа
#define min(a,b) ((a) < (b) ? (a) : (b)) //для мин числа
#define square(a) ((a) * (a))            //для возведения в квадр
#define degree(a, b) (pow((a), (b)))     //для возвед в степень
#define parity(a) ((a) % 2 == 0)         //проверки на четн
#define inparity(a) ((a) % 2 != 0)       //для проверки на нечетн

int main() {
    setlocale(LC_ALL, "ru"); // на русс
    int a = 15; int b = 10;
   // - - - - - - Вывод - - - - - 
    cout << "Макс число - " << max(a,b) << endl;
    cout << "Мин число - " << min(a,b) << endl;
    cout << "Число " << a << " в квадр - " << square(a) << endl;
    cout << "Число " << a << " в " << b << " степени - " << degree(a, b) << endl;
    cout << "Число " << a << " - " << (parity(a) ? "четное" - "нечетное") << endl;
    cout << "Число " << b << " - " << (inparity(b) ? "нечетное" - "четное") << endl;

    return 0;
}
