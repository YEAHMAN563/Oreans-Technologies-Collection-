module VIRTUALIZER_CAT_RED;

// ******************************************************************************
// Header: VirtualizerSDK_CAT_RED32.d
// Description: D macros definitions
//
// Author/s: Oreans Technologies 
// (c) 2016 Oreans Technologies
//
// --- File generated automatically from Oreans VM Generator (8/1/2016) ---
// ******************************************************************************

// ******************************************************************************
//                                 Macros definition
// ******************************************************************************

version (D_InlineAsm_X86)
{

const VIRTUALIZER_CAT_RED_START                = "asm { db 0xEB, 0x10, 0x43, 0x56, 0x20, 0x20, 0x9A, 0x00, 0x00, 0x00,
                                                                   0x00, 0x00, 0x00, 0x00, 0x43, 0x56, 0x20, 0x20;}";

const VIRTUALIZER_CAT_RED_END                  = "asm { db 0xEB, 0x10, 0x43, 0x56, 0x20, 0x20, 0x2A, 0x02, 0x00, 0x00,
                                                                   0x00, 0x00, 0x00, 0x00, 0x43, 0x56, 0x20, 0x20;}";

}
