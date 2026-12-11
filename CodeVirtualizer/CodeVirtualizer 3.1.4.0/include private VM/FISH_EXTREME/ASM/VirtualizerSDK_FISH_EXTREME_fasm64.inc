; ******************************************************************************
; Header: VirtualizerSDK_FISH_EXTREME_fasm64.inc
; Description: FASM64 macros definitions
;
; Author/s: Oreans Technologies 
; (c) 2014 Oreans Technologies
;
; --- File generated automatically from Oreans VM Generator (2/4/2014) ---
; ******************************************************************************

; ******************************************************************************
;                                 Macros definition
; ******************************************************************************

macro VIRTUALIZER_FISH_EXTREME_START
{
    db    0ebh, 10h
    dd    20205643h
    dd    125
    dd    0
    dd    20205643h
}


macro VIRTUALIZER_FISH_EXTREME_END
{
    db    0ebh, 10h
    dd    20205643h
    dd    525
    dd    0
    dd    20205643h
}


