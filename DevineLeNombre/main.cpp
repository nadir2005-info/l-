#include <vcl.h>
#pragma hdrstop
#include "Unit1.h"
USERES("DevineLeNombre.res");
USEFORM("Unit1.cpp", Form1);
//---------------------------------------------------------------------------
int WINAPI _tWinMain(HINSTANCE, HINSTANCE, LPTSTR, int)
{
    try
    {
        Application->Initialize();
        Application->MainFormOnTaskbar = true;
        Application->CreateForm(__classid(TForm1), &Form1);
        Application->Run();
    }
    catch(Exception &exception)
    {
        Application->ShowException(&exception);
    }
    return 0;
}