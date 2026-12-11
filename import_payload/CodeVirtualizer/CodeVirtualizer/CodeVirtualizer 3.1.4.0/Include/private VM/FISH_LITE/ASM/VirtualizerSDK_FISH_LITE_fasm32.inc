; ******************************************************************************
; Header: VirtualizerSDK_FISH_LITE_fasm32.inc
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

macro VIRTUALIZER_FISH_LITE_START
{
    db    0ebh, 10h
    dd    20205643h
    dd    128
    dd    0
    dd    20205643h
}


macro VIRTUALIZER_FISH_LITE_END
{
    db    0ebh, 10h
    dd    20205643h
    dd    528
    dd    0
    dd    20205643h
}


