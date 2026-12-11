; ******************************************************************************
; Header: VirtualizerSDK_CAT_WHITE_masm32.inc
; Description: MASM32 macros definitions
;
; Author/s: Oreans Technologies 
; (c) 2016 Oreans Technologies
;
; --- File generated automatically from Oreans VM Generator (8/1/2016) ---
; ******************************************************************************

; ******************************************************************************
;                                 Macros definition
; ******************************************************************************

VIRTUALIZER_CAT_WHITE_START MACRO

    db    0ebh, 10h
    dd    20205643h
    dd    152
    dd    0
    dd    20205643h
ENDM


VIRTUALIZER_CAT_WHITE_END MACRO

    db    0ebh, 10h
    dd    20205643h
    dd    552
    dd    0
    dd    20205643h
ENDM


