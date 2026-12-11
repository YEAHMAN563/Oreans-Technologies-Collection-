; ******************************************************************************
; Header: VirtualizerSDK_FISH_LONDON32.pb
; Description: PureBasic32 macros definitions
;
; Author/s: Oreans Technologies 
; (c) 2015 Oreans Technologies
;
; --- File generated automatically from Oreans VM Generator (27/1/2015) ---
; ******************************************************************************

; ******************************************************************************
;                                 Macros definition
; ******************************************************************************

Procedure VIRTUALIZER_FISH_LONDON_START()

    !DB 0x50, 0x53, 0x51
    !DB 0xB8, 0x43, 0x56, 0x00, 0x00, 0xBB
    !DD 130
    !DB 0xB9, 0x43, 0x56, 0x00, 0x00
    !DB 0x03, 0xD8
    !DB 0x03, 0xC8
    !DB 0x59, 0x5B, 0x58

EndProcedure


Procedure VIRTUALIZER_FISH_LONDON_END()

    !DB 0x50, 0x53, 0x51
    !DB 0xB8, 0x43, 0x56, 0x00, 0x00, 0xBB
    !DD 530
    !DB 0xB9, 0x43, 0x56, 0x00, 0x00
    !DB 0x03, 0xD8
    !DB 0x03, 0xC8
    !DB 0x59, 0x5B, 0x58

EndProcedure


