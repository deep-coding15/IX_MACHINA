/* $********** SCADE Suite KCG 32-bit 6.6.2 (build i4) **********
** Command: kcg662.exe -config C:/Users/tsafa/eclipse-workspace/GOR/src/config.txt
** Generation date: 2026-12-14T11:50:24
*************************************************************$ */
#ifndef _HLMain_H_
#define _HLMain_H_

#include "kcg_types.h"
#include "kcg_imported_functions.h"

/* =====================  no input structure  ====================== */

/* =====================  no output structure  ====================== */

/* ========================  context type  ========================= */
typedef struct {
  /* --------------------- no memorised outputs  --------------------- */
  /* -----------------------  no local probes  ----------------------- */
  /* -----------------------  no local memory  ----------------------- */
  /* -------------------- no sub nodes' contexts  -------------------- */
  /* ------------------ clocks of observable data -------------------- */
  kcg_bool /* @2/IfBlock1:else: */ else_clock_Drive_1_Controller_1_IfBlock1;
  kcg_bool /* @2/IfBlock1: */ IfBlock1_clock_Drive_1_Controller_1;
  /* -------------------- (-debug) no assertions  -------------------- */
  /* ------------------- (-debug) local variables -------------------- */
  kcg_int32 /* @1/o_ports_off/ */ o_ports_off_Controller_1;
  kcg_uint8 /* @1/o_speed_rev/ */ o_speed_rev_Controller_1;
  kcg_int32 /* @1/o_ports_rev/ */ o_ports_rev_Controller_1;
  kcg_uint8 /* @1/o_speed_fw/ */ o_speed_fw_Controller_1;
  kcg_int32 /* @1/o_ports_fw/ */ o_ports_fw_Controller_1;
  kcg_int32 /* @1/i_ss/ */ i_ss_Controller_1;
  kcg_bool /* @1/i_ts/ */ i_ts_Controller_1;
  kcg_int32 /* @1/_L9/ */ _L9_Controller_1;
  kcg_int32 /* @1/_L8/ */ _L8_Controller_1;
  kcg_uint8 /* @1/_L7/ */ _L7_Controller_1;
  kcg_int32 /* @1/_L4/ */ _L4_Controller_1;
  kcg_bool /* @1/_L3/ */ _L3_Controller_1;
  kcg_int32 /* @1/_L1/ */ _L1_Controller_1;
  kcg_uint8 /* @1/_L2/ */ _L2_Controller_1;
  kcg_int32 /* @2/IfBlock1:then:_L8/ */ _L8_Drive_1_Controller_1_then_IfBlock1;
  kcg_int32 /* @2/IfBlock1:then:_L7/ */ _L7_Drive_1_Controller_1_then_IfBlock1;
  kcg_uint8 /* @2/IfBlock1:then:_L6/ */ _L6_Drive_1_Controller_1_then_IfBlock1;
  kcg_int32 /* @2/IfBlock1:then:_L4/ */ _L4_Drive_1_Controller_1_then_IfBlock1;
  kcg_uint8 /* @2/IfBlock1:then:_L5/ */ _L5_Drive_1_Controller_1_then_IfBlock1;
  kcg_uint8 /* @2/IfBlock1:else:else:_L2/ */ _L2_Drive_1_Controller_1_else_else_IfBlock1;
  kcg_int32 /* @2/IfBlock1:else:else:_L1/ */ _L1_Drive_1_Controller_1_else_else_IfBlock1;
  kcg_int32 /* @2/IfBlock1:else:else:_L4/ */ _L4_Drive_1_Controller_1_else_else_IfBlock1;
  kcg_uint8 /* @2/IfBlock1:else:else:_L3/ */ _L3_Drive_1_Controller_1_else_else_IfBlock1;
  kcg_int32 /* @2/IfBlock1:else:else:_L5/ */ _L5_Drive_1_Controller_1_else_else_IfBlock1;
  kcg_uint8 /* @2/IfBlock1:else:then:_L10/ */ _L10_Drive_1_Controller_1_then_else_IfBlock1;
  kcg_int32 /* @2/IfBlock1:else:then:_L9/ */ _L9_Drive_1_Controller_1_then_else_IfBlock1;
  kcg_uint8 /* @2/IfBlock1:else:then:_L14/ */ _L14_Drive_1_Controller_1_then_else_IfBlock1;
  kcg_int32 /* @2/IfBlock1:else:then:_L13/ */ _L13_Drive_1_Controller_1_then_else_IfBlock1;
  kcg_int32 /* @2/IfBlock1:else:then:_L15/ */ _L15_Drive_1_Controller_1_then_else_IfBlock1;
  kcg_bool /* @2/i_ts/ */ i_ts_Drive_1_Controller_1;
  kcg_int32 /* @2/i_ss/ */ i_ss_Drive_1_Controller_1;
  kcg_int32 /* @2/o_ports_fw/ */ o_ports_fw_Drive_1_Controller_1;
  kcg_uint8 /* @2/o_speed_fw/ */ o_speed_fw_Drive_1_Controller_1;
  kcg_int32 /* @2/o_ports_rev/ */ o_ports_rev_Drive_1_Controller_1;
  kcg_uint8 /* @2/o_speed_rev/ */ o_speed_rev_Drive_1_Controller_1;
  kcg_int32 /* @2/o_ports_off/ */ o_ports_off_Drive_1_Controller_1;
  kcg_int32 /* @3/S4/ */ S4_ReadSensors_1;
  kcg_int32 /* @3/S3/ */ S3_ReadSensors_1;
  kcg_int32 /* @3/S2/ */ S2_ReadSensors_1;
  kcg_int32 /* @3/S1/ */ S1_ReadSensors_1;
  SensorMode_HL /* @3/Mode4/ */ Mode4_ReadSensors_1;
  SensorMode_HL /* @3/Mode3/ */ Mode3_ReadSensors_1;
  SensorMode_HL /* @3/Mode2/ */ Mode2_ReadSensors_1;
  SensorMode_HL /* @3/Mode1/ */ Mode1_ReadSensors_1;
  kcg_int32 /* @3/_L10/ */ _L10_ReadSensors_1;
  kcg_int32 /* @3/_L5/ */ _L5_ReadSensors_1;
  kcg_int32 /* @3/_L6/ */ _L6_ReadSensors_1;
  kcg_int32 /* @3/_L7/ */ _L7_ReadSensors_1;
  kcg_int32 /* @3/_L8/ */ _L8_ReadSensors_1;
  kcg_int32 /* @4/_L3/ */ _L3_SensorModeToInt32_2_ReadSensors_1;
  kcg_int32 /* @4/_L1/ */ _L1_SensorModeToInt32_2_ReadSensors_1;
  SensorMode_HL /* @4/_L4/ */ _L4_SensorModeToInt32_2_ReadSensors_1;
  kcg_int32 /* @4/_L5/ */ _L5_SensorModeToInt32_2_ReadSensors_1;
  kcg_int32 /* @4/_L6/ */ _L6_SensorModeToInt32_2_ReadSensors_1;
  kcg_int32 /* @4/_L7/ */ _L7_SensorModeToInt32_2_ReadSensors_1;
  kcg_int32 /* @4/_L8/ */ _L8_SensorModeToInt32_2_ReadSensors_1;
  kcg_int32 /* @4/_L9/ */ _L9_SensorModeToInt32_2_ReadSensors_1;
  kcg_int32 /* @4/_L10/ */ _L10_SensorModeToInt32_2_ReadSensors_1;
  kcg_int32 /* @4/_L11/ */ _L11_SensorModeToInt32_2_ReadSensors_1;
  kcg_int32 /* @4/_L12/ */ _L12_SensorModeToInt32_2_ReadSensors_1;
  kcg_int32 /* @4/_L13/ */ _L13_SensorModeToInt32_2_ReadSensors_1;
  kcg_int32 /* @4/_L14/ */ _L14_SensorModeToInt32_2_ReadSensors_1;
  kcg_int32 /* @4/_L15/ */ _L15_SensorModeToInt32_2_ReadSensors_1;
  kcg_int32 /* @4/_L16/ */ _L16_SensorModeToInt32_2_ReadSensors_1;
  kcg_int32 /* @4/_L17/ */ _L17_SensorModeToInt32_2_ReadSensors_1;
  kcg_int32 /* @4/_L18/ */ _L18_SensorModeToInt32_2_ReadSensors_1;
  SensorMode_HL /* @4/Mode/ */ Mode_SensorModeToInt32_2_ReadSensors_1;
  kcg_int32 /* @4/out/ */ out_SensorModeToInt32_2_ReadSensors_1;
  kcg_int32 /* @5/_L3/ */ _L3_SensorModeToInt32_3_ReadSensors_1;
  kcg_int32 /* @5/_L1/ */ _L1_SensorModeToInt32_3_ReadSensors_1;
  SensorMode_HL /* @5/_L4/ */ _L4_SensorModeToInt32_3_ReadSensors_1;
  kcg_int32 /* @5/_L5/ */ _L5_SensorModeToInt32_3_ReadSensors_1;
  kcg_int32 /* @5/_L6/ */ _L6_SensorModeToInt32_3_ReadSensors_1;
  kcg_int32 /* @5/_L7/ */ _L7_SensorModeToInt32_3_ReadSensors_1;
  kcg_int32 /* @5/_L8/ */ _L8_SensorModeToInt32_3_ReadSensors_1;
  kcg_int32 /* @5/_L9/ */ _L9_SensorModeToInt32_3_ReadSensors_1;
  kcg_int32 /* @5/_L10/ */ _L10_SensorModeToInt32_3_ReadSensors_1;
  kcg_int32 /* @5/_L11/ */ _L11_SensorModeToInt32_3_ReadSensors_1;
  kcg_int32 /* @5/_L12/ */ _L12_SensorModeToInt32_3_ReadSensors_1;
  kcg_int32 /* @5/_L13/ */ _L13_SensorModeToInt32_3_ReadSensors_1;
  kcg_int32 /* @5/_L14/ */ _L14_SensorModeToInt32_3_ReadSensors_1;
  kcg_int32 /* @5/_L15/ */ _L15_SensorModeToInt32_3_ReadSensors_1;
  kcg_int32 /* @5/_L16/ */ _L16_SensorModeToInt32_3_ReadSensors_1;
  kcg_int32 /* @5/_L17/ */ _L17_SensorModeToInt32_3_ReadSensors_1;
  kcg_int32 /* @5/_L18/ */ _L18_SensorModeToInt32_3_ReadSensors_1;
  SensorMode_HL /* @5/Mode/ */ Mode_SensorModeToInt32_3_ReadSensors_1;
  kcg_int32 /* @5/out/ */ out_SensorModeToInt32_3_ReadSensors_1;
  kcg_int32 /* @6/_L3/ */ _L3_SensorModeToInt32_4_ReadSensors_1;
  kcg_int32 /* @6/_L1/ */ _L1_SensorModeToInt32_4_ReadSensors_1;
  SensorMode_HL /* @6/_L4/ */ _L4_SensorModeToInt32_4_ReadSensors_1;
  kcg_int32 /* @6/_L5/ */ _L5_SensorModeToInt32_4_ReadSensors_1;
  kcg_int32 /* @6/_L6/ */ _L6_SensorModeToInt32_4_ReadSensors_1;
  kcg_int32 /* @6/_L7/ */ _L7_SensorModeToInt32_4_ReadSensors_1;
  kcg_int32 /* @6/_L8/ */ _L8_SensorModeToInt32_4_ReadSensors_1;
  kcg_int32 /* @6/_L9/ */ _L9_SensorModeToInt32_4_ReadSensors_1;
  kcg_int32 /* @6/_L10/ */ _L10_SensorModeToInt32_4_ReadSensors_1;
  kcg_int32 /* @6/_L11/ */ _L11_SensorModeToInt32_4_ReadSensors_1;
  kcg_int32 /* @6/_L12/ */ _L12_SensorModeToInt32_4_ReadSensors_1;
  kcg_int32 /* @6/_L13/ */ _L13_SensorModeToInt32_4_ReadSensors_1;
  kcg_int32 /* @6/_L14/ */ _L14_SensorModeToInt32_4_ReadSensors_1;
  kcg_int32 /* @6/_L15/ */ _L15_SensorModeToInt32_4_ReadSensors_1;
  kcg_int32 /* @6/_L16/ */ _L16_SensorModeToInt32_4_ReadSensors_1;
  kcg_int32 /* @6/_L17/ */ _L17_SensorModeToInt32_4_ReadSensors_1;
  kcg_int32 /* @6/_L18/ */ _L18_SensorModeToInt32_4_ReadSensors_1;
  SensorMode_HL /* @6/Mode/ */ Mode_SensorModeToInt32_4_ReadSensors_1;
  kcg_int32 /* @6/out/ */ out_SensorModeToInt32_4_ReadSensors_1;
  kcg_int32 /* @7/_L3/ */ _L3_SensorModeToInt32_5_ReadSensors_1;
  kcg_int32 /* @7/_L1/ */ _L1_SensorModeToInt32_5_ReadSensors_1;
  SensorMode_HL /* @7/_L4/ */ _L4_SensorModeToInt32_5_ReadSensors_1;
  kcg_int32 /* @7/_L5/ */ _L5_SensorModeToInt32_5_ReadSensors_1;
  kcg_int32 /* @7/_L6/ */ _L6_SensorModeToInt32_5_ReadSensors_1;
  kcg_int32 /* @7/_L7/ */ _L7_SensorModeToInt32_5_ReadSensors_1;
  kcg_int32 /* @7/_L8/ */ _L8_SensorModeToInt32_5_ReadSensors_1;
  kcg_int32 /* @7/_L9/ */ _L9_SensorModeToInt32_5_ReadSensors_1;
  kcg_int32 /* @7/_L10/ */ _L10_SensorModeToInt32_5_ReadSensors_1;
  kcg_int32 /* @7/_L11/ */ _L11_SensorModeToInt32_5_ReadSensors_1;
  kcg_int32 /* @7/_L12/ */ _L12_SensorModeToInt32_5_ReadSensors_1;
  kcg_int32 /* @7/_L13/ */ _L13_SensorModeToInt32_5_ReadSensors_1;
  kcg_int32 /* @7/_L14/ */ _L14_SensorModeToInt32_5_ReadSensors_1;
  kcg_int32 /* @7/_L15/ */ _L15_SensorModeToInt32_5_ReadSensors_1;
  kcg_int32 /* @7/_L16/ */ _L16_SensorModeToInt32_5_ReadSensors_1;
  kcg_int32 /* @7/_L17/ */ _L17_SensorModeToInt32_5_ReadSensors_1;
  kcg_int32 /* @7/_L18/ */ _L18_SensorModeToInt32_5_ReadSensors_1;
  SensorMode_HL /* @7/Mode/ */ Mode_SensorModeToInt32_5_ReadSensors_1;
  kcg_int32 /* @7/out/ */ out_SensorModeToInt32_5_ReadSensors_1;
  kcg_bool /* @8/oUT/ */ oUT_IntToBool_1_int32;
  kcg_int32 /* @8/iN/ */ iN_IntToBool_1_int32;
  kcg_bool /* @8/_L9/ */ _L9_IntToBool_1_int32;
  kcg_bool /* @8/_L10/ */ _L10_IntToBool_1_int32;
  kcg_bool /* @8/_L11/ */ _L11_IntToBool_1_int32;
  kcg_int32 /* @8/_L6/ */ _L6_IntToBool_1_int32;
  kcg_uint8 /* _L14/ */ _L14;
  kcg_int32 /* _L12/ */ _L12;
  kcg_int32 /* _L19/ */ _L19;
  kcg_int32 /* _L18/ */ _L18;
  kcg_int32 /* _L17/ */ _L17;
  kcg_int32 /* _L16/ */ _L16;
  kcg_bool /* _L32/ */ _L32;
  kcg_uint8 /* _L34/ */ _L34;
  kcg_int32 /* _L33/ */ _L33;
  kcg_int32 /* _L35/ */ _L35;
} outC_HLMain;

/* ===========  node initialization and cycle functions  =========== */
/* HLMain/ */
extern void HLMain(outC_HLMain *outC);

#ifndef KCG_NO_EXTERN_CALL_TO_RESET
extern void HLMain_reset(outC_HLMain *outC);
#endif /* KCG_NO_EXTERN_CALL_TO_RESET */

#ifndef KCG_USER_DEFINED_INIT
extern void HLMain_init(outC_HLMain *outC);
#endif /* KCG_USER_DEFINED_INIT */

/*
  Expanded instances for: HLMain/
  @1: (Controller#1)
  @2: @1/(Drive#1)
  @3: (HL::ReadSensors#1)
  @4: @3/(HL::SensorModeToInt32#2)
  @5: @3/(HL::SensorModeToInt32#3)
  @6: @3/(HL::SensorModeToInt32#4)
  @7: @3/(HL::SensorModeToInt32#5)
  @8: (HL::IntToBool#1)
*/

#endif /* _HLMain_H_ */
/* $********** SCADE Suite KCG 32-bit 6.6.2 (build i4) **********
** HLMain.h
** Generation date: 2026-12-14T11:50:24
*************************************************************$ */

