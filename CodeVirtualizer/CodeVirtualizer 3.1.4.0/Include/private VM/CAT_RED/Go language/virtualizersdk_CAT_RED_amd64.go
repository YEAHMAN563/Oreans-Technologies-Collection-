// ******************************************************************************
// Header: virtualizersdk_CAT_RED_amd64.go
// Description: Go macros definitions
//
// Author/s: Oreans Technologies 
// (c) 2016 Oreans Technologies
//
// --- File generated automatically from Oreans VM Generator (8/1/2016) ---
// ******************************************************************************

package VIRTUALIZER_CAT_RED;

import (
	"fmt"
)

// ******************************************************************************
//                               Constants definition
// ******************************************************************************

const CAT_RED_START                                  = "CustomVM00000155_Start";
const CAT_RED_END                                    = "CustomVM00000155_End";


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