object Form1:TForm1
  Left = 0
  Top = 0
  Caption = 'DevineLeNombre'
  ClientHeight = 200
  ClientWidth = 360
  Color = clBtnFace
  Font.Charset = DEFAULT_CHARSET
  Font.Color = clWindowText
  Font.Height = -11
  Font.Name = 'Tahoma'
  OldCreateOrder = False
  OnCreate = FormCreate
  object Label1:TLabel
    Left = 96
    Top = 8
    Width = 169
    Height = 19
    Caption = 'خمن الرقم السري!'
    Font.Name = 'Tahoma'
    Font.Size = 12
    ParentFont = False
  end
  object Label2:TLabel
    Left = 8
    Top = 40
    Width = 169
    Height = 13
    Caption = 'أدخل رقماً بين 1 و100:'
  end
  object EditNombre:TEdit
    Left = 136
    Top = 36
    Width = 56
    Height = 21
    TabOrder = 0
    OnKeyPress = EditNombreKeyPress
  end
  object BtnEssayer:TButton
    Left = 200
    Top = 34
    Width = 75
    Height = 25
    Caption = 'حاول'
    TabOrder = 1
    OnClick = BtnEssayerClick
  end
  object BtnRejouer:TButton
    Left = 280
    Top = 34
    Width = 75
    Height = 25
    Caption = 'لعب من جديد'
    TabOrder = 2
    OnClick = BtnRejouerClick
  end
  object LabelMessage:TLabel
    Left = 8
    Top = 76
    Width = 344
    Height = 25
    Caption = ''
  end
  object LabelEssais:TLabel
    Left = 8
    Top = 112
    Width = 120
    Height = 13
    Caption = 'المحاولات: 0'
  end
end