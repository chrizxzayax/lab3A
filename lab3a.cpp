#include <iostream>
#include <vector>
#include <string>
#include <iomanip>

using namespace std;

struct restaurant {
    string n;
    string add;
    int cap;
    double rate;
    bool delivery1;


};

restaurant createrestaurant(){

    restaurant tempp;
    cout << "Enter the restaurant name: ";
    getline(cin, tempp.n);

    cout << "Enter the restaurant address: ";
    getline(cin, tempp.add);

    cout << "Enter the restaurant maximum capacity: (or number of seats) ";
    cin >> tempp.cap;
    
    cout << "Please provide a rating of service from 0.0 to 5: ";
    cin >> tempp.rate;

    cout << "The restaurant offers delivery service? (1 for yes, 0 for no): ";
    cin >> tempp.delivery1;

    cin.ignore(); 
    return tempp;

}

void disrestaurant(const restaurant& r){
    cout << "///////////////////////////////////////// \n";
    cout << "Your Name: " << r.n << "\n";
    cout << "Your Address: " << r.add << "\n";
    cout << "Your Maximum Capacity: " << r.cap << " Seats\n";
    cout << fixed << setprecision(1);
    cout << "Your Rating: " << r.rate << " Out of 5\n";
    cout << "Delivery Service: " << (r.delivery1 ? "Yes" : "No") << "\n";
    cout << "///////////////////////////////////////// \n";

}

int main() {
    vector<restaurant> restaurants;
    cout << "Welcome to the Restaurant Data Manager!\n";
    cout << "let's create 4 new restaurants to your database.\n";

    for (int i = 0; i < 4; ++i) {
        cout << "\nEnter details for the Restaurant " << (i+1) << ":\n";
        restaurant r = createrestaurant();
        restaurants.push_back(r);
    }

    cout << "\n............. Restaurant List Details .............\n";
    for (const auto& r : restaurants) {
        disrestaurant(r);
    }

    return 0;
}