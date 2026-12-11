; ******************************************************************************
; Header: VirtualizerSDK_TIGER_LITE_masm64.inc
; Description: MASM64 macros definitions
;
; Author/s: Oreans Technologies 
; (c) 2019 Oreans Technologies
;
; --- File generated automatically from Oreans VM Generator (29/10/2019) ---
; ******************************************************************************

; ******************************************************************************
;                                 Macros definition
; ******************************************************************************

VIRTUALIZER_TIGER_LITE_START MACRO

    db    0ebh, 10h
    dd    20205643h
    dd    159
    dd    0
    dd    20205643h
ENDM


VIRTUALIZER_TIGER_LITE_END MACRO

    db    0ebh, 10h
    dd    20205643h
    dd    559
    dd    0
    dd    20205643h
ENDM


