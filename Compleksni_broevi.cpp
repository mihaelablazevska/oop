#include <iostream>
#include <cmath>
using namespace std;

class Cpx
{
    public:
    float re;
    float im;

    Cpx(float re = .0f, float im = .0f) : re(re), im(im) {}
    ~Cpx(){}
    Cpx(const Cpx& orig) : re(orig.re), im(orig.im){}

    void print()
    {
        cout << this->re << ((this->im >= 0) ? "+" : "-") << this->im << "i\n";
    }
};

Cpx operator + (Cpx n, Cpx m)
    {
        Cpx rez(n);
        rez.re += m.re;
        rez.im += m.im;
        return rez;
    }

Cpx operator - (Cpx n, Cpx m)
{
    Cpx rez(n);
    rez.re -= m.re;
    rez.im -= m.im;
    return rez;
}

Cpx operator * (Cpx n, Cpx m)
{
    Cpx rez;
    rez.re = n.re * m.re - n.im * m.im;
    rez.im = n.re * m.im + n.im * m.re;
    return rez;
}

Cpx operator / (Cpx n, Cpx m)
{
    Cpx rez;
    rez.re = (n.re * m.re + n.im * m.im)/(m.re * m.re + m.im * m.im);
    rez.im = (n.im * m.re - n.re * m.im)/(m.re * m.re + m.im * m.im);
    return rez;
}

float operator ~ (Cpx n)
{
    return sqrt(n.re * n.re + n.im * n.im);
}

int main()
{
    Cpx x(3, 7);
    Cpx y(1, 2);

    Cpx s = x + y;
    Cpx o = x - y;
    Cpx m = x * y;
    Cpx d = x / y;
    s.print();
    o.print();
    m.print();
    d.print();

    cout << ~x << endl;
    cout << ~y << endl;
    return 0;
}