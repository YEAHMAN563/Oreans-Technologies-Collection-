; ******************************************************************************
; Header: SecureEngineCustomVMs_masm32.inc
; Description: MASM32 macros definitions
;
; Author/s: Oreans Technologies 
; (c) 2014 Oreans Technologies
;
; --- File generated automatically from Oreans VM Generator (19/8/2014) ---
; ******************************************************************************

; ******************************************************************************
;                                 Macros definition
; ******************************************************************************

VM_TIGER_WHITE_START MACRO

    db    0ebh, 10h
    dd    20204c57h
    dd    100
    dd    0
    dd    20204c57h
ENDM


VM_TIGER_WHITE_END MACRO

    db    0ebh, 10h
    dd    20204c57h
    dd    500
    dd    0
    dd    20204c57h
ENDM


VM_TIGER_RED_START MACRO

    db    0ebh, 10h
    dd    20204c57h
    dd    101
    dd    0
    dd    20204c57h
ENDM


VM_TIGER_RED_END MACRO

    db    0ebh, 10h
    dd    20204c57h
    dd    501
    dd    0
    dd    20204c57h
ENDM


VM_TIGER_BLACK_START MACRO

    db    0ebh, 10h
    dd    20204c57h
    dd    102
    dd    0
    dd    20204c57h
ENDM


VM_TIGER_BLACK_END MACRO

    db    0ebh, 10h
    dd    20204c57h
    dd    502
    dd    0
    dd    20204c57h
ENDM


VM_FISH_WHITE_START MACRO

    db    0ebh, 10h
    dd    20204c57h
    dd    106
    dd    0
    dd    20204c57h
ENDM


VM_FISH_WHITE_END MACRO

    db    0ebh, 10h
    dd    20204c57h
    dd    506
    dd    0
    dd    20204c57h
ENDM


VM_FISH_RED_START MACRO

    db    0ebh, 10h
    dd    20204c57h
    dd    108
    dd    0
    dd    20204c57h
ENDM


VM_FISH_RED_END MACRO

    db    0ebh, 10h
    dd    20204c57h
    dd    508
    dd    0
    dd    20204c57h
ENDM


VM_FISH_BLACK_START MACRO

    db    0ebh, 10h
    dd    20204c57h
    dd    110
    dd    0
    dd    20204c57h
ENDM


VM_FISH_BLACK_END MACRO

    db    0ebh, 10h
    dd    20204c57h
    dd    510
    dd    0
    dd    20204c57h
ENDM


VM_PUMA_WHITE_START MACRO

    db    0ebh, 10h
    dd    20204c57h
    dd    112
    dd    0
    dd    20204c57h
ENDM


VM_PUMA_WHITE_END MACRO

    db    0ebh, 10h
    dd    20204c57h
    dd    512
    dd    0
    dd    20204c57h
ENDM


VM_PUMA_RED_START MACRO

    db    0ebh, 10h
    dd    20204c57h
    dd    114
    dd    0
    dd    20204c57h
ENDM


VM_PUMA_RED_END MACRO

    db    0ebh, 10h
    dd    20204c57h
    dd    514
    dd    0
    dd    20204c57h
ENDM


VM_PUMA_BLACK_START MACRO

    db    0ebh, 10h
    dd    20204c57h
    dd    116
    dd    0
    dd    20204c57h
ENDM


VM_PUMA_BLACK_END MACRO

    db    0ebh, 10h
    dd    20204c57h
    dd    516
    dd    0
    dd    20204c57h
ENDM


VM_SHARK_WHITE_START MACRO

    db    0ebh, 10h
    dd    20204c57h
    dd    118
    dd    0
    dd    20204c57h
ENDM


VM_SHARK_WHITE_END MACRO

    db    0ebh, 10h
    dd    20204c57h
    dd    518
    dd    0
    dd    20204c57h
ENDM


VM_SHARK_RED_START MACRO

    db    0ebh, 10h
    dd    20204c57h
    dd    120
    dd    0
    dd    20204c57h
ENDM


VM_SHARK_RED_END MACRO

    db    0ebh, 10h
    dd    20204c57h
    dd    520
    dd    0
    dd    20204c57h
ENDM


VM_SHARK_BLACK_START MACRO

    db    0ebh, 10h
    dd    20204c57h
    dd    122
    dd    0
    dd    20204c57h
ENDM


VM_SHARK_BLACK_END MACRO

    db    0ebh, 10h
    dd    20204c57h
    dd    522
    dd    0
    dd    20204c57h
ENDM


VM_MUTATE_ONLY_START MACRO

    db    0ebh, 10h
    dd    20204c57h
    dd    16
    dd    0
    dd    20204c57h
ENDM


VM_MUTATE_ONLY_END MACRO

    db    0ebh, 10h
    dd    20204c57h
    dd    17
    dd    0
    dd    20204c57h
ENDM


