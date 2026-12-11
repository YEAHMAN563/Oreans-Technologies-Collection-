// ******************************************************************************
// Header: virtualizersdk_TIGER_LITE_amd64.go
// Description: Go macros definitions
//
// Author/s: Oreans Technologies 
// (c) 2019 Oreans Technologies
//
// --- File generated automatically from Oreans VM Generator (29/10/2019) ---
// ******************************************************************************

package VIRTUALIZER_TIGER_LITE;

import (
	"fmt"
)

// ******************************************************************************
//                               Constants definition
// ******************************************************************************

const TIGER_LITE_START                               = "CustomVM00000159_Start";
const TIGER_LITE_END                                 = "CustomVM00000159_End";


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