object CalculadoraFrame2: TCalculadoraFrame2
  Left = 0
  Top = 0
  Width = 621
  Height = 462
  Color = clBtnShadow
  ParentBackground = False
  ParentColor = False
  TabOrder = 0
  object Label1: TLabel
    Left = 190
    Top = 77
    Width = 240
    Height = 37
    Caption = 'Calculadora Basica'
    Font.Charset = ANSI_CHARSET
    Font.Color = clWindowText
    Font.Height = -27
    Font.Name = 'Palatino Linotype'
    Font.Style = [fsBold]
    ParentFont = False
  end
  object NumberBox1: TNumberBox
    Left = 133
    Top = 120
    Width = 345
    Height = 49
    ReadOnly = True
    TabOrder = 0
  end
  object Button1: TButton
    Left = 136
    Top = 175
    Width = 81
    Height = 34
    Caption = '1'
    TabOrder = 1
  end
  object Button2: TButton
    Left = 223
    Top = 175
    Width = 81
    Height = 34
    Caption = '2'
    TabOrder = 2
    OnClick = Button2Click
  end
  object Button3: TButton
    Left = 310
    Top = 175
    Width = 81
    Height = 34
    Caption = '3'
    TabOrder = 3
  end
  object Button4: TButton
    Left = 397
    Top = 175
    Width = 81
    Height = 34
    Caption = '4'
    TabOrder = 4
  end
  object Button5: TButton
    Left = 136
    Top = 215
    Width = 81
    Height = 34
    Caption = '5'
    TabOrder = 5
  end
  object Button7: TButton
    Left = 397
    Top = 295
    Width = 81
    Height = 34
    Caption = '='
    TabOrder = 6
  end
  object Button0: TButton
    Left = 223
    Top = 255
    Width = 81
    Height = 34
    Caption = '0'
    TabOrder = 7
  end
  object Button9: TButton
    Left = 223
    Top = 215
    Width = 81
    Height = 34
    Caption = '6'
    TabOrder = 8
  end
  object Button10: TButton
    Left = 310
    Top = 215
    Width = 81
    Height = 34
    Caption = '7'
    TabOrder = 9
    OnClick = Button10Click
  end
  object Button11: TButton
    Left = 397
    Top = 215
    Width = 81
    Height = 34
    Caption = '8'
    TabOrder = 10
  end
  object Button12: TButton
    Left = 136
    Top = 255
    Width = 81
    Height = 34
    Caption = '9'
    TabOrder = 11
  end
  object ButtonMultip: TButton
    Left = 310
    Top = 295
    Width = 81
    Height = 34
    Caption = 'x'
    TabOrder = 12
  end
  object ButtonDiv: TButton
    Left = 223
    Top = 295
    Width = 81
    Height = 34
    Caption = '/'
    TabOrder = 13
  end
  object ButtonSum: TButton
    Left = 310
    Top = 255
    Width = 81
    Height = 34
    Caption = '+'
    TabOrder = 14
  end
  object ButtonRest: TButton
    Left = 397
    Top = 255
    Width = 81
    Height = 34
    Caption = '-'
    TabOrder = 15
  end
  object Button19: TButton
    Left = 495
    Top = 389
    Width = 57
    Height = 25
    Caption = 'Limpiar'
    TabOrder = 16
  end
  object Button6: TButton
    Left = 136
    Top = 295
    Width = 81
    Height = 34
    Caption = 'Eliminar Nro'
    TabOrder = 17
  end
end
