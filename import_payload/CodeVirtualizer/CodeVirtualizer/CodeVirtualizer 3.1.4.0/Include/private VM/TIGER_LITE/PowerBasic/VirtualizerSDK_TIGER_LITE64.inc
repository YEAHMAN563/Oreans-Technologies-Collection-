' ******************************************************************************
' Header: VirtualizerSDK_TIGER_LITE64.inc
' Description: PowerBasic64 macros definitions
'
' Author/s: Oreans Technologies 
' (c) 2019 Oreans Technologies
'
' --- File generated automatically from Oreans VM Generator (29/10/2019) ---
' ******************************************************************************

' ******************************************************************************
'                                 Macros definition
' ******************************************************************************

MACRO VIRTUALIZER_TIGER_LITE_START
  !db &HEB
  !db &H43
  !db &H56
  !db &H20
  !db &H20
  !db 0x9F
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

MACRO VIRTUALIZER_TIGER_LITE_END
  !db &HEB
  !db &H43
  !db &H56
  !db &H20
  !db &H20
  !db 0x2F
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

