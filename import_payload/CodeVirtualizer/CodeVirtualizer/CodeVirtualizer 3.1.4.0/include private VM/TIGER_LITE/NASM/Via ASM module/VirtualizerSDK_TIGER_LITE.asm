; ****************************************************************************
; Module: VirtualizerSDK_TIGER_LITE.asm
; Description: Another way to link with the SecureEngine SDK via an ASM module
;
; Author/s: Oreans Technologies 
; (c) 2019 Oreans Technologies
;
; --- File generated automatically from Oreans VM Generator (29/10/2019) ---
; ****************************************************************************


BITS 64

section .text

global _VIRTUALIZER_TIGER_LITE_START_ASM
global _VIRTUALIZER_TIGER_LITE_END_ASM

; ****************************************************************************
; VIRTUALIZER_TIGER_LITE definition
; ****************************************************************************

_VIRTUALIZER_TIGER_LITE_START_ASM:

    push    rax
    push    rbx
    push    rcx

    mov     eax, 'VC'
    mov     ebx, 159
    mov     ecx, 'VC'
    db      03, 0d8h ; add     ebx, eax
    db      03, 0c8h ; add     ecx, eax

    pop     rcx
    pop     rbx
    pop     rax
    ret

_VIRTUALIZER_TIGER_LITE_END_ASM:

    push    rax
    push    rbx
    push    rcx

    mov     eax, 'VC'
    mov     ebx, 559
    mov     ecx, 'VC'
    db      03, 0d8h ; add     ebx, eax
    db      03, 0c8h ; add     ecx, eax

    pop     rcx
    pop     rbx
    pop     rax
    ret

