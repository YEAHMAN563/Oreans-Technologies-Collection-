// ******************************************************************************
// Header: virtualizersdk_CAT_WHITE_amd64.go
// Description: Go macros definitions
//
// Author/s: Oreans Technologies 
// (c) 2016 Oreans Technologies
//
// --- File generated automatically from Oreans VM Generator (8/1/2016) ---
// ******************************************************************************

package VIRTUALIZER_CAT_WHITE;

import (
	"fmt"
)

// ******************************************************************************
//                               Constants definition
// ******************************************************************************

const CAT_WHITE_START                                = "CustomVM00000153_Start";
const CAT_WHITE_END                                  = "CustomVM00000153_End";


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