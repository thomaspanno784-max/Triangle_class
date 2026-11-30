#include "triangle.h"
int main()
{
    double x, y, z;
    cout << "请输入三条边长" << endl;
    cin >> x >> y >> z;
    Triangle t(x, y, z);
    t.display();
    return 0;
}
