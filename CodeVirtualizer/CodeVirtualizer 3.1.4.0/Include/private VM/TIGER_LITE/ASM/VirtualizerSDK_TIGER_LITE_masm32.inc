; ******************************************************************************
; Header: VirtualizerSDK_TIGER_LITE_masm32.inc
; Description: MASM32 macros definitions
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
    dd    158
    dd    0
    dd    20205643h
ENDM


VIRTUALIZER_TIGER_LITE_END MACRO

    db    0ebh, 10h
    dd    20205643h
    dd    558
    dd    0
    dd    20205643h
ENDM


