
#include<iostream>
#include<cmath>

using namespace std;

double deg2rad(double degree){
    return degree * acos(-1) / 180.0;
}

double rad2deg(double radian){
    return radian * 180.0 / acos(-1);
}

double findXcomponent(double len1, double deg1,
                      double len2, double deg2){
    return len1 * cos(deg2rad(deg1))
         + len2 * cos(deg2rad(deg2));
}

double findYcomponent(double len1, double deg1,
                      double len2, double deg2){
    return len1 * sin(deg2rad(deg1))
         + len2 * sin(deg2rad(deg2));
}

double pythagoras(double x, double y){
    return sqrt(x * x + y * y);
}

void showResult(double x, double y){
    double result_vec_length = pythagoras(x, y);
    double result_vec_direction = rad2deg(atan2(y, x));

    cout << "%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%" << endl;
    cout << "Length of the resultant vector = "
         << result_vec_length << endl;
    cout << "Direction of the resultant vector (deg) = "
         << result_vec_direction << endl;
    cout << "%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%" << endl;
}

int main(){
    double len1, deg1, len2, deg2;
    double x, y;

    cout << "Enter length of the first vector: ";
    cin >> len1;

    cout << "Enter direction of the first vector (deg): ";
    cin >> deg1;

    cout << "Enter length of the second vector: ";
    cin >> len2;

    cout << "Enter direction of the second vector (deg): ";
    cin >> deg2;

    x = findXcomponent(len1, deg1, len2, deg2);
    y = findYcomponent(len1, deg1, len2, deg2);

    showResult(x, y);

    return 0;
}
