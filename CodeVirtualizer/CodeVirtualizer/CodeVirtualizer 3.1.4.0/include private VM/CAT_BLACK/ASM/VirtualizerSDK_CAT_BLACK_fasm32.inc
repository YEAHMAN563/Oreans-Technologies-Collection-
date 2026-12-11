; ******************************************************************************
; Header: VirtualizerSDK_CAT_BLACK_fasm32.inc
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

macro VIRTUALIZER_CAT_BLACK_START
{
    db    0ebh, 10h
    dd    20205643h
    dd    156
    dd    0
    dd    20205643h
}


macro VIRTUALIZER_CAT_BLACK_END
{
    db    0ebh, 10h
    dd    20205643h
    dd    556
    dd    0
    dd    20205643h
}


