' ******************************************************************************
' Header: VirtualizerSDK_CAT_WHITE64.inc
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

MACRO VIRTUALIZER_CAT_WHITE_START
  !db &HEB
  !db &H43
  !db &H56
  !db &H20
  !db &H20
  !db 0x99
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

MACRO VIRTUALIZER_CAT_WHITE_END
  !db &HEB
  !db &H43
  !db &H56
  !db &H20
  !db &H20
  !db 0x29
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

