//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop

#include "Calculadora.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"

//---------------------------------------------------------------------------

__fastcall TCalculadoraFrame2::TCalculadoraFrame2(TComponent* Owner)
	: TFrame(Owner)
{
	NumberBox1->Value = 0;
	nuevaEntrada = true;
}

//---------------------------------------------------------------------------

void __fastcall TCalculadoraFrame2::BtnNumeroClick(TObject *Sender)
{
	TButton *btn = (TButton*)Sender;

	if (nuevaEntrada) {
		NumberBox1->Value = btn->Caption.ToDouble();
		nuevaEntrada = false;
	} else {
		String txt = NumberBox1->Text + btn->Caption;
		NumberBox1->Value = txt.ToDouble();
	}
}

//---------------------------------------------------------------------------

void __fastcall TCalculadoraFrame2::BtnOperacionClick(TObject *Sender)
{
	TButton *btn = (TButton*)Sender;

	valor1 = NumberBox1->Value;
	operacion = btn->Caption[1];
	nuevaEntrada = true;
}

//---------------------------------------------------------------------------

void __fastcall TCalculadoraFrame2::BtnIgualClick(TObject *Sender)
{
	double valor2 = NumberBox1->Value;
	double resultado = 0;

	switch (operacion) {
		case '+':
			resultado = valor1 + valor2;
			break;
		case '-':
			resultado = valor1 - valor2;
			break;
		case 'x':
			resultado = valor1 * valor2;
			break;
		case '/':
			if (valor2 != 0)
				resultado = valor1 / valor2;
			else {
				ShowMessage("No se puede dividir entre cero");
				return;
			}
			break;
	}

	NumberBox1->Value = resultado;
	nuevaEntrada = true;
}

//---------------------------------------------------------------------------

void __fastcall TCalculadoraFrame2::BtnLimpiarClick(TObject *Sender)
{
	NumberBox1->Value = 0;
	valor1 = 0;
	operacion = 0;
	nuevaEntrada = true;
}

//---------------------------------------------------------------------------

void __fastcall TCalculadoraFrame2::BtnEliminarClick(TObject *Sender)
{
	String txt = NumberBox1->Text;

	if (txt.Length() > 1) {
		txt = txt.Delete(txt.Length(), 1);

		if (txt == "-" || txt == ".")
			NumberBox1->Value = 0;
		else
			NumberBox1->Value = txt.ToDouble();
	} else {
		NumberBox1->Value = 0;
		nuevaEntrada = true;
	}
}

