/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// SNDI_precalcaztospkrvol @ 0x01155f40 (SporeApp(V2).c:2126526)
#undef DAT_016e61a8
#undef DAT_016e7bff
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
#define DAT_016e7bff (*(byte *)GIMG(0x16e7bff))
void SNDI_precalcaztospkrvol(void)
{
  int iVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  float10 fVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  
  FUN_01133450();
  DAT_016f16d0 = FUN_0112c820(DAT_016e61a8,(uint)DAT_016e7bff << 8,"Azimuth to Spkr Table",0x10,
                              (int *)0x0);
  FUN_01133460();
  bVar3 = DAT_016e7bff;
  uVar4 = (uint)DAT_016e7bff;
  iVar1 = 0;
  iVar2 = DAT_016f16d0;
  if (DAT_016e7bff != 0) {
    do {
      (&DAT_016f16b8)[iVar1] = iVar2;
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0x100;
    } while (iVar1 < (int)uVar4);
  }
  uVar4 = 0;
  do {
    fVar7 = (float)((uVar4 & 0xff) << 8) * 0.005493164;
    if (bVar3 == 1) {
      *(undefined1 *)(DAT_016f16b8 + uVar4) = 0x7f;
      bVar3 = DAT_016e7bff;
    }
    else {
      iVar2 = 0;
      if (bVar3 != 0) {
        do {
          *(undefined1 *)(uVar4 + (&DAT_016f16b8)[iVar2]) = 0;
          iVar2 = iVar2 + 1;
          bVar3 = DAT_016e7bff;
        } while (iVar2 < (int)(uint)DAT_016e7bff);
      }
      if (DAT_016e7bd0 < fVar7) {
        if (fVar7 < *(float *)(&DAT_016e7bcc + (uint)bVar3 * 4)) {
          iVar2 = 0;
          if (bVar3 != 0) {
            do {
              if (((&DAT_016e7bd0)[iVar2] <= fVar7) && (fVar7 <= (&DAT_016e7bd4)[iVar2])) {
                fVar8 = (&DAT_016e7bd4)[iVar2] * 0.017453294;
                fVar8 = ((fVar7 * 0.017453294 - fVar8) /
                        ((&DAT_016e7bd0)[iVar2] * 0.017453294 - fVar8)) * 1.5707964;
                fVar5 = FUN_01163ce0(fVar8);
                fVar6 = FUN_01163c30(fVar8);
                *(char *)(uVar4 + (&DAT_016f16b8)[iVar2]) =
                     (char)(int)ROUND((float)((float10)(float)fVar5 * (float10)255.0));
                *(char *)(uVar4 + (&DAT_016f16bc)[iVar2]) =
                     (char)(int)ROUND((float)((float10)255.0 * fVar6));
                bVar3 = DAT_016e7bff;
              }
              iVar2 = iVar2 + 1;
            } while (iVar2 < (int)(uint)bVar3);
          }
        }
        else {
          fVar8 = (360.0 - *(float *)(&DAT_016e7bcc + (uint)bVar3 * 4)) * -1.0 * 0.017453294;
          fVar7 = (((360.0 - fVar7) * -1.0 * 0.017453294 - fVar8) /
                  (DAT_016e7bd0 * 0.017453294 - fVar8)) * 1.5707964;
          fVar5 = FUN_01163ce0(fVar7);
          fVar6 = FUN_01163c30(fVar7);
          *(char *)(DAT_016f16b8 + uVar4) =
               (char)(int)ROUND((float)((float10)(float)fVar5 * (float10)255.0));
          *(char *)(uVar4 + *(int *)(&DAT_016f16b4 + (uint)DAT_016e7bff * 4)) =
               (char)(int)ROUND((float)((float10)255.0 * fVar6));
          bVar3 = DAT_016e7bff;
        }
      }
      else if (bVar3 < 5) {
        fVar8 = (360.0 - *(float *)(&DAT_016e7bcc + (uint)bVar3 * 4)) * -1.0 * 0.017453294;
        fVar7 = ((fVar7 * 0.017453294 - fVar8) / (DAT_016e7bd0 * 0.017453294 - fVar8)) * 1.5707964;
        fVar5 = FUN_01163ce0(fVar7);
        fVar6 = FUN_01163c30(fVar7);
        *(char *)(DAT_016f16b8 + uVar4) =
             (char)(int)ROUND((float)((float10)(float)fVar5 * (float10)255.0));
        *(char *)(uVar4 + *(int *)(&DAT_016f16b4 + (uint)DAT_016e7bff * 4)) =
             (char)(int)ROUND((float)((float10)255.0 * fVar6));
        bVar3 = DAT_016e7bff;
      }
      else {
        fVar7 = ((fVar7 * 0.017453294 - DAT_016e7bd4 * 0.017453294) /
                (DAT_016e7bd0 * 0.017453294 - DAT_016e7bd4 * 0.017453294)) * 1.5707964;
        fVar5 = FUN_01163ce0(fVar7);
        fVar6 = FUN_01163c30(fVar7);
        *(char *)(DAT_016f16b8 + uVar4) =
             (char)(int)ROUND((float)((float10)(float)fVar5 * (float10)255.0));
        *(char *)(DAT_016f16bc + uVar4) = (char)(int)ROUND((float)((float10)255.0 * fVar6));
        bVar3 = DAT_016e7bff;
      }
    }
    uVar4 = uVar4 + 1;
  } while ((int)uVar4 < 0x100);
  return;
}
#undef DAT_016e61a8
#undef DAT_016e7bff
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))
#define DAT_016e7bff (*(char *)GIMG(0x16e7bff))

// FUN_011563b0 @ 0x011563b0 (SporeApp(V2).c:2126672)
#undef _DAT_016e7bdc
#undef _DAT_016e7be0
#undef _DAT_016e7c8c
#undef _DAT_016e7c8e
#undef _DAT_016e7ca4
#undef _DAT_016e7ca6
#undef _DAT_016e7ca8
#undef _DAT_016e7caa
#undef _DAT_016e7cbc
#undef _DAT_016e7cbe
#undef _DAT_016e7cc0
#undef _DAT_016e7cc2
#undef _DAT_016e7cc4
#undef _DAT_016e7cc6
#define _DAT_016e7bdc (*(undefined4 *)GIMG(0x16e7bdc))
#define _DAT_016e7be0 (*(undefined4 *)GIMG(0x16e7be0))
#define _DAT_016e7c8c (*(undefined4 *)GIMG(0x16e7c8c))
#define _DAT_016e7c8e (*(undefined4 *)GIMG(0x16e7c8e))
#define _DAT_016e7ca4 (*(undefined4 *)GIMG(0x16e7ca4))
#define _DAT_016e7ca6 (*(undefined4 *)GIMG(0x16e7ca6))
#define _DAT_016e7ca8 (*(undefined4 *)GIMG(0x16e7ca8))
#define _DAT_016e7caa (*(undefined4 *)GIMG(0x16e7caa))
#define _DAT_016e7cbc (*(undefined4 *)GIMG(0x16e7cbc))
#define _DAT_016e7cbe (*(undefined4 *)GIMG(0x16e7cbe))
#define _DAT_016e7cc0 (*(undefined4 *)GIMG(0x16e7cc0))
#define _DAT_016e7cc2 (*(undefined4 *)GIMG(0x16e7cc2))
#define _DAT_016e7cc4 (*(undefined4 *)GIMG(0x16e7cc4))
#define _DAT_016e7cc6 (*(undefined4 *)GIMG(0x16e7cc6))
void FUN_011563b0(void)
{
  _DAT_016e7c8c = 0xe000;
  DAT_016e7bd0 = 0;
  _DAT_016e7c8e = 0x2000;
  _DAT_016e7ca4 = 0xe000;
  DAT_016e7bd4 = 0x42340000;
  _DAT_016e7ca6 = 0x2000;
  _DAT_016e7ca8 = 0xa000;
  _DAT_016e7caa = 0x6000;
  DAT_016e7bd8 = 0x43070000;
  _DAT_016e7cbc = 0xe000;
  _DAT_016e7cbe = 0;
  _DAT_016e7cc0 = 0x2000;
  _DAT_016e7bdc = 0x43610000;
  _DAT_016e7be0 = 0x439d8000;
  _DAT_016e7cc2 = 0xa000;
  _DAT_016e7cc4 = 0x6000;
  _DAT_016e7cc6 = 0;
  return;
}
#undef _DAT_016e7bdc
#undef _DAT_016e7be0
#undef _DAT_016e7c8c
#undef _DAT_016e7c8e
#undef _DAT_016e7ca4
#undef _DAT_016e7ca6
#undef _DAT_016e7ca8
#undef _DAT_016e7caa
#undef _DAT_016e7cbc
#undef _DAT_016e7cbe
#undef _DAT_016e7cc0
#undef _DAT_016e7cc2
#undef _DAT_016e7cc4
#undef _DAT_016e7cc6
