#include <iostream>
#include <string>
using namespace std;
int main() 
{
    string service_description;
    int quantity;
    double service_fee_per_unit;
    double tax_rate_percent = 5; // 5% tax
    cout << "Enter service description: ";
    getline(cin, service_description); // allows spaces
    cout << "Enter quantity: ";
    cin >> quantity;
    cout << "Enter service fee per unit: ";
    cin >> service_fee_per_unit;
    double total = quantity * service_fee_per_unit;
    double tax = total * (tax_rate_percent / 100.0); // convert percent to decimal
    double grand_total = total + tax;
    cout << "--------------------------------------------" << endl;
    cout << "Service            | Quantity | Fee   | Total" << endl;
    cout << "--------------------------------------------" << endl;
    cout << service_description << "                   | "
         << quantity <<            "        | "
         << "$" << service_fee_per_unit << "    | "
         << "$" << total << endl;
    cout << "\n\n--------------------------------------------" << endl;
    cout << "Subtotal                      | $" << total << endl;
    cout << "Tax (" << tax_rate_percent << "%)                      | $" << tax << endl;
    cout << "--------------------------------------------" << endl;
    cout << "Grand Total                   | $" << grand_total << endl;
    cout << "--------------------------------------------" << endl;
    return 0;
}

