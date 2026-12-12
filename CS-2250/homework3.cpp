// #include <bits/stdc++.h>
#include <iostream>
#include <iomanip>
#include <string>
#include <cmath>
#include <cstdlib>
#include <ctime>
#include <limits>
using namespace std;

int Ex1(){
    float gas, distance;
    cout << "number of gallons of gas the car can hold: ";
    cin >> gas;
    cout << "number of miles car can be driven on full tank: ";
    cin >> distance;
    cout << "number of miles that may be driven per gallon of gas: "<< distance / gas << " mile(s)/gallon" << endl;
    return 0;
}

int Ex2(){
    int A, B, C;
    float income;
    cout << "the number of class A tickets were sold: ";
    cin >> A;
    cout << "the number of class B tickets were sold: "; 
    cin >> B;
    cout << "the number of class C tickets were sold: "; 
    cin >> C;
    income = 15 * A + 12 * B + 9 * C;
    cout << fixed << showpoint << setprecision(2) << "Income: $" << income << endl;
    return 0;
}

int Ex3(){
    float test1, test2, test3, test4, test5;
    cout << "test 1 score: ";
    cin >> test1;
    cout << "test 2 score: ";
    cin >> test2;
    cout << "test 3 score: ";
    cin >> test3;
    cout << "test 4 score: ";
    cin >> test4;
    cout << "test 5 score: ";
    cin >> test5;
    float avg;
    avg = (test1 + test2 + test3 + test4 + test5) / 5;
    cout << fixed << showpoint << setprecision(1) << "avg test score: " << avg << endl;
    return 0;
}

int Ex4(){
    string month1, month2, month3;
    float rain1, rain2, rain3;
    float avg;
    cout << "month 1: ";
    cin >> month1;
    cout <<  "rainfall 1: ";
    cin >> rain1;
    cout << "month 2: ";
    cin >> month2;
    cout << "rainfall 2: ";
    cin >> rain2;
    cout << "month 3: ";
    cin >> month3;
    cout << "rainfall 3: ";
    cin >> rain3;

    avg = (rain1 + rain2 + rain3) / 3;
    cout << "The average rainfall for " << month1 << ", " << month2 << ", and " << month3 << "is " << avg << "inches." << endl;
    return 0;
}

int Ex5(){
    int male, female;
    cout << "number of males: ";
    cin >> male;
    cout << "number of females: ";
    cin >> female;
    float sum = male + female;
    float maleRate = male / sum * 100;
    float femaleRate = female / sum * 100;
    cout << fixed << showpoint << setprecision(2);
    cout << "Percentage of male: " << maleRate << "%" << endl;
    cout << "Percentage of female: " << femaleRate << "%" << endl;
    return 0;
}

int Ex6(){
    int number;
    cout << "number of cookie you want to make: ";
    cin >> number;
    cout << endl << "recipe: " << endl;
    cout << "- - - - - - - - - - - - - - - - - - - -" << endl;
    cout << 1.5 * number << "\t cups of sugar" << endl;
    cout << 1 * number << "\t cups of butter" << endl;
    cout << 2.75 * number << "\t cups of flour" << endl;
    return 0;
}

int Ex7(){
    const double ADULT_PRICE = 10.00;
    const double CHILD_PRICE = 6.00;
    const double THEATER_PERCENT = 0.20;   

    string movieName;
    int adultTickets, childTickets;

    cout << "Movie name: ";
    getline(cin >> ws, movieName);
    cout << "Adult tickets sold: ";
    cin >> adultTickets;
    cout << "Child tickets sold: ";
    cin >> childTickets;

    double gross = adultTickets * ADULT_PRICE + childTickets * CHILD_PRICE;
    double net = gross * THEATER_PERCENT;
    double distributor = gross - net;

    cout << fixed << setprecision(2) << left;
    cout << setw(30) << "Movie Name:" << "\"" << movieName << "\"" << endl;
    cout << setw(30) << "Adult Tickets Sold:" << adultTickets << endl;
    cout << setw(30) << "Child Tickets Sold:" << childTickets << endl;
    cout << setw(30) << "Gross Box Office Profit:" << "$ " << right << setw(8) << gross << left << endl;
    cout << setw(30) << "Net Box Office Profit:" << "$ " << right << setw(8) << net << left << endl;
    cout << setw(30) << "Amount Paid to Distributor:" << "$ " << right << setw(8) << distributor << left << endl;
    return 0;
}

int Ex8(){
    float totalWeight, palletWeight;
    cout << "how much the pallet weighs? ";
    cin >> palletWeight;
    cout << "how much the widgets weighs? ";
    cin >> totalWeight;
    int num;
    cout << "the number of widgets stacked on the pallet is: " << (totalWeight - palletWeight) / 12.5 << " widgets" << endl;
    return 0;
}

int Ex9(){
    int num;
    cout << "how many cookies did you eat? ";
    cin >> num;
    cout << "total calories were consumed: " << num * 100 << " calories";
    return 0;
}

int Ex10(){
    float insurance;
    cout << "replacement cost: ";
    cin >> insurance;
    cout << "minimum amount of insurance: $" << insurance * 0.8 << endl;
    return 0;
}

int Ex11(){
    float loan, payment, insurance, gas, oil, tires, maintenance, annual;
    cout << "enter expenses for operating automobile (loan, payment, insurance, gas, oil, tires and maintenance)";
    cin >> loan >> payment >> insurance >> gas >> oil >> tires >> maintenance;
    float sum = loan + payment + insurance + gas + oil + tires + maintenance;
    cout << "monthly expense: $" <<  sum << endl;
    cout << "annual expense: $" << 12 * sum << endl;
    return 0;
}

int Ex12(){
    float cel, fah;
    cout << "Input Celsius temperature: ";
    cin >> cel;
    fah = cel * 9 / 5 + 32;
    cout << "Fahrenheit temperature: " << fah << endl;
    return 0;
}

int Ex13(){
    float usd, yen, euro;
    cout << "input USD: $";
    cin >> usd;
    yen = usd * 98.93;
    euro = usd * 0.74;
    cout << "Yen: ¥" << yen << endl;
    cout << "Euros: ¢" << euro << endl;
    return 0;
}

int Ex14(){
    const double STATE_RATE = 0.04, COUNTY_RATE = 0.02;
    string month;
    int year;
    double totalCollected;

    cout << "Enter the month: ";
    getline(cin, month);
    cout << "Enter the year: ";
    cin >> year;
    cout << "Enter the total amount collected: ";
    cin >> totalCollected;

    double sales     = totalCollected / (1 + STATE_RATE + COUNTY_RATE);
    double countyTax = sales * COUNTY_RATE;
    double stateTax  = sales * STATE_RATE;
    double totalTax  = countyTax + stateTax;

    cout << fixed << setprecision(2);
    cout << "\nMonth: " << month << " " << year << endl;
    cout << "--------------------\n";
    cout << left << setw(20) << "Total Collected:"   << "$ " << right << setw(10) << totalCollected << endl;
    cout << left << setw(20) << "Sales:"             << "$ " << right << setw(10) << sales << endl;
    cout << left << setw(20) << "County Sales Tax:"  << "$ " << right << setw(10) << countyTax << endl;
    cout << left << setw(20) << "State Sales Tax:"   << "$ " << right << setw(10) << stateTax << endl;
    cout << left << setw(20) << "Total Sales Tax:"   << "$ " << right << setw(10) << totalTax << endl;
    return 0;
}

int Ex15(){
    float value, assess, tax;
    cout << "actual value of property: $";
    cin >> value;
    assess = value * 0.6;
    tax = assess * 0.75;
    cout << "assessment value of property: $" << assess << endl;
    cout << "property tax: $" << tax << endl;
    return 0;
}

int Ex16()
{
    const double ASSESSMENT_PCT = 0.60;   
    const double EXEMPTION = 5000.0;      
    const int QUARTERS = 4;

    double actualValue, ratePer100;

    cout << "Enter the actual value of the property: ";
    cin >> actualValue;
    cout << "Enter the tax rate for each $100 of assessed value: ";
    cin >> ratePer100;

    double assessedValue = actualValue * ASSESSMENT_PCT;
    double taxableValue  = assessedValue - EXEMPTION;
    double annualTax     = taxableValue / 100 * ratePer100;
    double quarterlyTax  = annualTax / QUARTERS;

    cout << fixed << setprecision(2);
    cout << "\nAssessed value:       $ " << setw(10) << assessedValue << endl;
    cout << "Taxable value:        $ " << setw(10) << taxableValue << endl;
    cout << "Annual property tax:  $ " << setw(10) << annualTax << endl;
    cout << "Quarterly payment:    $ " << setw(10) << quarterlyTax << endl;
    return 0;
}

int Ex17()
{
    const int MIN_VALUE = 100;   
    const int MAX_VALUE = 999;

    srand(time(0));              
    int num1 = rand() % (MAX_VALUE - MIN_VALUE + 1) + MIN_VALUE;
    int num2 = rand() % (MAX_VALUE - MIN_VALUE + 1) + MIN_VALUE;

    cout << setw(6) << num1 << endl;
    cout << "+" << setw(5) << num2 << endl;
    cout << "\nPress Enter to see the answer...";
    cin.get();                   

    cout << setw(6) << num1 << endl;
    cout << "+" << setw(5) << num2 << endl;
    cout << "------" << endl;
    cout << setw(6) << num1 + num2 << endl;
    return 0;
}

int Ex18()
{
    double principal, ratePercent;
    int timesCompounded;

    cout << "Enter the principal: ";
    cin >> principal;
    cout << "Enter the annual interest rate (e.g. 4.25 for 4.25%): ";
    cin >> ratePercent;
    cout << "Enter the number of times interest is compounded per year: ";
    cin >> timesCompounded;

    double rate     = ratePercent / 100;
    double amount   = principal * pow(1 + rate / timesCompounded, timesCompounded);
    double interest = amount - principal;

    cout << fixed << setprecision(2);
    cout << "\nInterest Rate:       " << setw(10) << ratePercent << "%" << endl;
    cout << "Times Compounded:    " << setw(10) << timesCompounded << endl;
    cout << "Principal:         $ " << setw(10) << principal << endl;
    cout << "Interest:          $ " << setw(10) << interest << endl;
    cout << "Amount in Savings: $ " << setw(10) << amount << endl;
    return 0;
}

int Ex19()
{
    const int MONTHS_PER_YEAR = 12;
    double loanAmount, annualRatePercent;
    int numPayments;

    cout << "Enter the loan amount: ";
    cin >> loanAmount;
    cout << "Enter the annual interest rate (e.g. 12 for 12%): ";
    cin >> annualRatePercent;
    cout << "Enter the number of payments: ";
    cin >> numPayments;

    double monthlyRate  = annualRatePercent / 100 / MONTHS_PER_YEAR;
    double factor       = pow(1 + monthlyRate, numPayments);
    double payment      = monthlyRate * factor / (factor - 1) * loanAmount;
    double totalPaid    = payment * numPayments; 
    double interestPaid = totalPaid - loanAmount;

    cout << fixed << setprecision(2);
    cout << "\nLoan Amount:            $ " << setw(10) << loanAmount << endl;
    cout << "Monthly Interest Rate:    " << setw(10) << monthlyRate * 100 << "%" << endl;
    cout << "Number of Payments:       " << setw(10) << numPayments << endl;
    cout << "Monthly Payment:        $ " << setw(10) << payment << endl;
    cout << "Amount Paid Back:       $ " << setw(10) << totalPaid << endl;
    cout << "Interest Paid:          $ " << setw(10) << interestPaid << endl;
    return 0;
}

int Ex20()
{
    const double PI = 3.14159;
    const double SLICE_AREA = 14.125;  

    double diameter;
    cout << "Enter the diameter of the pizza in inches: ";
    cin >> diameter;

    double radius = diameter / 2;
    double area   = PI * radius * radius;
    double slices = area / SLICE_AREA;

    cout << fixed << setprecision(1);
    cout << "A " << diameter << "-inch pizza can be cut into "
         << slices << " slices." << endl;
    return 0;
}

int Ex21()
{
    const double PI = 3.14159;
    const double SLICE_AREA = 14.125;  
    const int SLICES_PER_PERSON = 4;

    int people;
    double diameter;
    cout << "How many people will attend the party? ";
    cin >> people;
    cout << "Enter the diameter of the pizzas in inches: ";
    cin >> diameter;

    double radius         = diameter / 2;
    double slicesPerPizza = PI * radius * radius / SLICE_AREA;
    double slicesNeeded   = people * SLICES_PER_PERSON;
    double pizzasExact    = slicesNeeded / slicesPerPizza;
    int pizzasToBuy       = static_cast<int>(ceil(pizzasExact));  

    cout << fixed << setprecision(1);
    cout << "Each pizza gives " << slicesPerPizza << " slices." << endl;
    cout << "You need " << pizzasExact << " pizzas, so buy "
         << pizzasToBuy << " pizzas." << endl;
    return 0;
}

int Ex22()
{
    double angle;
    cout << "Enter an angle in radians: ";
    cin >> angle;

    cout << fixed << setprecision(4);
    cout << "Sine:    " << setw(10) << sin(angle) << endl;
    cout << "Cosine:  " << setw(10) << cos(angle) << endl;
    cout << "Tangent: " << setw(10) << tan(angle) << endl;
    return 0;
}

int Ex23()
{
    const int SHARES = 1000;
    const double BUY_PRICE = 45.50;
    const double SELL_PRICE = 56.90;
    const double COMMISSION_RATE = 0.02;

    double amountPaid     = SHARES * BUY_PRICE;
    double buyCommission  = amountPaid * COMMISSION_RATE;
    double amountSold     = SHARES * SELL_PRICE;
    double sellCommission = amountSold * COMMISSION_RATE;
    double profit = amountSold - sellCommission - (amountPaid + buyCommission);

    cout << fixed << setprecision(2);
    cout << "Amount paid for the stock:   $ " << setw(10) << amountPaid << endl;
    cout << "Commission on purchase:      $ " << setw(10) << buyCommission << endl;
    cout << "Amount the stock sold for:   $ " << setw(10) << amountSold << endl;
    cout << "Commission on sale:          $ " << setw(10) << sellCommission << endl;
    cout << "Profit (negative = loss):    $ " << setw(10) << profit << endl;
    return 0;
}

int Ex24()
{
    string name, city, college, profession, animal, petName;
    int age;

    cout << "Enter your name: ";
    getline(cin, name);
    cout << "Enter your age: ";
    cin >> age;
    cin.ignore();               
    cout << "Enter the name of a city: ";
    getline(cin, city);
    cout << "Enter the name of a college: ";
    getline(cin, college);
    cout << "Enter a profession: ";
    getline(cin, profession);
    cout << "Enter a type of animal: ";
    getline(cin, animal);
    cout << "Enter a pet's name: ";
    getline(cin, petName);

    cout << "\nThere once was a person named " << name
         << " who lived in " << city << ". At the age of " << age
         << ", " << name << " went to college at " << college << ". "
         << name << " graduated and went to work as a " << profession
         << ". Then, " << name << " adopted a(n) " << animal
         << " named " << petName << ". They both lived happily ever after!"
         << endl;
    return 0;
}

int main(){
    int choice;
    do
    {
        cout << "\n===== Chapter 3 =====\n";
        cout << " 1. Miles per Gallon\n";
        cout << " 2. Stadium Seating\n";
        cout << " 3. Test Average\n";
        cout << " 4. Average Rainfall\n";
        cout << " 5. Male and Female Percentages\n";
        cout << " 6. Ingredient Adjuster\n";
        cout << " 7. Box Office\n";
        cout << " 8. How Many Widgets?\n";
        cout << " 9. How Many Calories?\n";
        cout << "10. How Much Insurance?\n";
        cout << "11. Automobile Costs\n";
        cout << "12. Celsius to Fahrenheit\n";
        cout << "13. Currency\n";
        cout << "14. Monthly Sales Tax\n";
        cout << "15. Property Tax\n";
        cout << "16. Senior Citizen Property Tax\n";
        cout << "17. Math Tutor\n";
        cout << "18. Interest Earned\n";
        cout << "19. Monthly Payments\n";
        cout << "20. Pizza Pi\n";
        cout << "21. How Many Pizzas?\n";
        cout << "22. Angle Calculator\n";
        cout << "23. Stock Transaction Program\n";
        cout << "24. Word Game\n";
        cout << " 0. Exit\n";
        cout << "Choose an exercise: ";
        cin >> choice;

        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << endl;

        switch (choice)
        {
            case 1:  Ex1(); break;
            case 2:  Ex2(); break;
            case 3:  Ex3(); break;
            case 4:  Ex4(); break;
            case 5:  Ex5(); break;
            case 6:  Ex6(); break;
            case 7:  Ex7(); break;
            case 8:  Ex8(); break;
            case 9:  Ex9(); break;
            case 10: Ex10(); break;
            case 11: Ex11(); break;
            case 12: Ex12(); break;
            case 13: Ex13(); break;
            case 14: Ex14(); break;
            case 15: Ex15(); break;
            case 16: Ex16(); break;
            case 17: Ex17(); break;
            case 18: Ex18(); break;
            case 19: Ex19(); break;
            case 20: Ex20(); break;
            case 21: Ex21(); break;
            case 22: Ex22(); break;
            case 23: Ex23(); break;
            case 24: Ex24(); break;
            case 0:  cout << "Goodbye!" << endl; break;
            default: cout << "Please choose 1-24, or 0 to exit." << endl;
        }
    } while (choice != 0);

    return 0;
}