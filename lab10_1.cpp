#include <iostream>
#include <iomanip> // For using setw(), setprecision(), ...
#include <cmath>
using namespace std;

int main() {
    double loan, interestRate, payment;
    cout << "Enter initial loan: ";
    cin >> loan;
    cout << "Enter interest rate per year (%): ";
    cin >> interestRate;
    cout << "Enter amount you can pay per year: ";
    cin >> payment;

    double PrevBalance = loan;
    int i = 1;
    double Percent = interestRate / 100.0;

    // พิมพ์หัวตารางก่อนเข้าลูป
    cout << setw(13) << left << "EndOfYear#";
    cout << setw(13) << left << "PrevBalance";
    cout << setw(13) << left << "Interest";
    cout << setw(13) << left << "Total";
    cout << setw(13) << left << "Payment";
    cout << setw(13) << left << "NewBalance";
    cout << "\n";

    cout << fixed << setprecision(2);

    while (PrevBalance > 0.0) {
        double interest = PrevBalance * Percent;
        double Total = PrevBalance + interest;

        double currentPayment = payment;
        if (Total < currentPayment) {
            currentPayment = Total;
        }

        double Newbalance = Total - currentPayment;
        if (Newbalance < 0.005) {
            Newbalance = 0.0;
        }

        cout << setw(13) << left << i++;
        cout << setw(13) << left << PrevBalance;
        cout << setw(13) << left << interest;
        cout << setw(13) << left << Total;
        cout << setw(13) << left << currentPayment;
        cout << setw(13) << left << Newbalance;
        cout << "\n";

        PrevBalance = Newbalance; 
    }

    return 0;
}
