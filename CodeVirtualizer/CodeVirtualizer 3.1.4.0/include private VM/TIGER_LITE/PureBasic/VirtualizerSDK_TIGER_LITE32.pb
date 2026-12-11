; ******************************************************************************
; Header: VirtualizerSDK_TIGER_LITE32.pb
; Description: PureBasic32 macros definitions
;
; Author/s: Oreans Technologies 
; (c) 2019 Oreans Technologies
;
; --- File generated automatically from Oreans VM Generator (29/10/2019) ---
; ******************************************************************************

; ******************************************************************************
;                                 Macros definition
; ******************************************************************************

Procedure VIRTUALIZER_TIGER_LITE_START()

    !DB 0x50, 0x53, 0x51
    !DB 0xB8, 0x43, 0x56, 0x00, 0x00, 0xBB
    !DD 158
    !DB 0xB9, 0x43, 0x56, 0x00, 0x00
    !DB 0x03, 0xD8
    !DB 0x03, 0xC8
    !DB 0x59, 0x5B, 0x58

EndProcedure


Procedure VIRTUALIZER_TIGER_LITE_END()

    !DB 0x50, 0x53, 0x51
    !DB 0xB8, 0x43, 0x56, 0x00, 0x00, 0xBB
    !DD 558
    !DB 0xB9, 0x43, 0x56, 0x00, 0x00
    !DB 0x03, 0xD8
    !DB 0x03, 0xC8
    !DB 0x59, 0x5B, 0x58

EndProcedure


