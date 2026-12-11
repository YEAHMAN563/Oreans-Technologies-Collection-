; ******************************************************************************
; Header: VirtualizerSDK_CAT_BLACK32.pbi
; Description: PureBasic32 macros definitions
;
; Author/s: Oreans Technologies 
; (c) 2016 Oreans Technologies
;
; --- File generated automatically from Oreans VM Generator (8/1/2016) ---
; ******************************************************************************

; ******************************************************************************
;                                 Macros definition
; ******************************************************************************

Macro VIRTUALIZER_CAT_BLACK_START

    !DB 0xEB, 0x10
    !DB 0x43, 0x56, 0x20, 0x20
    !DB 0x9C, 0x00
    !DB 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
    !DB 0x43, 0x56, 0x20, 0x20

EndMacro


Macro VIRTUALIZER_CAT_BLACK_END

    !DB 0xEB, 0x10
    !DB 0x43, 0x56, 0x20, 0x20
    !DB 0x2C, 0x02
    !DB 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
    !DB 0x43, 0x56, 0x20, 0x20

EndMacro


