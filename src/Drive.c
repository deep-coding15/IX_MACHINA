/* $********** SCADE Suite KCG 32-bit 6.6.2 (build i4) **********
** Command: kcg662.exe -config C:/Users/tsafa/eclipse-workspace/GOR/src/config.txt
** Generation date: 2026-12-14T15:47:12
*************************************************************$ */

#include "kcg_consts.h"
#include "kcg_sensors.h"
#include "Drive.h"

/* Drive/ */
void Drive(
  /* i_ts/ */
  kcg_bool i_ts,
  /* i_ss/ */
  kcg_int32 i_ss,
  outC_Drive *outC)
{
  /* o_ports_fw/ */
  kcg_int32 o_ports_fw_partial;
  /* o_speed_fw/ */
  kcg_uint8 o_speed_fw_partial;
  /* o_ports_rev/ */
  kcg_int32 o_ports_rev_partial;
  /* o_speed_rev/ */
  kcg_uint8 o_speed_rev_partial;
  /* o_ports_off/ */
  kcg_int32 o_ports_off_partial;
  /* State_Machine: */
  SSM_ST_State_Machine State_Machine_state_nxt_partial;
  /* State_Machine: */
  kcg_bool State_Machine_reset_nxt_partial;
  /* State_Machine: */
  SSM_TR_State_Machine State_Machine_fired_partial;
  /* o_ports_fw/ */
  kcg_int32 _1_o_ports_fw_partial;
  /* o_speed_fw/ */
  kcg_uint8 _2_o_speed_fw_partial;
  /* o_ports_rev/ */
  kcg_int32 _3_o_ports_rev_partial;
  /* o_speed_rev/ */
  kcg_uint8 _4_o_speed_rev_partial;
  /* o_ports_off/ */
  kcg_int32 _5_o_ports_off_partial;
  /* State_Machine: */
  SSM_ST_State_Machine _6_State_Machine_state_nxt_partial;
  /* State_Machine: */
  kcg_bool _7_State_Machine_reset_nxt_partial;
  /* State_Machine: */
  SSM_TR_State_Machine _8_State_Machine_fired_partial;
  /* o_ports_fw/ */
  kcg_int32 _9_o_ports_fw_partial;
  /* o_speed_fw/ */
  kcg_uint8 _10_o_speed_fw_partial;
  /* o_ports_rev/ */
  kcg_int32 _11_o_ports_rev_partial;
  /* o_speed_rev/ */
  kcg_uint8 _12_o_speed_rev_partial;
  /* o_ports_off/ */
  kcg_int32 _13_o_ports_off_partial;
  /* State_Machine: */
  SSM_ST_State_Machine _14_State_Machine_state_nxt_partial;
  /* State_Machine: */
  kcg_bool _15_State_Machine_reset_nxt_partial;
  /* State_Machine: */
  SSM_TR_State_Machine _16_State_Machine_fired_partial;
  /* State_Machine: */
  SSM_ST_State_Machine State_Machine_state_act_partial;
  /* State_Machine: */
  kcg_bool State_Machine_reset_act_partial;
  /* State_Machine: */
  SSM_TR_State_Machine State_Machine_fired_strong_partial;
  /* State_Machine:ARRET:<2> */
  kcg_bool tr_2_guard_ARRET_State_Machine;
  /* State_Machine:ARRET:<1> */
  kcg_bool tr_1_guard_ARRET_State_Machine;
  /* State_Machine: */
  SSM_ST_State_Machine _17_State_Machine_state_act_partial;
  /* State_Machine: */
  kcg_bool _18_State_Machine_reset_act_partial;
  /* State_Machine: */
  SSM_TR_State_Machine _19_State_Machine_fired_strong_partial;
  /* State_Machine:REVERSE:<2> */
  kcg_bool tr_2_guard_REVERSE_State_Machine;
  /* State_Machine:REVERSE:<1> */
  kcg_bool tr_1_guard_REVERSE_State_Machine;
  /* State_Machine: */
  SSM_ST_State_Machine _20_State_Machine_state_act_partial;
  /* State_Machine: */
  kcg_bool _21_State_Machine_reset_act_partial;
  /* State_Machine: */
  SSM_TR_State_Machine _22_State_Machine_fired_strong_partial;
  /* State_Machine:FORWARD:<2> */
  kcg_bool tr_2_guard_FORWARD_State_Machine;
  /* State_Machine:FORWARD:<1> */
  kcg_bool tr_1_guard_FORWARD_State_Machine;
  /* State_Machine: */
  kcg_bool State_Machine_reset_sel;
  /* State_Machine: */
  kcg_bool State_Machine_reset_prv;

  outC->State_Machine_state_sel = outC->State_Machine_state_nxt;
  /* State_Machine: */
  switch (outC->State_Machine_state_sel) {
    case SSM_st_FORWARD_State_Machine :
      tr_2_guard_FORWARD_State_Machine = !i_ts;
      tr_1_guard_FORWARD_State_Machine = i_ts & (i_ss < SONAR_DISTANCE_MED);
      if (tr_1_guard_FORWARD_State_Machine) {
        _20_State_Machine_state_act_partial = SSM_st_REVERSE_State_Machine;
      }
      else if (tr_2_guard_FORWARD_State_Machine) {
        _20_State_Machine_state_act_partial = SSM_st_ARRET_State_Machine;
      }
      else {
        _20_State_Machine_state_act_partial = SSM_st_FORWARD_State_Machine;
      }
      outC->State_Machine_state_act = _20_State_Machine_state_act_partial;
      if (tr_1_guard_FORWARD_State_Machine) {
        _22_State_Machine_fired_strong_partial =
          SSM_TR_FORWARD_REVERSE_1_FORWARD_State_Machine;
      }
      else if (tr_2_guard_FORWARD_State_Machine) {
        _22_State_Machine_fired_strong_partial =
          SSM_TR_FORWARD_ARRET_2_FORWARD_State_Machine;
      }
      else {
        _22_State_Machine_fired_strong_partial = SSM_TR_no_trans_State_Machine;
      }
      outC->State_Machine_fired_strong = _22_State_Machine_fired_strong_partial;
      break;
    case SSM_st_REVERSE_State_Machine :
      tr_2_guard_REVERSE_State_Machine = !i_ts;
      tr_1_guard_REVERSE_State_Machine = i_ts & (i_ss >= SONAR_DISTANCE_MED);
      if (tr_1_guard_REVERSE_State_Machine) {
        _17_State_Machine_state_act_partial = SSM_st_FORWARD_State_Machine;
      }
      else if (tr_2_guard_REVERSE_State_Machine) {
        _17_State_Machine_state_act_partial = SSM_st_ARRET_State_Machine;
      }
      else {
        _17_State_Machine_state_act_partial = SSM_st_REVERSE_State_Machine;
      }
      outC->State_Machine_state_act = _17_State_Machine_state_act_partial;
      if (tr_1_guard_REVERSE_State_Machine) {
        _19_State_Machine_fired_strong_partial =
          SSM_TR_REVERSE_FORWARD_1_REVERSE_State_Machine;
      }
      else if (tr_2_guard_REVERSE_State_Machine) {
        _19_State_Machine_fired_strong_partial =
          SSM_TR_REVERSE_ARRET_2_REVERSE_State_Machine;
      }
      else {
        _19_State_Machine_fired_strong_partial = SSM_TR_no_trans_State_Machine;
      }
      outC->State_Machine_fired_strong = _19_State_Machine_fired_strong_partial;
      break;
    case SSM_st_ARRET_State_Machine :
      tr_2_guard_ARRET_State_Machine = i_ts & (i_ss < SONAR_DISTANCE_MED);
      tr_1_guard_ARRET_State_Machine = i_ts & (i_ss >= SONAR_DISTANCE_MED);
      if (tr_1_guard_ARRET_State_Machine) {
        State_Machine_state_act_partial = SSM_st_FORWARD_State_Machine;
      }
      else if (tr_2_guard_ARRET_State_Machine) {
        State_Machine_state_act_partial = SSM_st_REVERSE_State_Machine;
      }
      else {
        State_Machine_state_act_partial = SSM_st_ARRET_State_Machine;
      }
      outC->State_Machine_state_act = State_Machine_state_act_partial;
      if (tr_1_guard_ARRET_State_Machine) {
        State_Machine_fired_strong_partial = SSM_TR_ARRET_FORWARD_1_ARRET_State_Machine;
      }
      else if (tr_2_guard_ARRET_State_Machine) {
        State_Machine_fired_strong_partial = SSM_TR_ARRET_REVERSE_2_ARRET_State_Machine;
      }
      else {
        State_Machine_fired_strong_partial = SSM_TR_no_trans_State_Machine;
      }
      outC->State_Machine_fired_strong = State_Machine_fired_strong_partial;
      break;
    default :
      /* this default branch is unreachable */
      break;
  }
  /* State_Machine: */
  switch (outC->State_Machine_state_act) {
    case SSM_st_FORWARD_State_Machine :
      _16_State_Machine_fired_partial = outC->State_Machine_fired_strong;
      _15_State_Machine_reset_nxt_partial = kcg_false;
      _14_State_Machine_state_nxt_partial = SSM_st_FORWARD_State_Machine;
      _13_o_ports_off_partial = OUT_A_ev3_Outputs;
      _12_o_speed_rev_partial = NO_SPEED_ev3_Outputs;
      _11_o_ports_rev_partial = OUT_A_ev3_Outputs;
      _10_o_speed_fw_partial = AVG_SPEED_ev3_Outputs;
      _9_o_ports_fw_partial = OUT_BC_ev3_Outputs;
      outC->o_ports_fw = _9_o_ports_fw_partial;
      outC->o_speed_fw = _10_o_speed_fw_partial;
      outC->o_ports_rev = _11_o_ports_rev_partial;
      outC->o_speed_rev = _12_o_speed_rev_partial;
      outC->o_ports_off = _13_o_ports_off_partial;
      outC->State_Machine_state_nxt = _14_State_Machine_state_nxt_partial;
      break;
    case SSM_st_REVERSE_State_Machine :
      _8_State_Machine_fired_partial = outC->State_Machine_fired_strong;
      _7_State_Machine_reset_nxt_partial = kcg_false;
      _6_State_Machine_state_nxt_partial = SSM_st_REVERSE_State_Machine;
      _5_o_ports_off_partial = OUT_A_ev3_Outputs;
      _4_o_speed_rev_partial = MAX_SPEED_ev3_Outputs;
      _3_o_ports_rev_partial = OUT_BC_ev3_Outputs;
      _2_o_speed_fw_partial = NO_SPEED_ev3_Outputs;
      _1_o_ports_fw_partial = OUT_A_ev3_Outputs;
      outC->o_ports_fw = _1_o_ports_fw_partial;
      outC->o_speed_fw = _2_o_speed_fw_partial;
      outC->o_ports_rev = _3_o_ports_rev_partial;
      outC->o_speed_rev = _4_o_speed_rev_partial;
      outC->o_ports_off = _5_o_ports_off_partial;
      outC->State_Machine_state_nxt = _6_State_Machine_state_nxt_partial;
      break;
    case SSM_st_ARRET_State_Machine :
      State_Machine_fired_partial = outC->State_Machine_fired_strong;
      State_Machine_reset_nxt_partial = kcg_false;
      State_Machine_state_nxt_partial = SSM_st_ARRET_State_Machine;
      o_ports_off_partial = OUT_BC_ev3_Outputs;
      o_speed_rev_partial = NO_SPEED_ev3_Outputs;
      o_ports_rev_partial = OUT_A_ev3_Outputs;
      o_speed_fw_partial = NO_SPEED_ev3_Outputs;
      o_ports_fw_partial = OUT_BC_ev3_Outputs;
      outC->o_ports_fw = o_ports_fw_partial;
      outC->o_speed_fw = o_speed_fw_partial;
      outC->o_ports_rev = o_ports_rev_partial;
      outC->o_speed_rev = o_speed_rev_partial;
      outC->o_ports_off = o_ports_off_partial;
      outC->State_Machine_state_nxt = State_Machine_state_nxt_partial;
      break;
    default :
      /* this default branch is unreachable */
      break;
  }
  State_Machine_reset_sel = outC->State_Machine_reset_nxt;
  /* State_Machine: */
  switch (outC->State_Machine_state_act) {
    case SSM_st_FORWARD_State_Machine :
      outC->State_Machine_reset_nxt = _15_State_Machine_reset_nxt_partial;
      outC->State_Machine_fired = _16_State_Machine_fired_partial;
      break;
    case SSM_st_REVERSE_State_Machine :
      outC->State_Machine_reset_nxt = _7_State_Machine_reset_nxt_partial;
      outC->State_Machine_fired = _8_State_Machine_fired_partial;
      break;
    case SSM_st_ARRET_State_Machine :
      outC->State_Machine_reset_nxt = State_Machine_reset_nxt_partial;
      outC->State_Machine_fired = State_Machine_fired_partial;
      break;
    default :
      /* this default branch is unreachable */
      break;
  }
  switch (outC->State_Machine_state_sel) {
    case SSM_st_FORWARD_State_Machine :
      if (tr_1_guard_FORWARD_State_Machine) {
        _21_State_Machine_reset_act_partial = kcg_true;
      }
      else {
        _21_State_Machine_reset_act_partial = tr_2_guard_FORWARD_State_Machine;
      }
      break;
    case SSM_st_REVERSE_State_Machine :
      if (tr_1_guard_REVERSE_State_Machine) {
        _18_State_Machine_reset_act_partial = kcg_true;
      }
      else {
        _18_State_Machine_reset_act_partial = tr_2_guard_REVERSE_State_Machine;
      }
      break;
    case SSM_st_ARRET_State_Machine :
      if (tr_1_guard_ARRET_State_Machine) {
        State_Machine_reset_act_partial = kcg_true;
      }
      else {
        State_Machine_reset_act_partial = tr_2_guard_ARRET_State_Machine;
      }
      break;
    default :
      /* this default branch is unreachable */
      break;
  }
  State_Machine_reset_prv = outC->State_Machine_reset_act;
  /* State_Machine: */
  switch (outC->State_Machine_state_sel) {
    case SSM_st_FORWARD_State_Machine :
      outC->State_Machine_reset_act = _21_State_Machine_reset_act_partial;
      break;
    case SSM_st_REVERSE_State_Machine :
      outC->State_Machine_reset_act = _18_State_Machine_reset_act_partial;
      break;
    case SSM_st_ARRET_State_Machine :
      outC->State_Machine_reset_act = State_Machine_reset_act_partial;
      break;
    default :
      /* this default branch is unreachable */
      break;
  }
}

#ifndef KCG_USER_DEFINED_INIT
void Drive_init(outC_Drive *outC)
{
  outC->State_Machine_fired = SSM_TR_no_trans_State_Machine;
  outC->State_Machine_fired_strong = SSM_TR_no_trans_State_Machine;
  outC->State_Machine_state_act = SSM_st_ARRET_State_Machine;
  outC->State_Machine_state_sel = SSM_st_ARRET_State_Machine;
  outC->o_ports_off = kcg_lit_int32(0);
  outC->o_speed_rev = kcg_lit_uint8(0);
  outC->o_ports_rev = kcg_lit_int32(0);
  outC->o_speed_fw = kcg_lit_uint8(0);
  outC->o_ports_fw = kcg_lit_int32(0);
  outC->State_Machine_reset_act = kcg_false;
  outC->State_Machine_reset_nxt = kcg_false;
  outC->State_Machine_state_nxt = SSM_st_ARRET_State_Machine;
}
#endif /* KCG_USER_DEFINED_INIT */


#ifndef KCG_NO_EXTERN_CALL_TO_RESET
void Drive_reset(outC_Drive *outC)
{
  outC->State_Machine_reset_act = kcg_false;
  outC->State_Machine_reset_nxt = kcg_false;
  outC->State_Machine_state_nxt = SSM_st_ARRET_State_Machine;
}
#endif /* KCG_NO_EXTERN_CALL_TO_RESET */



/* $********** SCADE Suite KCG 32-bit 6.6.2 (build i4) **********
** Drive.c
** Generation date: 2026-12-14T15:47:12
*************************************************************$ */

