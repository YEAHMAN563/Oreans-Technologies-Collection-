; ******************************************************************************
; Header: SecureEngineCustomVMs_fasm64.inc
; Description: FASM64 macros definitions
;
; Author/s: Oreans Technologies 
; (c) 2014 Oreans Technologies
;
; --- File generated automatically from Oreans VM Generator (19/8/2014) ---
; ******************************************************************************

; ******************************************************************************
;                                 Macros definition
; ******************************************************************************

macro VM_TIGER_WHITE_START
{
    db    0ebh, 10h
    dd    20204c57h
    dd    103
    dd    0
    dd    20204c57h
}


macro VM_TIGER_WHITE_END
{
    db    0ebh, 10h
    dd    20204c57h
    dd    503
    dd    0
    dd    20204c57h
}


macro VM_TIGER_RED_START
{
    db    0ebh, 10h
    dd    20204c57h
    dd    104
    dd    0
    dd    20204c57h
}


macro VM_TIGER_RED_END
{
    db    0ebh, 10h
    dd    20204c57h
    dd    504
    dd    0
    dd    20204c57h
}


macro VM_TIGER_BLACK_START
{
    db    0ebh, 10h
    dd    20204c57h
    dd    105
    dd    0
    dd    20204c57h
}


macro VM_TIGER_BLACK_END
{
    db    0ebh, 10h
    dd    20204c57h
    dd    505
    dd    0
    dd    20204c57h
}


macro VM_FISH_WHITE_START
{
    db    0ebh, 10h
    dd    20204c57h
    dd    107
    dd    0
    dd    20204c57h
}


macro VM_FISH_WHITE_END
{
    db    0ebh, 10h
    dd    20204c57h
    dd    507
    dd    0
    dd    20204c57h
}


macro VM_FISH_RED_START
{
    db    0ebh, 10h
    dd    20204c57h
    dd    109
    dd    0
    dd    20204c57h
}


macro VM_FISH_RED_END
{
    db    0ebh, 10h
    dd    20204c57h
    dd    509
    dd    0
    dd    20204c57h
}


macro VM_FISH_BLACK_START
{
    db    0ebh, 10h
    dd    20204c57h
    dd    111
    dd    0
    dd    20204c57h
}


macro VM_FISH_BLACK_END
{
    db    0ebh, 10h
    dd    20204c57h
    dd    511
    dd    0
    dd    20204c57h
}


macro VM_PUMA_WHITE_START
{
    db    0ebh, 10h
    dd    20204c57h
    dd    113
    dd    0
    dd    20204c57h
}


macro VM_PUMA_WHITE_END
{
    db    0ebh, 10h
    dd    20204c57h
    dd    513
    dd    0
    dd    20204c57h
}


macro VM_PUMA_RED_START
{
    db    0ebh, 10h
    dd    20204c57h
    dd    115
    dd    0
    dd    20204c57h
}


macro VM_PUMA_RED_END
{
    db    0ebh, 10h
    dd    20204c57h
    dd    515
    dd    0
    dd    20204c57h
}


macro VM_PUMA_BLACK_START
{
    db    0ebh, 10h
    dd    20204c57h
    dd    117
    dd    0
    dd    20204c57h
}


macro VM_PUMA_BLACK_END
{
    db    0ebh, 10h
    dd    20204c57h
    dd    517
    dd    0
    dd    20204c57h
}


macro VM_SHARK_WHITE_START
{
    db    0ebh, 10h
    dd    20204c57h
    dd    119
    dd    0
    dd    20204c57h
}


macro VM_SHARK_WHITE_END
{
    db    0ebh, 10h
    dd    20204c57h
    dd    519
    dd    0
    dd    20204c57h
}


macro VM_SHARK_RED_START
{
    db    0ebh, 10h
    dd    20204c57h
    dd    121
    dd    0
    dd    20204c57h
}


macro VM_SHARK_RED_END
{
    db    0ebh, 10h
    dd    20204c57h
    dd    521
    dd    0
    dd    20204c57h
}


macro VM_SHARK_BLACK_START
{
    db    0ebh, 10h
    dd    20204c57h
    dd    123
    dd    0
    dd    20204c57h
}


macro VM_SHARK_BLACK_END
{
    db    0ebh, 10h
    dd    20204c57h
    dd    523
    dd    0
    dd    20204c57h
}


macro VM_MUTATE_ONLY_START
{
    db    0ebh, 10h
    dd    20204c57h
    dd    16
    dd    0
    dd    20204c57h
}


macro VM_MUTATE_ONLY_END
{
    db    0ebh, 10h
    dd    20204c57h
    dd    17
    dd    0
    dd    20204c57h
}


