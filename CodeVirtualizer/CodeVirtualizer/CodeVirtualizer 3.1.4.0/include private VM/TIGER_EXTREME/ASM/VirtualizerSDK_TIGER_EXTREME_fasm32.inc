; ******************************************************************************
; Header: VirtualizerSDK_TIGER_EXTREME_fasm32.inc
; Description: FASM32 macros definitions
;
; Author/s: Oreans Technologies 
; (c) 2014 Oreans Technologies
;
; --- File generated automatically from Oreans VM Generator (2/4/2014) ---
; ******************************************************************************

; ******************************************************************************
;                                 Macros definition
; ******************************************************************************

macro VIRTUALIZER_TIGER_EXTREME_START
{
    db    0ebh, 10h
    dd    20205643h
    dd    126
    dd    0
    dd    20205643h
}


macro VIRTUALIZER_TIGER_EXTREME_END
{
    db    0ebh, 10h
    dd    20205643h
    dd    526
    dd    0
    dd    20205643h
}


