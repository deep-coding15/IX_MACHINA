#include "kcg_types.h"
#include "ev3.h"
#include "kcg_imported_functions.h"

/*Initialization*/

void FreeEV3_Initialization()
{
	FreeEV3();
}

void InitEV3_Initialization()
{
	InitEV3();
}

/*Display*/

kcg_bool LcdClean_Display()
{
	return LcdClean();
}

void LcdPrintf_ev3_Display(kcg_uint8 color,te_char8_ev3*text)
{
	LcdPrintf(color,*text);
}

/*Break*/

void Wait_Break(kcg_uint32 zeit_ms)
{
	Wait(zeit_ms);
}

/*ButtonLED*/

kcg_bool ButtonIsDown_ev3_ButtonLED(kcg_uint8 button)
{
	return ButtonIsDown(button);
}

void SetLedPattern_ev3_ButtonLED(kcg_uint8 pattern)
{
	SetLedPattern(pattern);
}

kcg_bool ButtonIsUp_ev3_ButtonLED(kcg_uint8 button)
{
	return ButtonIsUp(button);
}

kcg_uint8 ButtonWaitForAnyPress_ev3_ButtonLED(kcg_uint64 time)
{
	return ButtonWaitForAnyPress(time);
}

void ButtonWaitForPress_ev3_ButtonLED(kcg_int32 button)
{
	ButtonWaitForPress(button);
}

void ButtonWaitForPressAndRelease_ev3_ButtonLED(kcg_int32 button)
{
	ButtonWaitForPressAndRelease(button);
}

void SetLedWarning_ev3_ButtonLED(kcg_bool value)
{
	SetLedWarning(value);
}

/*Input*/

kcg_int32 readSensor_ev3_Inputs(kcg_int32 chain, kcg_int32 input)
{
	return readSensor(input);
}

kcg_int32 setAllSensorMode_ev3_Inputs(kcg_int32 mode_1, kcg_int32 mode_2, kcg_int32 mode_3, kcg_int32 mode_4)
{
	return setAllSensorMode(mode_1,mode_2,mode_3,mode_4);
}

kcg_int32 setIRBeaconCH_Inputs(kcg_int32 input,kcg_int32 channel)
{
	return setIRBeaconCH(input,channel);
}

/*Output*/

kcg_uint8 MotorPower_ev3_Outputs(kcg_int32 output)
{
	return MotorPower(output);
}

kcg_int32 MotorRotationCount_ev3_Outputs(kcg_int32 output)
{
	return MotorRotationCount(output);
}

void OnFwdReg_ev3_Outputs(kcg_int32 output, kcg_uint8 speed)
{
    OnFwdReg(output,speed);	
}

void OnFwdSync_ev3_Outputs(kcg_int32 output,kcg_uint8 speed)
{
	OnFwdSync(output,speed);
}

void OnRevReg_ev3_Outputs(kcg_int32 output,kcg_uint8 speed)
{
	OnRevReg(output,speed);
}
 
void ResetRotationCount_ev3_Outputs(kcg_int32 output)
{
	ResetRotationCount(output);
}

void RotateMotor_ev3_Outputs(kcg_int32 output, kcg_uint8 speed, kcg_int32 angle)
{
	RotateMotor(output,speed,angle);
}
 
void OnRevSync_ev3_Outputs(kcg_int32 output,kcg_uint8 speed)
{
	OnRevSync(output,speed);
}

void Off_ev3_Outputs(kcg_int32 output)
{
	Off(output);
}


/*Sounds*/

void MuteSound_ev3_Sounds()
{
	MuteSound();
}

void PlaySound_ev3_Sounds(kcg_uint8 code)
{
	PlaySound(code);
}

void PlayTone_ev3_Sounds(kcg_uint16 frequency,kcg_uint16 duration)
{
	PlayTone(frequency, duration);
}

/*void PlayTones_ev3_Sounds( array *frequencies)
{
	Playtones(*frequencies);
}*/

kcg_int32 SoundState_ev3_Sounds()
{
	return SoundState();
}

kcg_bool SoundTest_ev3_Sounds()
{
	return SoundTest();
}

void StopSound_ev3_Sounds()
{
	StopSound();
}

void UnmuteSound_ev3_Sounds() 
{
	UnmuteSound();
}