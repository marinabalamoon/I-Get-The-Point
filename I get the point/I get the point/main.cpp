//
//  main.cpp
//  I get the point
//
//  Created by Marina Balamoon on 2/3/26.
//

#include <iostream>
#include <cmath>

using namespace std;

class point{
private:
    double x;
    double y;
public:
    point(double num1 = 0, double num2 = 0){
        x = num1;
        y = num2;
    }

    double operator-(const point& diff) const{
        return sqrt(pow(x - diff.x, 2) + pow(y - diff.y, 2));
    }

    bool operator==(const point& equal) const{
        return x == equal.x && y == equal.y;
    }

    bool operator!=(const point& notequal) const{
        return !(*this == notequal);
    }

    point operator/(const point& other) const{
        double midX = (x + other.x) / 2.0;
        double midY = (y + other.y) / 2.0;
        return point(midX, midY);
    }

    point& operator++(){
        x++;
        return *this;
    }

    point operator++(int){
        point temp = *this;
        y++;
        return temp;
    }

    point& operator--(){
        x--;
        return *this;
    }

    point operator--(int){
        point temp = *this;
        y--;
        return temp;
    }

    double& operator[](int index){
        if(index == 0) return x;
        return y;
    }

    void pretty_print() const{
        cout << "(" << x << "," << y << ")";
    }
};

int main() {
    double x1, y1, x2, y2;

    cout << "Enter x and y for point 1: ";
    cin >> x1 >> y1;

    cout << "Enter x and y for point 2: ";
    cin >> x2 >> y2;

    point p1(x1, y1);
    point p2(x2, y2);

    cout << p1 - p2 << endl;
    cout << (p1 == p2) << endl;
    cout << (p1 != p2) << endl;

    point mid = p1 / p2;
    mid.pretty_print();
    cout << endl;

    ++p1;
    p1.pretty_print();
    cout << endl;

    p2++;
    p2.pretty_print();
    cout << endl;

    cout << p1[0] << " " << p1[1] << endl;
}
