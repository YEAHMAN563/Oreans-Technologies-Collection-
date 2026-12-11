module VIRTUALIZER_FISH_EXTREME;

// ******************************************************************************
// Header: VirtualizerSDK_FISH_EXTREME64.d
// Description: D macros definitions
//
// Author/s: Oreans Technologies 
// (c) 2014 Oreans Technologies
//
// --- File generated automatically from Oreans VM Generator (2/4/2014) ---
// ******************************************************************************

// ******************************************************************************
//                                 Macros definition
// ******************************************************************************

version (D_InlineAsm_X64)
{

const VIRTUALIZER_FISH_EXTREME_START           = "asm { db 0xEB, 0x10, 0x43, 0x56, 0x4C, 0x20, 0x20, 0x7D, 0x00, 0x00, 0x00,
                                                                   0x00, 0x00, 0x00, 0x00, 0x43, 0x56, 0x20, 0x20;}";

const VIRTUALIZER_FISH_EXTREME_END             = "asm { db 0xEB, 0x10, 0x43, 0x56, 0x4C, 0x20, 0x20, 0x0D, 0x02, 0x00, 0x00,
                                                                   0x00, 0x00, 0x00, 0x00, 0x43, 0x56, 0x20, 0x20;}";

}
