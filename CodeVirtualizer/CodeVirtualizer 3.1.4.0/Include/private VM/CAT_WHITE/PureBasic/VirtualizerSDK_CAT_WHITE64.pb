; ******************************************************************************
; Header: VirtualizerSDK_CAT_WHITE64.pb
; Description: PureBasic64 macros definitions
;
; Author/s: Oreans Technologies 
; (c) 2016 Oreans Technologies
;
; --- File generated automatically from Oreans VM Generator (8/1/2016) ---
; ******************************************************************************

; ******************************************************************************
;                                 Macros definition
; ******************************************************************************

Procedure VIRTUALIZER_CAT_WHITE_START()

    !DB 0x50, 0x53, 0x51
    !DB 0xB8, 0x43, 0x56, 0x00, 0x00, 0xBB
    !DD 153
    !DB 0xB9, 0x43, 0x56, 0x00, 0x00
    !DB 0x03, 0xD8
    !DB 0x03, 0xC8
    !DB 0x59, 0x5B, 0x58

EndProcedure


Procedure VIRTUALIZER_CAT_WHITE_END()

    !DB 0x50, 0x53, 0x51
    !DB 0xB8, 0x43, 0x56, 0x00, 0x00, 0xBB
    !DD 553
    !DB 0xB9, 0x43, 0x56, 0x00, 0x00
    !DB 0x03, 0xD8
    !DB 0x03, 0xC8
    !DB 0x59, 0x5B, 0x58

EndProcedure


