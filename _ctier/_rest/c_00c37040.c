/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c370d0 @ 0x00c370d0 (SporeApp(V2).c:1321944)
float10 FUN_00c370d0(int param_1)
{
  return (float10)*(float *)(param_1 + 100);
}

// FUN_00c370e0 @ 0x00c370e0 (SporeApp(V2).c:1321952) [regvars, vcall_this]
uint FUN_00c370e0(int param_1)
{
  uint in_EAX;
  int iVar1;
  
  if (*(char *)(param_1 + 0x77e) != '\0') {
    iVar1 = (**(code **)(*(int *)(param_1 + 0x34) + 0xac))((void *)(param_1 + 0x34));
    in_EAX = 0;
    if (iVar1 != 0) {
      if (*(float *)(iVar1 + 0x18) <= 6.1035156e-05) {
        return 1;
      }
      return 0;
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00c37150 @ 0x00c37150 (SporeApp(V2).c:1321993)
void FUN_00c37150(int param_1)
{
  *(undefined1 *)(param_1 + 0x77d) = 0;
  return;
}

// FUN_00c37160 @ 0x00c37160 (SporeApp(V2).c:1322002)
undefined1 FUN_00c37160(int param_1)
{
  return *(undefined1 *)(param_1 + 0x77d);
}

// FUN_00c37210 @ 0x00c37210 (SporeApp(V2).c:1322045)
void FUN_00c37210(int param_1)
{
  *(undefined1 *)(param_1 + 0x78d) = 0;
  return;
}

// FUN_00c37220 @ 0x00c37220 (SporeApp(V2).c:1322054)
undefined1 FUN_00c37220(int param_1)
{
  return *(undefined1 *)(param_1 + 0x78d);
}

// FUN_00c37260 @ 0x00c37260 (SporeApp(V2).c:1322074)
longlong FUN_00c37260(int param_1)
{
  longlong lVar1;
  
  lVar1 = FUN_00bc3190(param_1 + 0x7b8);
  return lVar1;
}

// FUN_00c372c0 @ 0x00c372c0 (SporeApp(V2).c:1322114) [vcall_this]
undefined4 FUN_00c372c0(int param_1)
{
  float fVar1;
  float10 fVar2;
  
  fVar1 = *(float *)(param_1 + 0x540);
  fVar2 = (float10)(**(code **)(*(int *)(param_1 + 0x508) + 0x58))((void *)(param_1 + 0x508));
  if ((float10)fVar1 <= fVar2 * (float10)0.2) {
    return 1;
  }
  return 0;
}

// FUN_00c37300 @ 0x00c37300 (SporeApp(V2).c:1322130)
undefined4 FUN_00c37300(int param_1)
{
  if (*(float *)(param_1 + 0x7f4) <= *(float *)(param_1 + 0x7f8) * 0.2) {
    return 1;
  }
  return 0;
}

// FUN_00c37370 @ 0x00c37370 (SporeApp(V2).c:1322149)
void FUN_00c37370(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x1a8);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1a8) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x1ac),*(int *)(param_1 + 0x1b0),
                 *(uint *)(param_1 + 0x1b4),*(undefined4 *)(param_1 + 0x1b8));
  }
  return;
}

// GetPhaseVelocity @ 0x00c373b0 (SporeApp(V2).c:1322165)
float10 GetPhaseVelocity(int param_1)
{
  return (float10)*(float *)(param_1 + 0x94);
}

// FUN_00c373c0 @ 0x00c373c0 (SporeApp(V2).c:1322173)
float10 FUN_00c373c0(int param_1)
{
  return (float10)*(float *)(param_1 + 0x98);
}

// FUN_00c373d0 @ 0x00c373d0 (SporeApp(V2).c:1322181)
float10 FUN_00c373d0(int param_1)
{
  return (float10)*(float *)(param_1 + 0x9c);
}

// FUN_00c373e0 @ 0x00c373e0 (SporeApp(V2).c:1322189)
float10 FUN_00c373e0(int param_1)
{
  return (float10)*(float *)(param_1 + 0xa0);
}

// FUN_00c37400 @ 0x00c37400 (SporeApp(V2).c:1322205)
float10 FUN_00c37400(int param_1)
{
  return (float10)*(float *)(param_1 + 0x7c);
}

// FUN_00c37410 @ 0x00c37410 (SporeApp(V2).c:1322213)
float10 FUN_00c37410(int param_1)
{
  return (float10)*(float *)(param_1 + 0x80);
}

// FUN_00c37420 @ 0x00c37420 (SporeApp(V2).c:1322221)
float10 FUN_00c37420(int param_1)
{
  return (float10)*(float *)(param_1 + 0x84);
}

// FUN_00c37430 @ 0x00c37430 (SporeApp(V2).c:1322229)
float10 FUN_00c37430(int param_1)
{
  return (float10)*(float *)(param_1 + 0xac);
}

// FUN_00c37440 @ 0x00c37440 (SporeApp(V2).c:1322237)
float10 FUN_00c37440(int param_1)
{
  return (float10)*(float *)(param_1 + 0xb0);
}

// FUN_00c37450 @ 0x00c37450 (SporeApp(V2).c:1322245)
float10 FUN_00c37450(int param_1)
{
  return (float10)*(float *)(param_1 + 0xbc);
}

// rw_audio_core_System_GetSampleRate @ 0x00c37460 (SporeApp(V2).c:1322253)
float10 rw_audio_core_System_GetSampleRate(int param_1)
{
  return (float10)*(float *)(param_1 + 0xc0);
}

// FUN_00c37470 @ 0x00c37470 (SporeApp(V2).c:1322261)
float10 FUN_00c37470(int param_1)
{
  return (float10)*(float *)(param_1 + 200);
}

// FUN_00c37480 @ 0x00c37480 (SporeApp(V2).c:1322269)
float10 FUN_00c37480(int param_1)
{
  return (float10)*(float *)(param_1 + 0xcc);
}

// FUN_00c37490 @ 0x00c37490 (SporeApp(V2).c:1322277)
float10 FUN_00c37490(int param_1)
{
  return (float10)*(float *)(param_1 + 0xd0);
}

// FUN_00c374a0 @ 0x00c374a0 (SporeApp(V2).c:1322285)
float10 FUN_00c374a0(int param_1)
{
  return (float10)*(float *)(param_1 + 0xd4);
}

// FUN_00c374b0 @ 0x00c374b0 (SporeApp(V2).c:1322293)
float10 FUN_00c374b0(int param_1)
{
  return (float10)*(float *)(param_1 + 0xe4);
}

// FUN_00c374c0 @ 0x00c374c0 (SporeApp(V2).c:1322301)
float10 FUN_00c374c0(int param_1)
{
  return (float10)*(float *)(param_1 + 0xe0);
}

// FUN_00c374d0 @ 0x00c374d0 (SporeApp(V2).c:1322309)
float10 FUN_00c374d0(int param_1)
{
  return (float10)*(float *)(param_1 + 0xe8);
}

// FUN_00c374e0 @ 0x00c374e0 (SporeApp(V2).c:1322317)
float10 FUN_00c374e0(int param_1)
{
  return (float10)*(float *)(param_1 + 0xec);
}

// FUN_00c374f0 @ 0x00c374f0 (SporeApp(V2).c:1322325)
float10 FUN_00c374f0(int param_1)
{
  return (float10)*(float *)(param_1 + 0xf0);
}

// FUN_00c37500 @ 0x00c37500 (SporeApp(V2).c:1322333)
undefined1 FUN_00c37500(int param_1)
{
  return *(undefined1 *)(param_1 + 0xfc);
}

// FUN_00c37510 @ 0x00c37510 (SporeApp(V2).c:1322341)
float10 FUN_00c37510(int param_1)
{
  return (float10)*(float *)(param_1 + 0x100);
}

// FUN_00c37520 @ 0x00c37520 (SporeApp(V2).c:1322349)
float10 FUN_00c37520(int param_1)
{
  return (float10)*(float *)(param_1 + 0x104);
}

// FUN_00c37530 @ 0x00c37530 (SporeApp(V2).c:1322357)
float10 FUN_00c37530(int param_1)
{
  return (float10)*(float *)(param_1 + 0x108);
}

// FUN_00c37540 @ 0x00c37540 (SporeApp(V2).c:1322365)
float10 FUN_00c37540(int param_1)
{
  return (float10)*(float *)(param_1 + 0x10c);
}

// FUN_00c37550 @ 0x00c37550 (SporeApp(V2).c:1322373)
float10 FUN_00c37550(int param_1, int param_2)
{
  if (param_2 == 0) {
    return (float10)*(float *)(param_1 + 0x144);
  }
  return (float10)*(float *)(param_1 + 0x14c);
}

// FUN_00c37570 @ 0x00c37570 (SporeApp(V2).c:1322384)
float10 FUN_00c37570(int param_1, int param_2)
{
  if (param_2 == 0) {
    return (float10)*(float *)(param_1 + 0x148);
  }
  return (float10)*(float *)(param_1 + 0x150);
}

// FUN_00c37590 @ 0x00c37590 (SporeApp(V2).c:1322395) [vcall_this]
undefined4 FUN_00c37590(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x303154cd);
    return uVar1;
  }
  return 0;
}

// FUN_00c375b0 @ 0x00c375b0 (SporeApp(V2).c:1322409) [vcall_this]
undefined4 FUN_00c375b0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x303154cc);
    return uVar1;
  }
  return 0;
}

// FUN_00c376b0 @ 0x00c376b0 (SporeApp(V2).c:1322465)
#undef DAT_0168df68
#define DAT_0168df68 (*(int *)GIMG(0x168df68))
float10 FUN_00c376b0(void)
{
  float fVar1;
  int iVar2;
  float10 fVar3;
  
  fVar1 = *(float *)(DAT_0168df68 + 0x10);
  iVar2 = FUN_00b3d350();
  fVar3 = FUN_00b7e4d0(iVar2);
  return fVar3 + (float10)fVar1;
}
#undef DAT_0168df68
#define DAT_0168df68 (*(undefined4 * *)GIMG(0x168df68))

// FUN_00c376d0 @ 0x00c376d0 (SporeApp(V2).c:1322480) [vcall_this]
void FUN_00c376d0(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x800);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x800) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00c37710 @ 0x00c37710 (SporeApp(V2).c:1322500)
undefined4 FUN_00c37710(int param_1)
{
  return *(undefined4 *)(param_1 + 0x800);
}

// FUN_00c37720 @ 0x00c37720 (SporeApp(V2).c:1322508)
undefined4 FUN_00c37720(int param_1)
{
  return *(undefined4 *)(param_1 + 0x7a4);
}

// FUN_00c37740 @ 0x00c37740 (SporeApp(V2).c:1322516) [code_label, vcall_this]
undefined4 FUN_00c37740(void *this, int *param_1)
{
  extern uint LAB_0137e8e0();
  float fVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  float *pfVar6;
  float10 fVar7;
  
  if (param_1 != (int *)0x0) {
    iVar2 = (**(code **)(*param_1 + 0x5c))((void *)(param_1), 0xb033b403);
    iVar3 = (**(code **)(*param_1 + 0x5c))((void *)(param_1), &LAB_0137e8e0);
    if ((iVar2 != 0) || ((iVar3 != 0 && (*(int *)(iVar3 + 0xb1c) == 2)))) {
      piVar4 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
      pfVar5 = (float *)(**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34));
      pfVar6 = (float *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
      fVar1 = SQRT((pfVar6[2] - pfVar5[2]) * (pfVar6[2] - pfVar5[2]) +
                   (pfVar6[1] - pfVar5[1]) * (pfVar6[1] - pfVar5[1]) +
                   (*pfVar6 - *pfVar5) * (*pfVar6 - *pfVar5));
      if (*(int *)((int)this + 0x798) != 0) {
        fVar7 = FUN_0104be20(*(int *)((int)this + 0x798));
        if (fVar7 <= (float10)fVar1) {
          fVar7 = FUN_0104be30(*(int *)((int)this + 0x798));
          if ((float10)fVar1 <= fVar7) {
            return *(undefined4 *)((int)this + 0x798);
          }
        }
      }
      if (*(int *)((int)this + 0x79c) != 0) {
        fVar7 = FUN_0104be20(*(int *)((int)this + 0x79c));
        if (fVar7 <= (float10)fVar1) {
          fVar7 = FUN_0104be30(*(int *)((int)this + 0x79c));
          if ((float10)fVar1 <= fVar7) {
            return *(undefined4 *)((int)this + 0x79c);
          }
        }
      }
      if (*(int *)((int)this + 0x7a0) != 0) {
        fVar7 = FUN_0104be20(*(int *)((int)this + 0x7a0));
        if (fVar7 <= (float10)fVar1) {
          fVar7 = FUN_0104be30(*(int *)((int)this + 0x7a0));
          if ((float10)fVar1 <= fVar7) {
            return *(undefined4 *)((int)this + 0x7a0);
          }
        }
      }
    }
  }
  return 0;
}

// FUN_00c37890 @ 0x00c37890 (SporeApp(V2).c:1322571) [ci_lift, code_label, regvars, vcall_this]
undefined4 FUN_00c37890_ghidra(void *this, int *param_1, int param_2)
{
  extern uint LAB_0137e8e0();
  float fVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  float *pfVar6;
  uint extraout_EAX;
  uint extraout_EAX_00;
  int iVar7;
  float10 fVar8;
  
  if (param_2 == 1) {
    iVar7 = *(int *)((int)this + 0x798);
    uVar2 = 0;
  }
  else if (param_2 == 2) {
    iVar7 = *(int *)((int)this + 0x79c);
    uVar2 = 0;
  }
  else {
    uVar2 = param_2 - 3;
    if (uVar2 != 0) return uVar2 & 0xffffff00;
    iVar7 = *(int *)((int)this + 0x7a0);
  }
  if (iVar7 != 0) {
    uVar2 = FUN_0104fff0(iVar7);
    if ((char)uVar2 != '\0') {
      if (param_1 != (int *)0x0) {
        iVar3 = (**(code **)(*param_1 + 0x5c))((void *)(param_1), 0xb033b403);
        uVar2 = (**(code **)(*param_1 + 0x5c))((void *)(param_1), &LAB_0137e8e0);
        if ((iVar3 != 0) || ((uVar2 != 0 && (*(int *)(uVar2 + 0xb1c) == 2)))) {
          piVar4 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
          pfVar5 = (float *)(**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34));
          pfVar6 = (float *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
          fVar1 = SQRT((pfVar6[1] - pfVar5[1]) * (pfVar6[1] - pfVar5[1]) +
                       (pfVar6[2] - pfVar5[2]) * (pfVar6[2] - pfVar5[2]) +
                       (*pfVar6 - *pfVar5) * (*pfVar6 - *pfVar5));
          fVar8 = FUN_0104be20(iVar7);
          uVar2 = extraout_EAX;
          if (fVar8 <= (float10)fVar1) {
            fVar8 = FUN_0104be30(iVar7);
            uVar2 = extraout_EAX_00;
            if ((float10)fVar1 <= fVar8) {
              return CONCAT31((int3)(extraout_EAX_00 >> 8),1);
            }
          }
        }
      }
      return uVar2 & 0xffffff00;
    }
  }
  return uVar2 & 0xffffff00;
}

// FUN_00c37a00 @ 0x00c37a00 (SporeApp(V2).c:1322631) [vcall_this]
void FUN_00c37a00(int param_1)
{
  int *piVar1;
  
  FUN_00bfcac0(param_1);
  piVar1 = *(int **)(param_1 + 0x208);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x208) = 0;
                    // WARNING: Could not recover jumptable at 0x00c37a22. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00c37a30 @ 0x00c37a30 (SporeApp(V2).c:1322650) [ci_lift, vcall_this]
void FUN_00c37a30_ghidra(void *this, float *param_1)
{
  void *this_00;
  
  FUN_00c88670(this,param_1);
  this_00 = *(void **)((int)this + 0x7a4);
  if (this_00 != (void *)0x0) {
    (**(code **)(*(int *)this + 0x34))((void *)(this));
    FUN_00c3f160(this_00,param_1);
  }
  return;
}

// FUN_00c37cc0 @ 0x00c37cc0 (SporeApp(V2).c:1322666) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_00c37cc0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 in_EAX;
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  void *this;
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
  
  if (param_1[0x1c5] != 1) {
    uStack_18 = 0xc37cd9;
    piVar1 = (int *)FUN_0067dcd0();
    uStack_18 = 0;
    uStack_1c = 0;
    uStack_20 = 0;
    uStack_24 = 0;
    iStack_28 = 0;
    in_EAX = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), param_1 + 0x1e0);
    if ((char)in_EAX == '\0') {
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      iVar2 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
      if (iVar2 == -1) {
        iVar2 = FUN_00b3d300();
        piVar1 = (int *)FUN_00f67d90(iVar2);
        (**(code **)(*piVar1 + 0x40))((void *)(piVar1));
        iVar2 = FUN_00b3d300();
        iVar2 = FUN_00f67d90(iVar2);
        puVar3 = (undefined4 *)FUN_00c75770(iVar2);
    LAB_00c37d6c: ;
        uStack_24 = *puVar3;
        uStack_20 = puVar3[1];
        uStack_1c = puVar3[2];
      }
      else {
        uVar4 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
        this = (void *)FUN_00b3d2a0();
        iVar2 = FUN_00ba9370(this,uVar4);
        if (iVar2 != 0) {
          puVar3 = (undefined4 *)FUN_00c30bd0(iVar2);
          goto LAB_00c37d6c;
        }
      }
      FUN_00ba5df0(param_1 + 0x1e0,&uStack_24);
      (**(code **)(param_1[0xd] + 0x94))((void *)(param_1 + 0xd), &uStack_24);
      in_EAX = FUN_00c37180(param_1,&iStack_28,1);
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef iStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18

// FUN_00c37dc0 @ 0x00c37dc0 (SporeApp(V2).c:1322725) [frame]
#undef DAT_0168df68
#define DAT_0168df68 (*(int *)GIMG(0x168df68))
float10 FUN_00c37dc0(int param_1)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  float *pfVar2;
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  local_c[0] = *(float *)(param_1 + 0x60) - *(float *)(param_1 + 0x54);
  local_c[1] = *(float *)(param_1 + 100) - *(float *)(param_1 + 0x58);
  local_c[2] = *(float *)(param_1 + 0x68) - *(float *)(param_1 + 0x5c);
  pfVar2 = local_c + 1;
  if (local_c[1] <= local_c[0]) {
    pfVar2 = local_c;
  }
  if (*pfVar2 <= local_c[2] && local_c[2] != *pfVar2) {
    pfVar2 = local_c + 2;
  }
  fVar1 = *pfVar2;
  local_10 = 1.0;
  if (1.5258789e-05 < fVar1) {
    if (*(float *)(DAT_0168df68 + 0x2c) < fVar1) {
      return (float10)(*(float *)(DAT_0168df68 + 0x2c) / fVar1);
    }
    if (fVar1 < *(float *)(DAT_0168df68 + 0x28)) {
      local_10 = *(float *)(DAT_0168df68 + 0x28) / fVar1;
    }
  }
  return (float10)local_10;
}
#undef local_10
#undef local_c
#undef DAT_0168df68
#define DAT_0168df68 (*(undefined4 * *)GIMG(0x168df68))

// FUN_00c37f70 @ 0x00c37f70 (SporeApp(V2).c:1322794)
void FUN_00c37f70(void *this, float *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  if (*(char *)((int)this + 0x74c) != '\0') {
    *(undefined1 *)((int)this + 0x624) = 0;
  }
  fVar1 = *(float *)((int)this + 0x718);
  fVar4 = param_1[2] * param_2;
  fVar9 = 1.0 / SQRT(*(float *)((int)this + 0x71c) * *(float *)((int)this + 0x71c) +
                     fVar1 * fVar1 + *(float *)((int)this + 0x720) * *(float *)((int)this + 0x720));
  fVar1 = fVar1 * fVar9;
  fVar10 = *(float *)((int)this + 0x720) * fVar9;
  fVar2 = *param_1 * param_2;
  fVar9 = *(float *)((int)this + 0x71c) * fVar9;
  fVar3 = param_1[1] * param_2;
  fVar5 = fVar4 * fVar10 + fVar3 * fVar9 + fVar2 * fVar1;
  fVar6 = fVar2 - fVar5 * fVar1;
  fVar2 = fVar2 - fVar6;
  fVar7 = fVar3 - fVar5 * fVar9;
  fVar3 = fVar3 - fVar7;
  fVar8 = fVar4 - fVar10 * fVar5;
  fVar4 = fVar4 - fVar8;
  fVar5 = SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4);
  if (fVar4 * fVar10 + fVar3 * fVar9 + fVar2 * fVar1 <= 0.0) {
    fVar5 = -fVar5;
  }
  *(undefined1 *)((int)this + 0x74c) = 0;
  FUN_00bc3110((int)this + 0x648);
  *(float *)((int)this + 0x750) = *(float *)((int)this + 0x750) + fVar6;
  *(float *)((int)this + 0x754) = *(float *)((int)this + 0x754) + fVar7;
  *(float *)((int)this + 0x758) = *(float *)((int)this + 0x758) + fVar8;
  *(float *)((int)this + 0x768) = *(float *)((int)this + 0x768) + fVar5;
  *(float *)((int)this + 0x618) = fVar6 * 0.001 + *(float *)((int)this + 0x618);
  *(float *)((int)this + 0x61c) = fVar7 * 0.001 + *(float *)((int)this + 0x61c);
  *(float *)((int)this + 0x620) = fVar8 * 0.001 + *(float *)((int)this + 0x620);
  *(float *)((int)this + 0x60c) = *(float *)((int)this + 0x60c) + fVar6 * param_2;
  *(float *)((int)this + 0x610) = fVar7 * param_2 + *(float *)((int)this + 0x610);
  *(float *)((int)this + 0x614) = fVar8 * param_2 + *(float *)((int)this + 0x614);
  return;
}

// FUN_00c381e0 @ 0x00c381e0 (SporeApp(V2).c:1322848) [frame, vcall_this_var]
void FUN_00c381e0(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  code *pcVar1;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  *(undefined4 *)((int)this + 0x740) = *param_1;
  *(undefined4 *)((int)this + 0x744) = param_1[1];
  pcVar1 = *(code **)(*(int *)((int)this + 0x34) + 0x38);
  *(undefined4 *)((int)this + 0x748) = param_1[2];
  local_c = *(float *)((int)this + 0x718) + *(float *)((int)this + 0x740);
  local_8 = *(float *)((int)this + 0x71c) + *(float *)((int)this + 0x744);
  local_4 = *(float *)((int)this + 0x720) + *(float *)((int)this + 0x748);
  (*pcVar1)((void *)((int)this + 0x34), &local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00c38260 @ 0x00c38260 (SporeApp(V2).c:1322869)
undefined4 FUN_00c38260(int param_1)
{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0x770);
  return CONCAT31((int3)((uint)piVar1 >> 8),(int *)*piVar1 != piVar1);
}

// FUN_00c38500 @ 0x00c38500 (SporeApp(V2).c:1323016)
bool FUN_00c38500(int param_1)
{
  return *(int *)(param_1 + 0x7f0) != 0;
}

// FUN_00c387b0 @ 0x00c387b0 (SporeApp(V2).c:1323147)
#undef DAT_0168df68
#define DAT_0168df68 (*(int *)GIMG(0x168df68))
float10 FUN_00c387b0(double param_1_, double param_2_, double param_3_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  int iVar1;
  float10 fVar2;
  float fVar3;
  
  iVar1 = FUN_00b3d350();
  fVar2 = FUN_00b7e4d0(iVar1);
  fVar3 = (float)(((float10)SQRT(param_1 * param_1 + param_2 * param_2 + param_3 * param_3) - fVar2)
                 / (float10)*(float *)(DAT_0168df68 + 0x10));
  if (fVar3 <= 0.0) {
    fVar3 = 0.0;
  }
  if (1.0 <= fVar3) {
    fVar3 = 1.0;
  }
  return ((float10)*(float *)(DAT_0168df68 + 0x90) - (float10)1) * (float10)fVar3 + (float10)1;
}
#undef DAT_0168df68
#define DAT_0168df68 (*(undefined4 * *)GIMG(0x168df68))

// FUN_00c38900 @ 0x00c38900 (SporeApp(V2).c:1323201)
#undef DAT_0168df68
#define DAT_0168df68 (*(int *)GIMG(0x168df68))
float10 FUN_00c38900(int param_1)
{
  int iVar1;
  int iVar2;
  float10 fVar3;
  undefined4 local_4;
  
  iVar1 = DAT_0168df68;
  if (*(int *)(param_1 + 0x714) == 0) {
    local_4 = *(float *)(DAT_0168df68 + 0xb4);
  }
  else {
    local_4 = *(float *)(DAT_0168df68 + 0xb8);
  }
  iVar2 = FUN_01021080();
  if (iVar2 == 0) {
    local_4 = ((ABS(*(float *)(param_1 + 0x5ec)) / *(float *)(iVar1 + 0xe8)) *
               (*(float *)(iVar1 + 0xc4) - 1.0) + 1.0) * local_4;
  }
  fVar3 = FUN_00c387b0(*(float *)(param_1 + 0x718),*(float *)(param_1 + 0x71c),
                       *(float *)(param_1 + 0x720));
  return fVar3 * (float10)local_4 * (float10)*(float *)(param_1 + 0x6b8);
}
#undef DAT_0168df68
#define DAT_0168df68 (*(undefined4 * *)GIMG(0x168df68))

// FUN_00c38b00 @ 0x00c38b00 (SporeApp(V2).c:1323304)
undefined4 FUN_00c38b00(int param_1)
{
  return *(undefined4 *)(param_1 + 0x7a8);
}

// FUN_00c38b80 @ 0x00c38b80 (SporeApp(V2).c:1323352)
undefined4 FUN_00c38b80(int param_1)
{
  return *(undefined4 *)(param_1 + 0x7ac);
}

// FUN_00c38b90 @ 0x00c38b90 (SporeApp(V2).c:1323360) [vcall_this]
void FUN_00c38b90(int param_1)
{
  char cVar1;
  int *piVar2;
  int *piVar3;
  
  if (*(int **)(param_1 + 0x7ac) == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x7ac) + 0xc))((void *)(*(int *)(param_1 + 0x7ac)), 0xee9b2232);
  }
  if (*(int **)(param_1 + 0x7ac) == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x7ac) + 0xc))((void *)(*(int *)(param_1 + 0x7ac)), 0x4e3faaf);
  }
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
    if (cVar1 == '\0') {
      piVar2[0x8a] = piVar2[0x8a] + -1;
      goto LAB_00c38bfd;
    }
  }
  if (piVar3 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
    if (cVar1 == '\0') {
      piVar3[0x18e] = piVar3[0x18e] + -1;
    }
  }
LAB_00c38bfd: ;
  piVar2 = *(int **)(param_1 + 0x7ac);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x7ac) = 0;
                    // WARNING: Could not recover jumptable at 0x00c38c19. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
    return;
  }
  return;
}

// FUN_00c38c50 @ 0x00c38c50 (SporeApp(V2).c:1323406)
void FUN_00c38c50(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0146bb70;
  param_1[1] = 0;
  param_1[8] = 0x3f800000;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  return;
}

// FUN_00c38c90 @ 0x00c38c90 (SporeApp(V2).c:1323422) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00c38c90_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_0146bb70;
  piVar1 = (int *)param_1[1];
  if (piVar1 != (int *)0x0) {
    param_1[1] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = (int *)param_1[0x6a];
  if (piVar1 != (int *)0x0) {
    param_1[0x6a] = 0;
    FUN_00571db0(piVar1,param_1[0x6b],param_1[0x6c],param_1[0x6d],param_1[0x6e]);
  }
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))();
  }
  *param_1 = &PTR_FUN_013eb394;
  return;
}

// FUN_00c3a930 @ 0x00c3a930 (SporeApp(V2).c:1324395) [ci_lift, code_label, vcall_this]
void FUN_00c3a930_ghidra(void *this, int *param_1, int param_2)
{
  extern uint LAB_00c3a9af();
  extern uint LAB_0137e8e0();
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar1 = *(int **)((int)this + 0x790);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if ((param_1 != (int *)0x0) && (*(int *)((int)this + 0x714) != 7)) {
    (**(code **)(*param_1 + 0x5c))((void *)(param_1), 0xb033b403);
    (**(code **)(*param_1 + 0x5c))((void *)(param_1), &LAB_0137e8e0);
    if (param_2 == 1) {
      piVar3 = (int *)((int)this + 0x798);
    }
    else if (param_2 == 2) {
      piVar3 = (int *)((int)this + 0x79c);
    }
    else {
      if (param_2 != 3) goto LAB_00c3a9af;
      piVar3 = (int *)((int)this + 0x7a0);
    }
    FUN_005766e0((int *)((int)this + 0x790),piVar3);
  }
LAB_00c3a9af: ;
  if (piVar1 != (int *)0x0) {
    uVar2 = FUN_0104bd50((int)piVar1);
    if (((char)uVar2 != '\0') && (piVar1 != *(int **)((int)this + 0x790))) {
      piVar3 = piVar1;
      FUN_00b3d390();
      FUN_0104fa90(piVar3);
    }
  }
  FUN_00bfc860((void *)((int)this + 0x508),param_1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  return;
}

// FUN_00c3ad40 @ 0x00c3ad40 (SporeApp(V2).c:1324513)
#undef DAT_0168df68
#define DAT_0168df68 (*(int *)GIMG(0x168df68))
float10 FUN_00c3ad40(int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_0168df68;
  switch(*(undefined4 *)(param_1 + 0x714)) {
  case 1: ;
    return (float10)*(float *)(DAT_0168df68 + 0x38);
  case 2: ;
    break;
  case 3: ;
    return (float10)*(float *)(DAT_0168df68 + 0x3c);
  case 4: ;
    iVar2 = FUN_01021080();
    if (iVar2 == 2) {
      return (float10)*(float *)(iVar1 + 0x44);
    }
    return (float10)*(float *)(iVar1 + 0x30);
  case 6: ;
    iVar2 = FUN_01021080();
    if (iVar2 == 2) {
      return (float10)*(float *)(iVar1 + 0x50);
    }
    return (float10)*(float *)(iVar1 + 0x40);
  case 9: ;
    iVar2 = FUN_01021080();
    if (iVar2 == 2) {
      return (float10)*(float *)(iVar1 + 0x4c);
    }
  default: ;
    return (float10)*(float *)(iVar1 + 100);
  }
  iVar2 = FUN_01021080();
  if (iVar2 == 2) {
    return (float10)*(float *)(iVar1 + 0x48);
  }
  return (float10)*(float *)(iVar1 + 0x34);
}
#undef DAT_0168df68
#define DAT_0168df68 (*(undefined4 * *)GIMG(0x168df68))

// FUN_00c3b3f0 @ 0x00c3b3f0 (SporeApp(V2).c:1324771) [frame, vcall_this]
#undef DAT_0168df68
#define DAT_0168df68 (*(int *)GIMG(0x168df68))
void FUN_00c3b3f0(int param_1)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
  float *pfVar2;
  float10 fVar3;
  float10 fVar4;
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  if (((*(uint *)(param_1 + 0x84) & 0x10) == 0) || ((*(uint *)(param_1 + 0x84) & 0x20) != 0)) {
    local_c[0] = *(float *)(param_1 + 0x60) - *(float *)(param_1 + 0x54);
    local_c[1] = *(float *)(param_1 + 100) - *(float *)(param_1 + 0x58);
    local_c[2] = *(float *)(param_1 + 0x68) - *(float *)(param_1 + 0x5c);
    pfVar2 = local_c + 1;
    if (local_c[1] <= local_c[0]) {
      pfVar2 = local_c;
    }
    if (*pfVar2 <= local_c[2] && local_c[2] != *pfVar2) {
      pfVar2 = local_c + 2;
    }
    fVar1 = *pfVar2;
    local_14 = 1.0;
    if (1.5258789e-05 < fVar1) {
      if (fVar1 <= *(float *)(DAT_0168df68 + 0x2c)) {
        if (fVar1 < *(float *)(DAT_0168df68 + 0x28)) {
          local_14 = *(float *)(DAT_0168df68 + 0x28) / fVar1;
        }
      }
      else {
        local_14 = *(float *)(DAT_0168df68 + 0x2c) / fVar1;
      }
    }
    fVar3 = FUN_00c3ae70(param_1);
    fVar4 = FUN_00c3ad40(param_1);
    (**(code **)(*(int *)(param_1 + 0x34) + 0x40))
              ((void *)(param_1 + 0x34), (float)(fVar4 * (float10)(float)fVar3 * (float10)local_14));
  }
  return;
}
#undef local_14
#undef local_c
#undef DAT_0168df68
#define DAT_0168df68 (*(undefined4 * *)GIMG(0x168df68))

// FUN_00c3b4d0 @ 0x00c3b4d0 (SporeApp(V2).c:1324814) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00c3b4d0_ghidra(int param_1)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  
  iVar3 = (**(code **)(*(int *)(param_1 + 0x34) + 0xac))((void *)(param_1 + 0x34));
  if (iVar3 != 0) {
    if ((*(uint *)(iVar3 + 4) >> 0x11 & 1) != 0) {
      *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 0x84) | 0x40;
      uVar1 = *(undefined4 *)(iVar3 + 0x6c);
      *(undefined4 *)(param_1 + 0x90) = uVar1;
      *(undefined4 *)(param_1 + 0x94) = uVar1;
    }
    if ((*(byte *)(iVar3 + 6) & 1) != 0) {
      iVar2 = *(int *)(param_1 + 0x34);
      fVar4 = FUN_00c3ad40(param_1);
      fVar5 = FUN_00c37dc0(param_1);
      (**(code **)(iVar2 + 100))(iVar3 + 0x70,(float)(fVar5 * (float10)(float)fVar4));
      *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 0x84) & 0xffffffef | 0x20;
    }
  }
  return;
}

// FUN_00c3b700 @ 0x00c3b700 (SporeApp(V2).c:1324928) [vcall_this]
int * FUN_00c3b700(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar2 = param_1;
  if (param_1 == (int *)0x0) {
    iVar3 = 0;
    iVar4 = 0;
  }
  else {
    iVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xee9b2232);
    iVar4 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x4e3faaf);
  }
  param_1 = (int *)0x0;
  if (iVar3 == 0) {
    if (iVar4 != 0) {
      param_1 = *(int **)(iVar4 + 0x638);
    }
  }
  else {
    param_1 = *(int **)(iVar3 + 0x228);
  }
  if (*(int *)((int)this + 0x7ac) != 0) {
    FUN_00c38b90((int)this);
  }
  if ((piVar2 != (int *)0x0) && (piVar1 = *(int **)((int)this + 0x7ac), piVar2 != piVar1)) {
    (**(code **)*piVar2)((void *)(piVar2));
    *(int **)((int)this + 0x7ac) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (iVar3 != 0) {
    *(int *)(iVar3 + 0x228) = *(int *)(iVar3 + 0x228) + 1;
    return param_1;
  }
  if (iVar4 != 0) {
    *(int *)(iVar4 + 0x638) = *(int *)(iVar4 + 0x638) + 1;
  }
  return param_1;
}

// FUN_00c3b7d0 @ 0x00c3b7d0 (SporeApp(V2).c:1324976)
undefined4 * FUN_00c3b7d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00c38c90(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c3b930 @ 0x00c3b930 (SporeApp(V2).c:1325048) [vcall_this]
undefined4 FUN_00c3b930(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x3275872,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00c3b970 @ 0x00c3b970 (SporeApp(V2).c:1325065) [vcall_this]
undefined4 FUN_00c3b970(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0xb033b403,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00c3bc80 @ 0x00c3bc80 (SporeApp(V2).c:1325190) [ci_lift, frame, reloc_const]
int FUN_00c3bc80_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x1428);
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
#define local_1428 GHIDRA_FARR(undefined1, [2580], 0x1428)
#define local_a14 GHIDRA_FARR(undefined1, [2576], 0xa14)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xc3bc8a;
  iVar1 = FUN_00b18420(this,param_1);
  iVar2 = FUN_00c0af90((void *)((int)this + 0x34),param_1);
  FUN_00692f90(local_1428,(int)this + 0x508,((int)GIMG(0x1570858)),0x1a80d26);
  iVar3 = FUN_00695960(local_1428,param_1);
  FUN_00692f90(local_a14,this,((int)GIMG(0x1573290)),0x1a80d26);
  iVar4 = FUN_00695960(local_a14,param_1);
  return iVar4 + iVar1 + iVar2 + iVar3;
}
#undef local_1428
#undef local_a14
#undef uStack_4

// FUN_00c3be10 @ 0x00c3be10 (SporeApp(V2).c:1325213) [frame]
float10 FUN_00c3be10(int param_1)
{
  GHIDRA_FRAME(0x10);
  float *pfVar1;
  float10 fVar2;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  local_c[0] = *(float *)(param_1 + 0x78) - *(float *)(param_1 + 0x6c);
  local_c[1] = *(float *)(param_1 + 0x7c) - *(float *)(param_1 + 0x70);
  local_c[2] = *(float *)(param_1 + 0x80) - *(float *)(param_1 + 0x74);
  pfVar1 = local_c + 1;
  if (local_c[1] <= local_c[0]) {
    pfVar1 = local_c;
  }
  if (*pfVar1 <= local_c[2] && local_c[2] != *pfVar1) {
    pfVar1 = local_c + 2;
  }
  fVar2 = FUN_00c3ae70(param_1);
  return fVar2 * (float10)*pfVar1 * (float10)0.5;
}
#undef local_c

// FUN_00c3c810 @ 0x00c3c810 (SporeApp(V2).c:1325708)
void FUN_00c3c810(int param_1, int *param_2)
{
  int *piVar1;
  
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x18,"Simulator",0);
  if (piVar1 + 2 != (int *)0x0) {
    piVar1[2] = *param_2;
    piVar1[3] = param_2[1];
    piVar1[4] = param_2[2];
    piVar1[5] = param_2[3];
  }
  *piVar1 = param_1;
  piVar1[1] = *(int *)(param_1 + 4);
  **(int **)(param_1 + 4) = (int)piVar1;
  *(int **)(param_1 + 4) = piVar1;
  return;
}

// FUN_00c3dae0 @ 0x00c3dae0 (SporeApp(V2).c:1325907)
void FUN_00c3dae0(void *this, float *param_1)
{
  int iVar1;
  
  iVar1 = FUN_01021080();
  if (iVar1 == 0) {
    FUN_00c3be70(this,param_1);
    *(float *)((int)this + 0x768) =
         SQRT(*param_1 * *param_1 + param_1[1] * param_1[1] + param_1[2] * param_1[2]);
    FUN_00c3be70(this,(float *)((int)this + 0x750));
    FUN_00c37e60((int)this);
    return;
  }
  FUN_00c3bfe0(this,param_1);
  FUN_00c37e60((int)this);
  return;
}

// FUN_00c3db50 @ 0x00c3db50 (SporeApp(V2).c:1325928) [frame]
void FUN_00c3db50(void *this, int param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_10 = param_1;
  local_c = *param_2;
  local_8 = param_2[1];
  local_4 = param_2[2];
  FUN_00c3c810((int)this + 0x770,&local_10);
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00c3e1b0 @ 0x00c3e1b0 (SporeApp(V2).c:1326140)
void FUN_00c3e1b0(void *this, undefined4 *param_1)
{
  *(undefined4 *)((int)this + 0x65c) = *param_1;
  *(undefined4 *)((int)this + 0x660) = param_1[1];
  *(undefined4 *)((int)this + 0x664) = param_1[2];
  return;
}

// FUN_00c3e1e0 @ 0x00c3e1e0 (SporeApp(V2).c:1326151) [ci_lift, unknown_ret]
undefined4 FUN_00c3e1e0_ghidra(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = *(undefined4 *)((int)this + 0x65c);
  uVar1 = *(undefined4 *)((int)this + 0x664);
  param_1[1] = *(undefined4 *)((int)this + 0x660);
  param_1[2] = uVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c3e210 @ 0x00c3e210 (SporeApp(V2).c:1326165)
void FUN_00c3e210(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x66c) = param_1;
  return;
}

// FUN_00c3e230 @ 0x00c3e230 (SporeApp(V2).c:1326174)
float10 FUN_00c3e230(int param_1)
{
  return (float10)*(float *)(param_1 + 0x66c);
}

// FUN_00c3e240 @ 0x00c3e240 (SporeApp(V2).c:1326182)
void FUN_00c3e240(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x678) = param_1;
  return;
}

// FUN_00c3e260 @ 0x00c3e260 (SporeApp(V2).c:1326191)
float10 FUN_00c3e260(int param_1)
{
  return (float10)*(float *)(param_1 + 0x678);
}

// FUN_00c3e270 @ 0x00c3e270 (SporeApp(V2).c:1326199)
void FUN_00c3e270(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x674) = param_1;
  return;
}

// FUN_00c3e290 @ 0x00c3e290 (SporeApp(V2).c:1326208)
int FUN_00c3e290(int param_1)
{
  return param_1 + 0x650;
}

// FUN_00c3e2a0 @ 0x00c3e2a0 (SporeApp(V2).c:1326216)
undefined4 FUN_00c3e2a0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x668);
}

// FUN_00c3e490 @ 0x00c3e490 (SporeApp(V2).c:1326226) [ci_lift, frame, reloc_const]
int FUN_00c3e490_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x1428);
  int iVar1;
  int iVar2;
  int iVar3;
#define local_1428 GHIDRA_FARR(undefined1, [2580], 0x1428)
#define local_a14 GHIDRA_FARR(undefined1, [2576], 0xa14)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xc3e49a;
  iVar1 = FUN_00b18420(this,param_1);
  FUN_00692f90(local_1428,(int)this + 0x34,((int)GIMG(0x157a1f8)),0x1a80d26);
  iVar2 = FUN_00695960(local_1428,param_1);
  FUN_00692f90(local_a14,this,((int)GIMG(0x1573a60)),0x1a80d26);
  iVar3 = FUN_00695960(local_a14,param_1);
  return iVar3 + iVar1 + iVar2;
}
#undef local_1428
#undef local_a14
#undef uStack_4

// FUN_00c3e510 @ 0x00c3e510 (SporeApp(V2).c:1326247)
undefined4 * FUN_00c3e510(undefined4 *param_1)
{
  undefined4 uVar1;
  
  FUN_00b18660(param_1);
  FUN_00c43860(param_1 + 0xd);
  FUN_00ac03d0(param_1 + 0x141);
  FUN_00bfd4e0(param_1 + 0x148);
  FUN_00abfe50(param_1 + 0x17a);
  *param_1 = &PTR_FUN_0146c300;
  param_1[1] = &PTR_LAB_0146c2ec;
  param_1[0xd] = &PTR_LAB_0146c1f0;
  param_1[0x42] = &PTR_LAB_0146c1e4;
  param_1[0x141] = &PTR_LAB_0146c1c8;
  param_1[0x148] = &PTR_LAB_0146c160;
  param_1[0x17a] = &PTR_LAB_0146c0f8;
  param_1[0x194] = 0;
  param_1[0x195] = 0;
  param_1[0x196] = 0;
  param_1[0x197] = DAT_0168e5b0;
  param_1[0x198] = DAT_0168e5b4;
  uVar1 = DAT_0168e5b8;
  param_1[0x19a] = 0;
  param_1[0x199] = uVar1;
  param_1[0x19b] = 0x3f800000;
  param_1[0x19c] = 0;
  *(undefined1 *)((int)param_1 + 0xa3) = 0;
  param_1[0x19d] = 0xbf800000;
  param_1[0x19e] = 0x3f800000;
  param_1[0x22] = 2;
  *(undefined1 *)((int)param_1 + 0xa5) = 1;
  return param_1;
}

// FUN_00c3e700 @ 0x00c3e700 (SporeApp(V2).c:1326284)
void FUN_00c3e700(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0146c300;
  param_1[1] = &PTR_LAB_0146c2ec;
  param_1[0xd] = &PTR_LAB_0146c1f0;
  param_1[0x42] = &PTR_LAB_0146c1e4;
  param_1[0x141] = &PTR_LAB_0146c1c8;
  param_1[0x148] = &PTR_LAB_0146c160;
  param_1[0x17a] = &PTR_LAB_0146c0f8;
  if ((int *)param_1[0x19c] != (int *)0x0) {
    FUN_00a05270((int *)param_1[0x19c]);
  }
  FUN_00abfec0(param_1 + 0x17a);
  FUN_00bfcd00(param_1 + 0x148);
  FUN_00ac0520(param_1 + 0x141);
  FUN_00c432e0(param_1 + 0xd);
  FUN_00b184c0(param_1);
  return;
}

// FUN_00c3e790 @ 0x00c3e790 (SporeApp(V2).c:1326307)
undefined4 FUN_00c3e790(int param_1)
{
  return *(undefined4 *)(param_1 + 0x670);
}

// FUN_00c3e7e0 @ 0x00c3e7e0 (SporeApp(V2).c:1326315)
undefined4 * FUN_00c3e7e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00c3e700(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c3e800 @ 0x00c3e800 (SporeApp(V2).c:1326327) [ci_lift, frame, vcall_unknown_this]
void FUN_00c3e800_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
  int *piVar2;
  int iVar3;
  float10 fVar4;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  piVar2 = *(int **)((int)this + 0x670);
  if (param_1 != piVar2) {
    if (param_1 != (int *)0x0) {
      FUN_00a02c30((int)param_1);
    }
    *(int **)((int)this + 0x670) = param_1;
    if (piVar2 != (int *)0x0) {
      FUN_00a05270(piVar2);
    }
  }
  if (param_1 != (int *)0x0) {
    fVar1 = (float)param_1[0xf];
    iVar3 = *(int *)param_1[0x5f];
    local_4 = *(float *)(iVar3 + 0x36c) * fVar1;
    local_18 = *(float *)(iVar3 + 0x364) * fVar1 * -0.5;
    local_14 = *(float *)(iVar3 + 0x368) * fVar1 * -0.5;
    iVar3 = *(int *)((int)this + 0x34);
    local_c = -local_18;
    local_8 = -local_14;
    local_10 = 0;
    fVar4 = (float10)(**(code **)(iVar3 + 0x34))();
    (**(code **)(iVar3 + 100))(&local_18,(float)fVar4);
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00c3e8e0 @ 0x00c3e8e0 (SporeApp(V2).c:1326369) [frame, vcall_this]
void FUN_00c3e8e0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
  void *pvVar1;
  uint *puVar2;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if (*param_1 != 0) {
    puVar2 = param_1;
    pvVar1 = (void *)FUN_00401090();
    pvVar1 = FUN_004df440(pvVar1,puVar2);
    *(void **)((int)this + 0x668) = pvVar1;
    if (pvVar1 != (void *)0x0) {
      local_14 = *(float *)((int)this + 0x66c) * *(float *)((int)pvVar1 + 0x558) * -0.5;
      local_18 = *(float *)((int)this + 0x66c) * *(float *)((int)pvVar1 + 0x554) * -0.5;
      local_8 = -local_14;
      local_c = -local_18;
      local_4 = *(float *)((int)pvVar1 + 0x55c) * *(float *)((int)this + 0x66c);
      local_10 = 0;
      (**(code **)(*(int *)((int)this + 0x34) + 100))((void *)((int)this + 0x34), &local_18,0x3f800000);
    }
  }
  *(uint *)((int)this + 0x650) = *param_1;
  *(uint *)((int)this + 0x654) = param_1[1];
  *(uint *)((int)this + 0x658) = param_1[2];
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00c3eac0 @ 0x00c3eac0 (SporeApp(V2).c:1326404) [ci_lift, vcall_this, vcall_unknown_this]
int FUN_00c3eac0_ghidra(void *this, int param_1)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  *(undefined4 *)((int)this + 0x108) = *(undefined4 *)(param_1 + 0x108);
  iVar1 = *(int *)((int)this + 0x34);
  *(undefined4 *)((int)this + 0x10c) = *(undefined4 *)(param_1 + 0x10c);
  *(undefined4 *)((int)this + 0x110) = *(undefined4 *)(param_1 + 0x110);
  puVar4 = (undefined4 *)(param_1 + 0x114);
  puVar5 = (undefined4 *)((int)this + 0x114);
  for (iVar3 = 0x22; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  uVar2 = (**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
  (**(code **)(iVar1 + 0x38))(uVar2);
  iVar1 = *(int *)((int)this + 0x34);
  uVar2 = (**(code **)(*(int *)(param_1 + 0x34) + 0x30))((void *)(param_1 + 0x34));
  (**(code **)(iVar1 + 0x3c))(uVar2);
  return (int)this;
}

// FUN_00c3ec40 @ 0x00c3ec40 (SporeApp(V2).c:1326451) [ci_lift, vcall_unknown_this]
void FUN_00c3ec40_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0146c458;
  param_1[1] = &PTR_LAB_0146c444;
  param_1[0xd] = &PTR_LAB_0146c380;
  if ((int *)param_1[0x69] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x69] + 4))();
  }
  if ((int *)param_1[0x68] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x68] + 4))();
  }
  if ((int *)param_1[0x67] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x67] + 4))();
  }
  FUN_00c8a420(param_1 + 0xd);
  FUN_00b184c0(param_1);
  return;
}

// FUN_00c3efb0 @ 0x00c3efb0 (SporeApp(V2).c:1326585)
undefined4 * FUN_00c3efb0(undefined4 *param_1)
{
  FUN_00b18660(param_1);
  FUN_00c89630(param_1 + 0xd);
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  *param_1 = &PTR_FUN_0146c458;
  param_1[1] = &PTR_LAB_0146c444;
  param_1[0xd] = &PTR_LAB_0146c380;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  *(undefined1 *)(param_1 + 0x71) = 0;
  memset(param_1 + 0x45,0,0x88);
  return param_1;
}

// FUN_00c3f020 @ 0x00c3f020 (SporeApp(V2).c:1326606)
undefined4 * FUN_00c3f020(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00c3ec40(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c3f130 @ 0x00c3f130 (SporeApp(V2).c:1326618) [vcall_this]
undefined4 FUN_00c3f130(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x36be278,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00c3f160 @ 0x00c3f160 (SporeApp(V2).c:1326635) [ci_lift, vcall_this]
void FUN_00c3f160_ghidra(void *this, undefined4 param_1)
{
  (**(code **)(*(int *)((int)this + 0x70) + 0x38))((void *)((int)this + 0x70), param_1);
  *(undefined4 *)((int)this + 0x238) = param_1;
  return;
}

// FUN_00c3f1b0 @ 0x00c3f1b0 (SporeApp(V2).c:1326645)
void FUN_00c3f1b0(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + 0x244) = param_1;
  *(undefined4 *)((int)this + 0x248) = param_2;
  return;
}

// FUN_00c3f1d0 @ 0x00c3f1d0 (SporeApp(V2).c:1326655)
void * FUN_00c3f1d0(void *this, undefined **param_1)
{
  void *pvVar1;
  
  if ((param_1 != (undefined **)0x32f9777) && (param_1 != (undefined **)0x2e71a5a)) {
    pvVar1 = FUN_00c6f6e0(this,param_1);
    return pvVar1;
  }
  return this;
}

// FUN_00c3f1f0 @ 0x00c3f1f0 (SporeApp(V2).c:1326669) [vcall_this]
undefined4 * FUN_00c3f1f0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0146c564;
  if (*(int **)((int)this + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x38) + 4))((void *)(*(int *)((int)this + 0x38)));
  }
  if (*(int **)((int)this + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x20) + 4))((void *)(*(int *)((int)this + 0x20)));
  }
  if (*(int **)((int)this + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1c) + 4))((void *)(*(int *)((int)this + 0x1c)));
  }
  if (*(int **)((int)this + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x18) + 4))((void *)(*(int *)((int)this + 0x18)));
  }
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c3f250 @ 0x00c3f250 (SporeApp(V2).c:1326693) [ci_lift, vcall_unknown_this]
void FUN_00c3f250_ghidra(undefined4 *param_1)
{
  FUN_00ac0520(param_1 + 0x84);
  FUN_00bfcd00(param_1 + 0x52);
  param_1[0x51] = &PTR_LAB_01466c0c;
  FUN_00c8a420(param_1 + 0x1c);
  param_1[0xd] = &PTR_FUN_0146c564;
  if ((int *)param_1[0x1b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1b] + 4))();
  }
  if ((int *)param_1[0x15] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x15] + 4))();
  }
  if ((int *)param_1[0x14] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x14] + 4))();
  }
  if ((int *)param_1[0x13] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x13] + 4))();
  }
  FUN_00b184c0(param_1);
  return;
}

// FUN_00c3f2d0 @ 0x00c3f2d0 (SporeApp(V2).c:1326719) [vcall_this]
void FUN_00c3f2d0(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x24c);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x24c) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00c3f310 @ 0x00c3f310 (SporeApp(V2).c:1326739) [vcall_this]
void FUN_00c3f310(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x24c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x24c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00c6fac0(param_1);
  return;
}
