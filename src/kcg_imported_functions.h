/* $********** SCADE Suite KCG 32-bit 6.6.2 (build i4) **********
** Command: kcg662.exe -config C:/Users/tsafa/eclipse-workspace/GOR/src/config.txt
** Generation date: 2026-12-15T15:07:42
*************************************************************$ */
#ifndef _KCG_IMPORTED_FUNCTIONS_H_
#define _KCG_IMPORTED_FUNCTIONS_H_

#include "kcg_types.h"

#ifndef Off_ev3_Outputs
/* ev3::Outputs::Off/ */
extern void Off_ev3_Outputs(/* output/ */ kcg_int32 output);
#endif /* Off_ev3_Outputs */

#ifndef OnRevSync_ev3_Outputs
/* ev3::Outputs::OnRevSync/ */
extern void OnRevSync_ev3_Outputs(
  /* output/ */
  kcg_int32 output,
  /* speed/ */
  kcg_uint8 speed);
#endif /* OnRevSync_ev3_Outputs */

#ifndef OnFwdSync_ev3_Outputs
/* ev3::Outputs::OnFwdSync/ */
extern void OnFwdSync_ev3_Outputs(
  /* output/ */
  kcg_int32 output,
  /* speed/ */
  kcg_uint8 speed);
#endif /* OnFwdSync_ev3_Outputs */

#ifndef setAllSensorMode_ev3_Inputs
/* ev3::Inputs::setAllSensorMode/ */
extern kcg_int32 setAllSensorMode_ev3_Inputs(
  /* mode_1/ */
  kcg_int32 mode_1,
  /* mode_2/ */
  kcg_int32 mode_2,
  /* mode_3/ */
  kcg_int32 mode_3,
  /* mode_4/ */
  kcg_int32 mode_4);
#endif /* setAllSensorMode_ev3_Inputs */

#ifndef readSensor_ev3_Inputs
/* ev3::Inputs::readSensor/ */
extern kcg_int32 readSensor_ev3_Inputs(
  /* chain/ */
  kcg_int32 chain,
  /* input/ */
  kcg_int32 input);
#endif /* readSensor_ev3_Inputs */

#endif /* _KCG_IMPORTED_FUNCTIONS_H_ */
/* $********** SCADE Suite KCG 32-bit 6.6.2 (build i4) **********
** kcg_imported_functions.h
** Generation date: 2026-12-15T15:07:42
*************************************************************$ */

