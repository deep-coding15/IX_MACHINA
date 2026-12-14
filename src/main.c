/*
* Copyright(C) 2023 ANSYS, Inc. ALL RIGHTS RESERVED.
* This source file may be used and distributed without restriction provided
* that this copyright statement is not removed from the file and that any
* derivative work contains this copyright notice.
*
* Warranty
* ANSYS, Inc  makes no warranty of any kind with regard to the
* use of this Software, either expressed or implied, including, but not
* limited to the fitness for a particular purpose.
*/
/* includes */
#include "HLMain.h"
#include "ev3.h"

/* sensors */

/* context */
typedef struct {
  outC_HLMain outC;
} WU_HLMain;


WU_HLMain Wu_Ctx_HLMain;


int main(void) {
  
  /* sensors */
  
  InitEV3();
  
  /* init */
# ifndef KCG_USER_DEFINED_INIT
    HLMain_init(&Wu_Ctx_HLMain.outC);
# endif /* KCG_USER_DEFINED_INIT */
# ifndef KCG_NO_EXTERN_CALL_TO_RESET
    HLMain_reset(&Wu_Ctx_HLMain.outC);
# endif /* KCG_NO_EXTERN_CALL_TO_RESET */

  
  int quit = 0;
  while(!quit){
  /* cycle */
    HLMain(&Wu_Ctx_HLMain.outC);
    quit = ButtonIsDown(BUTTON_ID_ESCAPE);
    /* outputs */
    
    }
    
    FreeEV3();
    return 0;
  }
