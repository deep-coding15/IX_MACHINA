/* $********** SCADE Suite KCG 32-bit 6.6.2 (build i4) **********
** Command: kcg662.exe -config C:/Users/tsafa/eclipse-workspace/GOR/src/config.txt
** Generation date: 2026-12-15T15:07:42
*************************************************************$ */
#ifndef _Drive_H_
#define _Drive_H_

#include "kcg_types.h"

/* =====================  no input structure  ====================== */

/* =====================  no output structure  ====================== */

/* ========================  context type  ========================= */
typedef struct {
  /* ---------------------------  outputs  --------------------------- */
  kcg_int32 /* o_ports_fw/ */ o_ports_fw;
  kcg_uint8 /* o_speed_fw/ */ o_speed_fw;
  kcg_int32 /* o_ports_rev/ */ o_ports_rev;
  kcg_uint8 /* o_speed_rev/ */ o_speed_rev;
  kcg_int32 /* o_ports_off/ */ o_ports_off;
  /* -----------------------  no local probes  ----------------------- */
  /* ----------------------- local memories  ------------------------- */
  kcg_bool init;
  kcg_bool /* State_Machine:FORWARD:SM2: */ SM2_reset_nxt_FORWARD_State_Machine;
  kcg_bool /* State_Machine:FORWARD:SM2: */ SM2_reset_act_FORWARD_State_Machine;
  SSM_ST_SM2_FORWARD_State_Machine /* State_Machine:FORWARD:SM2: */ SM2_state_nxt_FORWARD_State_Machine;
  SSM_ST_State_Machine /* State_Machine: */ State_Machine_state_nxt;
  kcg_bool /* State_Machine: */ State_Machine_reset_act;
  kcg_bool /* State_Machine: */ State_Machine_reset_nxt;
  SSM_ST_SM3 /* SM3: */ SM3_state_nxt;
  kcg_bool /* SM3: */ SM3_reset_act;
  kcg_bool /* SM3: */ SM3_reset_nxt;
  /* -------------------- no sub nodes' contexts  -------------------- */
  /* ------------------ clocks of observable data -------------------- */
  SSM_ST_SM2_FORWARD_State_Machine /* State_Machine:FORWARD:SM2: */ SM2_clock_FORWARD_State_Machine;
  SSM_ST_SM2_FORWARD_State_Machine /* State_Machine:FORWARD:SM2: */ _1_SM2_clock_FORWARD_State_Machine;
  SSM_ST_State_Machine /* State_Machine: */ State_Machine_state_act;
  /* -------------------- (-debug) no assertions  -------------------- */
  /* ------------------- (-debug) local variables -------------------- */
  SSM_TR_SM2_FORWARD_State_Machine /* State_Machine:FORWARD:SM2: */ SM2_fired_FORWARD_State_Machine;
  SSM_TR_SM2_FORWARD_State_Machine /* State_Machine:FORWARD:SM2: */ SM2_fired_strong_FORWARD_State_Machine;
  SSM_ST_SM2_FORWARD_State_Machine /* State_Machine:FORWARD:SM2: */ SM2_state_act_FORWARD_State_Machine;
  SSM_ST_SM2_FORWARD_State_Machine /* State_Machine:FORWARD:SM2: */ SM2_state_sel_FORWARD_State_Machine;
  SSM_ST_State_Machine /* State_Machine: */ State_Machine_state_sel;
  SSM_TR_State_Machine /* State_Machine: */ State_Machine_fired_strong;
  SSM_TR_State_Machine /* State_Machine: */ State_Machine_fired;
  SSM_ST_SM3 /* SM3: */ SM3_state_sel;
  SSM_ST_SM3 /* SM3: */ SM3_state_act;
  SSM_TR_SM3 /* SM3: */ SM3_fired_strong;
  SSM_TR_SM3 /* SM3: */ SM3_fired;
  kcg_bool /* en_marche/ */ en_marche;
} outC_Drive;

/* ===========  node initialization and cycle functions  =========== */
/* Drive/ */
extern void Drive(
  /* i_ts/ */
  kcg_bool i_ts,
  /* i_cg/ */
  kcg_int32 i_cg,
  /* i_cd/ */
  kcg_int32 i_cd,
  outC_Drive *outC);

#ifndef KCG_NO_EXTERN_CALL_TO_RESET
extern void Drive_reset(outC_Drive *outC);
#endif /* KCG_NO_EXTERN_CALL_TO_RESET */

#ifndef KCG_USER_DEFINED_INIT
extern void Drive_init(outC_Drive *outC);
#endif /* KCG_USER_DEFINED_INIT */



#endif /* _Drive_H_ */
/* $********** SCADE Suite KCG 32-bit 6.6.2 (build i4) **********
** Drive.h
** Generation date: 2026-12-15T15:07:42
*************************************************************$ */

