; ******************************************************************************
; Header: VirtualizerSDK_CAT_RED_fasm64.inc
; Description: FASM64 macros definitions
;
; Author/s: Oreans Technologies 
; (c) 2016 Oreans Technologies
;
; --- File generated automatically from Oreans VM Generator (8/1/2016) ---
; ******************************************************************************

; ******************************************************************************
;                                 Macros definition
; ******************************************************************************

macro VIRTUALIZER_CAT_RED_START
{
    db    0ebh, 10h
    dd    20205643h
    dd    155
    dd    0
    dd    20205643h
}


macro VIRTUALIZER_CAT_RED_END
{
    db    0ebh, 10h
    dd    20205643h
    dd    555
    dd    0
    dd    20205643h
}


