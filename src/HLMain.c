/* $********** SCADE Suite KCG 32-bit 6.6.2 (build i4) **********
** Command: kcg662.exe -config C:/Users/tsafa/eclipse-workspace/GOR/src/config.txt
** Generation date: 2026-12-15T15:07:42
*************************************************************$ */

#include "kcg_consts.h"
#include "kcg_sensors.h"
#include "HLMain.h"

/* HLMain/ */
void HLMain(outC_HLMain *outC)
{
  kcg_int32 op_call_ReadSensors_1;
  kcg_int32 _1_op_call_ReadSensors_1;
  kcg_int32 _2_op_call_ReadSensors_1;
  kcg_int32 _3_op_call_ReadSensors_1;
  kcg_int32 noname;

  outC->_L1_SensorModeToInt32_2_ReadSensors_1 = TOUCH_PRESS_ev3_Inputs;
  outC->_L5_SensorModeToInt32_2_ReadSensors_1 = NO_SEN_ev3_Inputs;
  outC->_L6_SensorModeToInt32_2_ReadSensors_1 = COL_REFLECT_ev3_Inputs;
  outC->_L12_SensorModeToInt32_2_ReadSensors_1 = COL_AMBIENT_ev3_Inputs;
  outC->_L7_SensorModeToInt32_2_ReadSensors_1 = COL_COLOR_ev3_Inputs;
  outC->_L8_SensorModeToInt32_2_ReadSensors_1 = US_DIST_MM_ev3_Inputs;
  outC->_L9_SensorModeToInt32_2_ReadSensors_1 = GYRO_ANG_ev3_Inputs;
  outC->_L10_SensorModeToInt32_2_ReadSensors_1 = GYRO_RATE_ev3_Inputs;
  outC->_L11_SensorModeToInt32_2_ReadSensors_1 = IR_PROX_ev3_Inputs;
  outC->_L13_SensorModeToInt32_2_ReadSensors_1 = IR_SEEK_ev3_Inputs;
  outC->_L17_SensorModeToInt32_2_ReadSensors_1 = IR_REMOTE_ev3_Inputs;
  outC->_L16_SensorModeToInt32_2_ReadSensors_1 = NXT_IR_SEEKER_ev3_Inputs;
  outC->_L15_SensorModeToInt32_2_ReadSensors_1 = NXT_TEMP_C_ev3_Inputs;
  outC->_L14_SensorModeToInt32_2_ReadSensors_1 = NXT_TEMP_F_ev3_Inputs;
  outC->_L18_SensorModeToInt32_2_ReadSensors_1 = NXT_US_DIST_CM_ev3_Inputs;
  outC->Mode1_ReadSensors_1 = TOUCH_PRESS_HL;
  outC->Mode_SensorModeToInt32_2_ReadSensors_1 = outC->Mode1_ReadSensors_1;
  outC->_L4_SensorModeToInt32_2_ReadSensors_1 =
    outC->Mode_SensorModeToInt32_2_ReadSensors_1;
  /* @3/_L3= */
  switch (outC->_L4_SensorModeToInt32_2_ReadSensors_1) {
    case TOUCH_PRESS_HL :
      outC->_L3_SensorModeToInt32_2_ReadSensors_1 =
        outC->_L1_SensorModeToInt32_2_ReadSensors_1;
      break;
    case NO_SEN_HL :
      outC->_L3_SensorModeToInt32_2_ReadSensors_1 =
        outC->_L5_SensorModeToInt32_2_ReadSensors_1;
      break;
    case COL_REFLECT_HL :
      outC->_L3_SensorModeToInt32_2_ReadSensors_1 =
        outC->_L6_SensorModeToInt32_2_ReadSensors_1;
      break;
    case COL_AMBIENT_HL :
      outC->_L3_SensorModeToInt32_2_ReadSensors_1 =
        outC->_L12_SensorModeToInt32_2_ReadSensors_1;
      break;
    case COL_COLOR_HL :
      outC->_L3_SensorModeToInt32_2_ReadSensors_1 =
        outC->_L7_SensorModeToInt32_2_ReadSensors_1;
      break;
    case US_DIST_MM_HL :
      outC->_L3_SensorModeToInt32_2_ReadSensors_1 =
        outC->_L8_SensorModeToInt32_2_ReadSensors_1;
      break;
    case GYRO_ANG_HL :
      outC->_L3_SensorModeToInt32_2_ReadSensors_1 =
        outC->_L9_SensorModeToInt32_2_ReadSensors_1;
      break;
    case GYRO_RATE_HL :
      outC->_L3_SensorModeToInt32_2_ReadSensors_1 =
        outC->_L10_SensorModeToInt32_2_ReadSensors_1;
      break;
    case IR_PROX_HL :
      outC->_L3_SensorModeToInt32_2_ReadSensors_1 =
        outC->_L11_SensorModeToInt32_2_ReadSensors_1;
      break;
    case IR_SEEK_HL :
      outC->_L3_SensorModeToInt32_2_ReadSensors_1 =
        outC->_L13_SensorModeToInt32_2_ReadSensors_1;
      break;
    case IR_REMOTE_HL :
      outC->_L3_SensorModeToInt32_2_ReadSensors_1 =
        outC->_L17_SensorModeToInt32_2_ReadSensors_1;
      break;
    case NXT_IR_SEEKER_HL :
      outC->_L3_SensorModeToInt32_2_ReadSensors_1 =
        outC->_L16_SensorModeToInt32_2_ReadSensors_1;
      break;
    case NXT_TEMP_C_HL :
      outC->_L3_SensorModeToInt32_2_ReadSensors_1 =
        outC->_L15_SensorModeToInt32_2_ReadSensors_1;
      break;
    case NXT_TEMP_F_HL :
      outC->_L3_SensorModeToInt32_2_ReadSensors_1 =
        outC->_L14_SensorModeToInt32_2_ReadSensors_1;
      break;
    case NXT_US_DIST_CM_HL :
      outC->_L3_SensorModeToInt32_2_ReadSensors_1 =
        outC->_L18_SensorModeToInt32_2_ReadSensors_1;
      break;
    default :
      /* this default branch is unreachable */
      break;
  }
  outC->out_SensorModeToInt32_2_ReadSensors_1 =
    outC->_L3_SensorModeToInt32_2_ReadSensors_1;
  _3_op_call_ReadSensors_1 = outC->out_SensorModeToInt32_2_ReadSensors_1;
  outC->_L1_SensorModeToInt32_3_ReadSensors_1 = TOUCH_PRESS_ev3_Inputs;
  outC->_L5_SensorModeToInt32_3_ReadSensors_1 = NO_SEN_ev3_Inputs;
  outC->_L6_SensorModeToInt32_3_ReadSensors_1 = COL_REFLECT_ev3_Inputs;
  outC->_L12_SensorModeToInt32_3_ReadSensors_1 = COL_AMBIENT_ev3_Inputs;
  outC->_L7_SensorModeToInt32_3_ReadSensors_1 = COL_COLOR_ev3_Inputs;
  outC->_L8_SensorModeToInt32_3_ReadSensors_1 = US_DIST_MM_ev3_Inputs;
  outC->_L9_SensorModeToInt32_3_ReadSensors_1 = GYRO_ANG_ev3_Inputs;
  outC->_L10_SensorModeToInt32_3_ReadSensors_1 = GYRO_RATE_ev3_Inputs;
  outC->_L11_SensorModeToInt32_3_ReadSensors_1 = IR_PROX_ev3_Inputs;
  outC->_L13_SensorModeToInt32_3_ReadSensors_1 = IR_SEEK_ev3_Inputs;
  outC->_L17_SensorModeToInt32_3_ReadSensors_1 = IR_REMOTE_ev3_Inputs;
  outC->_L16_SensorModeToInt32_3_ReadSensors_1 = NXT_IR_SEEKER_ev3_Inputs;
  outC->_L15_SensorModeToInt32_3_ReadSensors_1 = NXT_TEMP_C_ev3_Inputs;
  outC->_L14_SensorModeToInt32_3_ReadSensors_1 = NXT_TEMP_F_ev3_Inputs;
  outC->_L18_SensorModeToInt32_3_ReadSensors_1 = NXT_US_DIST_CM_ev3_Inputs;
  outC->Mode2_ReadSensors_1 = NO_SEN_HL;
  outC->Mode_SensorModeToInt32_3_ReadSensors_1 = outC->Mode2_ReadSensors_1;
  outC->_L4_SensorModeToInt32_3_ReadSensors_1 =
    outC->Mode_SensorModeToInt32_3_ReadSensors_1;
  /* @4/_L3= */
  switch (outC->_L4_SensorModeToInt32_3_ReadSensors_1) {
    case TOUCH_PRESS_HL :
      outC->_L3_SensorModeToInt32_3_ReadSensors_1 =
        outC->_L1_SensorModeToInt32_3_ReadSensors_1;
      break;
    case NO_SEN_HL :
      outC->_L3_SensorModeToInt32_3_ReadSensors_1 =
        outC->_L5_SensorModeToInt32_3_ReadSensors_1;
      break;
    case COL_REFLECT_HL :
      outC->_L3_SensorModeToInt32_3_ReadSensors_1 =
        outC->_L6_SensorModeToInt32_3_ReadSensors_1;
      break;
    case COL_AMBIENT_HL :
      outC->_L3_SensorModeToInt32_3_ReadSensors_1 =
        outC->_L12_SensorModeToInt32_3_ReadSensors_1;
      break;
    case COL_COLOR_HL :
      outC->_L3_SensorModeToInt32_3_ReadSensors_1 =
        outC->_L7_SensorModeToInt32_3_ReadSensors_1;
      break;
    case US_DIST_MM_HL :
      outC->_L3_SensorModeToInt32_3_ReadSensors_1 =
        outC->_L8_SensorModeToInt32_3_ReadSensors_1;
      break;
    case GYRO_ANG_HL :
      outC->_L3_SensorModeToInt32_3_ReadSensors_1 =
        outC->_L9_SensorModeToInt32_3_ReadSensors_1;
      break;
    case GYRO_RATE_HL :
      outC->_L3_SensorModeToInt32_3_ReadSensors_1 =
        outC->_L10_SensorModeToInt32_3_ReadSensors_1;
      break;
    case IR_PROX_HL :
      outC->_L3_SensorModeToInt32_3_ReadSensors_1 =
        outC->_L11_SensorModeToInt32_3_ReadSensors_1;
      break;
    case IR_SEEK_HL :
      outC->_L3_SensorModeToInt32_3_ReadSensors_1 =
        outC->_L13_SensorModeToInt32_3_ReadSensors_1;
      break;
    case IR_REMOTE_HL :
      outC->_L3_SensorModeToInt32_3_ReadSensors_1 =
        outC->_L17_SensorModeToInt32_3_ReadSensors_1;
      break;
    case NXT_IR_SEEKER_HL :
      outC->_L3_SensorModeToInt32_3_ReadSensors_1 =
        outC->_L16_SensorModeToInt32_3_ReadSensors_1;
      break;
    case NXT_TEMP_C_HL :
      outC->_L3_SensorModeToInt32_3_ReadSensors_1 =
        outC->_L15_SensorModeToInt32_3_ReadSensors_1;
      break;
    case NXT_TEMP_F_HL :
      outC->_L3_SensorModeToInt32_3_ReadSensors_1 =
        outC->_L14_SensorModeToInt32_3_ReadSensors_1;
      break;
    case NXT_US_DIST_CM_HL :
      outC->_L3_SensorModeToInt32_3_ReadSensors_1 =
        outC->_L18_SensorModeToInt32_3_ReadSensors_1;
      break;
    default :
      /* this default branch is unreachable */
      break;
  }
  outC->out_SensorModeToInt32_3_ReadSensors_1 =
    outC->_L3_SensorModeToInt32_3_ReadSensors_1;
  _2_op_call_ReadSensors_1 = outC->out_SensorModeToInt32_3_ReadSensors_1;
  outC->_L1_SensorModeToInt32_4_ReadSensors_1 = TOUCH_PRESS_ev3_Inputs;
  outC->_L5_SensorModeToInt32_4_ReadSensors_1 = NO_SEN_ev3_Inputs;
  outC->_L6_SensorModeToInt32_4_ReadSensors_1 = COL_REFLECT_ev3_Inputs;
  outC->_L12_SensorModeToInt32_4_ReadSensors_1 = COL_AMBIENT_ev3_Inputs;
  outC->_L7_SensorModeToInt32_4_ReadSensors_1 = COL_COLOR_ev3_Inputs;
  outC->_L8_SensorModeToInt32_4_ReadSensors_1 = US_DIST_MM_ev3_Inputs;
  outC->_L9_SensorModeToInt32_4_ReadSensors_1 = GYRO_ANG_ev3_Inputs;
  outC->_L10_SensorModeToInt32_4_ReadSensors_1 = GYRO_RATE_ev3_Inputs;
  outC->_L11_SensorModeToInt32_4_ReadSensors_1 = IR_PROX_ev3_Inputs;
  outC->_L13_SensorModeToInt32_4_ReadSensors_1 = IR_SEEK_ev3_Inputs;
  outC->_L17_SensorModeToInt32_4_ReadSensors_1 = IR_REMOTE_ev3_Inputs;
  outC->_L16_SensorModeToInt32_4_ReadSensors_1 = NXT_IR_SEEKER_ev3_Inputs;
  outC->_L15_SensorModeToInt32_4_ReadSensors_1 = NXT_TEMP_C_ev3_Inputs;
  outC->_L14_SensorModeToInt32_4_ReadSensors_1 = NXT_TEMP_F_ev3_Inputs;
  outC->_L18_SensorModeToInt32_4_ReadSensors_1 = NXT_US_DIST_CM_ev3_Inputs;
  outC->Mode3_ReadSensors_1 = COL_REFLECT_HL;
  outC->Mode_SensorModeToInt32_4_ReadSensors_1 = outC->Mode3_ReadSensors_1;
  outC->_L4_SensorModeToInt32_4_ReadSensors_1 =
    outC->Mode_SensorModeToInt32_4_ReadSensors_1;
  /* @5/_L3= */
  switch (outC->_L4_SensorModeToInt32_4_ReadSensors_1) {
    case TOUCH_PRESS_HL :
      outC->_L3_SensorModeToInt32_4_ReadSensors_1 =
        outC->_L1_SensorModeToInt32_4_ReadSensors_1;
      break;
    case NO_SEN_HL :
      outC->_L3_SensorModeToInt32_4_ReadSensors_1 =
        outC->_L5_SensorModeToInt32_4_ReadSensors_1;
      break;
    case COL_REFLECT_HL :
      outC->_L3_SensorModeToInt32_4_ReadSensors_1 =
        outC->_L6_SensorModeToInt32_4_ReadSensors_1;
      break;
    case COL_AMBIENT_HL :
      outC->_L3_SensorModeToInt32_4_ReadSensors_1 =
        outC->_L12_SensorModeToInt32_4_ReadSensors_1;
      break;
    case COL_COLOR_HL :
      outC->_L3_SensorModeToInt32_4_ReadSensors_1 =
        outC->_L7_SensorModeToInt32_4_ReadSensors_1;
      break;
    case US_DIST_MM_HL :
      outC->_L3_SensorModeToInt32_4_ReadSensors_1 =
        outC->_L8_SensorModeToInt32_4_ReadSensors_1;
      break;
    case GYRO_ANG_HL :
      outC->_L3_SensorModeToInt32_4_ReadSensors_1 =
        outC->_L9_SensorModeToInt32_4_ReadSensors_1;
      break;
    case GYRO_RATE_HL :
      outC->_L3_SensorModeToInt32_4_ReadSensors_1 =
        outC->_L10_SensorModeToInt32_4_ReadSensors_1;
      break;
    case IR_PROX_HL :
      outC->_L3_SensorModeToInt32_4_ReadSensors_1 =
        outC->_L11_SensorModeToInt32_4_ReadSensors_1;
      break;
    case IR_SEEK_HL :
      outC->_L3_SensorModeToInt32_4_ReadSensors_1 =
        outC->_L13_SensorModeToInt32_4_ReadSensors_1;
      break;
    case IR_REMOTE_HL :
      outC->_L3_SensorModeToInt32_4_ReadSensors_1 =
        outC->_L17_SensorModeToInt32_4_ReadSensors_1;
      break;
    case NXT_IR_SEEKER_HL :
      outC->_L3_SensorModeToInt32_4_ReadSensors_1 =
        outC->_L16_SensorModeToInt32_4_ReadSensors_1;
      break;
    case NXT_TEMP_C_HL :
      outC->_L3_SensorModeToInt32_4_ReadSensors_1 =
        outC->_L15_SensorModeToInt32_4_ReadSensors_1;
      break;
    case NXT_TEMP_F_HL :
      outC->_L3_SensorModeToInt32_4_ReadSensors_1 =
        outC->_L14_SensorModeToInt32_4_ReadSensors_1;
      break;
    case NXT_US_DIST_CM_HL :
      outC->_L3_SensorModeToInt32_4_ReadSensors_1 =
        outC->_L18_SensorModeToInt32_4_ReadSensors_1;
      break;
    default :
      /* this default branch is unreachable */
      break;
  }
  outC->out_SensorModeToInt32_4_ReadSensors_1 =
    outC->_L3_SensorModeToInt32_4_ReadSensors_1;
  _1_op_call_ReadSensors_1 = outC->out_SensorModeToInt32_4_ReadSensors_1;
  outC->_L1_SensorModeToInt32_5_ReadSensors_1 = TOUCH_PRESS_ev3_Inputs;
  outC->_L5_SensorModeToInt32_5_ReadSensors_1 = NO_SEN_ev3_Inputs;
  outC->_L6_SensorModeToInt32_5_ReadSensors_1 = COL_REFLECT_ev3_Inputs;
  outC->_L12_SensorModeToInt32_5_ReadSensors_1 = COL_AMBIENT_ev3_Inputs;
  outC->_L7_SensorModeToInt32_5_ReadSensors_1 = COL_COLOR_ev3_Inputs;
  outC->_L8_SensorModeToInt32_5_ReadSensors_1 = US_DIST_MM_ev3_Inputs;
  outC->_L9_SensorModeToInt32_5_ReadSensors_1 = GYRO_ANG_ev3_Inputs;
  outC->_L10_SensorModeToInt32_5_ReadSensors_1 = GYRO_RATE_ev3_Inputs;
  outC->_L11_SensorModeToInt32_5_ReadSensors_1 = IR_PROX_ev3_Inputs;
  outC->_L13_SensorModeToInt32_5_ReadSensors_1 = IR_SEEK_ev3_Inputs;
  outC->_L17_SensorModeToInt32_5_ReadSensors_1 = IR_REMOTE_ev3_Inputs;
  outC->_L16_SensorModeToInt32_5_ReadSensors_1 = NXT_IR_SEEKER_ev3_Inputs;
  outC->_L15_SensorModeToInt32_5_ReadSensors_1 = NXT_TEMP_C_ev3_Inputs;
  outC->_L14_SensorModeToInt32_5_ReadSensors_1 = NXT_TEMP_F_ev3_Inputs;
  outC->_L18_SensorModeToInt32_5_ReadSensors_1 = NXT_US_DIST_CM_ev3_Inputs;
  outC->Mode4_ReadSensors_1 = COL_REFLECT_HL;
  outC->Mode_SensorModeToInt32_5_ReadSensors_1 = outC->Mode4_ReadSensors_1;
  outC->_L4_SensorModeToInt32_5_ReadSensors_1 =
    outC->Mode_SensorModeToInt32_5_ReadSensors_1;
  /* @6/_L3= */
  switch (outC->_L4_SensorModeToInt32_5_ReadSensors_1) {
    case TOUCH_PRESS_HL :
      outC->_L3_SensorModeToInt32_5_ReadSensors_1 =
        outC->_L1_SensorModeToInt32_5_ReadSensors_1;
      break;
    case NO_SEN_HL :
      outC->_L3_SensorModeToInt32_5_ReadSensors_1 =
        outC->_L5_SensorModeToInt32_5_ReadSensors_1;
      break;
    case COL_REFLECT_HL :
      outC->_L3_SensorModeToInt32_5_ReadSensors_1 =
        outC->_L6_SensorModeToInt32_5_ReadSensors_1;
      break;
    case COL_AMBIENT_HL :
      outC->_L3_SensorModeToInt32_5_ReadSensors_1 =
        outC->_L12_SensorModeToInt32_5_ReadSensors_1;
      break;
    case COL_COLOR_HL :
      outC->_L3_SensorModeToInt32_5_ReadSensors_1 =
        outC->_L7_SensorModeToInt32_5_ReadSensors_1;
      break;
    case US_DIST_MM_HL :
      outC->_L3_SensorModeToInt32_5_ReadSensors_1 =
        outC->_L8_SensorModeToInt32_5_ReadSensors_1;
      break;
    case GYRO_ANG_HL :
      outC->_L3_SensorModeToInt32_5_ReadSensors_1 =
        outC->_L9_SensorModeToInt32_5_ReadSensors_1;
      break;
    case GYRO_RATE_HL :
      outC->_L3_SensorModeToInt32_5_ReadSensors_1 =
        outC->_L10_SensorModeToInt32_5_ReadSensors_1;
      break;
    case IR_PROX_HL :
      outC->_L3_SensorModeToInt32_5_ReadSensors_1 =
        outC->_L11_SensorModeToInt32_5_ReadSensors_1;
      break;
    case IR_SEEK_HL :
      outC->_L3_SensorModeToInt32_5_ReadSensors_1 =
        outC->_L13_SensorModeToInt32_5_ReadSensors_1;
      break;
    case IR_REMOTE_HL :
      outC->_L3_SensorModeToInt32_5_ReadSensors_1 =
        outC->_L17_SensorModeToInt32_5_ReadSensors_1;
      break;
    case NXT_IR_SEEKER_HL :
      outC->_L3_SensorModeToInt32_5_ReadSensors_1 =
        outC->_L16_SensorModeToInt32_5_ReadSensors_1;
      break;
    case NXT_TEMP_C_HL :
      outC->_L3_SensorModeToInt32_5_ReadSensors_1 =
        outC->_L15_SensorModeToInt32_5_ReadSensors_1;
      break;
    case NXT_TEMP_F_HL :
      outC->_L3_SensorModeToInt32_5_ReadSensors_1 =
        outC->_L14_SensorModeToInt32_5_ReadSensors_1;
      break;
    case NXT_US_DIST_CM_HL :
      outC->_L3_SensorModeToInt32_5_ReadSensors_1 =
        outC->_L18_SensorModeToInt32_5_ReadSensors_1;
      break;
    default :
      /* this default branch is unreachable */
      break;
  }
  outC->out_SensorModeToInt32_5_ReadSensors_1 =
    outC->_L3_SensorModeToInt32_5_ReadSensors_1;
  op_call_ReadSensors_1 = outC->out_SensorModeToInt32_5_ReadSensors_1;
  outC->_L10_ReadSensors_1 = /* @2/_L10=(ev3::Inputs::setAllSensorMode#1)/ */
    setAllSensorMode_ev3_Inputs(
      _3_op_call_ReadSensors_1,
      _2_op_call_ReadSensors_1,
      _1_op_call_ReadSensors_1,
      op_call_ReadSensors_1);
  outC->_L5_ReadSensors_1 = /* @2/_L5=(ev3::Inputs::readSensor#1)/ */
    readSensor_ev3_Inputs(outC->_L10_ReadSensors_1, IN_4_ev3_Inputs);
  outC->S4_ReadSensors_1 = outC->_L5_ReadSensors_1;
  outC->_L19 = outC->S4_ReadSensors_1;
  outC->i_cd_Controller_1 = outC->_L19;
  outC->_L11_Controller_1 = outC->i_cd_Controller_1;
  outC->_L8_ReadSensors_1 = /* @2/_L8=(ev3::Inputs::readSensor#4)/ */
    readSensor_ev3_Inputs(outC->_L10_ReadSensors_1, IN_3_ev3_Inputs);
  outC->S3_ReadSensors_1 = outC->_L8_ReadSensors_1;
  outC->_L18 = outC->S3_ReadSensors_1;
  outC->i_cg_Controller_1 = outC->_L18;
  outC->_L10_Controller_1 = outC->i_cg_Controller_1;
  outC->_L9_IntToBool_1_int32 = kcg_true;
  outC->_L11_IntToBool_1_int32 = kcg_false;
  outC->_L7_ReadSensors_1 = /* @2/_L7=(ev3::Inputs::readSensor#3)/ */
    readSensor_ev3_Inputs(outC->_L10_ReadSensors_1, IN_1_ev3_Inputs);
  outC->S1_ReadSensors_1 = outC->_L7_ReadSensors_1;
  outC->_L16 = outC->S1_ReadSensors_1;
  outC->iN_IntToBool_1_int32 = outC->_L16;
  outC->_L6_IntToBool_1_int32 = outC->iN_IntToBool_1_int32;
  /* @7/_L10= */
  switch (outC->_L6_IntToBool_1_int32) {
    case kcg_lit_int32(1) :
      outC->_L10_IntToBool_1_int32 = outC->_L9_IntToBool_1_int32;
      break;
    default :
      outC->_L10_IntToBool_1_int32 = outC->_L11_IntToBool_1_int32;
      break;
  }
  outC->oUT_IntToBool_1_int32 = outC->_L10_IntToBool_1_int32;
  outC->_L32 = outC->oUT_IntToBool_1_int32;
  outC->i_ts_Controller_1 = outC->_L32;
  outC->_L3_Controller_1 = outC->i_ts_Controller_1;
  /* @1/_L1=(Drive#1)/ */
  Drive(
    outC->_L3_Controller_1,
    outC->_L10_Controller_1,
    outC->_L11_Controller_1,
    &outC->Context_Drive_1_Controller_1);
  outC->_L1_Controller_1 = outC->Context_Drive_1_Controller_1.o_ports_fw;
  outC->_L2_Controller_1 = outC->Context_Drive_1_Controller_1.o_speed_fw;
  outC->_L8_Controller_1 = outC->Context_Drive_1_Controller_1.o_ports_rev;
  outC->_L7_Controller_1 = outC->Context_Drive_1_Controller_1.o_speed_rev;
  outC->_L9_Controller_1 = outC->Context_Drive_1_Controller_1.o_ports_off;
  outC->o_ports_off_Controller_1 = outC->_L9_Controller_1;
  outC->o_speed_rev_Controller_1 = outC->_L7_Controller_1;
  outC->o_ports_rev_Controller_1 = outC->_L8_Controller_1;
  outC->o_speed_fw_Controller_1 = outC->_L2_Controller_1;
  outC->o_ports_fw_Controller_1 = outC->_L1_Controller_1;
  outC->_L6_ReadSensors_1 = /* @2/_L6=(ev3::Inputs::readSensor#2)/ */
    readSensor_ev3_Inputs(outC->_L10_ReadSensors_1, IN_2_ev3_Inputs);
  outC->S2_ReadSensors_1 = outC->_L6_ReadSensors_1;
  outC->_L17 = outC->S2_ReadSensors_1;
  noname = outC->_L17;
  outC->_L35 = outC->o_ports_off_Controller_1;
  /* _=(ev3::Outputs::Off#1)/ */ Off_ev3_Outputs(outC->_L35);
  outC->_L33 = outC->o_ports_rev_Controller_1;
  outC->_L34 = outC->o_speed_rev_Controller_1;
  /* _=(ev3::Outputs::OnRevSync#1)/ */
  OnRevSync_ev3_Outputs(outC->_L33, outC->_L34);
  outC->_L12 = outC->o_ports_fw_Controller_1;
  outC->_L14 = outC->o_speed_fw_Controller_1;
  /* _=(ev3::Outputs::OnFwdSync#1)/ */
  OnFwdSync_ev3_Outputs(outC->_L12, outC->_L14);
}

#ifndef KCG_USER_DEFINED_INIT
void HLMain_init(outC_HLMain *outC)
{
  outC->_L35 = kcg_lit_int32(0);
  outC->_L33 = kcg_lit_int32(0);
  outC->_L34 = kcg_lit_uint8(0);
  outC->_L32 = kcg_true;
  outC->_L16 = kcg_lit_int32(0);
  outC->_L17 = kcg_lit_int32(0);
  outC->_L18 = kcg_lit_int32(0);
  outC->_L19 = kcg_lit_int32(0);
  outC->_L12 = kcg_lit_int32(0);
  outC->_L14 = kcg_lit_uint8(0);
  outC->_L6_IntToBool_1_int32 = kcg_lit_int32(0);
  outC->_L11_IntToBool_1_int32 = kcg_true;
  outC->_L10_IntToBool_1_int32 = kcg_true;
  outC->_L9_IntToBool_1_int32 = kcg_true;
  outC->iN_IntToBool_1_int32 = kcg_lit_int32(0);
  outC->oUT_IntToBool_1_int32 = kcg_true;
  outC->out_SensorModeToInt32_5_ReadSensors_1 = kcg_lit_int32(0);
  outC->Mode_SensorModeToInt32_5_ReadSensors_1 = NO_SEN_HL;
  outC->_L18_SensorModeToInt32_5_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L17_SensorModeToInt32_5_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L16_SensorModeToInt32_5_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L15_SensorModeToInt32_5_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L14_SensorModeToInt32_5_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L13_SensorModeToInt32_5_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L12_SensorModeToInt32_5_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L11_SensorModeToInt32_5_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L10_SensorModeToInt32_5_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L9_SensorModeToInt32_5_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L8_SensorModeToInt32_5_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L7_SensorModeToInt32_5_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L6_SensorModeToInt32_5_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L5_SensorModeToInt32_5_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L4_SensorModeToInt32_5_ReadSensors_1 = NO_SEN_HL;
  outC->_L1_SensorModeToInt32_5_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L3_SensorModeToInt32_5_ReadSensors_1 = kcg_lit_int32(0);
  outC->out_SensorModeToInt32_4_ReadSensors_1 = kcg_lit_int32(0);
  outC->Mode_SensorModeToInt32_4_ReadSensors_1 = NO_SEN_HL;
  outC->_L18_SensorModeToInt32_4_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L17_SensorModeToInt32_4_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L16_SensorModeToInt32_4_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L15_SensorModeToInt32_4_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L14_SensorModeToInt32_4_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L13_SensorModeToInt32_4_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L12_SensorModeToInt32_4_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L11_SensorModeToInt32_4_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L10_SensorModeToInt32_4_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L9_SensorModeToInt32_4_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L8_SensorModeToInt32_4_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L7_SensorModeToInt32_4_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L6_SensorModeToInt32_4_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L5_SensorModeToInt32_4_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L4_SensorModeToInt32_4_ReadSensors_1 = NO_SEN_HL;
  outC->_L1_SensorModeToInt32_4_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L3_SensorModeToInt32_4_ReadSensors_1 = kcg_lit_int32(0);
  outC->out_SensorModeToInt32_3_ReadSensors_1 = kcg_lit_int32(0);
  outC->Mode_SensorModeToInt32_3_ReadSensors_1 = NO_SEN_HL;
  outC->_L18_SensorModeToInt32_3_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L17_SensorModeToInt32_3_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L16_SensorModeToInt32_3_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L15_SensorModeToInt32_3_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L14_SensorModeToInt32_3_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L13_SensorModeToInt32_3_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L12_SensorModeToInt32_3_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L11_SensorModeToInt32_3_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L10_SensorModeToInt32_3_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L9_SensorModeToInt32_3_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L8_SensorModeToInt32_3_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L7_SensorModeToInt32_3_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L6_SensorModeToInt32_3_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L5_SensorModeToInt32_3_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L4_SensorModeToInt32_3_ReadSensors_1 = NO_SEN_HL;
  outC->_L1_SensorModeToInt32_3_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L3_SensorModeToInt32_3_ReadSensors_1 = kcg_lit_int32(0);
  outC->out_SensorModeToInt32_2_ReadSensors_1 = kcg_lit_int32(0);
  outC->Mode_SensorModeToInt32_2_ReadSensors_1 = NO_SEN_HL;
  outC->_L18_SensorModeToInt32_2_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L17_SensorModeToInt32_2_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L16_SensorModeToInt32_2_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L15_SensorModeToInt32_2_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L14_SensorModeToInt32_2_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L13_SensorModeToInt32_2_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L12_SensorModeToInt32_2_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L11_SensorModeToInt32_2_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L10_SensorModeToInt32_2_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L9_SensorModeToInt32_2_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L8_SensorModeToInt32_2_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L7_SensorModeToInt32_2_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L6_SensorModeToInt32_2_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L5_SensorModeToInt32_2_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L4_SensorModeToInt32_2_ReadSensors_1 = NO_SEN_HL;
  outC->_L1_SensorModeToInt32_2_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L3_SensorModeToInt32_2_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L8_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L7_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L6_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L5_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L10_ReadSensors_1 = kcg_lit_int32(0);
  outC->Mode1_ReadSensors_1 = NO_SEN_HL;
  outC->Mode2_ReadSensors_1 = NO_SEN_HL;
  outC->Mode3_ReadSensors_1 = NO_SEN_HL;
  outC->Mode4_ReadSensors_1 = NO_SEN_HL;
  outC->S1_ReadSensors_1 = kcg_lit_int32(0);
  outC->S2_ReadSensors_1 = kcg_lit_int32(0);
  outC->S3_ReadSensors_1 = kcg_lit_int32(0);
  outC->S4_ReadSensors_1 = kcg_lit_int32(0);
  outC->_L3_Controller_1 = kcg_true;
  outC->_L9_Controller_1 = kcg_lit_int32(0);
  outC->_L7_Controller_1 = kcg_lit_uint8(0);
  outC->_L8_Controller_1 = kcg_lit_int32(0);
  outC->_L2_Controller_1 = kcg_lit_uint8(0);
  outC->_L1_Controller_1 = kcg_lit_int32(0);
  outC->_L10_Controller_1 = kcg_lit_int32(0);
  outC->_L11_Controller_1 = kcg_lit_int32(0);
  outC->i_ts_Controller_1 = kcg_true;
  outC->i_cg_Controller_1 = kcg_lit_int32(0);
  outC->i_cd_Controller_1 = kcg_lit_int32(0);
  outC->o_ports_fw_Controller_1 = kcg_lit_int32(0);
  outC->o_speed_fw_Controller_1 = kcg_lit_uint8(0);
  outC->o_ports_rev_Controller_1 = kcg_lit_int32(0);
  outC->o_speed_rev_Controller_1 = kcg_lit_uint8(0);
  outC->o_ports_off_Controller_1 = kcg_lit_int32(0);
  /* @1/_L1=(Drive#1)/ */ Drive_init(&outC->Context_Drive_1_Controller_1);
}
#endif /* KCG_USER_DEFINED_INIT */


#ifndef KCG_NO_EXTERN_CALL_TO_RESET
void HLMain_reset(outC_HLMain *outC)
{
  /* @1/_L1=(Drive#1)/ */ Drive_reset(&outC->Context_Drive_1_Controller_1);
}
#endif /* KCG_NO_EXTERN_CALL_TO_RESET */

/*
  Expanded instances for: HLMain/
  @2: (HL::ReadSensors#1)
  @3: @2/(HL::SensorModeToInt32#2)
  @4: @2/(HL::SensorModeToInt32#3)
  @5: @2/(HL::SensorModeToInt32#4)
  @6: @2/(HL::SensorModeToInt32#5)
  @7: (HL::IntToBool#1)
  @1: (Controller#1)
*/

/* $********** SCADE Suite KCG 32-bit 6.6.2 (build i4) **********
** HLMain.c
** Generation date: 2026-12-15T15:07:42
*************************************************************$ */

