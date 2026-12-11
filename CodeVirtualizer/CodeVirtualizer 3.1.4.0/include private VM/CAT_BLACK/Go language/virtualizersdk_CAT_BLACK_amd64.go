// ******************************************************************************
// Header: virtualizersdk_CAT_BLACK_amd64.go
// Description: Go macros definitions
//
// Author/s: Oreans Technologies 
// (c) 2016 Oreans Technologies
//
// --- File generated automatically from Oreans VM Generator (8/1/2016) ---
// ******************************************************************************

package VIRTUALIZER_CAT_BLACK;

import (
	"fmt"
)

// ******************************************************************************
//                               Constants definition
// ******************************************************************************

const CAT_BLACK_START                                = "CustomVM00000157_Start";
const CAT_BLACK_END                                  = "CustomVM00000157_End";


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