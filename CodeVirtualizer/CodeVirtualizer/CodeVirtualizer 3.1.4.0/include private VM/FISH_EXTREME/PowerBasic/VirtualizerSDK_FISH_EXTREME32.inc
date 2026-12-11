' ******************************************************************************
' Header: VirtualizerSDK_FISH_EXTREME32.inc
' Description: PowerBasic32 macros definitions
'
' Author/s: Oreans Technologies 
' (c) 2014 Oreans Technologies
'
' --- File generated automatically from Oreans VM Generator (2/4/2014) ---
' ******************************************************************************

' ******************************************************************************
'                                 Macros definition
' ******************************************************************************

MACRO VIRTUALIZER_FISH_EXTREME_START
  !db &HEB
  !db &H43
  !db &H56
  !db &H20
  !db &H20
  !db 0x7C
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

MACRO VIRTUALIZER_FISH_EXTREME_END
  !db &HEB
  !db &H43
  !db &H56
  !db &H20
  !db &H20
  !db 0x0C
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

