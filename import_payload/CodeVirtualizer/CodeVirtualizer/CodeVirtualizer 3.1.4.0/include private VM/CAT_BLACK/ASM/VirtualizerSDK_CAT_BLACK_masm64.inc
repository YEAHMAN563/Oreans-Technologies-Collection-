; ******************************************************************************
; Header: VirtualizerSDK_CAT_BLACK_masm64.inc
; Description: MASM64 macros definitions
;
; Author/s: Oreans Technologies 
; (c) 2016 Oreans Technologies
;
; --- File generated automatically from Oreans VM Generator (8/1/2016) ---
; ******************************************************************************

; ******************************************************************************
;                                 Macros definition
; ******************************************************************************

VIRTUALIZER_CAT_BLACK_START MACRO

    db    0ebh, 10h
    dd    20205643h
    dd    157
    dd    0
    dd    20205643h
ENDM


VIRTUALIZER_CAT_BLACK_END MACRO

    db    0ebh, 10h
    dd    20205643h
    dd    557
    dd    0
    dd    20205643h
ENDM


