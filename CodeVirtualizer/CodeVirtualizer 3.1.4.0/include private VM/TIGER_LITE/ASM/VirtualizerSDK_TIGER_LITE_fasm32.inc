; ******************************************************************************
; Header: VirtualizerSDK_TIGER_LITE_fasm32.inc
; Description: FASM32 macros definitions
;
; Author/s: Oreans Technologies 
; (c) 2019 Oreans Technologies
;
; --- File generated automatically from Oreans VM Generator (29/10/2019) ---
; ******************************************************************************

; ******************************************************************************
;                                 Macros definition
; ******************************************************************************

macro VIRTUALIZER_TIGER_LITE_START
{
    db    0ebh, 10h
    dd    20205643h
    dd    158
    dd    0
    dd    20205643h
}


macro VIRTUALIZER_TIGER_LITE_END
{
    db    0ebh, 10h
    dd    20205643h
    dd    558
    dd    0
    dd    20205643h
}


