; ******************************************************************************
; Header: VirtualizerSDK_TIGER_EXTREME64.pb
; Description: PureBasic64 macros definitions
;
; Author/s: Oreans Technologies 
; (c) 2014 Oreans Technologies
;
; --- File generated automatically from Oreans VM Generator (2/4/2014) ---
; ******************************************************************************

; ******************************************************************************
;                                 Macros definition
; ******************************************************************************

Procedure VIRTUALIZER_TIGER_EXTREME_START()

    !DB 0x50, 0x53, 0x51
    !DB 0xB8, 0x56, 0x43, 0x00, 0x00, 0xBB
    !DD 127
    !DB 0xB9, 0x56, 0x43, 0x00, 0x00
    !DB 0x03, 0xD8
    !DB 0x03, 0xC8
    !DB 0x59, 0x5B, 0x58

EndProcedure


Procedure VIRTUALIZER_TIGER_EXTREME_END()

    !DB 0x50, 0x53, 0x51
    !DB 0xB8, 0x56, 0x43, 0x00, 0x00, 0xBB
    !DD 527
    !DB 0xB9, 0x56, 0x43, 0x00, 0x00
    !DB 0x03, 0xD8
    !DB 0x03, 0xC8
    !DB 0x59, 0x5B, 0x58

EndProcedure


