; ******************************************************************************
; Header: VirtualizerSDK_TIGER_LONDON64.pbi
; Description: PureBasic64 macros definitions
;
; Author/s: Oreans Technologies 
; (c) 2015 Oreans Technologies
;
; --- File generated automatically from Oreans VM Generator (27/1/2015) ---
; ******************************************************************************

; ******************************************************************************
;                                 Macros definition
; ******************************************************************************

Macro VIRTUALIZER_TIGER_LONDON_START

    !DB 0xEB, 0x10
    !DB 0x43, 0x56, 0x20, 0x20
    !DB 0x85, 0x00
    !DB 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
    !DB 0x43, 0x56, 0x20, 0x20

EndMacro


Macro VIRTUALIZER_TIGER_LONDON_END

    !DB 0xEB, 0x10
    !DB 0x43, 0x56, 0x20, 0x20
    !DB 0x15, 0x02
    !DB 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
    !DB 0x43, 0x56, 0x20, 0x20

EndMacro


