#include <vcl.h>
#pragma hdrstop

#include "Unit1.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm1 *Form1;

     __fastcall TForm1::TForm1(TComponent* Owner)
    : TForm(Owner)
        {
}

void __fastcall TForm1::FormCreate(TObject *Sender)
{
    Randomize();
     NombreSecret = Random(100) + 1; // 1..100
       Essais = 0;
    Label1->Caption = "خمن الرقم السري!";
      Label2->Caption = "أدخل رقماً بين 1 و100:";
        LabelMessage->Caption = "";
             LabelEssais->Caption = "المحاولات: 0";
               EditNombre->Text = "";
                  BtnRejouer->Enabled = false;
    EditNombre->SetFocus();
}

int TForm1::LireProposition()
{
    try
{
        if (EditNombre->Text.Trim() == "") throw Exception("empty");
        int val = StrToInt(EditNombre->Text);
        return val;
      }
    catch(...)
    {
        throw Exception("الرجاء إدخال رقم صحيح!");
    }
}

void __fastcall TForm1::BtnEssayerClick(TObject *Sender)
{
              int proposition;
 try
    {
        proposition = LireProposition();
 }
     catch(Exception &e)
      {
        ShowMessage(e.Message);
        EditNombre->SetFocus();
        return;
}

    Essais++;
    LabelEssais->Caption = "المحاولات: " + IntToStr(Essais);

    if (proposition < 1 || proposition > 100)
{
        ShowMessage("الرجاء إدخال رقم بين 1 و100!");
        return;
    }

if (proposition < NombreSecret)
    {
        LabelMessage->Caption = "الرقم أصغر من المطلوب!";
 }
    else if (proposition > NombreSecret)
 {
        LabelMessage->Caption = "الرقم أكبر من المطلوب!";
}
    else
 {
        LabelMessage->Caption = "أحسنت! لقد وجدت الرقم بعد " + IntToStr(Essais) + " محاولات.";
             BtnRejouer->Enabled = true;
                     BtnEssayer->Enabled = false;
    }
    EditNombre->SelectAll();
      EditNombre->SetFocus();
}

void __fastcall TForm1::BtnRejouerClick(TObject *Sender)
{
    Randomize();
    NombreSecret = Random(100) + 1;
    Essais = 0;
     LabelMessage->Caption = "";
      LabelEssais->Caption = "المحاولات: 0";
         EditNombre->Text = "";
              BtnRejouer->Enabled = false;
               BtnEssayer->Enabled = true;
                EditNombre->SetFocus();
}

void __fastcall TForm1::EditNombreKeyPress(TObject *Sender, System::WideChar &Key)
{
    // Allow digits, backspace, and Enter
    if ((Key >= '0' && Key <= '9') || Key == VK_BACK) {
        // ok
}
       else if (Key == VK_RETURN) {
        BtnEssayerClick(Sender);
        Key = 0;
}
    elsars
    }
}