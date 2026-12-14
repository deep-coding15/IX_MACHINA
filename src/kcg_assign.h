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
#ifndef kcg_assign
# include "string.h"
# define kcg_assign(kcg_C1, kcg_C2, kcg_size) (memcpy((kcg_C1), (kcg_C2), (kcg_size)))
#endif /* kcg_assign */
