//#include <iostream>
//#include <vector>
//#include <algorithm>
//#include <string>
//using namespace std;
//
//struct Car {
//    string name;
//    int year;
//    double engine;
//    double price;
//};
//
//void printCar(const Car& c) {
//    cout << "Name: " << c.name
//        << "  Year: " << c.year
//        << "  Engine: " << c.engine
//        << "  Price: " << c.price << endl;
//}
//
//void showAll(const vector<Car>& cars) {
//    if (cars.empty()) {
//        cout << "List is empty." << endl;
//        return;
//    }
//    for (const auto& c : cars)
//        printCar(c);
//}
//
//void addCar(vector<Car>& cars) {
//    Car c;
//    cout << "Name: ";
//    cin >> c.name;
//    cout << "Year: ";
//    cin >> c.year;
//    cout << "Engine: ";
//    cin >> c.engine;
//    cout << "Price: ";
//    cin >> c.price;
//    cars.push_back(c);
//}
//
//void removeCar(vector<Car>& cars) {
//    string name;
//    cout << "Enter name to remove: ";
//    cin >> name;
//    auto it = remove_if(cars.begin(), cars.end(),
//        [&](const Car& c) { return c.name == name; });
//    if (it != cars.end()) {
//        cars.erase(it, cars.end());
//        cout << "Removed." << endl;
//    }
//    else {
//        cout << "Not found." << endl;
//    }
//}
//
//void searchCar(const vector<Car>& cars) {
//    string name;
//    cout << "Enter name to search: ";
//    cin >> name;
//    auto it = find_if(cars.begin(), cars.end(),
//        [&](const Car& c) { return c.name == name; });
//    if (it != cars.end())
//        printCar(*it);
//    else
//        cout << "Not found." << endl;
//}
//
//void sortMenu(vector<Car>& cars) {
//    int op;
//    cout << "Sort by:\n1 - name\n2 - year\n3 - engine\n4 - price\nChoice: ";
//    cin >> op;
//    switch (op) {
//    case 1:
//        sort(cars.begin(), cars.end(), [](const Car& a, const Car& b) {
//            return a.name < b.name;
//            });
//        break;
//    case 2:
//        sort(cars.begin(), cars.end(), [](const Car& a, const Car& b) {
//            return a.year < b.year;
//            });
//        break;
//    case 3:
//        sort(cars.begin(), cars.end(), [](const Car& a, const Car& b) {
//            return a.engine < b.engine;
//            });
//        break;
//    case 4:
//        sort(cars.begin(), cars.end(), [](const Car& a, const Car& b) {
//            return a.price < b.price;
//            });
//        break;
//    default:
//        cout << "Invalid." << endl;
//        return;
//    }
//}
//
//int main() {
//    vector<Car> cars;
//    int choice;
//    while (true) {
//        cout << "\n1 - add\n2 - remove\n3 - show all\n4 - sort\n5 - search\n0 - exit\nChoice: ";
//        cin >> choice;
//        switch (choice) {
//        case 1: addCar(cars); break;
//        case 2: removeCar(cars); break;
//        case 3: showAll(cars); break;
//        case 4: sortMenu(cars); break;
//        case 5: searchCar(cars); break;
//        case 0: return 0;
//        default: cout << "Invalid." << endl;
//        }
//    }
//}
