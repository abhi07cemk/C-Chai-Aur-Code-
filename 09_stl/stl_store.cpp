#include <iostream>
#include <vector>
#include <deque>
#include <list>
#include <set>
#include <map>
#include <string>
#include <ctime>
#include <unordered_set>
#include <unordered_map>


using namespace std;

struct Product {
    int productID;
    string name;
    string category;
};

struct Order{
    int orderID;
    int ProductID;
    int quantity;
    string customerID;
    time_t orderDate;
};

int main()
{
    vector<Product> products = {
        {101, "Laptop", "Electronics"},
        {102, "SmartPhone", "Electronics"},
        {103, "Coffe Maker", "Kitchen"},
        {104, "Blender", "Kitchen"},
        {105, "Desk lamp", "Home"},
    };

    deque<string> recentCustomers = {"C001", "C002", "C003"};

    recentCustomers.push_back("C004");
    recentCustomers.push_front("C005");

    list<Order> orderHistory;

    orderHistory.push_back({1, 101, 1, "C001", time(0)});
    orderHistory.push_back({2, 102, 2, "C002", time(0)});
    orderHistory.push_back({3, 103, 1, "C003", time(0)});

    set<string> categories;

    for(const auto &product: products)
    {
        categories.insert(product.category);
    }

    map<int, int> productStock = {
        {101, 10},
        {102, 20},
        {103, 15},
        {104, 5},
        {105, 7},
    };

    multimap<string, Order> customerOrders;
    for(const auto &order: orderHistory){
        customerOrders.insert({order.customerID, order});
    }

    unordered_map<string, string> customerData = {
        {"C001", "Alice"},
        {"C002", "hitesh"},
        {"C003", "Vidya"},
        {"C004", "max"},
        {"C005", "harry"},
    };

    unordered_set<int> uniqueProductIDs;

    for(const auto &product: products){
        uniqueProductIDs.insert(product.productID);
    }

    cout << "\nProducts:\n";
for (const auto &p : products) {
    cout << p.productID << " " << p.name << " " << p.category << endl;
}

cout << "\nRecent Customers:\n";
for (const auto &c : recentCustomers) {
    cout << c << " ";
}
cout << endl;

cout << "\nOrder History:\n";
for (const auto &o : orderHistory) {
    cout << o.orderID << " "
         << o.ProductID << " "
         << o.quantity << " "
         << o.customerID << " "
         << ctime(&o.orderDate);
}

cout << "\nCategories:\n";
for (const auto &cat : categories) {
    cout << cat << endl;
}

cout << "\nProduct Stock:\n";
for (const auto &ps : productStock) {
    cout << ps.first << " " << ps.second << endl;
}

cout << "\nCustomer Orders:\n";
for (const auto &co : customerOrders) {
    cout << co.first << " "
         << co.second.orderID << " "
         << co.second.ProductID << " "
         << co.second.quantity << endl;
}

cout << "\nCustomer Data:\n";
for (const auto &cd : customerData) {
    cout << cd.first << " " << cd.second << endl;
}

cout << "\nUnique Product IDs:\n";
for (const auto &id : uniqueProductIDs) {
    cout << id << " ";
}
cout << endl;


    return 0;
}