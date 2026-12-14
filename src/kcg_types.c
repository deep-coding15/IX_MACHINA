/* $********** SCADE Suite KCG 32-bit 6.6.2 (build i4) **********
** Command: kcg662.exe -config C:/Users/tsafa/eclipse-workspace/GOR/src/config.txt
** Generation date: 2026-12-14T15:47:12
*************************************************************$ */

#include "kcg_types.h"

#ifdef kcg_use_te_char8_ev3
kcg_bool kcg_comp_te_char8_ev3(te_char8_ev3 *kcg_c1, te_char8_ev3 *kcg_c2)
{
  kcg_bool kcg_equ;
  kcg_size kcg_ci;

  kcg_equ = kcg_true;
  for (kcg_ci = 0; kcg_ci < 8; kcg_ci++) {
    kcg_equ = kcg_equ & ((*kcg_c1)[kcg_ci] == (*kcg_c2)[kcg_ci]);
  }
  return kcg_equ;
}
#endif /* kcg_use_te_char8_ev3 */

#ifdef kcg_use_tone_ev3
kcg_bool kcg_comp_tone_ev3(tone_ev3 *kcg_c1, tone_ev3 *kcg_c2)
{
  kcg_bool kcg_equ;

  kcg_equ = kcg_true;
  kcg_equ = kcg_equ & (kcg_c1->Duration == kcg_c2->Duration);
  kcg_equ = kcg_equ & (kcg_c1->Frequency == kcg_c2->Frequency);
  return kcg_equ;
}
#endif /* kcg_use_tone_ev3 */

/* $********** SCADE Suite KCG 32-bit 6.6.2 (build i4) **********
** kcg_types.c
** Generation date: 2026-12-14T15:47:12
*************************************************************$ */

