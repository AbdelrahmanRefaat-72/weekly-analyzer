#include <iostream>
#include <limits> // for numeric_limits
using namespace std;

int main() {
    char again = 'y';

    while (again == 'y' || again == 'Y') {
        cout << "\n===============================" << endl;
        cout << " Welcome to Weekly Analyzer " << endl;
        cout << "===============================\n" << endl;

        int ndays;
        cout << "Enter the number of days (must be at least 7): ";
        cin >> ndays;

        // تحقق من المدخلات
        while (cin.fail() || ndays < 7) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input! Please enter a number >= 7: ";
            cin >> ndays;
        }

        int nweeks = ndays / 7;
        float* ptr = new float[ndays];
        float* week = new float[nweeks];

        float sum = 0;

        // إدخال القيم اليومية
        cout << "\nEnter the value of each day:\n";
        for (int i = 0; i < ndays; i++) {
            cout << "Day " << i + 1 << ": ";
            cin >> ptr[i];

            while (cin.fail()) { // التحقق من صلاحية الرقم
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "Invalid number! Re-enter Day " << i + 1 << ": ";
                cin >> ptr[i];
            }
            sum += ptr[i];
        }

        // تصفير قيم الأسابيع
        for (int i = 0; i < nweeks; i++) {
            week[i] = 0;
        }

        // حساب مجموع كل أسبوع
        for (int n = 0; n < nweeks; n++) {
            for (int i = 0 + (7 * n); i < (7 * (n + 1)); i++) {
                week[n] += ptr[i];
            }
        }

        // طباعة النتائج
        cout << "\n--------- Weekly Report ---------\n";
        for (int i = 0; i < nweeks; i++) {
            cout << "Week " << i + 1 << ":\n";
            cout << "  Sum     : " << week[i] << endl;
            cout << "  Average : " << week[i] / 7 << endl;
            cout << "-------------------------------\n";
        }

        cout << "\n========= Overall Report =========\n";
        cout << "Total sum     : " << sum << endl;
        cout << "Total average : " << sum / ndays << endl;
        cout << "==================================\n";

        // تحرير الذاكرة
        delete[] ptr;
        delete[] week;

        // إعادة التشغيل
        do {
            cout << "\nDo you want to analyze another dataset? (y/n): ";
            cin >> again;
            if (again != 'y' && again != 'Y' && again != 'n' && again != 'N') {
                cout << "Invalid choice! Please enter 'y' or 'n'.\n";
            }
        } while (again != 'y' && again != 'Y' && again != 'n' && again != 'N');
    }

    cout << "\nThank you for using the program!\n";
    return 0;
}
