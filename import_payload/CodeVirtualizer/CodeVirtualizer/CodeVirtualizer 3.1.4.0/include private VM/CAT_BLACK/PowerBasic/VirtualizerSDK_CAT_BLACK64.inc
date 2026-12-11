' ******************************************************************************
' Header: VirtualizerSDK_CAT_BLACK64.inc
' Description: PowerBasic64 macros definitions
'
' Author/s: Oreans Technologies 
' (c) 2016 Oreans Technologies
'
' --- File generated automatically from Oreans VM Generator (8/1/2016) ---
' ******************************************************************************

' ******************************************************************************
'                                 Macros definition
' ******************************************************************************

MACRO VIRTUALIZER_CAT_BLACK_START
  !db &HEB
  !db &H43
  !db &H56
  !db &H20
  !db &H20
  !db 0x9D
  !db 0x00
  !db &H00
  !db &H00
  !db &H00
  !db &H00
  !db &H00
  !db &H00
  !db &H43
  !db &H56
  !db &H20
  !db &H20
END MACRO

MACRO VIRTUALIZER_CAT_BLACK_END
  !db &HEB
  !db &H43
  !db &H56
  !db &H20
  !db &H20
  !db 0x2D
  !db 0x02
  !db &H00
  !db &H00
  !db &H00
  !db &H00
  !db &H00
  !db &H00
  !db &H43
  !db &H56
  !db &H20
  !db &H20
END MACRO

