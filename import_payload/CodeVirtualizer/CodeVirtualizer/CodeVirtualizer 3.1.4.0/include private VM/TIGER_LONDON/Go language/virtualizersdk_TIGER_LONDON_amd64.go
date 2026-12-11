// ******************************************************************************
// Header: virtualizersdk_TIGER_LONDON_amd64.go
// Description: Go macros definitions
//
// Author/s: Oreans Technologies 
// (c) 2015 Oreans Technologies
//
// --- File generated automatically from Oreans VM Generator (27/1/2015) ---
// ******************************************************************************

package VIRTUALIZER_TIGER_LONDON;

import (
	"fmt"
)

// ******************************************************************************
//                               Constants definition
// ******************************************************************************

const TIGER_LONDON_START                             = "CustomVM00000133_Start";
const TIGER_LONDON_END                               = "CustomVM00000133_End";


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