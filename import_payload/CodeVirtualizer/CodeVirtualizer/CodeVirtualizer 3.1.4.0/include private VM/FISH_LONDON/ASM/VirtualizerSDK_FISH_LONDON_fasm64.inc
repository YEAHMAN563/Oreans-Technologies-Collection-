; ******************************************************************************
; Header: VirtualizerSDK_FISH_LONDON_fasm64.inc
; Description: FASM64 macros definitions
;
; Author/s: Oreans Technologies 
; (c) 2015 Oreans Technologies
;
; --- File generated automatically from Oreans VM Generator (27/1/2015) ---
; ******************************************************************************

; ******************************************************************************
;                                 Macros definition
; ******************************************************************************

macro VIRTUALIZER_FISH_LONDON_START
{
    db    0ebh, 10h
    dd    20205643h
    dd    131
    dd    0
    dd    20205643h
}


macro VIRTUALIZER_FISH_LONDON_END
{
    db    0ebh, 10h
    dd    20205643h
    dd    531
    dd    0
    dd    20205643h
}


