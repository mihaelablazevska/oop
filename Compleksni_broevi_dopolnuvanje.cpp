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
        cout << this->re << ((this->im >= 0) ? "+" : "") << this->im << "i\n";
    }

    Cpx& operator = (const Cpx& orig)
    {
        this->re = orig.re;
        this->im = orig.im;
        return *this;
    }

    Cpx& operator += (const Cpx& n)
    {
        this->re += n.re;
        this->im += n.im;
        return *this;
    }

    Cpx& operator -= (const Cpx& n)
    {
        this->re -= n.re;
        this->im -= n.im;
        return *this;
    }

    Cpx& operator *= (const Cpx& n)
    {
        float r = this->re;
        float i = this->im;
        this->re = r * n.re - i * n.im;
        this->im = r * n.im + i * n.re;
        return *this;
    }

    Cpx& operator /= (const Cpx& n)
    {
        float r = this->re;
        float i = this->im;
        this->re = (r * n.re + i * n.im)/(n.re * n.re + n.im * n.im);
        this->im = (i * n.re - r * n.im)/(n.re * n.re + n.im * n.im);
        return *this;
    }

    bool operator != (const Cpx& n)
    {
        if(this-> re != n.re || this->im != n.im) return true;
        else return false;
    }

    Cpx operator ++ (int)
    {
        Cpx temp(*this);
        this->re ++;
        return temp;
    }
    Cpx& operator ++ ()
    {
        this->re ++;
        return *this;
    }

    Cpx operator -- (int)
    {
        Cpx temp(*this);
        this->re --;
        return temp;
    }
    Cpx& operator -- ()
    {
        this->re --;
        return *this;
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

ostream& operator << (ostream& out, Cpx& obj)
{
    out << obj.re << ((obj.im >= 0) ? "+" : "") << obj.im << "i\n";
    return out;
}

istream& operator >> (istream& in, Cpx& obj)
{
    float re, im;
    in >> re >> im;
    obj.re = re;
    obj.im = im;
    return in;
}


int main()
{
    Cpx x(3, 7);
    Cpx y(1, 2);
    Cpx z(6, 4);

    Cpx s = x + y;
    Cpx o = x - y;
    Cpx m = x * y;
    Cpx d = x / y;
    
    s.print();
    o.print();
    m.print();
    d.print();

    o += d;
    o.print();
    m--;
    m.print();

    cout << ~x << endl;
    cout << ~y << endl;
    return 0;
}