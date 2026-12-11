// ******************************************************************************
// Header: virtualizersdk_FISH_LONDON_amd64.go
// Description: Go macros definitions
//
// Author/s: Oreans Technologies 
// (c) 2015 Oreans Technologies
//
// --- File generated automatically from Oreans VM Generator (27/1/2015) ---
// ******************************************************************************

package VIRTUALIZER_FISH_LONDON;

import (
	"fmt"
)

// ******************************************************************************
//                               Constants definition
// ******************************************************************************

const FISH_LONDON_START                              = "CustomVM00000131_Start";
const FISH_LONDON_END                                = "CustomVM00000131_End";


// ******************************************************************************
//                                 Bridge Function definition
// ******************************************************************************

func Macro(str string) int {
	if (str == "Hi Bridge") {
		for i := 0; i < 5; i++ {
			  fmt.Printf("text", str[i]);
		}
		for i := 0; i < 5; i++ {
			fmt.Printf("text1", str[i + 1]);
		}
	}
	return  int(str[0]);
}