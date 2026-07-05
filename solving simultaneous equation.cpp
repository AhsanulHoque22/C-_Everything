#include<iostream>
using namespace std;
main()
{
    float a,b,c,d,l,m,n,k,p,D,q,r,s,x,y,z;

    cout<<"PROGRAM TO SOLVE THREE VARIABLE LINEAR SIMULTANEOUS EQUATIONS" << endl<<endl;
    cout<<"The equations are of the form: " << endl << "ax+by+cz+d=0" << endl<< "lx+my+nz+k=0" << endl << "px+qy+rz+s=0" << endl<<endl;


    cout<<"Enter the coefficients in the order a,b,c,d,l,m,n,k,p,q,r,s" << endl;

    cin>> a >> b >> c >> d >> l >> m >> n >> k >> p >> q >> r >> s;

    cout<<endl;
    cout<<"The equations you have input are:" <<endl;
    cout<< a << "x + " << b << "y + " << c << "z + " << d << "= 0"<<endl;
    cout<< l << "x + " << m << "y + " << n << "z + " << k << "= 0"<<endl;
    cout<< p << "x + " << q << "y + " << r << "z + " << s << "= 0"<<endl<< endl;

    D = (a*m*r+b*p*n+c*l*q)-(a*n*q+b*l*r+c*m*p);
    x = ((b*r*k+c*m*s+d*n*q)-(b*n*s+c*q*k+d*m*r))/D;
    y = ((a*n*s+c*p*k+d*l*r)-(a*r*k+c*l*s+d*n*p))/D;
    z = ((a*q*k+b*l*s+d*m*p)-(a*m*s+b*p*k+d*l*q))/D;

    cout<< "The solutions to the above three equations are :"<<endl;
    cout<< "x= " << x << endl;
    cout<< "y= " << y << endl;
    cout<< "z= " << z << endl;

}
