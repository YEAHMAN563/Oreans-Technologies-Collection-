module VIRTUALIZER_FISH_LONDON;

// ******************************************************************************
// Header: VirtualizerSDK_FISH_LONDON32.d
// Description: D macros definitions
//
// Author/s: Oreans Technologies 
// (c) 2015 Oreans Technologies
//
// --- File generated automatically from Oreans VM Generator (27/1/2015) ---
// ******************************************************************************

// ******************************************************************************
//                                 Macros definition
// ******************************************************************************

version (D_InlineAsm_X86)
{

const VIRTUALIZER_FISH_LONDON_START            = "asm { db 0xEB, 0x10, 0x43, 0x56, 0x20, 0x20, 0x82, 0x00, 0x00, 0x00,
                                                                   0x00, 0x00, 0x00, 0x00, 0x43, 0x56, 0x20, 0x20;}";

const VIRTUALIZER_FISH_LONDON_END              = "asm { db 0xEB, 0x10, 0x43, 0x56, 0x20, 0x20, 0x12, 0x02, 0x00, 0x00,
                                                                   0x00, 0x00, 0x00, 0x00, 0x43, 0x56, 0x20, 0x20;}";

}
