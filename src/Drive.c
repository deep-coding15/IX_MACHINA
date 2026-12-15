/* $********** SCADE Suite KCG 32-bit 6.6.2 (build i4) **********
** Command: kcg662.exe -config C:/Users/tsafa/eclipse-workspace/GOR/src/config.txt
** Generation date: 2026-12-15T15:07:42
*************************************************************$ */

#include "kcg_consts.h"
#include "kcg_sensors.h"
#include "Drive.h"

/* Drive/ */
void Drive(
  /* i_ts/ */
  kcg_bool i_ts,
  /* i_cg/ */
  kcg_int32 i_cg,
  /* i_cd/ */
  kcg_int32 i_cd,
  outC_Drive *outC)
{
  /* en_marche/ */
  kcg_bool en_marche_partial;
  /* SM3: */
  SSM_ST_SM3 SM3_state_nxt_partial;
  /* SM3: */
  kcg_bool SM3_reset_nxt_partial;
  /* SM3: */
  SSM_TR_SM3 SM3_fired_partial;
  /* en_marche/ */
  kcg_bool _1_en_marche_partial;
  /* SM3: */
  SSM_ST_SM3 _2_SM3_state_nxt_partial;
  /* SM3: */
  kcg_bool _3_SM3_reset_nxt_partial;
  /* SM3: */
  SSM_TR_SM3 _4_SM3_fired_partial;
  /* en_marche/ */
  kcg_bool _5_en_marche_partial;
  /* SM3: */
  SSM_ST_SM3 _6_SM3_state_nxt_partial;
  /* SM3: */
  kcg_bool _7_SM3_reset_nxt_partial;
  /* SM3: */
  SSM_TR_SM3 _8_SM3_fired_partial;
  /* en_marche/ */
  kcg_bool _9_en_marche_partial;
  /* SM3: */
  SSM_ST_SM3 _10_SM3_state_nxt_partial;
  /* SM3: */
  kcg_bool _11_SM3_reset_nxt_partial;
  /* SM3: */
  SSM_TR_SM3 _12_SM3_fired_partial;
  /* SM3: */
  SSM_ST_SM3 SM3_state_act_partial;
  /* SM3: */
  kcg_bool SM3_reset_act_partial;
  /* SM3: */
  SSM_TR_SM3 SM3_fired_strong_partial;
  /* SM3:ARRET_R:<1> */
  kcg_bool tr_1_guard_ARRET_R_SM3;
  /* SM3: */
  SSM_ST_SM3 _13_SM3_state_act_partial;
  /* SM3: */
  kcg_bool _14_SM3_reset_act_partial;
  /* SM3: */
  SSM_TR_SM3 _15_SM3_fired_strong_partial;
  /* SM3:MARCHE_P:<1> */
  kcg_bool tr_1_guard_MARCHE_P_SM3;
  /* SM3: */
  SSM_ST_SM3 _16_SM3_state_act_partial;
  /* SM3: */
  kcg_bool _17_SM3_reset_act_partial;
  /* SM3: */
  SSM_TR_SM3 _18_SM3_fired_strong_partial;
  /* SM3:MARCHE_R:<1> */
  kcg_bool tr_1_guard_MARCHE_R_SM3;
  /* SM3: */
  SSM_ST_SM3 _19_SM3_state_act_partial;
  /* SM3: */
  kcg_bool _20_SM3_reset_act_partial;
  /* SM3: */
  SSM_TR_SM3 _21_SM3_fired_strong_partial;
  /* SM3:ARRET_P:<1> */
  kcg_bool tr_1_guard_ARRET_P_SM3;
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
  kcg_int32 _22_o_ports_fw_partial;
  /* o_speed_fw/ */
  kcg_uint8 _23_o_speed_fw_partial;
  /* o_ports_rev/ */
  kcg_int32 _24_o_ports_rev_partial;
  /* o_speed_rev/ */
  kcg_uint8 _25_o_speed_rev_partial;
  /* o_ports_off/ */
  kcg_int32 _26_o_ports_off_partial;
  /* State_Machine: */
  SSM_ST_State_Machine _27_State_Machine_state_nxt_partial;
  /* State_Machine: */
  kcg_bool _28_State_Machine_reset_nxt_partial;
  /* State_Machine: */
  SSM_TR_State_Machine _29_State_Machine_fired_partial;
  /* State_Machine:FORWARD:SM2: */
  kcg_bool SM2_reset_prv_FORWARD_State_Machine;
  /* State_Machine:FORWARD:SM2: */
  kcg_bool SM2_reset_sel_FORWARD_State_Machine;
  /* State_Machine:FORWARD:SM2:RIGHT_BLACK:<1> */
  kcg_bool tr_1_guard_RIGHT_BLACK_SM2_FORWARD_State_Machine;
  /* State_Machine:FORWARD:SM2:RIGHT_BLACK:<2> */
  kcg_bool tr_2_guard_RIGHT_BLACK_SM2_FORWARD_State_Machine;
  /* State_Machine:FORWARD:SM2: */
  SSM_TR_SM2_FORWARD_State_Machine SM2_fired_strong_partial_FORWARD_State_Machine;
  /* State_Machine:FORWARD:SM2: */
  kcg_bool SM2_reset_act_partial_FORWARD_State_Machine;
  /* State_Machine:FORWARD:SM2: */
  SSM_ST_SM2_FORWARD_State_Machine SM2_state_act_partial_FORWARD_State_Machine;
  /* State_Machine:FORWARD:SM2:LEFT:<1> */
  kcg_bool tr_1_guard_LEFT_SM2_FORWARD_State_Machine;
  /* State_Machine:FORWARD:SM2:LEFT:<2> */
  kcg_bool tr_2_guard_LEFT_SM2_FORWARD_State_Machine;
  /* State_Machine:FORWARD:SM2: */
  SSM_TR_SM2_FORWARD_State_Machine _30_SM2_fired_strong_partial_FORWARD_State_Machine;
  /* State_Machine:FORWARD:SM2: */
  kcg_bool _31_SM2_reset_act_partial_FORWARD_State_Machine;
  /* State_Machine:FORWARD:SM2: */
  SSM_ST_SM2_FORWARD_State_Machine _32_SM2_state_act_partial_FORWARD_State_Machine;
  /* State_Machine:FORWARD:SM2:RIGHT:<1> */
  kcg_bool tr_1_guard_RIGHT_SM2_FORWARD_State_Machine;
  /* State_Machine:FORWARD:SM2:RIGHT:<2> */
  kcg_bool tr_2_guard_RIGHT_SM2_FORWARD_State_Machine;
  /* State_Machine:FORWARD:SM2: */
  SSM_TR_SM2_FORWARD_State_Machine _33_SM2_fired_strong_partial_FORWARD_State_Machine;
  /* State_Machine:FORWARD:SM2: */
  kcg_bool _34_SM2_reset_act_partial_FORWARD_State_Machine;
  /* State_Machine:FORWARD:SM2: */
  SSM_ST_SM2_FORWARD_State_Machine _35_SM2_state_act_partial_FORWARD_State_Machine;
  /* State_Machine:FORWARD:SM2: */
  SSM_TR_SM2_FORWARD_State_Machine SM2_fired_partial_FORWARD_State_Machine;
  /* State_Machine:FORWARD:SM2: */
  kcg_bool SM2_reset_nxt_partial_FORWARD_State_Machine;
  /* State_Machine:FORWARD:SM2: */
  SSM_ST_SM2_FORWARD_State_Machine SM2_state_nxt_partial_FORWARD_State_Machine;
  /* o_ports_off/ */
  kcg_int32 _36_o_ports_off_partial;
  /* o_speed_rev/ */
  kcg_uint8 _37_o_speed_rev_partial;
  /* o_ports_rev/ */
  kcg_int32 _38_o_ports_rev_partial;
  /* o_speed_fw/ */
  kcg_uint8 _39_o_speed_fw_partial;
  /* o_ports_fw/ */
  kcg_int32 _40_o_ports_fw_partial;
  /* State_Machine:FORWARD:SM2: */
  SSM_TR_SM2_FORWARD_State_Machine _41_SM2_fired_partial_FORWARD_State_Machine;
  /* State_Machine:FORWARD:SM2: */
  kcg_bool _42_SM2_reset_nxt_partial_FORWARD_State_Machine;
  /* State_Machine:FORWARD:SM2: */
  SSM_ST_SM2_FORWARD_State_Machine _43_SM2_state_nxt_partial_FORWARD_State_Machine;
  /* o_ports_off/ */
  kcg_int32 _44_o_ports_off_partial;
  /* o_speed_rev/ */
  kcg_uint8 _45_o_speed_rev_partial;
  /* o_ports_rev/ */
  kcg_int32 _46_o_ports_rev_partial;
  /* o_speed_fw/ */
  kcg_uint8 _47_o_speed_fw_partial;
  /* o_ports_fw/ */
  kcg_int32 _48_o_ports_fw_partial;
  /* State_Machine:FORWARD:SM2: */
  SSM_TR_SM2_FORWARD_State_Machine _49_SM2_fired_partial_FORWARD_State_Machine;
  /* State_Machine:FORWARD:SM2: */
  kcg_bool _50_SM2_reset_nxt_partial_FORWARD_State_Machine;
  /* State_Machine:FORWARD:SM2: */
  SSM_ST_SM2_FORWARD_State_Machine _51_SM2_state_nxt_partial_FORWARD_State_Machine;
  /* o_ports_off/ */
  kcg_int32 _52_o_ports_off_partial;
  /* o_speed_rev/ */
  kcg_uint8 _53_o_speed_rev_partial;
  /* o_ports_rev/ */
  kcg_int32 _54_o_ports_rev_partial;
  /* o_speed_fw/ */
  kcg_uint8 _55_o_speed_fw_partial;
  /* o_ports_fw/ */
  kcg_int32 _56_o_ports_fw_partial;
  /* State_Machine: */
  SSM_ST_State_Machine State_Machine_state_act_partial;
  /* State_Machine: */
  kcg_bool State_Machine_reset_act_partial;
  /* State_Machine: */
  SSM_TR_State_Machine State_Machine_fired_strong_partial;
  /* State_Machine:ARRET:<1> */
  kcg_bool tr_1_guard_ARRET_State_Machine;
  /* State_Machine: */
  SSM_ST_State_Machine _57_State_Machine_state_act_partial;
  /* State_Machine: */
  kcg_bool _58_State_Machine_reset_act_partial;
  /* State_Machine: */
  SSM_TR_State_Machine _59_State_Machine_fired_strong_partial;
  /* State_Machine:FORWARD:<1> */
  kcg_bool tr_1_guard_FORWARD_State_Machine;
  /* State_Machine: */
  kcg_bool State_Machine_reset_sel;
  /* State_Machine: */
  kcg_bool State_Machine_reset_prv;
  /* SM3: */
  kcg_bool SM3_reset_sel;
  /* SM3: */
  kcg_bool SM3_reset_prv;

  outC->SM3_state_sel = outC->SM3_state_nxt;
  /* SM3: */
  switch (outC->SM3_state_sel) {
    case SSM_st_ARRET_P_SM3 :
      tr_1_guard_ARRET_P_SM3 = !i_ts;
      if (tr_1_guard_ARRET_P_SM3) {
        _19_SM3_state_act_partial = SSM_st_ARRET_R_SM3;
      }
      else {
        _19_SM3_state_act_partial = SSM_st_ARRET_P_SM3;
      }
      outC->SM3_state_act = _19_SM3_state_act_partial;
      if (tr_1_guard_ARRET_P_SM3) {
        _21_SM3_fired_strong_partial = SSM_TR_ARRET_P_ARRET_R_1_ARRET_P_SM3;
      }
      else {
        _21_SM3_fired_strong_partial = SSM_TR_no_trans_SM3;
      }
      outC->SM3_fired_strong = _21_SM3_fired_strong_partial;
      break;
    case SSM_st_MARCHE_R_SM3 :
      tr_1_guard_MARCHE_R_SM3 = i_ts;
      if (tr_1_guard_MARCHE_R_SM3) {
        _16_SM3_state_act_partial = SSM_st_ARRET_P_SM3;
      }
      else {
        _16_SM3_state_act_partial = SSM_st_MARCHE_R_SM3;
      }
      outC->SM3_state_act = _16_SM3_state_act_partial;
      if (tr_1_guard_MARCHE_R_SM3) {
        _18_SM3_fired_strong_partial = SSM_TR_MARCHE_R_ARRET_P_1_MARCHE_R_SM3;
      }
      else {
        _18_SM3_fired_strong_partial = SSM_TR_no_trans_SM3;
      }
      outC->SM3_fired_strong = _18_SM3_fired_strong_partial;
      break;
    case SSM_st_MARCHE_P_SM3 :
      tr_1_guard_MARCHE_P_SM3 = !i_ts;
      if (tr_1_guard_MARCHE_P_SM3) {
        _13_SM3_state_act_partial = SSM_st_MARCHE_R_SM3;
      }
      else {
        _13_SM3_state_act_partial = SSM_st_MARCHE_P_SM3;
      }
      outC->SM3_state_act = _13_SM3_state_act_partial;
      if (tr_1_guard_MARCHE_P_SM3) {
        _15_SM3_fired_strong_partial = SSM_TR_MARCHE_P_MARCHE_R_1_MARCHE_P_SM3;
      }
      else {
        _15_SM3_fired_strong_partial = SSM_TR_no_trans_SM3;
      }
      outC->SM3_fired_strong = _15_SM3_fired_strong_partial;
      break;
    case SSM_st_ARRET_R_SM3 :
      tr_1_guard_ARRET_R_SM3 = i_ts;
      if (tr_1_guard_ARRET_R_SM3) {
        SM3_state_act_partial = SSM_st_MARCHE_P_SM3;
      }
      else {
        SM3_state_act_partial = SSM_st_ARRET_R_SM3;
      }
      outC->SM3_state_act = SM3_state_act_partial;
      if (tr_1_guard_ARRET_R_SM3) {
        SM3_fired_strong_partial = SSM_TR_ARRET_R_MARCHE_P_1_ARRET_R_SM3;
      }
      else {
        SM3_fired_strong_partial = SSM_TR_no_trans_SM3;
      }
      outC->SM3_fired_strong = SM3_fired_strong_partial;
      break;
    default :
      /* this default branch is unreachable */
      break;
  }
  /* SM3: */
  switch (outC->SM3_state_act) {
    case SSM_st_ARRET_P_SM3 :
      _12_SM3_fired_partial = outC->SM3_fired_strong;
      _11_SM3_reset_nxt_partial = kcg_false;
      _10_SM3_state_nxt_partial = SSM_st_ARRET_P_SM3;
      _9_en_marche_partial = kcg_false;
      outC->en_marche = _9_en_marche_partial;
      outC->SM3_state_nxt = _10_SM3_state_nxt_partial;
      break;
    case SSM_st_MARCHE_R_SM3 :
      _8_SM3_fired_partial = outC->SM3_fired_strong;
      _7_SM3_reset_nxt_partial = kcg_false;
      _6_SM3_state_nxt_partial = SSM_st_MARCHE_R_SM3;
      _5_en_marche_partial = kcg_true;
      outC->en_marche = _5_en_marche_partial;
      outC->SM3_state_nxt = _6_SM3_state_nxt_partial;
      break;
    case SSM_st_MARCHE_P_SM3 :
      _4_SM3_fired_partial = outC->SM3_fired_strong;
      _3_SM3_reset_nxt_partial = kcg_false;
      _2_SM3_state_nxt_partial = SSM_st_MARCHE_P_SM3;
      _1_en_marche_partial = kcg_true;
      outC->en_marche = _1_en_marche_partial;
      outC->SM3_state_nxt = _2_SM3_state_nxt_partial;
      break;
    case SSM_st_ARRET_R_SM3 :
      SM3_fired_partial = outC->SM3_fired_strong;
      SM3_reset_nxt_partial = kcg_false;
      SM3_state_nxt_partial = SSM_st_ARRET_R_SM3;
      en_marche_partial = kcg_false;
      outC->en_marche = en_marche_partial;
      outC->SM3_state_nxt = SM3_state_nxt_partial;
      break;
    default :
      /* this default branch is unreachable */
      break;
  }
  SM3_reset_sel = outC->SM3_reset_nxt;
  /* SM3: */
  switch (outC->SM3_state_act) {
    case SSM_st_ARRET_P_SM3 :
      outC->SM3_reset_nxt = _11_SM3_reset_nxt_partial;
      outC->SM3_fired = _12_SM3_fired_partial;
      break;
    case SSM_st_MARCHE_R_SM3 :
      outC->SM3_reset_nxt = _7_SM3_reset_nxt_partial;
      outC->SM3_fired = _8_SM3_fired_partial;
      break;
    case SSM_st_MARCHE_P_SM3 :
      outC->SM3_reset_nxt = _3_SM3_reset_nxt_partial;
      outC->SM3_fired = _4_SM3_fired_partial;
      break;
    case SSM_st_ARRET_R_SM3 :
      outC->SM3_reset_nxt = SM3_reset_nxt_partial;
      outC->SM3_fired = SM3_fired_partial;
      break;
    default :
      /* this default branch is unreachable */
      break;
  }
  switch (outC->SM3_state_sel) {
    case SSM_st_ARRET_P_SM3 :
      _20_SM3_reset_act_partial = tr_1_guard_ARRET_P_SM3;
      break;
    case SSM_st_MARCHE_R_SM3 :
      _17_SM3_reset_act_partial = tr_1_guard_MARCHE_R_SM3;
      break;
    case SSM_st_MARCHE_P_SM3 :
      _14_SM3_reset_act_partial = tr_1_guard_MARCHE_P_SM3;
      break;
    case SSM_st_ARRET_R_SM3 :
      SM3_reset_act_partial = tr_1_guard_ARRET_R_SM3;
      break;
    default :
      /* this default branch is unreachable */
      break;
  }
  SM3_reset_prv = outC->SM3_reset_act;
  /* SM3: */
  switch (outC->SM3_state_sel) {
    case SSM_st_ARRET_P_SM3 :
      outC->SM3_reset_act = _20_SM3_reset_act_partial;
      break;
    case SSM_st_MARCHE_R_SM3 :
      outC->SM3_reset_act = _17_SM3_reset_act_partial;
      break;
    case SSM_st_MARCHE_P_SM3 :
      outC->SM3_reset_act = _14_SM3_reset_act_partial;
      break;
    case SSM_st_ARRET_R_SM3 :
      outC->SM3_reset_act = SM3_reset_act_partial;
      break;
    default :
      /* this default branch is unreachable */
      break;
  }
  outC->State_Machine_state_sel = outC->State_Machine_state_nxt;
  /* State_Machine: */
  switch (outC->State_Machine_state_sel) {
    case SSM_st_FORWARD_State_Machine :
      tr_1_guard_FORWARD_State_Machine = !outC->en_marche;
      if (tr_1_guard_FORWARD_State_Machine) {
        _57_State_Machine_state_act_partial = SSM_st_ARRET_State_Machine;
      }
      else {
        _57_State_Machine_state_act_partial = SSM_st_FORWARD_State_Machine;
      }
      outC->State_Machine_state_act = _57_State_Machine_state_act_partial;
      if (tr_1_guard_FORWARD_State_Machine) {
        _59_State_Machine_fired_strong_partial =
          SSM_TR_FORWARD_ARRET_1_FORWARD_State_Machine;
      }
      else {
        _59_State_Machine_fired_strong_partial = SSM_TR_no_trans_State_Machine;
      }
      outC->State_Machine_fired_strong = _59_State_Machine_fired_strong_partial;
      break;
    case SSM_st_ARRET_State_Machine :
      tr_1_guard_ARRET_State_Machine = outC->en_marche;
      if (tr_1_guard_ARRET_State_Machine) {
        State_Machine_state_act_partial = SSM_st_FORWARD_State_Machine;
      }
      else {
        State_Machine_state_act_partial = SSM_st_ARRET_State_Machine;
      }
      outC->State_Machine_state_act = State_Machine_state_act_partial;
      if (tr_1_guard_ARRET_State_Machine) {
        State_Machine_fired_strong_partial = SSM_TR_ARRET_FORWARD_1_ARRET_State_Machine;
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
  switch (outC->State_Machine_state_act) {
    case SSM_st_FORWARD_State_Machine :
      _29_State_Machine_fired_partial = outC->State_Machine_fired_strong;
      _28_State_Machine_reset_nxt_partial = kcg_false;
      _27_State_Machine_state_nxt_partial = SSM_st_FORWARD_State_Machine;
      break;
    default :
      /* this branch is empty */
      break;
  }
  State_Machine_reset_prv = outC->State_Machine_reset_act;
  /* State_Machine: */
  switch (outC->State_Machine_state_sel) {
    case SSM_st_FORWARD_State_Machine :
      _58_State_Machine_reset_act_partial = tr_1_guard_FORWARD_State_Machine;
      outC->State_Machine_reset_act = _58_State_Machine_reset_act_partial;
      break;
    case SSM_st_ARRET_State_Machine :
      State_Machine_reset_act_partial = tr_1_guard_ARRET_State_Machine;
      outC->State_Machine_reset_act = State_Machine_reset_act_partial;
      break;
    default :
      /* this default branch is unreachable */
      break;
  }
  /* State_Machine: */
  switch (outC->State_Machine_state_act) {
    case SSM_st_FORWARD_State_Machine :
      if (outC->State_Machine_reset_act) {
        outC->init = kcg_true;
      }
      /* State_Machine:FORWARD:SM2: */
      if (outC->init) {
        outC->SM2_state_sel_FORWARD_State_Machine =
          SSM_st_RIGHT_SM2_FORWARD_State_Machine;
      }
      else {
        outC->SM2_state_sel_FORWARD_State_Machine =
          outC->SM2_state_nxt_FORWARD_State_Machine;
      }
      outC->SM2_clock_FORWARD_State_Machine =
        outC->SM2_state_sel_FORWARD_State_Machine;
      /* State_Machine:FORWARD:SM2: */
      switch (outC->SM2_clock_FORWARD_State_Machine) {
        case SSM_st_RIGHT_BLACK_SM2_FORWARD_State_Machine :
          tr_2_guard_RIGHT_BLACK_SM2_FORWARD_State_Machine = ((i_cg <
                SEUIL_NOIR) & (i_cd < SEUIL_NOIR)) | ((i_cg >= SEUIL_NOIR) &
              (i_cd >= SEUIL_NOIR));
          tr_1_guard_RIGHT_BLACK_SM2_FORWARD_State_Machine = (i_cg <
              SEUIL_NOIR) & (i_cd >= SEUIL_NOIR);
          if (tr_1_guard_RIGHT_BLACK_SM2_FORWARD_State_Machine) {
            SM2_state_act_partial_FORWARD_State_Machine =
              SSM_st_LEFT_SM2_FORWARD_State_Machine;
          }
          else if (tr_2_guard_RIGHT_BLACK_SM2_FORWARD_State_Machine) {
            SM2_state_act_partial_FORWARD_State_Machine =
              SSM_st_RIGHT_SM2_FORWARD_State_Machine;
          }
          else {
            SM2_state_act_partial_FORWARD_State_Machine =
              SSM_st_RIGHT_BLACK_SM2_FORWARD_State_Machine;
          }
          outC->SM2_state_act_FORWARD_State_Machine =
            SM2_state_act_partial_FORWARD_State_Machine;
          break;
        case SSM_st_LEFT_SM2_FORWARD_State_Machine :
          tr_2_guard_LEFT_SM2_FORWARD_State_Machine = ((i_cg < SEUIL_NOIR) &
              (i_cd < SEUIL_NOIR)) | ((i_cg >= SEUIL_NOIR) & (i_cd >=
                SEUIL_NOIR));
          tr_1_guard_LEFT_SM2_FORWARD_State_Machine = (i_cd < SEUIL_NOIR) &
            (i_cg >= SEUIL_NOIR);
          if (tr_1_guard_LEFT_SM2_FORWARD_State_Machine) {
            _32_SM2_state_act_partial_FORWARD_State_Machine =
              SSM_st_RIGHT_BLACK_SM2_FORWARD_State_Machine;
          }
          else if (tr_2_guard_LEFT_SM2_FORWARD_State_Machine) {
            _32_SM2_state_act_partial_FORWARD_State_Machine =
              SSM_st_RIGHT_SM2_FORWARD_State_Machine;
          }
          else {
            _32_SM2_state_act_partial_FORWARD_State_Machine =
              SSM_st_LEFT_SM2_FORWARD_State_Machine;
          }
          outC->SM2_state_act_FORWARD_State_Machine =
            _32_SM2_state_act_partial_FORWARD_State_Machine;
          break;
        case SSM_st_RIGHT_SM2_FORWARD_State_Machine :
          tr_2_guard_RIGHT_SM2_FORWARD_State_Machine = (i_cd < SEUIL_NOIR) &
            (i_cg >= SEUIL_NOIR);
          tr_1_guard_RIGHT_SM2_FORWARD_State_Machine = (i_cg < SEUIL_NOIR) &
            (i_cd >= SEUIL_NOIR);
          if (tr_1_guard_RIGHT_SM2_FORWARD_State_Machine) {
            _35_SM2_state_act_partial_FORWARD_State_Machine =
              SSM_st_LEFT_SM2_FORWARD_State_Machine;
          }
          else if (tr_2_guard_RIGHT_SM2_FORWARD_State_Machine) {
            _35_SM2_state_act_partial_FORWARD_State_Machine =
              SSM_st_RIGHT_BLACK_SM2_FORWARD_State_Machine;
          }
          else {
            _35_SM2_state_act_partial_FORWARD_State_Machine =
              SSM_st_RIGHT_SM2_FORWARD_State_Machine;
          }
          outC->SM2_state_act_FORWARD_State_Machine =
            _35_SM2_state_act_partial_FORWARD_State_Machine;
          break;
        default :
          /* this default branch is unreachable */
          break;
      }
      outC->_1_SM2_clock_FORWARD_State_Machine =
        outC->SM2_state_act_FORWARD_State_Machine;
      /* State_Machine:FORWARD:SM2: */
      switch (outC->SM2_clock_FORWARD_State_Machine) {
        case SSM_st_RIGHT_BLACK_SM2_FORWARD_State_Machine :
          if (tr_1_guard_RIGHT_BLACK_SM2_FORWARD_State_Machine) {
            SM2_fired_strong_partial_FORWARD_State_Machine =
              SSM_TR_RIGHT_BLACK_LEFT_1_RIGHT_BLACK_SM2_FORWARD_State_Machine;
          }
          else if (tr_2_guard_RIGHT_BLACK_SM2_FORWARD_State_Machine) {
            SM2_fired_strong_partial_FORWARD_State_Machine =
              SSM_TR_RIGHT_BLACK_RIGHT_2_RIGHT_BLACK_SM2_FORWARD_State_Machine;
          }
          else {
            SM2_fired_strong_partial_FORWARD_State_Machine =
              SSM_TR_no_trans_SM2_FORWARD_State_Machine;
          }
          outC->SM2_fired_strong_FORWARD_State_Machine =
            SM2_fired_strong_partial_FORWARD_State_Machine;
          break;
        case SSM_st_LEFT_SM2_FORWARD_State_Machine :
          if (tr_1_guard_LEFT_SM2_FORWARD_State_Machine) {
            _30_SM2_fired_strong_partial_FORWARD_State_Machine =
              SSM_TR_LEFT_RIGHT_BLACK_1_LEFT_SM2_FORWARD_State_Machine;
          }
          else if (tr_2_guard_LEFT_SM2_FORWARD_State_Machine) {
            _30_SM2_fired_strong_partial_FORWARD_State_Machine =
              SSM_TR_LEFT_RIGHT_2_LEFT_SM2_FORWARD_State_Machine;
          }
          else {
            _30_SM2_fired_strong_partial_FORWARD_State_Machine =
              SSM_TR_no_trans_SM2_FORWARD_State_Machine;
          }
          outC->SM2_fired_strong_FORWARD_State_Machine =
            _30_SM2_fired_strong_partial_FORWARD_State_Machine;
          break;
        case SSM_st_RIGHT_SM2_FORWARD_State_Machine :
          if (tr_1_guard_RIGHT_SM2_FORWARD_State_Machine) {
            _33_SM2_fired_strong_partial_FORWARD_State_Machine =
              SSM_TR_RIGHT_LEFT_1_RIGHT_SM2_FORWARD_State_Machine;
          }
          else if (tr_2_guard_RIGHT_SM2_FORWARD_State_Machine) {
            _33_SM2_fired_strong_partial_FORWARD_State_Machine =
              SSM_TR_RIGHT_RIGHT_BLACK_2_RIGHT_SM2_FORWARD_State_Machine;
          }
          else {
            _33_SM2_fired_strong_partial_FORWARD_State_Machine =
              SSM_TR_no_trans_SM2_FORWARD_State_Machine;
          }
          outC->SM2_fired_strong_FORWARD_State_Machine =
            _33_SM2_fired_strong_partial_FORWARD_State_Machine;
          break;
        default :
          /* this default branch is unreachable */
          break;
      }
      /* State_Machine:FORWARD:SM2: */
      switch (outC->_1_SM2_clock_FORWARD_State_Machine) {
        case SSM_st_RIGHT_BLACK_SM2_FORWARD_State_Machine :
          SM2_fired_partial_FORWARD_State_Machine =
            outC->SM2_fired_strong_FORWARD_State_Machine;
          SM2_reset_nxt_partial_FORWARD_State_Machine = kcg_false;
          SM2_state_nxt_partial_FORWARD_State_Machine =
            SSM_st_RIGHT_BLACK_SM2_FORWARD_State_Machine;
          _36_o_ports_off_partial = OUT_C_ev3_Outputs;
          _37_o_speed_rev_partial = NO_SPEED_ev3_Outputs;
          _38_o_ports_rev_partial = OUT_A_ev3_Outputs;
          _39_o_speed_fw_partial = AVG_SPEED_ev3_Outputs;
          _40_o_ports_fw_partial = OUT_B_ev3_Outputs;
          _22_o_ports_fw_partial = _40_o_ports_fw_partial;
          _23_o_speed_fw_partial = _39_o_speed_fw_partial;
          _24_o_ports_rev_partial = _38_o_ports_rev_partial;
          _25_o_speed_rev_partial = _37_o_speed_rev_partial;
          _26_o_ports_off_partial = _36_o_ports_off_partial;
          outC->SM2_state_nxt_FORWARD_State_Machine =
            SM2_state_nxt_partial_FORWARD_State_Machine;
          break;
        case SSM_st_LEFT_SM2_FORWARD_State_Machine :
          _41_SM2_fired_partial_FORWARD_State_Machine =
            outC->SM2_fired_strong_FORWARD_State_Machine;
          _42_SM2_reset_nxt_partial_FORWARD_State_Machine = kcg_false;
          _43_SM2_state_nxt_partial_FORWARD_State_Machine =
            SSM_st_LEFT_SM2_FORWARD_State_Machine;
          _44_o_ports_off_partial = OUT_B_ev3_Outputs;
          _45_o_speed_rev_partial = NO_SPEED_ev3_Outputs;
          _46_o_ports_rev_partial = OUT_A_ev3_Outputs;
          _47_o_speed_fw_partial = AVG_SPEED_ev3_Outputs;
          _48_o_ports_fw_partial = OUT_C_ev3_Outputs;
          _22_o_ports_fw_partial = _48_o_ports_fw_partial;
          _23_o_speed_fw_partial = _47_o_speed_fw_partial;
          _24_o_ports_rev_partial = _46_o_ports_rev_partial;
          _25_o_speed_rev_partial = _45_o_speed_rev_partial;
          _26_o_ports_off_partial = _44_o_ports_off_partial;
          outC->SM2_state_nxt_FORWARD_State_Machine =
            _43_SM2_state_nxt_partial_FORWARD_State_Machine;
          break;
        case SSM_st_RIGHT_SM2_FORWARD_State_Machine :
          _49_SM2_fired_partial_FORWARD_State_Machine =
            outC->SM2_fired_strong_FORWARD_State_Machine;
          _50_SM2_reset_nxt_partial_FORWARD_State_Machine = kcg_false;
          _51_SM2_state_nxt_partial_FORWARD_State_Machine =
            SSM_st_RIGHT_SM2_FORWARD_State_Machine;
          _52_o_ports_off_partial = OUT_A_ev3_Outputs;
          _53_o_speed_rev_partial = NO_SPEED_ev3_Outputs;
          _54_o_ports_rev_partial = OUT_A_ev3_Outputs;
          _55_o_speed_fw_partial = AVG_SPEED_ev3_Outputs;
          _56_o_ports_fw_partial = OUT_BC_ev3_Outputs;
          _22_o_ports_fw_partial = _56_o_ports_fw_partial;
          _23_o_speed_fw_partial = _55_o_speed_fw_partial;
          _24_o_ports_rev_partial = _54_o_ports_rev_partial;
          _25_o_speed_rev_partial = _53_o_speed_rev_partial;
          _26_o_ports_off_partial = _52_o_ports_off_partial;
          outC->SM2_state_nxt_FORWARD_State_Machine =
            _51_SM2_state_nxt_partial_FORWARD_State_Machine;
          break;
        default :
          /* this default branch is unreachable */
          break;
      }
      /* State_Machine:FORWARD:SM2: */
      if (outC->init) {
        SM2_reset_sel_FORWARD_State_Machine = kcg_false;
      }
      else {
        SM2_reset_sel_FORWARD_State_Machine = outC->SM2_reset_nxt_FORWARD_State_Machine;
      }
      /* State_Machine:FORWARD:SM2: */
      switch (outC->_1_SM2_clock_FORWARD_State_Machine) {
        case SSM_st_RIGHT_BLACK_SM2_FORWARD_State_Machine :
          outC->SM2_reset_nxt_FORWARD_State_Machine =
            SM2_reset_nxt_partial_FORWARD_State_Machine;
          outC->SM2_fired_FORWARD_State_Machine = SM2_fired_partial_FORWARD_State_Machine;
          break;
        case SSM_st_LEFT_SM2_FORWARD_State_Machine :
          outC->SM2_reset_nxt_FORWARD_State_Machine =
            _42_SM2_reset_nxt_partial_FORWARD_State_Machine;
          outC->SM2_fired_FORWARD_State_Machine =
            _41_SM2_fired_partial_FORWARD_State_Machine;
          break;
        case SSM_st_RIGHT_SM2_FORWARD_State_Machine :
          outC->SM2_reset_nxt_FORWARD_State_Machine =
            _50_SM2_reset_nxt_partial_FORWARD_State_Machine;
          outC->SM2_fired_FORWARD_State_Machine =
            _49_SM2_fired_partial_FORWARD_State_Machine;
          break;
        default :
          /* this default branch is unreachable */
          break;
      }
      switch (outC->SM2_clock_FORWARD_State_Machine) {
        case SSM_st_RIGHT_BLACK_SM2_FORWARD_State_Machine :
          if (tr_1_guard_RIGHT_BLACK_SM2_FORWARD_State_Machine) {
            SM2_reset_act_partial_FORWARD_State_Machine = kcg_true;
          }
          else {
            SM2_reset_act_partial_FORWARD_State_Machine =
              tr_2_guard_RIGHT_BLACK_SM2_FORWARD_State_Machine;
          }
          break;
        case SSM_st_LEFT_SM2_FORWARD_State_Machine :
          if (tr_1_guard_LEFT_SM2_FORWARD_State_Machine) {
            _31_SM2_reset_act_partial_FORWARD_State_Machine = kcg_true;
          }
          else {
            _31_SM2_reset_act_partial_FORWARD_State_Machine =
              tr_2_guard_LEFT_SM2_FORWARD_State_Machine;
          }
          break;
        case SSM_st_RIGHT_SM2_FORWARD_State_Machine :
          if (tr_1_guard_RIGHT_SM2_FORWARD_State_Machine) {
            _34_SM2_reset_act_partial_FORWARD_State_Machine = kcg_true;
          }
          else {
            _34_SM2_reset_act_partial_FORWARD_State_Machine =
              tr_2_guard_RIGHT_SM2_FORWARD_State_Machine;
          }
          break;
        default :
          /* this default branch is unreachable */
          break;
      }
      /* State_Machine:FORWARD:SM2: */
      if (outC->init) {
        SM2_reset_prv_FORWARD_State_Machine = kcg_false;
      }
      else {
        SM2_reset_prv_FORWARD_State_Machine = outC->SM2_reset_act_FORWARD_State_Machine;
      }
      /* State_Machine:FORWARD:SM2: */
      switch (outC->SM2_clock_FORWARD_State_Machine) {
        case SSM_st_RIGHT_BLACK_SM2_FORWARD_State_Machine :
          outC->SM2_reset_act_FORWARD_State_Machine =
            SM2_reset_act_partial_FORWARD_State_Machine;
          break;
        case SSM_st_LEFT_SM2_FORWARD_State_Machine :
          outC->SM2_reset_act_FORWARD_State_Machine =
            _31_SM2_reset_act_partial_FORWARD_State_Machine;
          break;
        case SSM_st_RIGHT_SM2_FORWARD_State_Machine :
          outC->SM2_reset_act_FORWARD_State_Machine =
            _34_SM2_reset_act_partial_FORWARD_State_Machine;
          break;
        default :
          /* this default branch is unreachable */
          break;
      }
      outC->o_ports_fw = _22_o_ports_fw_partial;
      outC->o_speed_fw = _23_o_speed_fw_partial;
      outC->o_ports_rev = _24_o_ports_rev_partial;
      outC->o_speed_rev = _25_o_speed_rev_partial;
      outC->o_ports_off = _26_o_ports_off_partial;
      outC->State_Machine_state_nxt = _27_State_Machine_state_nxt_partial;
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
      outC->State_Machine_reset_nxt = _28_State_Machine_reset_nxt_partial;
      outC->State_Machine_fired = _29_State_Machine_fired_partial;
      outC->init = kcg_false;
      break;
    case SSM_st_ARRET_State_Machine :
      outC->State_Machine_reset_nxt = State_Machine_reset_nxt_partial;
      outC->State_Machine_fired = State_Machine_fired_partial;
      break;
    default :
      /* this default branch is unreachable */
      break;
  }
}

#ifndef KCG_USER_DEFINED_INIT
void Drive_init(outC_Drive *outC)
{
  outC->en_marche = kcg_true;
  outC->SM3_fired = SSM_TR_no_trans_SM3;
  outC->SM3_fired_strong = SSM_TR_no_trans_SM3;
  outC->SM3_state_act = SSM_st_ARRET_R_SM3;
  outC->SM3_state_sel = SSM_st_ARRET_R_SM3;
  outC->State_Machine_fired = SSM_TR_no_trans_State_Machine;
  outC->State_Machine_fired_strong = SSM_TR_no_trans_State_Machine;
  outC->State_Machine_state_act = SSM_st_ARRET_State_Machine;
  outC->State_Machine_state_sel = SSM_st_ARRET_State_Machine;
  outC->_1_SM2_clock_FORWARD_State_Machine =
    SSM_st_RIGHT_SM2_FORWARD_State_Machine;
  outC->SM2_clock_FORWARD_State_Machine = SSM_st_RIGHT_SM2_FORWARD_State_Machine;
  outC->SM2_state_sel_FORWARD_State_Machine =
    SSM_st_RIGHT_SM2_FORWARD_State_Machine;
  outC->SM2_state_act_FORWARD_State_Machine =
    SSM_st_RIGHT_SM2_FORWARD_State_Machine;
  outC->SM2_fired_strong_FORWARD_State_Machine =
    SSM_TR_no_trans_SM2_FORWARD_State_Machine;
  outC->SM2_fired_FORWARD_State_Machine =
    SSM_TR_no_trans_SM2_FORWARD_State_Machine;
  outC->SM2_state_nxt_FORWARD_State_Machine =
    SSM_st_RIGHT_SM2_FORWARD_State_Machine;
  outC->SM2_reset_act_FORWARD_State_Machine = kcg_true;
  outC->SM2_reset_nxt_FORWARD_State_Machine = kcg_true;
  outC->init = kcg_true;
  outC->o_ports_off = kcg_lit_int32(0);
  outC->o_speed_rev = kcg_lit_uint8(0);
  outC->o_ports_rev = kcg_lit_int32(0);
  outC->o_speed_fw = kcg_lit_uint8(0);
  outC->o_ports_fw = kcg_lit_int32(0);
  outC->State_Machine_reset_nxt = kcg_false;
  outC->State_Machine_reset_act = kcg_false;
  outC->State_Machine_state_nxt = SSM_st_ARRET_State_Machine;
  outC->SM3_reset_act = kcg_false;
  outC->SM3_reset_nxt = kcg_false;
  outC->SM3_state_nxt = SSM_st_ARRET_R_SM3;
}
#endif /* KCG_USER_DEFINED_INIT */


#ifndef KCG_NO_EXTERN_CALL_TO_RESET
void Drive_reset(outC_Drive *outC)
{
  outC->init = kcg_true;
  outC->State_Machine_reset_nxt = kcg_false;
  outC->State_Machine_reset_act = kcg_false;
  outC->State_Machine_state_nxt = SSM_st_ARRET_State_Machine;
  outC->SM3_reset_act = kcg_false;
  outC->SM3_reset_nxt = kcg_false;
  outC->SM3_state_nxt = SSM_st_ARRET_R_SM3;
}
#endif /* KCG_NO_EXTERN_CALL_TO_RESET */



/* $********** SCADE Suite KCG 32-bit 6.6.2 (build i4) **********
** Drive.c
** Generation date: 2026-12-15T15:07:42
*************************************************************$ */

