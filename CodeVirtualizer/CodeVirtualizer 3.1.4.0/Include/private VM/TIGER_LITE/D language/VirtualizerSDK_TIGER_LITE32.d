module VIRTUALIZER_TIGER_LITE;

// ******************************************************************************
// Header: VirtualizerSDK_TIGER_LITE32.d
// Description: D macros definitions
//
// Author/s: Oreans Technologies 
// (c) 2019 Oreans Technologies
//
// --- File generated automatically from Oreans VM Generator (29/10/2019) ---
// ******************************************************************************

// ******************************************************************************
//                                 Macros definition
// ******************************************************************************

version (D_InlineAsm_X86)
{

const VIRTUALIZER_TIGER_LITE_START             = "asm { db 0xEB, 0x10, 0x43, 0x56, 0x20, 0x20, 0x9E, 0x00, 0x00, 0x00,
                                                                   0x00, 0x00, 0x00, 0x00, 0x43, 0x56, 0x20, 0x20;}";

const VIRTUALIZER_TIGER_LITE_END               = "asm { db 0xEB, 0x10, 0x43, 0x56, 0x20, 0x20, 0x2E, 0x02, 0x00, 0x00,
                                                                   0x00, 0x00, 0x00, 0x00, 0x43, 0x56, 0x20, 0x20;}";

}
