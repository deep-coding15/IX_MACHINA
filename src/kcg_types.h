/* $********** SCADE Suite KCG 32-bit 6.6.2 (build i4) **********
** Command: kcg662.exe -config C:/Users/tsafa/eclipse-workspace/GOR/src/config.txt
** Generation date: 2026-12-15T15:07:42
*************************************************************$ */
#ifndef _KCG_TYPES_H_
#define _KCG_TYPES_H_

#include "stddef.h"

#define KCG_MAPW_CPY

#include "./user_macros.h"

#ifndef kcg_char
#define kcg_char kcg_char
typedef char kcg_char;
#endif /* kcg_char */

#ifndef kcg_bool
#define kcg_bool kcg_bool
typedef unsigned char kcg_bool;
#endif /* kcg_bool */

#ifndef kcg_float32
#define kcg_float32 kcg_float32
typedef float kcg_float32;
#endif /* kcg_float32 */

#ifndef kcg_float64
#define kcg_float64 kcg_float64
typedef double kcg_float64;
#endif /* kcg_float64 */

#ifndef kcg_size
#define kcg_size kcg_size
typedef ptrdiff_t kcg_size;
#endif /* kcg_size */

#ifndef kcg_uint64
#define kcg_uint64 kcg_uint64
typedef unsigned long long kcg_uint64;
#endif /* kcg_uint64 */

#ifndef kcg_uint32
#define kcg_uint32 kcg_uint32
typedef unsigned long kcg_uint32;
#endif /* kcg_uint32 */

#ifndef kcg_uint16
#define kcg_uint16 kcg_uint16
typedef unsigned short kcg_uint16;
#endif /* kcg_uint16 */

#ifndef kcg_uint8
#define kcg_uint8 kcg_uint8
typedef unsigned char kcg_uint8;
#endif /* kcg_uint8 */

#ifndef kcg_int64
#define kcg_int64 kcg_int64
typedef signed long long kcg_int64;
#endif /* kcg_int64 */

#ifndef kcg_int32
#define kcg_int32 kcg_int32
typedef signed long kcg_int32;
#endif /* kcg_int32 */

#ifndef kcg_int16
#define kcg_int16 kcg_int16
typedef signed short kcg_int16;
#endif /* kcg_int16 */

#ifndef kcg_int8
#define kcg_int8 kcg_int8
typedef signed char kcg_int8;
#endif /* kcg_int8 */

#ifndef kcg_lit_float32
#define kcg_lit_float32(kcg_C1) ((kcg_float32) (kcg_C1))
#endif /* kcg_lit_float32 */

#ifndef kcg_lit_float64
#define kcg_lit_float64(kcg_C1) ((kcg_float64) (kcg_C1))
#endif /* kcg_lit_float64 */

#ifndef kcg_lit_size
#define kcg_lit_size(kcg_C1) ((kcg_size) (kcg_C1))
#endif /* kcg_lit_size */

#ifndef kcg_lit_uint64
#define kcg_lit_uint64(kcg_C1) ((kcg_uint64) (kcg_C1))
#endif /* kcg_lit_uint64 */

#ifndef kcg_lit_uint32
#define kcg_lit_uint32(kcg_C1) ((kcg_uint32) (kcg_C1))
#endif /* kcg_lit_uint32 */

#ifndef kcg_lit_uint16
#define kcg_lit_uint16(kcg_C1) ((kcg_uint16) (kcg_C1))
#endif /* kcg_lit_uint16 */

#ifndef kcg_lit_uint8
#define kcg_lit_uint8(kcg_C1) ((kcg_uint8) (kcg_C1))
#endif /* kcg_lit_uint8 */

#ifndef kcg_lit_int64
#define kcg_lit_int64(kcg_C1) ((kcg_int64) (kcg_C1))
#endif /* kcg_lit_int64 */

#ifndef kcg_lit_int32
#define kcg_lit_int32(kcg_C1) ((kcg_int32) (kcg_C1))
#endif /* kcg_lit_int32 */

#ifndef kcg_lit_int16
#define kcg_lit_int16(kcg_C1) ((kcg_int16) (kcg_C1))
#endif /* kcg_lit_int16 */

#ifndef kcg_lit_int8
#define kcg_lit_int8(kcg_C1) ((kcg_int8) (kcg_C1))
#endif /* kcg_lit_int8 */

#ifndef kcg_false
#define kcg_false ((kcg_bool) 0)
#endif /* kcg_false */

#ifndef kcg_true
#define kcg_true ((kcg_bool) 1)
#endif /* kcg_true */

#ifndef kcg_lsl_uint64
#define kcg_lsl_uint64(kcg_C1, kcg_C2)                                        \
  ((kcg_uint64) ((kcg_C1) << (kcg_C2)) & 0xffffffffffffffff)
#endif /* kcg_lsl_uint64 */

#ifndef kcg_lsl_uint32
#define kcg_lsl_uint32(kcg_C1, kcg_C2)                                        \
  ((kcg_uint32) ((kcg_C1) << (kcg_C2)) & 0xffffffff)
#endif /* kcg_lsl_uint32 */

#ifndef kcg_lsl_uint16
#define kcg_lsl_uint16(kcg_C1, kcg_C2)                                        \
  ((kcg_uint16) ((kcg_C1) << (kcg_C2)) & 0xffff)
#endif /* kcg_lsl_uint16 */

#ifndef kcg_lsl_uint8
#define kcg_lsl_uint8(kcg_C1, kcg_C2)                                         \
  ((kcg_uint8) ((kcg_C1) << (kcg_C2)) & 0xff)
#endif /* kcg_lsl_uint8 */

#ifndef kcg_lnot_uint64
#define kcg_lnot_uint64(kcg_C1) ((kcg_C1) ^ 0xffffffffffffffff)
#endif /* kcg_lnot_uint64 */

#ifndef kcg_lnot_uint32
#define kcg_lnot_uint32(kcg_C1) ((kcg_C1) ^ 0xffffffff)
#endif /* kcg_lnot_uint32 */

#ifndef kcg_lnot_uint16
#define kcg_lnot_uint16(kcg_C1) ((kcg_C1) ^ 0xffff)
#endif /* kcg_lnot_uint16 */

#ifndef kcg_lnot_uint8
#define kcg_lnot_uint8(kcg_C1) ((kcg_C1) ^ 0xff)
#endif /* kcg_lnot_uint8 */

#ifndef kcg_assign
#include "kcg_assign.h"
#endif /* kcg_assign */

#ifndef kcg_assign_struct
#define kcg_assign_struct kcg_assign
#endif /* kcg_assign_struct */

#ifndef kcg_assign_array
#define kcg_assign_array kcg_assign
#endif /* kcg_assign_array */

/* HL::ButtonKind/ */
typedef enum kcg_tag_ButtonKind_HL {
  LEFT_HL,
  RIGHT_HL,
  TOP_HL,
  BOTTOM_HL,
  CENTER_HL,
  EXIT_HL,
  ALL_HL
} ButtonKind_HL;
/* HL::SensorMode/ */
typedef enum kcg_tag_SensorMode_HL {
  NO_SEN_HL,
  TOUCH_PRESS_HL,
  NXT_US_DIST_CM_HL,
  COL_REFLECT_HL,
  COL_AMBIENT_HL,
  COL_COLOR_HL,
  US_DIST_MM_HL,
  GYRO_ANG_HL,
  GYRO_RATE_HL,
  IR_PROX_HL,
  IR_SEEK_HL,
  IR_REMOTE_HL,
  NXT_IR_SEEKER_HL,
  NXT_TEMP_C_HL,
  NXT_TEMP_F_HL
} SensorMode_HL;
/* Drive/SM3: */
typedef enum kcg_tag_SSM_TR_SM3 {
  SSM_TR_no_trans_SM3,
  SSM_TR_ARRET_R_MARCHE_P_1_ARRET_R_SM3,
  SSM_TR_MARCHE_P_MARCHE_R_1_MARCHE_P_SM3,
  SSM_TR_MARCHE_R_ARRET_P_1_MARCHE_R_SM3,
  SSM_TR_ARRET_P_ARRET_R_1_ARRET_P_SM3
} SSM_TR_SM3;
/* Drive/SM3: */
typedef enum kcg_tag_SSM_ST_SM3 {
  SSM_st_ARRET_R_SM3,
  SSM_st_MARCHE_P_SM3,
  SSM_st_MARCHE_R_SM3,
  SSM_st_ARRET_P_SM3
} SSM_ST_SM3;
/* Drive/State_Machine: */
typedef enum kcg_tag_SSM_TR_State_Machine {
  SSM_TR_no_trans_State_Machine,
  SSM_TR_ARRET_FORWARD_1_ARRET_State_Machine,
  SSM_TR_FORWARD_ARRET_1_FORWARD_State_Machine
} SSM_TR_State_Machine;
/* Drive/State_Machine: */
typedef enum kcg_tag_SSM_ST_State_Machine {
  SSM_st_ARRET_State_Machine,
  SSM_st_FORWARD_State_Machine
} SSM_ST_State_Machine;
/* Drive/State_Machine:FORWARD:SM2: */
typedef enum kcg_tag_SSM_TR_SM2_FORWARD_State_Machine {
  SSM_TR_no_trans_SM2_FORWARD_State_Machine,
  SSM_TR_RIGHT_LEFT_1_RIGHT_SM2_FORWARD_State_Machine,
  SSM_TR_RIGHT_RIGHT_BLACK_2_RIGHT_SM2_FORWARD_State_Machine,
  SSM_TR_LEFT_RIGHT_BLACK_1_LEFT_SM2_FORWARD_State_Machine,
  SSM_TR_LEFT_RIGHT_2_LEFT_SM2_FORWARD_State_Machine,
  SSM_TR_RIGHT_BLACK_LEFT_1_RIGHT_BLACK_SM2_FORWARD_State_Machine,
  SSM_TR_RIGHT_BLACK_RIGHT_2_RIGHT_BLACK_SM2_FORWARD_State_Machine
} SSM_TR_SM2_FORWARD_State_Machine;
/* Drive/State_Machine:FORWARD:SM2: */
typedef enum kcg_tag_SSM_ST_SM2_FORWARD_State_Machine {
  SSM_st_RIGHT_SM2_FORWARD_State_Machine,
  SSM_st_LEFT_SM2_FORWARD_State_Machine,
  SSM_st_RIGHT_BLACK_SM2_FORWARD_State_Machine
} SSM_ST_SM2_FORWARD_State_Machine;
/* ev3::te_char8/ */
typedef kcg_char te_char8_ev3[8];

/* ev3::tone/ */
typedef struct kcg_tag_tone_ev3 {
  kcg_uint16 Frequency;
  kcg_uint16 Duration;
} tone_ev3;

#ifndef kcg_copy_tone_ev3
#define kcg_copy_tone_ev3(kcg_C1, kcg_C2)                                     \
  (kcg_assign_struct((kcg_C1), (kcg_C2), sizeof (tone_ev3)))
#endif /* kcg_copy_tone_ev3 */

#ifndef kcg_copy_te_char8_ev3
#define kcg_copy_te_char8_ev3(kcg_C1, kcg_C2)                                 \
  (kcg_assign_array((kcg_C1), (kcg_C2), sizeof (te_char8_ev3)))
#endif /* kcg_copy_te_char8_ev3 */

#ifdef kcg_use_tone_ev3
#ifndef kcg_comp_tone_ev3
extern kcg_bool kcg_comp_tone_ev3(tone_ev3 *kcg_c1, tone_ev3 *kcg_c2);
#endif /* kcg_comp_tone_ev3 */
#endif /* kcg_use_tone_ev3 */

#ifdef kcg_use_te_char8_ev3
#ifndef kcg_comp_te_char8_ev3
extern kcg_bool kcg_comp_te_char8_ev3(
  te_char8_ev3 *kcg_c1,
  te_char8_ev3 *kcg_c2);
#endif /* kcg_comp_te_char8_ev3 */
#endif /* kcg_use_te_char8_ev3 */

#endif /* _KCG_TYPES_H_ */
/* $********** SCADE Suite KCG 32-bit 6.6.2 (build i4) **********
** kcg_types.h
** Generation date: 2026-12-15T15:07:42
*************************************************************$ */

