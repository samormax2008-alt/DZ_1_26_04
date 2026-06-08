#include <iostream>
using namespace std;


//1
//int main()
//{
//	int main(); {
//		int totalSeconds;
//
//		cout << "Enter the number of seconds: ";
//		cin >> totalSeconds;
//
//		int hours = totalSeconds / 3600;
//		int minutes = (totalSeconds % 3600) / 60;
//		int seconds = totalSeconds % 60;
//
//		cout << "Hours: " << hours << endl;
//		cout << "Minutes: " << minutes << endl;
//		cout << "Seconds: " << seconds << endl;
//
//		return 0;
//	}
//}

//2
//int main() {
//	double money;
//
//	cout << "Enter the amount: ";
//	cin >> money;
//
//	int hryvnias = (int)money;
//	int walks = (money - hryvnias) * 100 + 0.5;
//
//	cout << hryvnias << " hryvnias and " << walks << " walks" << endl;
//
//	return 0;
//}

//3
//int main() {
//	int distance;
//	int min, sec;
//
//	cout << "Enter the distance in meters: ";
//	cin >> distance;
//
//	cout << "Enter the time (minutes and seconds): ";
//	cin >> min >> sec;
//
//	int totalSeconds = min * 60 + sec;
//
//	double speed = (distance * 3.6) / totalSeconds;
//
//	cout << "Distance: " << distance << " meters" << endl;
//	cout << "Time: " << min << " minutes and " << sec << " seconds" << endl;
//	cout << "You ran at a speed of " << speed << " km/h" << endl;
//
//	return 0;
//}

//4
//int main() {
//	int days;
//
//	cout << "Enter the number of days: ";
//	cin >> days;
//
//	int weeks = days / 7;
//	int remainingDays = days % 7;
//
//	cout << weeks << " Week(s) and " << remainingDays << " day(s)" << endl;
//
//	return 0;
//}

//5
//int main() {
//	double distance;
//	double time;
//
//	cout << "Enter the distance in kilometers: ";
//	cin >> distance;
//
//	cout << "Enter the time in hours: ";
//	cin >> time;
//
//	double speed = distance / time;
//
//	cout << "Speed: " << speed << " km/h" << endl;
//
//	return 0;
//}

//6
//int main() {
//	double distance;
//	double consumption;
//	double price1, price2, price3;
//
//	cout << "Enter the distance in kilometers: ";
//	cin >> distance;
//
//	cout << "Enter the fuel consumption per 100 km: ";
//	cin >> consumption;
//
//	cout << "Enter the price of A-95 gasoline (UAH/L): ";
//	cin >> price1;
//
//	cout << "Enter the price of A-98 gasoline (UAH/L): ";
//	cin >> price2;
//
//	cout << "Enter the price of diesel fuel (UAH/L): ";
//	cin >> price3;
//
//	double fuel = distance / consumption * 100;
//	double cost1 = fuel * price1;
//	double cost2 = fuel * price2;
//	double cost3 = fuel * price3;
//
//	cout << "Comparison Table of Travel Costs\n";
//	cout << "--------------------------------\n";
//	cout << "Fuel type Cost (UAH)\n";
//	cout << "A-95 gasoline: " << cost1 << endl;
//	cout << "A-98 gasoline: " << cost2 << endl;
//	cout << "Diesel fuel: " << cost3 << endl;
//}