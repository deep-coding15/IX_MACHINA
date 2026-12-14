/* $********** SCADE Suite KCG 32-bit 6.6.2 (build i4) **********
** Command: kcg662.exe -config C:/Users/tsafa/eclipse-workspace/GOR/src/config.txt
** Generation date: 2026-12-14T15:47:12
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
  SSM_ST_State_Machine /* State_Machine: */ State_Machine_state_nxt;
  kcg_bool /* State_Machine: */ State_Machine_reset_act;
  kcg_bool /* State_Machine: */ State_Machine_reset_nxt;
  /* -------------------- no sub nodes' contexts  -------------------- */
  /* ----------------- no clocks of observable data ------------------ */
  /* -------------------- (-debug) no assertions  -------------------- */
  /* ------------------- (-debug) local variables -------------------- */
  SSM_ST_State_Machine /* State_Machine: */ State_Machine_state_sel;
  SSM_ST_State_Machine /* State_Machine: */ State_Machine_state_act;
  SSM_TR_State_Machine /* State_Machine: */ State_Machine_fired_strong;
  SSM_TR_State_Machine /* State_Machine: */ State_Machine_fired;
} outC_Drive;

/* ===========  node initialization and cycle functions  =========== */
/* Drive/ */
extern void Drive(
  /* i_ts/ */
  kcg_bool i_ts,
  /* i_ss/ */
  kcg_int32 i_ss,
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
** Generation date: 2026-12-14T15:47:12
*************************************************************$ */

