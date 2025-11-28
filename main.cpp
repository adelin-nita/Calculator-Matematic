#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    char simbol;
    int nr1, nr2;
    cout << "Alege simbolul matematic : " << endl;

    cout << " (+);"  << "(-);" <<  "(:);" << "(x)" << " => ";
    cin >> simbol;
    cout << endl;
    cout << endl;
    cout << "Alege 2 numere :";
    cin >> nr1 >> nr2;
    cout << endl;
    cout << endl;
    switch(simbol)
    {
        case '+':
      cout << "Rezultatul este : " << nr1 << " + " << nr2 << " = " << nr1 + nr2;
      break;

    case '-':
      cout << "Rezultatul este : " << nr1 << " - " << nr2 << " = " << nr1 - nr2;
      break;

    case 'x':
      cout << "Rezultatul este : " << nr1 << " x " << nr2 << " = " << nr1 * nr2;
      break;

    case ':':
      cout << "Rezultatul este : " <<  nr1 << " : " << nr2 << " = " << nr1 / nr2;
      break;
    }


}
