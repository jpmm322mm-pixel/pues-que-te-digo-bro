//---------------------------------------------------------------------------

#ifndef CalculadoraH
#define CalculadoraH
//---------------------------------------------------------------------------

#include <System.Classes.hpp>
#include <Vcl.Controls.hpp>
#include <Vcl.StdCtrls.hpp>
#include <Vcl.Forms.hpp>
#include <Vcl.NumberBox.hpp>
//---------------------------------------------------------------------------

class TCalculadoraFrame2 : public TFrame
{
__published:	// IDE-managed Components
	TNumberBox *NumberBox1;

	// Botones numéricos
	TButton *Button0;
	TButton *Button1;
	TButton *Button2;
	TButton *Button3;
	TButton *Button4;
	TButton *Button5;
	TButton *Button6;
	TButton *Button7;
	TButton *Button9;

	// Operaciones
	TButton *ButtonSum;
	TButton *ButtonRest;
	TButton *ButtonMultip;
	TButton *ButtonDiv;
	TButton *Button19;
	TButton *Button10;
	TButton *Button11;

	TLabel *Label1;

	// Eventos
	void __fastcall BtnNumeroClick(TObject *Sender);
	void __fastcall BtnOperacionClick(TObject *Sender);
	void __fastcall BtnIgualClick(TObject *Sender);
	void __fastcall BtnLimpiarClick(TObject *Sender);
	void __fastcall BtnEliminarClick(TObject *Sender);
	void __fastcall Button2Click(TObject *Sender);
	void __fastcall Button10Click(TObject *Sender);

private:
	double valor1 = 0;
	char operacion = 0;
	bool nuevaEntrada = true;

public:
	__fastcall TCalculadoraFrame2(TComponent* Owner);
};

//---------------------------------------------------------------------------
extern PACKAGE TCalculadoraFrame2 *CalculadoraFrame2;
//---------------------------------------------------------------------------
#endif

