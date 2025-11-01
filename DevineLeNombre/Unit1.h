#ifndef Unit1H
#define Unit1H
//---------------------------------------------------------------------------
#include <System.Classes.hpp>
#include <Vcl.Controls.hpp>
#include <Vcl.Forms.hpp>
#include <Vcl.StdCtrls.hpp>
//---------------------------------------------------------------------------
class TForm1 : public TForm
{
__published:	// IDE-managed Components
    TLabel *Label1;
    TLabel *Label2;
    TEdit *EditNombre;
    TButton *BtnEssayer;
    TButton *BtnRejouer;
    TLabel *LabelMessage;
    TLabel *LabelEssais;
    void __fastcall FormCreate(TObject *Sender);
    void __fastcall BtnEssayerClick(TObject *Sender);
    void __fastcall BtnRejouerClick(TObject *Sender);
    void __fastcall EditNombreKeyPress(TObject *Sender, System::WideChar &Key);
private:	// User declarations
    int NombreSecret;
    int Essais;
    int LireProposition();
public:		// User declarations
    __fastcall TForm1(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm1 *Form1;
//---------------------------------------------------------------------------
#endif