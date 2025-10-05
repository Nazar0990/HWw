//Task1
#include <iostream>
using namespace std;

int main()
{
	int n;
	cout << "Enter a number: ";
	cin >> n;
	for(int i=0; i <n; i++)
	{
		cout << i << "";
	}
	return 0;
}
//Task2
#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Enter two range limits: ";
    cin >> a >> b;
    if (a > b) swap(a, b);

    cout << "Even numbers: ";
    for (int i = a; i <= b; i++)
        if (i % 2 == 0) cout << i << " ";
    cout << "Odd numbers : ";
        for (int i = a; i <= b; i++)
            if (i % 2 != 0) cout << i << " ";
    cout << "Multiples of seven : ";
        for (int i = a; i <= b; i++)
            if (i % 7 == 0) cout << i << " ";
    return 0;
}
//Task3
#include <iostream>
using namespace std;

int main() {
    int a, b, sum = 0;
    cout << "Enter two range limits: ";
    cin >> a >> b;
    if (a > b) swap(a, b);
    for (int i = a; i <= b; i++)
        sum += i;
    cout << "Sum of numbers: " << sum;
    return 0;
}
//Task4
#include <iostream>
using namespace std;

int main() {
    int sum = 0, x;
    cout << "Enter numbers (0 to stop):";
        do {
            cin >> x;
            sum += x;
        } while (x != 0);
    cout << "Sum: " << sum << endl;
    return 0;
}
//__________________________________________________
//Task1
#include <iostream>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    int secret = 1 + rand() % 500, guess, tries = 0;
    cout << "Guess the number from 1 to 500!";
        do {
            cout << "Your guess: ";
            cin >> guess;
            tries++;
            if (guess < secret) cout << "Higher!";
            else if (guess > secret) cout << "Lower!";
        } while (guess != secret);
    cout << "You guessed it in " << tries << " tries!";
        return 0;
}
//Task2
#include <iostream>
using namespace std;

int main() {
    int choice;
    double uah, result;
    cout << "1. UAH -> USD 2. USD->UAH Choose option : ";
        cin >> choice;
    if (choice == 1) {
        cout << "Enter UAH: ";
        cin >> uah;
        result = uah / 40; 
        cout << "Amount in USD: " << result << endl;
    }
    else if (choice == 2) {
        cout << "Enter USD: ";
        cin >> uah;
        result = uah * 40;
        cout << "Amount in UAH: " << result << endl;
    }
    else cout << "Wrong choice!";
    return 0;
}