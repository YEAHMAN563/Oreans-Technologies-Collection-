;*******************************************************************************
; Module: VirtualizerSDK_arm64.inc
;
; Description: Macros definitions for Virtualizer SDK (asm)
;
; (c) 2022 Oreans Technologies 
; /*****************************************************************************

;*******************************************************************************
; Main macros definitions
;*******************************************************************************

macro VIRTUALIZER_START 

    db  0x05, 0x00, 0x00, 0x14
    db  0x43, 0x56, 0x20, 0x20
    db  0x0C, 0x00, 0x00, 0x00
    db  0x00, 0x00, 0x00, 0x00
    db  0x43, 0x56, 0x20, 0x20

end macro

macro VIRTUALIZER_END 

    db  0x05, 0x00, 0x00, 0x14
    db  0x43, 0x56, 0x20, 0x20
    db  0x0D, 0x00, 0x00, 0x00
    db  0x00, 0x00, 0x00, 0x00
    db  0x43, 0x56, 0x20, 0x20

end macro

