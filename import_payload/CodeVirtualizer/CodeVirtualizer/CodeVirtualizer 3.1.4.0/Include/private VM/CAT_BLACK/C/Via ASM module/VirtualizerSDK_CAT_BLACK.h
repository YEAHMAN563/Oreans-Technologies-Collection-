/******************************************************************************
 Header: VirtualizerSDK_CAT_BLACK.h
 Description: Definition of CustomVM macros

 Author/s: Oreans Technologies 
 (c) 2016 Oreans Technologies

 --- File generated automatically from Oreans VM Generator (8/1/2016) ---
******************************************************************************/


// ****************************************************************************
// Declaration of Custom VM macros
// ****************************************************************************

#ifdef __cplusplus
 extern "C" {
#endif

#if defined(PLATFORM_X32)

void __stdcall VIRTUALIZER_CAT_BLACK_START_ASM32();
void __stdcall VIRTUALIZER_CAT_BLACK_END_ASM32();

#define VIRTUALIZER_CAT_BLACK_START VIRTUALIZER_CAT_BLACK_START_ASM32();
#define VIRTUALIZER_CAT_BLACK_END VIRTUALIZER_CAT_BLACK_END_ASM32();

#endif

#if defined(PLATFORM_X64)

void __stdcall VIRTUALIZER_CAT_BLACK_START_ASM64();
void __stdcall VIRTUALIZER_CAT_BLACK_END_ASM64();

#define VIRTUALIZER_CAT_BLACK_START VIRTUALIZER_CAT_BLACK_START_ASM64();
#define VIRTUALIZER_CAT_BLACK_END VIRTUALIZER_CAT_BLACK_END_ASM64();

#endif

#ifdef __cplusplus
}
#endif

