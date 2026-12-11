; ******************************************************************************
; Header: VirtualizerSDK_CAT_WHITE_fasm32.inc
; Description: FASM32 macros definitions
;
; Author/s: Oreans Technologies 
; (c) 2016 Oreans Technologies
;
; --- File generated automatically from Oreans VM Generator (8/1/2016) ---
; ******************************************************************************

; ******************************************************************************
;                                 Macros definition
; ******************************************************************************

macro VIRTUALIZER_CAT_WHITE_START
{
    db    0ebh, 10h
    dd    20205643h
    dd    152
    dd    0
    dd    20205643h
}


macro VIRTUALIZER_CAT_WHITE_END
{
    db    0ebh, 10h
    dd    20205643h
    dd    552
    dd    0
    dd    20205643h
}


