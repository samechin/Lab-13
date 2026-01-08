#include <iostream>
#include <cmath>
using namespace std;

const int N = 30;
const int M = 70;

void updateImage(bool [][M],int,int,int);

void showImage(const bool [][M]);

int main()
{
    bool image[N][M] = {};
    int s,x,y;
    do{
        showImage(image);
        cout << "Input your brush size and location: ";
        cin >> s >> x >> y;
        updateImage(image,s,x,y);
    }while(s != 0 || x != 0 || y != 0);
    return 0;
}

void showImage(const bool image[][M])
{
    cout << "------------------------------------------------------------------------" << endl;
    for (int i = 0; i < N; i++) {
        cout << "|";
        for (int j = 0; j < M; j++) {
            if (image[i][j])
                cout << "*";
            else
                cout << " ";
        }
        cout << "|" << endl;
    }
    cout << "------------------------------------------------------------------------" << endl;
}

void updateImage(bool image[][M], int s, int x, int y)
{
    if (s == 0 && x == 0 && y == 0) return;
    int r = s - 1;
    for (int i = x - r; i <= x + r; i++) {
        for (int j = y - r; j <= y + r; j++) {
            if (i >= 0 && i < N && j >= 0 && j < M) {
                if ((i - x)*(i - x) + (j - y)*(j - y) <= r*r) {
                    image[i][j] = true;
                }
            }
        }
    }
}
