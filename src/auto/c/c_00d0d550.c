/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00d0d550 @ 0x00d0d550 (SporeApp(V2).c:1461318)
undefined4 * FUN_00d0d550(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00d0cca0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d0d570 @ 0x00d0d570 (SporeApp(V2).c:1461333) [ci_lift, code_label, regvars, stackref, vcall_this]
undefined4 FUN_00d0d570_ghidra(void *this, int *param_1)
{
  extern uint LAB_0137e8e0();
  undefined4 stack0x00000000;
  int *piVar1;
  char cVar2;
  int iVar3;
  void *this_00;
  undefined4 *puVar4;
  int *piVar5;
  
  if ((param_1 != (int *)0x0) && (iVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1), &LAB_0137e8e0), iVar3 != 0))
  {
    piVar1 = (int *)(iVar3 + 0x34);
    cVar2 = (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
    if (cVar2 != '\0') {
      piVar5 = *(int **)((int)this + 0xbc);
      *(undefined4 *)((int)this + 0xc4) = 0;
      if (piVar5 != (int *)0x0) {
        this_00 = (void *)FUN_00b3d300();
        FUN_00b225d0(this_00,piVar5);
        *(undefined4 *)((int)this + 0xbc) = 0;
      }
      FUN_00d09f60(this,(int)piVar1);
      puVar4 = (undefined4 *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
      *(undefined4 *)((int)this + 0x108) = *puVar4;
      *(undefined4 *)((int)this + 0x10c) = puVar4[1];
      *(undefined4 *)((int)this + 0x110) = puVar4[2];
      *(undefined4 *)((int)this + 0x27c) = 0x9fdf8751;
      FUN_00d0bbd0(this);
      piVar1 = *(int **)((int)this + 0x264);
      if (piVar1 < *(int **)((int)this + 0x268)) {
        *(int **)((int)this + 0x264) = piVar1 + 1;
        if (piVar1 != (int *)0x0) {
          *piVar1 = 0;
        }
      }
      else {
        FUN_00a0a360((void *)((int)this + 0x260),piVar1,(int *)&stack0x00000000);
      }
      FUN_00d0a540((int)this);
      return 0;
    }
  }
  return 2;
}

// FUN_00d0d880 @ 0x00d0d880 (SporeApp(V2).c:1461432) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00d0d880_ghidra(uint param_1, int *param_2)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffdc;
  float fVar1;
  int *piVar2;
  int **ppiVar3;
  uint *puVar4;
  int iVar5;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  piVar2 = param_2;
  iVar5 = 0;
  local_18 = 0.0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  if ((param_2 != (int *)0x0) && (*param_2 != 0)) {
    if (param_2[8] == 0) {
      param_1 = param_2[9] + param_1;
      puVar4 = &param_1;
      if (399 < param_1) {
        puVar4 = &DAT_014791bc;
      }
      param_1 = *puVar4;
      fVar1 = (float)(int)param_1;
      param_2[9] = param_1;
      if ((int)param_1 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      local_18 = fVar1 * 0.0025 * fVar1 * 0.0025;
      FUN_00d0d6b0((float)param_2[2],(float)param_2[3],(float)param_2[4],
                   (float)param_2[2] + ((float)param_2[5] - (float)param_2[2]) * local_18,
                   (float)param_2[3] + ((float)param_2[6] - (float)param_2[3]) * local_18,
                   (float)param_2[4] + ((float)param_2[7] - (float)param_2[4]) * local_18,&local_14)
      ;
      iVar5 = local_14;
      (**(code **)(*(int *)*piVar2 + 0x40))((void *)(*piVar2), 0xd,local_14,(local_10 - local_14) / 0xc);
      (**(code **)(*(int *)*piVar2 + 0x44))((void *)(*piVar2), 4,&stack0xffffffdc,1);
      if ((int *)piVar2[1] != (int *)0x0) {
        (**(code **)(*(int *)piVar2[1] + 0x44))(4,&local_18,1);
      }
      if (piVar2[9] == 400) {
        piVar2[8] = 1;
      }
    }
    else if (param_2[8] == 2) {
      param_1 = param_2[9] - param_1;
      param_2 = (int *)0x0;
      ppiVar3 = (int **)&param_1;
      if ((int)param_1 < 1) {
        ppiVar3 = &param_2;
      }
      param_1 = (uint)*ppiVar3;
      fVar1 = (float)(int)param_1;
      piVar2[9] = param_1;
      if ((int)param_1 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      local_18 = fVar1 * 0.0025 * fVar1 * 0.0025;
      FUN_00d0d6b0((float)piVar2[2],(float)piVar2[3],(float)piVar2[4],
                   (float)piVar2[2] + ((float)piVar2[5] - (float)piVar2[2]) * local_18,
                   (float)piVar2[3] + ((float)piVar2[6] - (float)piVar2[3]) * local_18,
                   (float)piVar2[4] + ((float)piVar2[7] - (float)piVar2[4]) * local_18,&local_14);
      iVar5 = local_14;
      (**(code **)(*(int *)*piVar2 + 0x40))((void *)(*piVar2), 0xd,local_14,(local_10 - local_14) / 0xc);
      (**(code **)(*(int *)*piVar2 + 0x44))((void *)(*piVar2), 4,&stack0xffffffdc,1);
      if ((int *)piVar2[1] != (int *)0x0) {
        (**(code **)(*(int *)piVar2[1] + 0x44))(4,&local_18,1);
      }
      if (piVar2[9] == 0) {
        piVar2[8] = 3;
      }
    }
  }
  if ((iVar5 != 0) && (*(int *)(iVar5 + -4) != 0)) {
    FUN_00f47380(iVar5);
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00d0db30 @ 0x00d0db30 (SporeApp(V2).c:1461517) [ci_lift, code_label, frame, vcall_this]
void FUN_00d0db30_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00d0dc51();
  extern uint LAB_00d0dd99();
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  void *this;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  bVar2 = false;
  if (((*(int **)((int)param_1 + 0xc0) != (int *)0x0) &&
      (iVar4 = (**(code **)(**(int **)((int)param_1 + 0xc0) + 0xb8))((void *)(*(int *)((int)param_1 + 0xc0)), 0xe9cb8ba), iVar4 != 0)) &&
     (cVar3 = FUN_00c3f540(iVar4), cVar3 != '\0')) {
    bVar2 = true;
  }
  if ((*(int **)((int)param_1 + 0xc0) != (int *)0x0) &&
     (iVar4 = (**(code **)(**(int **)((int)param_1 + 0xc0) + 0xb8))((void *)(*(int *)((int)param_1 + 0xc0)), 0x436f315), iVar4 != 0)) {
    piVar5 = *(int **)((int)param_1 + 0x148);
    piVar7 = *(int **)((int)param_1 + 0x144);
    if (piVar7 != piVar5) {
      do {
        if (*piVar7 == iVar4) break;
        piVar7 = piVar7 + 1;
      } while (piVar7 != piVar5);
      if ((piVar7 != piVar5) && (iVar4 = FUN_008e7f80(iVar4 + 0x588), iVar4 != 2)) {
        bVar2 = true;
      }
    }
  }
  iVar4 = *(int *)((int)param_1 + 0xf4);
  if ((iVar4 != 0) && (*(int *)((int)param_1 + 0x260) == *(int *)((int)param_1 + 0x264))) {
    iStack_4 = (*(int *)(iVar4 + 0x54) - *(int *)(iVar4 + 0x50)) / 0x18;
    iStack_c = 0;
    if (0 < iStack_4) {
      iStack_8 = 0;
      do {
        iVar8 = *(int *)(*(int *)((int)param_1 + 0xf4) + 0x50) + iStack_8;
        iVar4 = EA_XML_XmlReader_GetResultCode(iVar8);
        if (iVar4 == 0) {
LAB_00d0dc51: ;
          bVar1 = true;
          if ((((*(int **)((int)param_1 + 0x40) != (int *)0x0) &&
               (this = (void *)(**(code **)(**(int **)((int)param_1 + 0x40) + 0xc))((void *)(*(int *)((int)param_1 + 0x40)), 0xee9b2232),
               this != (void *)0x0)) &&
              (iVar4 = FUN_00bd7f40((int)this), *(int *)((int)param_1 + 0xf4) == iVar4)) &&
             (uVar6 = cCity_HasLayoutFlag(this,iStack_c), (char)uVar6 == '\0')) {
            bVar1 = false;
          }
          if ((iStack_c != *(int *)((int)param_1 + 0xf8)) && (bVar2)) {
            bVar1 = false;
          }
          piVar5 = (int *)EA_XML_XmlReader_GetResultCode(iVar8);
          if (((piVar5 != (int *)0x0) &&
              (iVar4 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0xe9cb8ba), iVar4 != 0)) &&
             ((iVar4 + 0x34 != *(int *)((int)param_1 + 0xc0) &&
              (cVar3 = FUN_00c3f540(iVar4), cVar3 != '\0')))) {
            bVar1 = false;
          }
          piVar5 = (int *)EA_XML_XmlReader_GetResultCode(iVar8);
          if (((((piVar5 == (int *)0x0) ||
                (iVar4 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x436f315), iVar4 == 0)) ||
               (iVar4 + 0x34 == *(int *)((int)param_1 + 0xc0))) ||
              ((uVar6 = FUN_00d096e0(param_1,iVar4), (char)uVar6 == '\0' ||
               (iVar4 = FUN_008e7f80(iVar4 + 0x588), iVar4 == 2)))) && (bVar1)) {
            piStack_10 = (int *)0x0;
            FUN_00d0bbd0(param_1);
            piVar5 = *(int **)((int)param_1 + 0x264);
            if (piVar5 < *(int **)((int)param_1 + 0x268)) {
              *(int **)((int)param_1 + 0x264) = piVar5 + 1;
              if (piVar5 != (int *)0x0) {
                *piVar5 = (int)piStack_10;
                if (piStack_10 == (int *)0x0) goto LAB_00d0dd99;
                (**(code **)*piStack_10)((void *)(piStack_10));
              }
            }
            else {
              FUN_00a0a360((void *)((int)param_1 + 0x260),piVar5,(int *)&piStack_10);
            }
            if (piStack_10 != (int *)0x0) {
              (**(code **)(*piStack_10 + 4))((void *)(piStack_10));
            }
          }
        }
        else {
          iVar4 = EA_XML_XmlReader_GetResultCode(iVar8);
          if (iVar4 != 0) {
            piVar5 = (int *)EA_XML_XmlReader_GetResultCode(iVar8);
            iVar4 = (**(code **)(*piVar5 + 0x38))((void *)(piVar5));
            if (iVar4 != 0x1007ae63) goto LAB_00d0dc51;
          }
        }
LAB_00d0dd99: ;
        iStack_8 = iStack_8 + 0x18;
        iStack_c = iStack_c + 1;
      } while (iStack_c < iStack_4);
    }
  }
  return;
}
#undef piStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

// FUN_00d0ddc0 @ 0x00d0ddc0 (SporeApp(V2).c:1461627) [ci_lift, frame, vcall_this]
void FUN_00d0ddc0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  void *this_00;
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  if (*(int *)((int)this + 0x260) == *(int *)((int)this + 0x264)) {
    if (*(int **)((int)this + 0x40) == (int *)0x0) {
      this_00 = (void *)0x0;
    }
    else {
      this_00 = (void *)(**(code **)(**(int **)((int)this + 0x40) + 0xc))((void *)(*(int *)((int)this + 0x40)), 0xee9b2232);
    }
    FUN_00bdca30(this_00,local_c,param_1);
    piStack_10 = (int *)0x0;
    *(undefined4 *)((int)this + 0x27c) = 0x9fdf8751;
    FUN_00d0bbd0(this);
    piVar1 = *(int **)((int)this + 0x264);
    if (piVar1 < *(int **)((int)this + 0x268)) {
      *(int **)((int)this + 0x264) = piVar1 + 1;
      if (piVar1 != (int *)0x0) {
        *piVar1 = (int)piStack_10;
        if (piStack_10 == (int *)0x0) {
          return;
        }
        (**(code **)*piStack_10)((void *)(piStack_10));
      }
    }
    else {
      FUN_00a0a360((void *)((int)this + 0x260),piVar1,(int *)&piStack_10);
    }
    if (piStack_10 != (int *)0x0) {
      (**(code **)(*piStack_10 + 4))((void *)(piStack_10));
    }
  }
  return;
}
#undef piStack_10
#undef local_c

// FUN_00d0dea0 @ 0x00d0dea0 (SporeApp(V2).c:1461669) [vcall_this]
void FUN_00d0dea0(int param_1)
{
  int *this;
  int *piVar1;
  int iVar2;
  int iVar3;
  
  this = (int *)(param_1 + 0x260);
  iVar2 = *(int *)(param_1 + 0x264) - *(int *)(param_1 + 0x260) >> 2;
  if (0 < iVar2) {
    iVar3 = 0;
    do {
      piVar1 = *(int **)(*this + iVar3 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  FUN_00533500(this,(int *)*this,*(int **)(param_1 + 0x264));
  return;
}

// FUN_00d0def0 @ 0x00d0def0 (SporeApp(V2).c:1461695) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00d0def0_ghidra(void *this, int *param_1)
{
  undefined *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_1 == (int *)0x0) {
    return GHIDRA_UNKNOWN_RET;
  }
  piVar2 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x87e8a1af);
  iVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x3349c94);
  if (piVar2 == (int *)0x0) {
    if (iVar3 == 0) {
      return GHIDRA_UNKNOWN_RET;
    }
    uVar4 = FUN_005f33c0(iVar3);
    if ((char)uVar4 == '\0') {
      return GHIDRA_UNKNOWN_RET;
    }
    uVar4 = FUN_005f22d0(iVar3);
    if ((char)uVar4 == '\0') {
      return GHIDRA_UNKNOWN_RET;
    }
    iVar3 = XML_GetIdAttributeIndex(iVar3);
    if (*(int *)(iVar3 + 0x24) != 0xfcafd26) {
      if (*(int *)(iVar3 + 0x24) != 0x4d863c8b) {
        return GHIDRA_UNKNOWN_RET;
      }
      iVar3 = FUN_00d08ec0((int *)((int)this + 0x40));
      goto LAB_00d0dfb3;
    }
  }
  else {
    uVar4 = FUN_005f1460((int)piVar2);
    if ((char)uVar4 == '\0') {
      return GHIDRA_UNKNOWN_RET;
    }
    iVar3 = (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
    puVar1 = *(undefined **)(iVar3 + 0x24);
    if ((undefined *)0x4d863c8b < puVar1) {
      if (puVar1 == (undefined *)0x81c74dbc) {
        if (*(int **)((int)this + 0x40) == (int *)0x0) {
          iVar3 = 0;
        }
        else {
          iVar3 = (**(code **)(**(int **)((int)this + 0x40) + 0xc))((void *)(*(int *)((int)this + 0x40)), 0xee9b2232);
        }
        iVar3 = FUN_00bd7f40(iVar3);
        *(undefined4 *)((int)this + 0x27c) = 0x9fdf8751;
        *(int *)((int)this + 0xf4) = iVar3;
        FUN_00d0db30(this);
        return GHIDRA_UNKNOWN_RET;
      }
      if (puVar1 != (undefined *)0x8bfac054) {
        return GHIDRA_UNKNOWN_RET;
      }
      if (piVar2[0xf] == -0x671fc3f3) {
        return GHIDRA_UNKNOWN_RET;
      }
      iVar3 = FUN_00c9ed00(piVar2[0xf]);
      FUN_00d0ddc0(this,iVar3);
      return GHIDRA_UNKNOWN_RET;
    }
    if (puVar1 == (undefined *)0x4d863c8b) {
      if (*(int **)((int)this + 0x40) == (int *)0x0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (**(code **)(**(int **)((int)this + 0x40) + 0xc))((void *)(*(int *)((int)this + 0x40)), 0xee9b2232);
      }
LAB_00d0dfb3: ;
      iVar3 = FUN_00bd7f50(iVar3);
      *(undefined4 *)((int)this + 0x27c) = 0xf081d484;
      *(int *)((int)this + 0xf4) = iVar3;
      FUN_00d0db30(this);
      return GHIDRA_UNKNOWN_RET;
    }
    if (puVar1 == &DAT_0142462a) {
      iVar3 = FUN_00d08ec0((int *)((int)this + 0x40));
      iVar3 = FUN_00bd7f60(iVar3);
      *(undefined4 *)((int)this + 0x27c) = 0xf089377b;
      *(int *)((int)this + 0xf4) = iVar3;
      FUN_00d0db30(this);
      return GHIDRA_UNKNOWN_RET;
    }
    if (puVar1 != (undefined *)0xfcafd26) {
      return GHIDRA_UNKNOWN_RET;
    }
  }
  iVar3 = FUN_00d08ee0((int *)((int)this + 0x40));
  *(undefined4 *)((int)this + 0x27c) = 0xeeef054f;
  *(int *)((int)this + 0xf4) = iVar3 + 0x3b4;
  FUN_00d0db30(this);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d0e0c0 @ 0x00d0e0c0 (SporeApp(V2).c:1461795) [ci_lift, code_label, unknown_ret, vcall_this]
undefined4 FUN_00d0e0c0_ghidra(void *this, int *param_1)
{
  extern uint LAB_00d0e140();
  undefined *puVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  
  if (param_1 == (int *)0x0) {
    return GHIDRA_UNKNOWN_RET;
  }
  piVar2 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x87e8a1af);
  iVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x3349c94);
  if (iVar3 == 0) {
    if (piVar2 == (int *)0x0) {
      return GHIDRA_UNKNOWN_RET;
    }
    iVar3 = (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  }
  else if (piVar2 == (int *)0x0) {
    iVar3 = XML_GetIdAttributeIndex(iVar3);
  }
  else {
    iVar3 = (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  }
  puVar1 = *(undefined **)(iVar3 + 0x24);
  if (puVar1 < (undefined *)0x4d863c8c) {
    if ((puVar1 == (undefined *)0x4d863c8b) || (puVar1 == &DAT_0142462a)) goto LAB_00d0e140;
    bVar4 = puVar1 == (undefined *)0xfcafd26;
  }
  else {
    if (puVar1 == (undefined *)0x81c74dbc) goto LAB_00d0e140;
    bVar4 = puVar1 == (undefined *)0x8bfac054;
  }
  if (!bVar4) {
    return GHIDRA_UNKNOWN_RET;
  }
LAB_00d0e140: ;
  if (*(int *)((int)this + 0xc0) == 0) {
    FUN_00d0dea0((int)this);
    *(undefined4 *)((int)this + 0xf4) = 0;
    *(undefined4 *)((int)this + 0x27c) = 0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d0e170 @ 0x00d0e170 (SporeApp(V2).c:1461843) [ci_lift, code_label, frame, vcall_this]
#undef DAT_015fd918
#undef DAT_0169d580
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_0169d580 (*(undefined * *)GIMG(0x169d580))
void FUN_00d0e170_ghidra(void *this, int *param_1, double param_2_)
{
  GHIDRA_FRAME(0x60);
  float param_2 = (float)param_2_;
  extern uint LAB_00d0ea42();
  extern uint LAB_00d0f4f2();
  extern uint LAB_00d0fbba();
  int *piVar1;
  char cVar2;
  undefined1 uVar3;
  bool bVar4;
  int iVar5;
  undefined4 uVar6;
  void *pvVar7;
  undefined4 *puVar8;
  float fVar9;
  int *piVar10;
  undefined *puVar11;
  undefined4 uVar12;
  int *piVar13;
  float *pfVar14;
  int iVar15;
  int *piVar16;
  uint uVar17;
  undefined **ppuVar18;
  uint uVar19;
  undefined4 *puVar20;
  void *this_00;
  short *psVar21;
  undefined2 uVar22;
  int iVar23;
  int iVar24;
  undefined **ppuVar25;
  ushort *puVar26;
  float10 fVar27;
  undefined8 uVar28;
  uint *puVar29;
  undefined ***pppuVar30;
  uint *puVar31;
  char *pcVar32;
  float *pfVar33;
  undefined4 uVar34;
#define iStack_5c GHIDRA_FVAR(int, 0x5c)
#define piStack_58 GHIDRA_FVAR(int *, 0x58)
#define piStack_54 GHIDRA_FVAR(int *, 0x54)
#define puStack_50 GHIDRA_FVAR(undefined *, 0x50)
#define ppuStack_4c GHIDRA_FVAR(undefined **, 0x4c)
#define puStack_48 GHIDRA_FVAR(undefined *, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(uint, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define ppuStack_2c GHIDRA_FVAR(undefined **, 0x2c)
#define ppuStack_28 GHIDRA_FVAR(undefined **, 0x28)
#define ppuStack_24 GHIDRA_FVAR(undefined **, 0x24)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  DAT_0169d580 = this;
  iVar5 = FUN_0067cad0();
  uVar6 = FUN_0080dc90(iVar5);
  *(undefined4 *)((int)this + 0xa8) = uVar6;
  EA_Hash_FNV1_String8((byte *)"SwatchDefault",0x811c9dc5,1);
  iVar5 = FUN_0067cad0();
  FUN_0080dc50(iVar5);
  *(undefined1 *)((int)this + 0x208) = 0;
  if (*(int *)((int)this + 0x204) != 1) {
    *(undefined4 *)((int)this + 0x60) = 0xffffffff;
  }
  piVar10 = *(int **)((int)this + 0x40);
  if (param_1 != piVar10) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x40) = param_1;
    if (piVar10 != (int *)0x0) {
      (**(code **)(*piVar10 + 4))((void *)(piVar10));
    }
  }
  if (*(int *)((int)this + 0x40) == 0) goto LAB_00d0fbba;
  if (*(int *)((int)this + 0x204) != 1) {
    FUN_006a17e0(DAT_015fd918,0x387d0a8,0);
    iVar5 = FUN_00b3d380();
    FUN_00b32220(iVar5);
  }
  pvVar7 = (void *)FUN_00b3d280();
  if (pvVar7 != (void *)0x0) {
    if (GHIDRA_PART(uchar, param_2, 0) == '\0') {
      puVar8 = (undefined4 *)FUN_00b10260((int)pvVar7);
      *(undefined4 *)((int)this + 0x2d8) = *puVar8;
      *(undefined4 *)((int)this + 0x2dc) = puVar8[1];
      *(undefined4 *)((int)this + 0x2e0) = puVar8[2];
      SP_cTerrainCameraController_GetTargetPolarCoordinates(pvVar7,(undefined4 *)((int)this + 0x2e4),(undefined4 *)((int)this + 0x2e8),
                   (undefined4 *)((int)this + 0x2ec));
      *(undefined4 *)((int)this + 0x2f0) = *(undefined4 *)((int)this + 0x40);
    }
    *(undefined4 *)((int)this + 0x2c4) = *(undefined4 *)((int)pvVar7 + 0x308);
    iVar5 = FUN_00d098b0((int)this);
    FUN_00b11870(pvVar7,iVar5);
    *(undefined1 *)((int)pvVar7 + 0x10) = 0;
    EA_Hash_FNV1_String8((byte *)"CameraPreRotateZ",0x811c9dc5,1);
    fVar9 = (float)EA_Hash_FNV1_String8((byte *)"CommunityEditor",0x811c9dc5,1);
    ppuStack_4c = (undefined **)EA_Hash_FNV1_String8((byte *)"CameraPreRotateX",0x811c9dc5,1);
    puStack_50 = (undefined *)EA_Hash_FNV1_String8((byte *)"CommunityEditor",0x811c9dc5,1);
    fVar27 = FUN_00bcea30(fVar9,(int *)0x0);
    fVar9 = (float)fVar27;
    fVar27 = FUN_00bcea30(ghidra_p2f((void *)(puStack_50)),(int *)0x0);
    FUN_00b0f700(pvVar7,(float)fVar27,fVar9);
  }
  FUN_00d0b3b0(this,param_2);
  puStack_48 = (undefined *)0x0;
  piVar10 = (int *)FUN_0067ddd0();
  uVar34 = 0;
  uVar6 = 0xb2540a24;
  cVar2 = (**(code **)(*piVar10 + 0x2c))((void *)(piVar10), 0xb2540a24,0,&puStack_48);
  if (cVar2 != '\0') {
    (**(code **)(*piStack_54 + 8))((void *)(piStack_54));
  }
  piVar10 = (int *)0x0;
  pvVar7 = (void *)FUN_0067cab0();
  FUN_008017f0(pvVar7,piVar10);
  FUN_00810590((void *)((int)this + 0x88),1);
  FUN_00d09f60(this,0);
  piVar10 = *(int **)((int)this + 0xbc);
  *(undefined4 *)((int)this + 0xc4) = 0;
  if (piVar10 != (int *)0x0) {
    pvVar7 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar7,piVar10);
    *(undefined4 *)((int)this + 0xbc) = 0;
  }
  iVar5 = FUN_0067cac0();
  if ((*(int *)(iVar5 + 0x48) == 0) || (*(int *)(iVar5 + 0x48) == 1)) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  uVar28 = 0x100000000;
  *(undefined1 *)((int)this + 0x209) = uVar3;
  pvVar7 = (void *)FUN_0067cac0();
  FUN_0067c350(pvVar7,(char)uVar28,(char)((ulonglong)uVar28 >> 0x20));
  iVar5 = FUN_00cf74c0();
  FUN_00cf7a30(iVar5);
  uVar22 = 0;
  if (*(int **)((int)this + 0x40) == (int *)0x0) {
    piStack_58 = (int *)0x0;
  }
  else {
    piStack_58 = (int *)(**(code **)(**(int **)((int)this + 0x40) + 0xc))((void *)(*(int *)((int)this + 0x40)));
  }
  if (*(int **)((int)this + 0x40) == (int *)0x0) {
    piVar10 = (int *)0x0;
  }
  else {
    piVar10 = (int *)(**(code **)(**(int **)((int)this + 0x40) + 0xc))((void *)(*(int *)((int)this + 0x40)));
  }
  puVar11 = (undefined *)FUN_00b5b800();
  iStack_4 = CONCAT31(GHIDRA_PART(uint3, iStack_4, 1),puVar11 == &DAT_01654c05);
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)this + 0x120));
  iVar5 = (int)this + 0x118;
  *(int *)iVar5 = iVar5;
  *(int *)((int)this + 0x11c) = iVar5;
  *(undefined4 *)((int)this + 0x120) = 0;
  *(undefined1 *)((int)this + 0x124) = 0;
  *(undefined4 *)((int)this + 0x128) = 0;
  iStack_5c = 0;
  iVar5 = 0;
  if (piVar10 != (int *)0x0) {
    *(undefined1 *)((int)piVar10 + 0x192) = 1;
    FUN_00bd9bf0((int)piVar10);
    uVar22 = 0x268a;
    if ((char)iStack_4 == '\0') {
      puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"Editor",0);
      if (puVar8 == (undefined4 *)0x0) {
        puVar8 = (undefined4 *)0x0;
      }
      else {
        puVar8[1] = 0;
        *puVar8 = &PTR_FUN_0147949c;
        puVar8[2] = piVar10;
      }
      FUN_00572680((void *)((int)this + 0x68),puVar8);
      iVar5 = FUN_00bd9bf0((int)piVar10);
      iStack_5c = (**(code **)(*(int *)(iVar5 + 0x34) + 4))((void *)(iVar5 + 0x34));
      iVar5 = 0x65f79f0;
      FUN_00bdc4a0(piVar10,'\0');
    }
    else {
      puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Editor",0);
      if (puVar8 == (undefined4 *)0x0) {
        puVar8 = (undefined4 *)0x0;
      }
      else {
        uVar12 = FUN_01021300();
        puVar8[1] = 0;
        *puVar8 = &PTR_FUN_0147947c;
        puVar8[2] = uVar12;
        puVar8[3] = piVar10;
      }
      FUN_00572680((void *)((int)this + 0x68),puVar8);
      iVar5 = FUN_01021300();
      piVar13 = (int *)FUN_005c65e0(iVar5);
      iStack_5c = *piVar13;
      iVar5 = 0x65f79f1;
    }
    pfVar14 = (float *)FUN_00b6f0c0();
    FUN_00458a40(pfVar14);
    piVar13 = cSPUILayout_FindWindowByID((void *)((int)this + 0x88),0x643aebb,'\x01');
    if (piVar13 != (int *)0x0) {
      (**(code **)(*piVar13 + 0x5c))((void *)(piVar13));
    }
    piVar13 = (int *)FUN_00c8e810((int)piVar10);
    FUN_01011cc0((void *)((int)this + 0x130),piVar13);
    piVar13 = (int *)((int)this + 0x144);
    FUN_00be5700(piVar10,piVar13);
    iVar23 = 0;
    iVar24 = *(int *)((int)this + 0x148) - *piVar13 >> 2;
    if (0 < iVar24) {
      do {
        if ((*(int *)(*piVar13 + iVar23 * 4) != 0) &&
           (iVar15 = FUN_00bce470(*(int *)(*piVar13 + iVar23 * 4)), iVar15 != 0)) {
          puStack_50 = *(undefined **)(*piVar13 + iVar23 * 4);
          uVar12 = (**(code **)(*(int *)(*(int *)(*piVar13 + iVar23 * 4) + 0x34) + 0x2c))((void *)(*(int *)(*piVar13 + iVar23 * 4) + 0x34));
          pvVar7 = (void *)FUN_00bce470((int)puStack_50);
          FUN_00c3f160(pvVar7,uVar12);
        }
        iVar23 = iVar23 + 1;
      } while (iVar23 < iVar24);
    }
    puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0xb0,"Editor",0);
    if (puVar8 == (undefined4 *)0x0) {
      piVar13 = (int *)0x0;
    }
    else {
      piVar13 = FUN_00e2b8e0(puVar8);
    }
    piVar16 = *(int **)((int)this + 0xa0);
    if (piVar13 != piVar16) {
      if (piVar13 != (int *)0x0) {
        (**(code **)*piVar13)((void *)(piVar13));
      }
      *(int **)((int)this + 0xa0) = piVar13;
      if (piVar16 != (int *)0x0) {
        (**(code **)(*piVar16 + 4))((void *)(piVar16));
      }
    }
    FUN_00827fc0(*(void **)((int)this + 0xa0),L"CityPlannerCityStats",0x40464100);
    (**(code **)(**(int **)((int)this + 0xa0) + 0x28))((void *)(*(int *)((int)this + 0xa0)));
    FUN_00e2ad50(*(void **)((int)this + 0xa0),1);
    if ((char)iStack_4 != '\0') {
      FUN_00e2abc0(*(int *)((int)this + 0xa0));
    }
    piVar13 = cSPUILayout_FindWindowByID((void *)((int)this + 0x88),-0x583a3b5a,'\x01');
    if (piVar13 != (int *)0x0) {
      puVar8 = (undefined4 *)(**(code **)(*piVar13 + 0x38))((void *)(piVar13));
      piVar13 = (int *)FUN_00828100(*(int *)((int)this + 0xa0));
      (**(code **)(*piVar13 + 100))((void *)(piVar13), *puVar8);
    }
    FUN_00bdde70(piVar10,*(void **)((int)this + 0xa0));
    piVar13 = cSPUILayout_FindWindowByID((void *)((int)this + 0x88),0x34bbede9,'\x01');
    if (piVar13 != (int *)0x0) {
      piVar16 = (int *)FUN_00b3d300();
      piVar16 = FUN_00b25fb0(piVar16);
      if (piVar16 != (int *)0x0) {
        FUN_00bef6c0((int)piVar16);
      }
      (**(code **)(*piVar13 + 0x7c))((void *)(piVar13), 1);
    }
    FUN_00bd7f30();
    FUN_00be2440(piVar10,(void *)0x0,(void *)0x0);
    iVar23 = FUN_00b3d3f0();
    FUN_00e19010(iVar23);
    iVar23 = FUN_00b3d400();
    if (iVar23 != 0) {
      uVar12 = 0;
      pvVar7 = (void *)FUN_00b3d400();
      FUN_00e14c10(pvVar7,uVar12);
    }
    if (*(int *)((int)this + 0xac) == 0) {
      puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x114,"Editor",0);
      if (puVar8 == (undefined4 *)0x0) {
        piVar13 = (int *)0x0;
      }
      else {
        piVar13 = FUN_00ea0ea0(puVar8);
      }
      piVar16 = *(int **)((int)this + 0xac);
      if (piVar13 != piVar16) {
        if (piVar13 != (int *)0x0) {
          (**(code **)*piVar13)((void *)(piVar13));
        }
        *(int **)((int)this + 0xac) = piVar13;
        if (piVar16 != (int *)0x0) {
          (**(code **)(*piVar16 + 4))((void *)(piVar16));
        }
      }
      FUN_00ea17b0(*(void **)((int)this + 0xac));
    }
  }
  if (piStack_58 != (int *)0x0) {
    *(undefined1 *)((int)piStack_58 + 0x192) = 1;
    uVar12 = FUN_00c8e9f0((int)piStack_58);
    uVar22 = (undefined2)uVar12;
    puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"Editor",0);
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      puVar8[1] = 0;
      *puVar8 = &PTR_FUN_01479460;
      puVar8[2] = piStack_58;
    }
    puVar20 = *(undefined4 **)((int)this + 0x68);
    if (puVar8 != puVar20) {
      if (puVar8 != (undefined4 *)0x0) {
        puVar8[1] = puVar8[1] + 1;
      }
      *(undefined4 **)((int)this + 0x68) = puVar8;
      if ((puVar20 != (undefined4 *)0x0) &&
         (iVar5 = puVar20[1], puVar20[1] = iVar5 + -1, iVar5 + -1 == 0)) {
        puVar20[1] = 1;
        (**(code **)*puVar20)((void *)(puVar20));
      }
    }
    iStack_5c = (**(code **)(piStack_58[0xd] + 4))((void *)(piStack_58 + 0xd));
    iVar5 = -0x783d873;
    piVar13 = (int *)(**(code **)(*piStack_58 + 0xbc))((void *)(piStack_58));
    FUN_01011cc0((void *)((int)this + 0x1dc),piVar13);
    piVar13 = cSPUILayout_FindWindowByID((void *)((int)this + 0x88),0x34bbede9,'\x01');
    if (piVar13 != (int *)0x0) {
      (**(code **)(*piVar13 + 0x7c))((void *)(piVar13), 1);
    }
    piVar13 = cSPUILayout_FindWindowByID((void *)((int)this + 0x88),0x643aebb,'\x01');
    if (piVar13 != (int *)0x0) {
      (**(code **)(*piVar13 + 0x7c))((void *)(piVar13), 1);
    }
  }
  if ((iStack_5c != 0) &&
     (piVar13 = cSPUILayout_FindWindowByID((void *)((int)this + 0x88),0x53d5a68,'\x01'), piVar13 != (int *)0x0)) {
    (**(code **)(*piVar13 + 0x80))((void *)(piVar13));
  }
  if (*(int **)((int)this + 0x84) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x84) + 0x28))((void *)(*(int *)((int)this + 0x84)));
  }
  if (*(int *)((int)this + 0xb8) != 0) {
    puStack_48 = &DAT_00b1b104;
    uStack_44 = 0x406b6a00;
    ppuStack_4c = (undefined **)0x0;
    if (piVar10 == (int *)0x0) {
      ppuVar18 = ppuStack_4c;
      if ((piStack_58 != (int *)0x0) &&
         (ppuVar18 = *(undefined ***)((int)this + 100),
         *(undefined ***)((int)this + 100) == (undefined **)0x0)) {
        bVar4 = FUN_00c8e850((int)piStack_58);
        if (bVar4) {
          pcVar32 = "PaletteIDTribeHerbivore";
        }
        else {
          pcVar32 = "PaletteIDTribeCarnivore";
        }
LAB_00d0ea18: ;
        EA_Hash_FNV1_String8((byte *)pcVar32,0x811c9dc5,1);
        uVar17 = EA_Hash_FNV1_String8((byte *)"CommunityEditor",0x811c9dc5,1);
        goto LAB_00d0ea32;
      }
    }
    else {
      iVar23 = FUN_00bd81d0((int)piVar10);
      puVar11 = (undefined *)FUN_00b5b800();
      if (puVar11 == &DAT_01654c05) {
        EA_Hash_FNV1_String8((byte *)"PaletteIDColony",0x811c9dc5,1);
        uVar17 = EA_Hash_FNV1_String8((byte *)"CommunityEditor",0x811c9dc5,1);
      }
      else {
        if (iVar23 == 0) {
          pcVar32 = "PaletteIDCityMilitary";
          goto LAB_00d0ea18;
        }
        if (iVar23 == 1) {
          EA_Hash_FNV1_String8((byte *)"PaletteIDCityCultural",0x811c9dc5,1);
          uVar17 = EA_Hash_FNV1_String8((byte *)"CommunityEditor",0x811c9dc5,1);
        }
        else {
          ppuVar18 = ppuStack_4c;
          if (iVar23 != 2) goto LAB_00d0ea42;
          EA_Hash_FNV1_String8((byte *)"PaletteIDCityEconomic",0x811c9dc5,1);
          uVar17 = EA_Hash_FNV1_String8((byte *)"CommunityEditor",0x811c9dc5,1);
        }
      }
LAB_00d0ea32: ;
      ppuVar18 = (undefined **)FUN_00bda3b0(uVar17,(int *)0x0);
    }
LAB_00d0ea42: ;
    ppuStack_4c = ppuVar18;
    puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Editor",0);
    if (puVar8 == (undefined4 *)0x0) {
      piVar13 = (int *)0x0;
    }
    else {
      piVar13 = (int *)FUN_005c5e30(puVar8);
    }
    piVar16 = *(int **)((int)this + 0xb0);
    if (piVar13 != piVar16) {
      if (piVar13 != (int *)0x0) {
        (**(code **)(*piVar13 + 4))((void *)(piVar13));
      }
      *(int **)((int)this + 0xb0) = piVar13;
      if (piVar16 != (int *)0x0) {
        (**(code **)(*piVar16 + 8))((void *)(piVar16));
      }
    }
    uVar12 = FUN_005c6340(*(void **)((int)this + 0xb0),(byte *)&ppuStack_4c,(int *)0xffffffff);
    if ((char)uVar12 != '\0') {
      puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x6dac,"Editor",0);
      if (puVar8 == (undefined4 *)0x0) {
        piVar13 = (int *)0x0;
      }
      else {
        piVar13 = FUN_00597e00(puVar8);
      }
      piVar16 = *(int **)((int)this + 0x78);
      if (piVar13 != piVar16) {
        if (piVar13 != (int *)0x0) {
          (**(code **)*piVar13)((void *)(piVar13));
        }
        *(int **)((int)this + 0x78) = piVar13;
        if (piVar16 != (int *)0x0) {
          (**(code **)(*piVar16 + 4))((void *)(piVar16));
        }
      }
      FUN_00597a20(*(int *)((int)this + 0x78));
      FUN_00d0aa70((int)this);
      if (piVar10 != (int *)0x0) {
        iVar23 = 0;
        iStack_3c = 0;
        if ((char)iStack_4 == '\0') {
          uStack_40 = 0;
          uStack_38 = 0;
          iVar24 = GetAtmosphereType((int)piVar10);
          EA_Hash_FNV1_String8((byte *)"RequiredPopulationForFactory",0x811c9dc5,1);
          uVar17 = EA_Hash_FNV1_String8((byte *)"CommunityEditor",0x811c9dc5,1);
          iVar15 = FUN_00bda3b0(uVar17,(int *)0x0);
          if (iVar24 < iVar15) {
            puStack_50 = (undefined *)0x51fbb249;
            push_back_0173a0(&uStack_40,&puStack_50);
            iVar23 = iStack_3c;
          }
          EA_Hash_FNV1_String8((byte *)"RequiredPopulationForTurret",0x811c9dc5,1);
          uVar17 = EA_Hash_FNV1_String8((byte *)"CommunityEditor",0x811c9dc5,1);
          iVar15 = FUN_00bda3b0(uVar17,(int *)0x0);
          if (iVar24 < iVar15) {
            puStack_50 = (undefined *)0x9f6db313;
            push_back_0173a0(&uStack_40,&puStack_50);
            iVar23 = iStack_3c;
          }
          EA_Hash_FNV1_String8((byte *)"RequiredPopulationForEntertainment",0x811c9dc5,1);
          uVar17 = EA_Hash_FNV1_String8((byte *)"CommunityEditor",0x811c9dc5,1);
          iVar15 = FUN_00bda3b0(uVar17,(int *)0x0);
          if (iVar24 < iVar15) {
            puStack_50 = (undefined *)0x36f60725;
            push_back_0173a0(&uStack_40,&puStack_50);
            iVar23 = iStack_3c;
          }
          iVar24 = 0;
          puStack_50 = (undefined *)((int)(iVar23 - uStack_40) >> 2);
          if (0 < (int)puStack_50) {
            do {
              uVar28 = SP_MakeItemId(0xdcc387f5,*(undefined4 *)(uStack_40 + iVar24 * 4));
              FUN_00598db0(*(void **)((int)this + 0x78),(uint)uVar28,
                           (int)((ulonglong)uVar28 >> 0x20),0,0,0,0,0,0,0);
              FUN_00596e10(*(int *)((int)this + 0x78));
              iVar24 = iVar24 + 1;
            } while (iVar24 < (int)puStack_50);
          }
          ppuStack_2c = (undefined **)0x0;
          ppuStack_28 = (undefined **)0x0;
          ppuStack_24 = (undefined **)0x0;
          uVar17 = FUN_00bd81d0((int)piVar10);
          iVar23 = FUN_00b3d300();
          FUN_00f67d90(iVar23);
          uVar19 = FUN_00bdb930(piVar10,uVar17,0);
          ppuVar18 = (undefined **)0x0;
          ppuVar25 = ppuStack_28;
          if ((char)uVar19 == '\0') {
            puStack_50 = (undefined *)0xdf036863;
            eastl_sp_vector_allocator_DoInsertValue_012f30(&ppuStack_2c,(undefined4 *)0x0,&puStack_50);
            puStack_50 = (undefined *)0x222ded4;
            if (ppuStack_28 < ppuStack_24) {
              ppuVar18 = ppuStack_28 + 1;
              if (ppuStack_28 != (undefined **)0x0) {
                *ppuStack_28 = (undefined *)0x222ded4;
              }
            }
            else {
              eastl_sp_vector_allocator_DoInsertValue_012f30(&ppuStack_2c,ppuStack_28,&puStack_50);
              ppuVar18 = ppuStack_28;
            }
            ppuStack_28 = ppuVar18;
            puStack_50 = (undefined *)0x13d90629;
            if (ppuStack_28 < ppuStack_24) {
              ppuVar18 = ppuStack_28 + 1;
              ppuVar25 = ppuVar18;
              if (ppuStack_28 != (undefined **)0x0) {
                *ppuStack_28 = (undefined *)0x13d90629;
              }
            }
            else {
              eastl_sp_vector_allocator_DoInsertValue_012f30(&ppuStack_2c,ppuStack_28,&puStack_50);
              ppuVar18 = ppuStack_28;
              ppuVar25 = ppuStack_28;
            }
          }
          ppuStack_28 = ppuVar25;
          uVar19 = FUN_00bdb930(piVar10,uVar17,1);
          ppuVar25 = ppuStack_28;
          if ((char)uVar19 == '\0') {
            puStack_50 = (undefined *)0x69529449;
            if (ppuVar18 < ppuStack_24) {
              ppuStack_28 = ppuVar18 + 1;
              if (ppuVar18 != (undefined **)0x0) {
                *ppuVar18 = (undefined *)0x69529449;
              }
            }
            else {
              eastl_sp_vector_allocator_DoInsertValue_012f30(&ppuStack_2c,ppuVar18,&puStack_50);
            }
            puStack_50 = (undefined *)0x63608190;
            if (ppuStack_28 < ppuStack_24) {
              ppuVar18 = ppuStack_28 + 1;
              if (ppuStack_28 != (undefined **)0x0) {
                *ppuStack_28 = (undefined *)0x63608190;
              }
            }
            else {
              eastl_sp_vector_allocator_DoInsertValue_012f30(&ppuStack_2c,ppuStack_28,&puStack_50);
              ppuVar18 = ppuStack_28;
            }
            ppuStack_28 = ppuVar18;
            puStack_50 = (undefined *)0xc958c1bf;
            if (ppuStack_28 < ppuStack_24) {
              ppuVar18 = ppuStack_28 + 1;
              ppuVar25 = ppuVar18;
              if (ppuStack_28 != (undefined **)0x0) {
                *ppuStack_28 = (undefined *)0xc958c1bf;
              }
            }
            else {
              eastl_sp_vector_allocator_DoInsertValue_012f30(&ppuStack_2c,ppuStack_28,&puStack_50);
              ppuVar18 = ppuStack_28;
              ppuVar25 = ppuStack_28;
            }
          }
          ppuStack_28 = ppuVar25;
          uVar17 = FUN_00bdb930(piVar10,uVar17,2);
          ppuVar25 = ppuStack_28;
          if ((char)uVar17 == '\0') {
            puStack_50 = (undefined *)0xfa167da8;
            if (ppuVar18 < ppuStack_24) {
              ppuStack_28 = ppuVar18 + 1;
              if (ppuVar18 != (undefined **)0x0) {
                *ppuVar18 = (undefined *)0xfa167da8;
              }
            }
            else {
              eastl_sp_vector_allocator_DoInsertValue_012f30(&ppuStack_2c,ppuVar18,&puStack_50);
            }
            puStack_50 = (undefined *)0xad76c2cd;
            if (ppuStack_28 < ppuStack_24) {
              ppuVar18 = ppuStack_28 + 1;
              if (ppuStack_28 != (undefined **)0x0) {
                *ppuStack_28 = (undefined *)0xad76c2cd;
              }
            }
            else {
              eastl_sp_vector_allocator_DoInsertValue_012f30(&ppuStack_2c,ppuStack_28,&puStack_50);
              ppuVar18 = ppuStack_28;
            }
            ppuStack_28 = ppuVar18;
            puStack_50 = (undefined *)0x85e38d82;
            if (ppuStack_28 < ppuStack_24) {
              ppuVar18 = ppuStack_28 + 1;
              ppuVar25 = ppuVar18;
              if (ppuStack_28 != (undefined **)0x0) {
                *ppuStack_28 = (undefined *)0x85e38d82;
              }
            }
            else {
              eastl_sp_vector_allocator_DoInsertValue_012f30(&ppuStack_2c,ppuStack_28,&puStack_50);
              ppuVar18 = ppuStack_28;
              ppuVar25 = ppuStack_28;
            }
          }
          ppuStack_28 = ppuVar25;
          puStack_50 = (undefined *)0x476a98c7;
          if (ppuVar18 < ppuStack_24) {
            ppuVar25 = ppuVar18 + 1;
            if (ppuVar18 != (undefined **)0x0) {
              *ppuVar18 = (undefined *)0x476a98c7;
            }
          }
          else {
            eastl_sp_vector_allocator_DoInsertValue_012f30(&ppuStack_2c,ppuVar18,&puStack_50);
            ppuVar25 = ppuStack_28;
          }
          iVar23 = 0;
          puStack_50 = (undefined *)((int)ppuVar25 - (int)ppuStack_2c >> 2);
          if (0 < (int)puStack_50) {
            do {
              uVar28 = SP_MakeItemId(0x96beff33,ppuStack_2c[iVar23]);
              FUN_00598db0(*(void **)((int)this + 0x78),(uint)uVar28,
                           (int)((ulonglong)uVar28 >> 0x20),0,0,0,0,0,0,0);
              FUN_00596e10(*(int *)((int)this + 0x78));
              iVar23 = iVar23 + 1;
            } while (iVar23 < (int)puStack_50);
          }
        }
        else {
          uStack_40 = 0;
          uStack_38 = 0;
          iVar24 = (**(code **)(*piVar10 + 0x6c))((void *)(piVar10));
          uVar12 = FUN_00bec860(iVar24);
          if ((char)uVar12 == '\0') {
            pfVar33 = (float *)&DAT_0169d58c;
            pfVar14 = (float *)FUN_00fa0e00((int)piVar10);
            uVar12 = FUN_004232c0(pfVar14,pfVar33);
            if ((char)uVar12 != '\0') {
              puStack_50 = (undefined *)0x3e2af274;
              goto LAB_00d0ebd4;
            }
          }
          else {
            puStack_50 = (undefined *)0x3e2af274;
            push_back_0173a0(&uStack_40,&puStack_50);
            puStack_50 = (undefined *)EA_Hash_FNV1_String8((byte *)"ColonyLand",0x811c9dc5,1);
            push_back_0173a0(&uStack_40,&puStack_50);
            puStack_50 = (undefined *)EA_Hash_FNV1_String8((byte *)"ColonyAir",0x811c9dc5,1);
LAB_00d0ebd4: ;
            push_back_0173a0(&uStack_40,&puStack_50);
            iVar23 = iStack_3c;
          }
          iVar24 = 0;
          puStack_50 = (undefined *)((int)(iVar23 - uStack_40) >> 2);
          if (0 < (int)puStack_50) {
            do {
              uVar28 = SP_MakeItemId(0xccb453cf,*(undefined4 *)(uStack_40 + iVar24 * 4));
              FUN_00598db0(*(void **)((int)this + 0x78),(uint)uVar28,
                           (int)((ulonglong)uVar28 >> 0x20),0,0,0,0,0,0,0);
              FUN_00596e10(*(int *)((int)this + 0x78));
              iVar24 = iVar24 + 1;
            } while (iVar24 < (int)puStack_50);
          }
          iVar24 = 0;
          ppuStack_2c = (undefined **)0x0;
          ppuStack_28 = (undefined **)0x0;
          ppuStack_24 = (undefined **)0x0;
          iVar23 = (**(code **)(*piVar10 + 0x6c))((void *)(piVar10));
          uVar12 = FUN_00bec860(iVar23);
          ppuVar18 = (undefined **)0x0;
          if ((char)uVar12 != '\0') {
            puStack_50 = (undefined *)EA_Hash_FNV1_String8((byte *)"House",0x811c9dc5,1);
            eastl_sp_vector_allocator_DoInsertValue_012f30(&ppuStack_2c,(undefined4 *)0x0,&puStack_50);
            puStack_50 = (undefined *)0x51fbb249;
            if (ppuStack_28 < ppuStack_24) {
              ppuVar18 = ppuStack_28 + 1;
              if (ppuStack_28 != (undefined **)0x0) {
                *ppuStack_28 = (undefined *)0x51fbb249;
              }
            }
            else {
              eastl_sp_vector_allocator_DoInsertValue_012f30(&ppuStack_2c,ppuStack_28,&puStack_50);
              ppuVar18 = ppuStack_28;
            }
            ppuStack_28 = ppuVar18;
            puStack_50 = (undefined *)0x36f60725;
            if (ppuStack_28 < ppuStack_24) {
              ppuVar18 = ppuStack_28 + 1;
              if (ppuStack_28 != (undefined **)0x0) {
                *ppuStack_28 = (undefined *)0x36f60725;
              }
            }
            else {
              eastl_sp_vector_allocator_DoInsertValue_012f30(&ppuStack_2c,ppuStack_28,&puStack_50);
              ppuVar18 = ppuStack_28;
            }
            ppuStack_28 = ppuVar18;
            ppuVar18 = ppuStack_28;
            puStack_50 = (undefined *)EA_Hash_FNV1_String8((byte *)"Space_Turret",0x811c9dc5,1);
            if (ppuVar18 < ppuStack_24) {
              ppuStack_28 = ppuVar18 + 1;
              if (ppuVar18 != (undefined **)0x0) {
                *ppuVar18 = puStack_50;
              }
            }
            else {
              eastl_sp_vector_allocator_DoInsertValue_012f30(&ppuStack_2c,ppuVar18,&puStack_50);
            }
            ppuVar25 = ppuStack_28;
            puStack_50 = (undefined *)EA_Hash_FNV1_String8((byte *)"Turret",0x811c9dc5,1);
            if (ppuVar25 < ppuStack_24) {
              ppuVar18 = ppuVar25 + 1;
              if (ppuVar25 != (undefined **)0x0) {
                *ppuVar25 = puStack_50;
              }
            }
            else {
              eastl_sp_vector_allocator_DoInsertValue_012f30(&ppuStack_2c,ppuVar25,&puStack_50);
              ppuVar18 = ppuStack_28;
            }
          }
          puStack_50 = (undefined *)((int)ppuVar18 - (int)ppuStack_2c >> 2);
          if (0 < (int)puStack_50) {
            do {
              uVar28 = SP_MakeItemId(0xb79acba1,ppuStack_2c[iVar24]);
              FUN_00598db0(*(void **)((int)this + 0x78),(uint)uVar28,
                           (int)((ulonglong)uVar28 >> 0x20),0,0,0,0,0,0,0);
              FUN_00596e10(*(int *)((int)this + 0x78));
              iVar24 = iVar24 + 1;
            } while (iVar24 < (int)puStack_50);
          }
        }
        if ((ppuStack_2c != (undefined **)0x0) && (ppuStack_2c[-1] != (undefined *)0x0)) {
          FUN_00f47380((int)ppuStack_2c);
        }
        if ((uStack_40 != 0) && (*(int *)(uStack_40 - 4) != 0)) {
          FUN_00f47380(uStack_40);
        }
      }
      puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"Editor",0);
      if (puVar8 == (undefined4 *)0x0) {
        piVar13 = (int *)0x0;
      }
      else {
        piVar13 = (int *)FUN_005c64e0(puVar8);
        if (piVar13 != (int *)0x0) {
          (**(code **)(*piVar13 + 4))((void *)(piVar13));
        }
      }
      puVar8 = *(undefined4 **)((int)this + 0x68);
      puVar20 = (undefined4 *)piVar13[2];
      if (puVar8 != puVar20) {
        if (puVar8 != (undefined4 *)0x0) {
          puVar8[1] = puVar8[1] + 1;
        }
        piVar13[2] = (int)puVar8;
        if ((puVar20 != (undefined4 *)0x0) &&
           (iVar23 = puVar20[1], puVar20[1] = iVar23 + -1, iVar23 + -1 == 0)) {
          puVar20[1] = 1;
          (**(code **)*puVar20)((void *)(puVar20));
        }
      }
      piVar16 = *(int **)((int)this + 0x78);
      piVar1 = (int *)piVar13[4];
      if (piVar16 != piVar1) {
        if (piVar16 != (int *)0x0) {
          (**(code **)*piVar16)((void *)(piVar16));
        }
        piVar13[4] = (int)piVar16;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      *(undefined2 *)(piVar13 + 6) = uVar22;
      puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x6c,"Editor",0);
      if (puVar8 == (undefined4 *)0x0) {
        piVar16 = (int *)0x0;
      }
      else {
        piVar16 = (int *)FUN_005cb3b0(puVar8);
      }
      piVar1 = *(int **)((int)this + 0xb4);
      if (piVar16 != piVar1) {
        if (piVar16 != (int *)0x0) {
          (**(code **)*piVar16)((void *)(piVar16));
        }
        *(int **)((int)this + 0xb4) = piVar16;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      FUN_005cb5a0(*(void **)((int)this + 0xb4),*(int **)((int)this + 0xb0),
                   *(int **)((int)this + 0xb8),0,piVar13);
      (**(code **)(*piVar13 + 8))((void *)(piVar13));
    }
  }
  if (piStack_58 != (int *)0x0) {
    if (*(int *)((int)this + 0x4c) == 0x372e2c04) {
      if (*(char *)((int)this + 0x5c) == '\0') {
        iVar23 = piStack_58[0x8d];
        uVar28 = 0;
        pppuVar30 = &ppuStack_4c;
        puVar29 = &uStack_40;
        ppuStack_4c = (undefined **)0x0;
        puStack_48 = (undefined *)0x0;
        uStack_44 = 0;
        uStack_40 = 0;
        iStack_3c = 0;
        uStack_38 = 0;
        iVar24 = FUN_00c8e820(piStack_58,0);
        FUN_00e398e0(0x4e54b73d,(uint *)(iVar24 + 0x504),puVar29,pppuVar30,iVar23,(int)uVar28,
                     (int)((ulonglong)uVar28 >> 0x20));
        FUN_00ba58e0(piStack_58,7);
      }
      *(undefined4 *)((int)this + 0x4c) = 0xffffffff;
    }
    iVar23 = 0;
    do {
      piVar13 = FUN_00c8f6e0(piStack_58,iVar23);
      if ((piVar13 != (int *)0x0) || (iVar23 == 0)) {
        ppuStack_24 = (undefined **)0x0;
        ppuStack_2c = &PTR_LAB_013ff7f0;
        ppuStack_28 = &PTR_LAB_013f6c9c;
        uStack_1c = 0;
        uStack_18 = 0;
        uStack_14 = 0;
        iStack_10 = iVar23;
        iVar15 = FUN_00c8e820(piStack_58,iVar23);
        iVar24 = iVar23;
        if (iVar15 == 0) {
          iVar24 = 0;
        }
        iVar24 = FUN_00c8e820(piStack_58,iVar24);
        uStack_1c = *(undefined4 *)(iVar24 + 0x504);
        uStack_18 = *(undefined4 *)(iVar24 + 0x508);
        uStack_14 = *(undefined4 *)(iVar24 + 0x50c);
        piVar13 = (int *)SP_MessageServer();
        (**(code **)(*piVar13 + 0x14))((void *)(piVar13), 0x53850baf,&ppuStack_2c);
      }
      iVar23 = iVar23 + 1;
    } while (iVar23 < 0xe);
    piVar13 = cSPUILayout_FindWindowByID((void *)((int)this + 0x88),0x563fa08,'\x01');
    if (piVar13 != (int *)0x0) {
      (**(code **)(*piVar13 + 0x7c))((void *)(piVar13), 1);
    }
  }
  if (piVar10 != (int *)0x0) {
    pvVar7 = (void *)FUN_00bd9bf0((int)piVar10);
    iVar23 = *(int *)((int)this + 0x4c);
    if ((((iVar23 != -1) && (*(int *)((int)this + 0x204) != 0)) && (*(int *)((int)this + 0x50) != 0)
        ) && (((iVar23 != 0x372e2c04 && (iVar23 != -0x333ca3ba)) &&
              ((iVar23 != 0x65672ade && (iVar23 != 0x4178b8e8)))))) {
      FUN_00d09560(this,iVar23,(int *)((int)this + 0x50));
    }
    if (*(char *)((int)this + 0x5c) != '\0') goto LAB_00d0f54e;
    iVar23 = *(int *)((int)this + 0x4c);
    if (iVar23 < 0x1f2a25b7) {
      if (iVar23 != 0x1f2a25b6) {
        if (iVar23 < -0x3f48bd78) {
          if (iVar23 == -0x3f48bd79) goto LAB_00d0f8b2;
          if (iVar23 < -0x65282b55) {
            if ((iVar23 == -0x65282b56) || (iVar23 == -0x7069c235)) goto LAB_00d0f8b2;
            if (iVar23 == -0x6616d0fb) goto LAB_00d0f4f2;
          }
          else if (iVar23 == -0x422ea0c3) goto LAB_00d0f4f2;
        }
        else if (iVar23 == -0x333ca3ba) {
          piVar13 = (int *)FUN_00b3d300();
          piVar13 = FUN_00b25fb0(piVar13);
          iVar23 = piVar13[0x10];
          uVar28 = 0;
          puVar31 = &uStack_40;
          puVar29 = (uint *)((int)this + 0x50);
          uStack_40 = 0;
          iStack_3c = 0;
          uStack_38 = 0;
          piVar13 = (int *)FUN_00b3d300();
          piVar13 = FUN_00b25fb0(piVar13);
          iVar24 = FUN_00bef950((int)piVar13);
          FUN_00e3c7c0(-0x52f89270,(uint *)(iVar24 + 0x504),puVar29,puVar31,iVar23,(int)uVar28,
                       (int)((ulonglong)uVar28 >> 0x20));
          if (pvVar7 != (void *)0x0) {
            iVar23 = 7;
            piVar13 = (int *)FUN_00b3d300();
            piVar13 = FUN_00b25fb0(piVar13);
            FUN_00ba5a60(piVar13,iVar23);
          }
        }
        else if ((iVar23 == -0x98f55bd) || (iVar23 == 0x1a4e0708)) goto LAB_00d0f8b2;
        goto LAB_00d0f54e;
      }
LAB_00d0f8b2: ;
      piVar13 = (int *)FUN_00b3d300();
      piVar13 = FUN_00b25fb0(piVar13);
      iVar23 = piVar13[0x10];
      uVar28 = 0;
      pppuVar30 = &ppuStack_4c;
      puVar29 = (uint *)((int)this + 0x50);
      ppuStack_4c = (undefined **)0x0;
      puStack_48 = (undefined *)0x0;
      uStack_44 = 0;
      piVar13 = (int *)FUN_00b3d300();
      piVar13 = FUN_00b25fb0(piVar13);
      iVar24 = FUN_00bef950((int)piVar13);
      iVar15 = 0x7b27dbd1;
LAB_00d0f546: ;
      FUN_00e3c7c0(iVar15,(uint *)(iVar24 + 0x504),puVar29,pppuVar30,iVar23,(int)uVar28,
                   (int)((ulonglong)uVar28 >> 0x20));
    }
    else if (iVar23 < 0x47c10954) {
      if (iVar23 == 0x47c10953) {
LAB_00d0f4f2: ;
        puVar11 = (undefined *)FUN_00b5b800();
        if (puVar11 == &DAT_01654c04) {
          piVar13 = (int *)FUN_00b3d300();
          piVar13 = FUN_00b25fb0(piVar13);
          iVar23 = piVar13[0x10];
          uVar28 = 0;
          pppuVar30 = &ppuStack_2c;
          puVar29 = (uint *)((int)this + 0x50);
          ppuStack_2c = (undefined **)0x0;
          ppuStack_28 = (undefined **)0x0;
          ppuStack_24 = (undefined **)0x0;
          piVar13 = (int *)FUN_00b3d300();
          piVar13 = FUN_00b25fb0(piVar13);
          iVar24 = FUN_00bef950((int)piVar13);
          iVar15 = -0x1092f75d;
          goto LAB_00d0f546;
        }
      }
      else if (((iVar23 == 0x2a5147a9) || (iVar23 == 0x441cd3e6)) || (iVar23 == 0x449c040f))
      goto LAB_00d0f8b2;
    }
    else {
      if ((iVar23 == 0x4e3f7777) || (iVar23 == 0x72c49181)) goto LAB_00d0f4f2;
      if (iVar23 == 0x7d433fad) goto LAB_00d0f8b2;
    }
LAB_00d0f54e: ;
    puVar20 = (undefined4 *)0x0;
    *(undefined4 *)((int)this + 0x4c) = 0xffffffff;
    puVar8 = (undefined4 *)FUN_00bf9770(pvVar7,-0x6616d0fb);
    FUN_00d0c820(0x99e92f05,puVar8,puVar20);
    puVar20 = (undefined4 *)0x0;
    puVar8 = (undefined4 *)FUN_00bf9770(pvVar7,0x4e3f7777);
    FUN_00d0c820(0x4e3f7777,puVar8,puVar20);
    puVar20 = (undefined4 *)0x0;
    puVar8 = (undefined4 *)FUN_00bf9770(pvVar7,0x47c10953);
    FUN_00d0c820(0x47c10953,puVar8,puVar20);
    puVar20 = (undefined4 *)0x0;
    puVar8 = (undefined4 *)FUN_00bf9770(pvVar7,0x72c49181);
    FUN_00d0c820(0x72c49181,puVar8,puVar20);
    puVar20 = (undefined4 *)0x0;
    puVar8 = (undefined4 *)FUN_00bf9770(pvVar7,0x7d433fad);
    FUN_00d0c820(0x7d433fad,puVar8,puVar20);
    puVar20 = (undefined4 *)0x0;
    puVar8 = (undefined4 *)FUN_00bf9770(pvVar7,0x441cd3e6);
    FUN_00d0c820(0x441cd3e6,puVar8,puVar20);
    puVar20 = (undefined4 *)0x0;
    puVar8 = (undefined4 *)FUN_00bf9770(pvVar7,-0x7069c235);
    FUN_00d0c820(0x8f963dcb,puVar8,puVar20);
    puVar20 = (undefined4 *)0x0;
    puVar8 = (undefined4 *)FUN_00bf9770(pvVar7,-0x65282b56);
    FUN_00d0c820(0x9ad7d4aa,puVar8,puVar20);
    puVar20 = (undefined4 *)0x0;
    puVar8 = (undefined4 *)FUN_00bf9770(pvVar7,0x449c040f);
    FUN_00d0c820(0x449c040f,puVar8,puVar20);
    puVar20 = (undefined4 *)0x0;
    puVar8 = (undefined4 *)FUN_00bf9770(pvVar7,0x1f2a25b6);
    FUN_00d0c820(0x1f2a25b6,puVar8,puVar20);
    puVar20 = (undefined4 *)0x0;
    puVar8 = (undefined4 *)FUN_00bf9770(pvVar7,-0x43efbe1a);
    FUN_00d0c820(0xbc1041e6,puVar8,puVar20);
    puVar20 = (undefined4 *)0x0;
    puVar8 = (undefined4 *)FUN_00bf9770(pvVar7,0x2090a11b);
    FUN_00d0c820(0x2090a11b,puVar8,puVar20);
    puVar20 = (undefined4 *)0x0;
    puVar8 = (undefined4 *)FUN_00bf9770(pvVar7,-0x3ea96a26);
    FUN_00d0c820(0xc15695da,puVar8,puVar20);
    puVar20 = (undefined4 *)0x0;
    puVar8 = (undefined4 *)FUN_00bf9770(pvVar7,-0x98f55bd);
    FUN_00d0c820(0xf670aa43,puVar8,puVar20);
    puVar20 = (undefined4 *)0x0;
    puVar8 = (undefined4 *)FUN_00bf9770(pvVar7,0x1a4e0708);
    FUN_00d0c820(0x1a4e0708,puVar8,puVar20);
    puVar20 = (undefined4 *)0x0;
    puVar8 = (undefined4 *)FUN_00bf9770(pvVar7,0x2a5147a9);
    FUN_00d0c820(0x2a5147a9,puVar8,puVar20);
    if ((char)iStack_4 != '\0') {
      iVar23 = FUN_01021300();
      puVar8 = FUN_00c326b0(iVar23);
      FUN_00d0c820(0x98e03c0d,puVar8,(undefined4 *)0x0);
    }
    iVar23 = (**(code **)(*piVar10 + 0x6c))((void *)(piVar10));
    puVar8 = (undefined4 *)FUN_00bebe10(iVar23);
    iVar23 = (**(code **)(*piVar10 + 0x6c))((void *)(piVar10));
    puVar20 = (undefined4 *)FUN_00bebe20(iVar23);
    FUN_00d0c820(0x737d90f7,puVar8,puVar20);
    if (*(int *)((int)this + 0x48) != -1) {
      iStack_4 = CONCAT31(GHIDRA_PART(uint3, iStack_4, 1),1);
      if (*(char *)((int)this + 0x5c) != '\0') {
        iStack_4 = (uint)GHIDRA_PART(uint3, iStack_4, 1) << 8;
      }
      if (*(int *)((int)this + 0x40) == 0) {
        puVar8 = &DAT_0169d58c;
      }
      else {
        puVar11 = (undefined *)FUN_00b5b800();
        if ((((puVar11 == &DAT_01654c05) && (*(int **)((int)this + 0x40) != (int *)0x0)) &&
            (iVar23 = (**(code **)(**(int **)((int)this + 0x40) + 0xc))((void *)(*(int *)((int)this + 0x40))), iVar23 != 0)) &&
           (iVar24 = FUN_00bd9b40(iVar23), iVar24 != 0)) {
          iVar23 = FUN_00bd9b40(iVar23);
          puVar8 = (undefined4 *)(**(code **)(*(int *)(iVar23 + 0x34) + 0x2c))((void *)(iVar23 + 0x34));
        }
        else {
          puVar8 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x40) + 100))((void *)(*(int *)((int)this + 0x40)));
        }
      }
      ppuStack_2c = (undefined **)*puVar8;
      ppuStack_28 = (undefined **)puVar8[1];
      ppuStack_24 = (undefined **)puVar8[2];
      iVar23 = FUN_00b3d280();
      if (iVar23 != 0) {
        pppuVar30 = &ppuStack_2c;
        uVar12 = 1;
        this_00 = (void *)FUN_00b3d280();
        FUN_00b13bb0(this_00,(float *)pppuVar30,uVar12);
      }
      iVar23 = FUN_00b3d280();
      FUN_00b13b50(iVar23);
      puVar8 = (undefined4 *)FUN_00bf9770(pvVar7,*(int *)((int)this + 0x48));
      FUN_00d08b50(this,*(int *)((int)this + 0x48),*puVar8,puVar8[1],puVar8[2],(char)iStack_4);
    }
    ppuStack_24 = (undefined **)0x0;
    ppuStack_2c = &PTR_LAB_013ff7f0;
    ppuStack_28 = &PTR_LAB_013f6c9c;
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    iStack_10 = 0;
    iVar23 = FUN_00401090();
    puVar8 = (undefined4 *)FUN_004df400(iVar23);
    uStack_1c = *puVar8;
    uStack_18 = puVar8[1];
    uStack_14 = puVar8[2];
    piVar13 = (int *)SP_MessageServer();
    (**(code **)(*piVar13 + 0x14))((void *)(piVar13), 0x53850baf,&ppuStack_2c);
  }
  if (*(int *)((int)this + 0x70) != 0) {
    puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x74,"Editor",0);
    if (puVar8 == (undefined4 *)0x0) {
      piVar13 = (int *)0x0;
    }
    else {
      piVar13 = FUN_004575d0(puVar8);
    }
    piVar16 = *(int **)((int)this + 0x6c);
    if (piVar13 != piVar16) {
      if (piVar13 != (int *)0x0) {
        (**(code **)(*piVar13 + 8))((void *)(piVar13));
      }
      *(int **)((int)this + 0x6c) = piVar13;
      if (piVar16 != (int *)0x0) {
        (**(code **)(*piVar16 + 0xc))((void *)(piVar16));
      }
    }
    if (*(int *)((int)this + 0x6c) != 0) {
      ppuStack_2c = (undefined **)((-(uint)(piVar10 != (int *)0x0) & 0x95541127) + 0x734d3ba1);
      ppuStack_24 = (undefined **)0x40464100;
      ppuStack_28 = (undefined **)0x510a95b;
      puVar26 = (ushort *)0x0;
      FUN_006b5060(&uStack_40);
      if (iVar5 != 0) {
        FUN_006b54b0(&uStack_40,0xc0152a6d,iVar5);
        puVar26 = (ushort *)SP_cString_c_str((int)&uStack_40);
      }
      FUN_00457af0(*(void **)((int)this + 0x6c),(int *)&ppuStack_2c,*(int *)((int)this + 0x68),
                   uVar22,*(int **)((int)this + 0x70),puVar26);
      SP_cString_cString((int *)&uStack_40);
    }
  }
  if (piVar10 != (int *)0x0) {
    puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Editor",0);
    if (puVar8 == (undefined4 *)0x0) {
      piVar10 = (int *)0x0;
    }
    else {
      piVar10 = (int *)FUN_005bfff0(puVar8);
    }
    piVar13 = *(int **)((int)this + 0xa4);
    if (piVar10 != piVar13) {
      if (piVar10 != (int *)0x0) {
        (**(code **)*piVar10)((void *)(piVar10));
      }
      *(int **)((int)this + 0xa4) = piVar10;
      if (piVar13 != (int *)0x0) {
        (**(code **)(*piVar13 + 4))((void *)(piVar13));
      }
    }
    if (iStack_8 == 0) {
      piVar10 = (int *)0x0;
    }
    else {
      piVar10 = (int *)(iStack_8 + 0x34);
    }
    pvVar7 = *(void **)((int)this + 0xa4);
    uVar28 = 0x58f4c25100000001;
    iVar5 = -0x7e3984d0;
    piVar13 = cSPUILayout_FindWindowByID((void *)((int)this + 0x88),0x272eb68e,'\x01');
    FUN_005bfd40(pvVar7,piVar10,piVar13,iVar5,(char)uVar28,(uint)((ulonglong)uVar28 >> 0x20));
    FUN_006b5060(&ppuStack_2c);
    uVar6 = FUN_006a1360(*(int **)((int)this + 0x3c),0x53efdea,&ppuStack_2c,uVar6,uVar34);
    if ((char)uVar6 != '\0') {
      pvVar7 = *(void **)((int)this + 0xa4);
      psVar21 = (short *)SP_cString_c_str((int)&ppuStack_2c);
      FUN_005c0320(pvVar7,psVar21);
    }
    SP_cString_cString((int *)&ppuStack_2c);
  }
  if (*(int *)((int)this + 0x44) != 0) {
    piVar10 = (int *)FUN_00b3d230();
    (**(code **)(*piVar10 + 0x38))((void *)(piVar10), *(undefined4 *)((int)this + 0x44));
  }
  piVar10 = (int *)SP_MessageServer();
  (**(code **)(*piVar10 + 0x14))((void *)(piVar10), 0x3e9a620,this);
LAB_00d0fbba: ;
  iVar5 = FUN_005ca9c0(*(int *)((int)this + 0xb4));
  FUN_00d0a1e0(this,iVar5);
  piVar10 = (int *)SP_MessageServer();
  *(int **)((int)this + 0x14) = piVar10;
  *(void **)((int)this + 0x18) = this;
  *(undefined4 **)((int)this + 0x1c) = &DAT_01479150;
  *(undefined4 *)((int)this + 0x20) = 0x1a;
  *(undefined4 *)((int)this + 0x24) = 0;
  if (piVar10 != (int *)0x0) {
    uVar17 = 0;
    do {
      (**(code **)(*piVar10 + 0x24))((void *)(piVar10), this,*(undefined4 *)((int)&DAT_01479150 + uVar17));
      uVar17 = uVar17 + 4;
    } while (uVar17 < 0x68);
  }
  if (((*(int *)((int)this + 0x40) != 0) && (*(int **)((int)this + 0x40) != (int *)0x0)) &&
     ((iVar5 = (**(code **)(**(int **)((int)this + 0x40) + 0xc))((void *)(*(int *)((int)this + 0x40)), 0x4f396a66), iVar5 != 0 &&
      (DAT_0158236c != '\0')))) {
    DAT_0158236c = '\0';
    piVar10 = (int *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
    if (piVar10 == (int *)0x0) {
      piVar10 = (int *)0x0;
    }
    else {
      piVar10[0xc] = 0;
      *piVar10 = (int)&PTR_FUN_013eb90c;
      LOCK();
      piVar10[1] = 0;
      UNLOCK();
      *piVar10 = (int)&PTR_FUN_013eb844;
      piVar10[0xe] = 0;
      (**(code **)(*piVar10 + 4))((void *)(piVar10));
    }
    piVar10[0xc] = 0x63bdfbe;
    piVar10[2] = -0xf;
    piVar13 = (int *)SP_MessageServer();
    (**(code **)(*piVar13 + 0x14))((void *)(piVar13));
    (**(code **)(*piVar10 + 8))((void *)(piVar10));
  }
  return;
}
#undef iStack_5c
#undef piStack_58
#undef piStack_54
#undef puStack_50
#undef ppuStack_4c
#undef puStack_48
#undef uStack_44
#undef uStack_40
#undef iStack_3c
#undef uStack_38
#undef ppuStack_2c
#undef ppuStack_28
#undef ppuStack_24
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef iStack_10
#undef iStack_8
#undef iStack_4
#undef DAT_015fd918
#undef DAT_0169d580
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_0169d580 (*(undefined4 *)GIMG(0x169d580))

// FUN_00d0fcc0 @ 0x00d0fcc0 (SporeApp(V2).c:1463000) [ci_lift, vcall_this]
undefined4 FUN_00d0fcc0_ghidra(void *this, int *param_1)
{
  char cVar1;
  void *this_00;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  
  FUN_00d09f60(this,0);
  piVar3 = *(int **)((int)this + 0xbc);
  *(undefined4 *)((int)this + 0xc4) = 0;
  if (piVar3 != (int *)0x0) {
    this_00 = (void *)FUN_00b3d300();
    FUN_00b225d0(this_00,piVar3);
    *(undefined4 *)((int)this + 0xbc) = 0;
  }
  *(undefined4 *)((int)this + 200) = 0;
  *(undefined4 *)((int)this + 0xf8) = 0xffffffff;
  *(undefined4 *)((int)this + 0xfc) = 0xffffffff;
  *(undefined4 *)((int)this + 0x100) = 0xffffffff;
  *(undefined4 *)((int)this + 0x104) = 0xffffffff;
  if (*(int **)((int)this + 0x40) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x40) + 0xc))((void *)(*(int *)((int)this + 0x40)), 0xee9b2232);
  }
  if (*(int **)((int)this + 0x40) == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (**(code **)(**(int **)((int)this + 0x40) + 0xc))((void *)(*(int *)((int)this + 0x40)), 0x4f396a66);
  }
  if (((param_1 != (int *)0x0) && (cVar1 = (**(code **)(*param_1 + 0x58))((void *)(param_1)), cVar1 != '\0')) &&
     (piVar3 = (int *)(**(code **)(*param_1 + 0xb8))((void *)(param_1), 0xe89adf71), piVar3 != (int *)0x0)) {
    cVar1 = (**(code **)(*piVar3 + 0x10))((void *)(piVar3));
    piVar3 = (int *)(**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x17f243b);
    if (((iVar2 != 0) && (piVar3 != (int *)0x0)) &&
       (iVar2 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3)), iVar2 == 0x175cdc9)) {
      return 2;
    }
    if (cVar1 != '\0') {
      iVar2 = FUN_00b33e60(param_1);
      if (iVar2 == 0) {
        FUN_00d09960((int)this);
        FUN_00d08aa0();
      }
      FUN_00d09f60(this,(int)param_1);
      FUN_00d09ad0((int)this);
      FUN_00d0a040(this,*(int **)((int)this + 0xc0));
      pfVar4 = (float *)(**(code **)(**(int **)((int)this + 0xc0) + 0x2c))((void *)(*(int *)((int)this + 0xc0)));
      iVar5 = FUN_00afab70(*(void **)((int)this + 0xf4),pfVar4);
      *(int *)((int)this + 0xf8) = iVar5;
      iVar2 = *(int *)(*(int *)((int)this + 0xf4) + 0x50);
      iVar6 = (**(code **)(**(int **)((int)this + 0xc0) + 0xb8))((void *)(*(int *)((int)this + 0xc0)), 0x17f243b);
      iVar2 = EA_XML_XmlReader_GetResultCode(iVar2 + iVar5 * 0x18);
      if (iVar2 != iVar6) {
        *(undefined4 *)((int)this + 0xf8) = 0xffffffff;
      }
      FUN_00afa0a0((undefined1 *)
                   (*(int *)(*(int *)((int)this + 0xf4) + 0x50) + *(int *)((int)this + 0xf8) * 0x18)
                  );
      FUN_00d0db30(this);
      iVar2 = *(int *)((int)this + 0xf8);
      iVar5 = *(int *)(*(int *)((int)this + 0xf4) + 0x50);
      piVar3 = (int *)FUN_00ae66d0(*(int **)((int)this + 0xc0));
      FUN_00afa030((void *)(iVar5 + iVar2 * 0x18),piVar3);
      *(undefined4 *)((int)this + 0xfc) = *(undefined4 *)((int)this + 0xf8);
      *(undefined4 *)((int)this + 0x100) = *(undefined4 *)((int)this + 0xf8);
      FUN_00d0a540((int)this);
      return 0;
    }
  }
  return 2;
}

// FUN_00d0fee0 @ 0x00d0fee0 (SporeApp(V2).c:1463078) [frame]
int * FUN_00d0fee0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar1 = (int *)((int)this + 4);
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if ((uint)piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar4 != piVar1) && ((uint)piVar4[4] <= *param_1)) {
    return piVar4 + 5;
  }
  local_10 = *param_1;
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_c = local_10;
  local_8 = local_10;
  local_4 = local_10;
  FUN_00d0d010(this,&param_1,piVar4,&local_10);
  return (int *)(param_1 + 5);
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00d0ff80 @ 0x00d0ff80 (SporeApp(V2).c:1463119) [frame, vcall_this]
#undef DAT_0169d590
#define DAT_0169d590 (*(float *)GIMG(0x169d590))
int * FUN_00d0ff80(void *this, int *param_1)
{
  GHIDRA_FRAME(0x60);
  int *piVar1;
  int *piVar2;
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define local_5c GHIDRA_FVAR(int *, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined1, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
  
  piVar1 = param_1;
  sym_1_lower_bound_80ea00(this,(int *)&param_1,param_1);
  piVar2 = param_1;
  if (param_1 != (int *)((int)this + 4)) {
    if ((param_1[4] <= *piVar1) && ((param_1[4] < *piVar1 || (param_1[5] <= piVar1[1])))) {
      return param_1 + 6;
    }
  }
  local_34 = *piVar1;
  local_30 = piVar1[1];
  local_60 = (int *)0x0;
  local_5c = (int *)0x0;
  local_58 = DAT_0169d58c;
  local_54 = DAT_0169d590;
  local_50 = DAT_0169d594;
  local_4c = DAT_0169d58c;
  local_48 = DAT_0169d590;
  local_44 = DAT_0169d594;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  SP_tBuildingLinkEffect_tBuildingLinkEffect_80ebd0(&local_2c,(int *)&local_60);
  param_1 = (int *)((uint)param_1 & 0xffffff00);
  FUN_00d0d0e0(this,&param_1,piVar2,&local_34);
  piVar1 = param_1;
  if (local_28 != (int *)0x0) {
    (**(code **)(*local_28 + 4))((void *)(local_28));
  }
  if (local_2c != (int *)0x0) {
    (**(code **)(*local_2c + 4))((void *)(local_2c));
  }
  if (local_5c != (int *)0x0) {
    (**(code **)(*local_5c + 4))((void *)(local_5c));
  }
  if (local_60 != (int *)0x0) {
    (**(code **)(*local_60 + 4))((void *)(local_60));
  }
  return piVar1 + 6;
}
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef DAT_0169d590
#define DAT_0169d590 (*(undefined4 *)GIMG(0x169d590))

// FUN_00d100b0 @ 0x00d100b0 (SporeApp(V2).c:1463182) [ci_lift, frame, regvars, vcall_this]
#undef DAT_015fd918
#undef DAT_0169d580
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_0169d580 (*(undefined * *)GIMG(0x169d580))
void FUN_00d100b0_ghidra(void *this, int param_1, int param_2_)
{
  GHIDRA_FRAME(0xb0);
  char param_2 = (char)param_2_;
  ushort *puVar1;
  int *piVar2;
  char cVar3;
  undefined *puVar4;
  int iVar5;
  int *piVar6;
  void *pvVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  short *psVar11;
  void *this_00;
  int iVar12;
  int *unaff_ESI;
  float *pfVar13;
  char cVar14;
#define pvStack_ac GHIDRA_FVAR(void *, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define uStack_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define iStack_a0 GHIDRA_FVAR(int, 0xa0)
#define piStack_98 GHIDRA_FVAR(int *, 0x98)
#define piStack_94 GHIDRA_FVAR(int *, 0x94)
#define aiStack_80 GHIDRA_FARR(int, [32], 0x80)
  
  iVar12 = 0;
  if (*(int *)((int)this + 0x40) != 0) {
    puVar4 = (undefined *)FUN_00b5b800();
    if (puVar4 == &DAT_01654c05) {
      iVar5 = FUN_00b3d300();
      if (iVar5 != 0) {
        piVar6 = (int *)FUN_00b3d300();
        piVar6 = FUN_00b25fb0(piVar6);
        if ((piVar6 != (int *)0x0) && (iVar5 = FUN_01021260(), iVar5 != 0)) {
          iVar5 = (**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
          pvVar7 = (void *)FUN_01021260();
          pvVar7 = (void *)FUN_00c71040(pvVar7,iVar5);
          if (pvVar7 != (void *)0x0) {
            FUN_00ff3190(pvVar7,(int)(piVar6 + 0x1b));
          }
          piVar8 = (int *)FUN_00bef6c0((int)piVar6);
          iVar5 = piVar8[1] - *piVar8 >> 2;
          if (0 < iVar5) {
            do {
              piVar8 = (int *)FUN_00bef6c0((int)piVar6);
              puVar1 = *(ushort **)(*piVar8 + iVar12 * 4);
              if (puVar1 != (ushort *)0x0) {
                FUN_00bd9e50(puVar1);
              }
              iVar12 = iVar12 + 1;
            } while (iVar12 < iVar5);
          }
        }
      }
    }
    else {
      puVar4 = (undefined *)FUN_00b5b800();
      if (puVar4 == &DAT_01654c02) {
        FUN_00d49450();
      }
    }
    *(int *)((int)this + 0x204) = param_1;
    piVar6 = *(int **)((int)this + 0x14);
    if (piVar6 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x14) = 0;
      FUN_00571db0(piVar6,*(undefined4 *)((int)this + 0x18),*(int *)((int)this + 0x1c),
                   *(uint *)((int)this + 0x20),*(undefined4 *)((int)this + 0x24));
    }
    if (*(int *)((int)this + 0x44) != 0) {
      piVar6 = (int *)FUN_00b3d230();
      (**(code **)(*piVar6 + 0x40))((void *)(piVar6), *(undefined4 *)((int)this + 0x44));
    }
    cVar14 = '\x01';
    cVar3 = '\0';
    pvVar7 = (void *)FUN_0067cac0();
    FUN_0067c350(pvVar7,cVar3,cVar14);
    cVar3 = *(char *)((int)this + 0x209);
    cVar14 = '\x01';
    pvVar7 = (void *)FUN_0067cac0();
    FUN_0067c420(pvVar7,cVar3,cVar14);
    if (*(int *)((int)this + 0xa4) != 0) {
      FUN_005bfb90(*(int *)((int)this + 0xa4));
      piVar6 = *(int **)((int)this + 0xa4);
      if (piVar6 != (int *)0x0) {
        *(undefined4 *)((int)this + 0xa4) = 0;
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    if (*(int **)((int)this + 0x7c) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x7c) + 4))((void *)(*(int *)((int)this + 0x7c)));
      FUN_00f47380(*(int *)((int)this + 0x7c));
      *(undefined4 *)((int)this + 0x7c) = 0;
      *(undefined4 *)((int)this + 0x80) = 0;
    }
    if (*(void **)((int)this + 0xac) != (void *)0x0) {
      FUN_00ea13e0(*(void **)((int)this + 0xac));
      piVar6 = *(int **)((int)this + 0xac);
      if (piVar6 != (int *)0x0) {
        *(undefined4 *)((int)this + 0xac) = 0;
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    FUN_00d0dea0((int)this);
    if ((*(int **)((int)this + 0x40) != (int *)0x0) &&
       (pvStack_ac = (void *)(**(code **)(**(int **)((int)this + 0x40) + 0xc))((void *)(*(int *)((int)this + 0x40)), 0xee9b2232),
       pvStack_ac != (void *)0x0)) {
      *(undefined1 *)((int)pvStack_ac + 0x192) = 0;
      piStack_98 = aiStack_80;
      piStack_94 = aiStack_80;
      FUN_00be5700(pvStack_ac,&piStack_98);
      iVar5 = 0;
      iVar12 = (int)piStack_94 - (int)piStack_98 >> 2;
      if (0 < iVar12) {
        do {
          if ((piStack_98[iVar5] != 0) && (iVar9 = FUN_00bce470(piStack_98[iVar5]), iVar9 != 0)) {
            iVar9 = piStack_98[iVar5];
            uVar10 = (**(code **)(*(int *)(iVar9 + 0x34) + 0x2c))((void *)(iVar9 + 0x34), 0x40c00000);
            pvVar7 = (void *)FUN_00bce470(iVar9);
            FUN_00c3f160(pvVar7,uVar10);
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar12);
      }
      pvVar7 = (void *)FUN_00bd81f0((int)pvStack_ac);
      if (pvVar7 != (void *)0x0) {
        piVar6 = (int *)((int)pvStack_ac + 0x34);
        psVar11 = (short *)(**(code **)(*(int *)((int)pvStack_ac + 0x34) + 4))((void *)((int)pvStack_ac + 0x34));
        fStack_a8 = 0.0;
        uStack_a4 = 0;
        iStack_a0 = 0;
        FUN_00579a90(&fStack_a8,psVar11);
        FUN_00ff14f0(pvVar7,&fStack_a8);
        if ((2 < (int)(iStack_a0 - (int)fStack_a8 & 0xfffffffeU)) && (fStack_a8 != 0.0)) {
          FUN_00f47380((int)fStack_a8);
        }
        psVar11 = (short *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6));
        fStack_a8 = 0.0;
        uStack_a4 = 0;
        iStack_a0 = 0;
        FUN_00579a90(&fStack_a8,psVar11);
        FUN_00ff1510(pvVar7,&fStack_a8);
        if ((2 < (int)(iStack_a0 - (int)fStack_a8 & 0xfffffffeU)) && (fStack_a8 != 0.0)) {
          FUN_00f47380((int)fStack_a8);
        }
      }
      piVar6 = piStack_98;
      piVar8 = piStack_94;
      if ((param_1 == 0) &&
         (iVar12 = FUN_00b3d400(), piVar6 = piStack_98, piVar8 = piStack_94, iVar12 != 0)) {
        uVar10 = 1;
        pvVar7 = (void *)FUN_00b3d400();
        FUN_00e14c10(pvVar7,uVar10);
        piVar6 = piStack_98;
        piVar8 = piStack_94;
      }
      for (; piVar2 = piStack_94, piVar6 < piStack_94; piVar6 = piVar6 + 1) {
        piStack_94 = piVar8;
        if ((int *)*piVar6 != (int *)0x0) {
          (**(code **)(*(int *)*piVar6 + 4))((void *)(*piVar6));
        }
        piVar8 = piStack_94;
        piStack_94 = piVar2;
      }
      piStack_94 = piVar8;
      if ((piStack_98 != (int *)0x0) && (piStack_98 != aiStack_80)) {
        FUN_00f47380((int)piStack_98);
      }
    }
    if ((*(int **)((int)this + 0x40) != (int *)0x0) &&
       (iVar12 = (**(code **)(**(int **)((int)this + 0x40) + 0xc))((void *)(*(int *)((int)this + 0x40)), 0x4f396a66), iVar12 != 0)) {
      *(undefined1 *)(iVar12 + 0x192) = 0;
      piVar6 = cSPUILayout_FindWindowByID((void *)((int)this + 0x88),0x563fa08,'\x01');
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,0);
      }
      iVar12 = FUN_00cd40b0();
      FUN_00cd6e90(iVar12);
    }
    if (*(int *)((int)this + 0x40) != 0) {
      FUN_00d0c760((int)this);
      if (*(int *)((int)this + 0x204) == 0) {
        *(undefined4 *)((int)this + 0x48) = 0xffffffff;
        FUN_006a17e0(DAT_015fd918,0x387d0a8,1);
        iVar12 = FUN_00b3d380();
        FUN_00b32250(iVar12);
      }
      pvVar7 = (void *)FUN_00b3d280();
      if (pvVar7 != (void *)0x0) {
        if (*(int *)((int)this + 0x2c4) != 0) {
          FUN_00b11870(pvVar7,*(int *)((int)this + 0x2c4));
        }
        *(undefined1 *)((int)pvVar7 + 0x10) = 1;
        FUN_00b0f700(pvVar7,0,0);
        if (*(char *)((int)pvVar7 + 0x12) != '\0') {
          FUN_00b10470(pvVar7,0.0);
        }
        if (*(int *)((int)this + 0x40) == *(int *)((int)this + 0x2f0)) {
          fStack_a8 = *(float *)((int)this + 0x2d8);
          uStack_a4 = *(undefined4 *)((int)this + 0x2dc);
          iStack_a0 = *(int *)((int)this + 0x2e0);
          iVar12 = FUN_00b3d280();
          if (iVar12 != 0) {
            pfVar13 = &fStack_a8;
            uVar10 = 0;
            this_00 = (void *)FUN_00b3d280();
            FUN_00b13bb0(this_00,pfVar13,uVar10);
          }
        }
        FUN_00b10340(pvVar7,*(float *)((int)this + 0x2e4),*(float *)((int)this + 0x2e8),
                     *(float *)((int)this + 0x2ec));
      }
      if (*(void **)((int)this + 0xac) != (void *)0x0) {
        FUN_00ea0010(*(void **)((int)this + 0xac),0);
      }
      FUN_00d0cec0((int)this);
      if (*(int *)((int)this + 0xb4) != 0) {
        iVar12 = FUN_005ca9c0(*(int *)((int)this + 0xb4));
        *(int *)((int)this + 0x2f4) = iVar12;
        FUN_005cba90(*(int *)((int)this + 0xb4));
        piVar6 = *(int **)((int)this + 0xb4);
        if (piVar6 != (int *)0x0) {
          *(undefined4 *)((int)this + 0xb4) = 0;
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
      }
      piVar6 = *(int **)((int)this + 0x78);
      if (piVar6 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x78) = 0;
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
      if (*(int *)((int)this + 0xb0) != 0) {
        FUN_005c5c20(*(int *)((int)this + 0xb0));
        piVar6 = *(int **)((int)this + 0xb0);
        if (piVar6 != (int *)0x0) {
          *(undefined4 *)((int)this + 0xb0) = 0;
          (**(code **)(*piVar6 + 8))((void *)(piVar6));
        }
      }
      if (*(int **)((int)this + 0xa0) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0xa0) + 0x24))((void *)(*(int *)((int)this + 0xa0)));
        piVar6 = *(int **)((int)this + 0xa0);
        if (piVar6 != (int *)0x0) {
          *(undefined4 *)((int)this + 0xa0) = 0;
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
      }
      FUN_00810590((void *)((int)this + 0x88),0);
      pvStack_ac = (void *)0x0;
      piVar6 = (int *)FUN_0067ddd0();
      cVar3 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), 0xb2540a24,0,&pvStack_ac);
      if (cVar3 != '\0') {
        (**(code **)(*unaff_ESI + 8))((void *)(unaff_ESI), 0);
      }
      piVar6 = (int *)SP_MessageServer();
      (**(code **)(*piVar6 + 0x14))((void *)(piVar6), 0x3e9a625,this,0);
      if (param_2 != '\0') {
        piVar6 = (int *)FUN_00b3d250();
        (**(code **)(*piVar6 + 100))((void *)(piVar6), 0x3e86,1);
      }
    }
    piVar6 = *(int **)((int)this + 0xbc);
    *(undefined4 *)((int)this + 0xc4) = 0;
    if (piVar6 != (int *)0x0) {
      pvVar7 = (void *)FUN_00b3d300();
      FUN_00b225d0(pvVar7,piVar6);
      *(undefined4 *)((int)this + 0xbc) = 0;
    }
    FUN_00e25bd0((void *)((int)this + 0x130),*(int **)((int)this + 0x130),
                 *(int **)((int)this + 0x134));
    FUN_00e25bd0((void *)((int)this + 0x144),*(int **)((int)this + 0x144),
                 *(int **)((int)this + 0x148));
    FUN_00e25bd0((void *)((int)this + 0x1dc),*(int **)((int)this + 0x1dc),
                 *(int **)((int)this + 0x1e0));
    FUN_00e25bd0((void *)((int)this + 0x1f0),*(int **)((int)this + 0x1f0),*(int **)((int)this + 500)
                );
    FUN_00d0bf80(this);
    iVar12 = FUN_0067cad0();
    FUN_0080dc50(iVar12);
    DAT_0169d580 = 0;
  }
  return;
}
#undef pvStack_ac
#undef fStack_a8
#undef uStack_a4
#undef iStack_a0
#undef piStack_98
#undef piStack_94
#undef aiStack_80
#undef DAT_015fd918
#undef DAT_0169d580
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_0169d580 (*(undefined4 *)GIMG(0x169d580))

// FUN_00d10720 @ 0x00d10720 (SporeApp(V2).c:1463469) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00d10720_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffe4;
  uint *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  void *this;
  float *pfVar6;
  int *piVar7;
  float unaff_EBX;
  float *pfVar8;
#define local_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  puVar1 = (uint *)(param_1 + 200);
  if (*(int **)(param_1 + 200) != (int *)0x0) {
    iVar5 = *(int *)(*(int *)(param_1 + 0xf4) + 0x50);
    fVar2 = *(float *)(iVar5 + 0xc + *(int *)(param_1 + 0x104) * 0x18);
    iVar5 = iVar5 + 0xc + *(int *)(param_1 + 0x104) * 0x18;
    fVar3 = *(float *)(iVar5 + 4);
    local_10 = *(float *)(iVar5 + 8);
    iVar5 = (**(code **)(**(int **)(param_1 + 200) + 0xb8))((void *)(*(int *)(param_1 + 200)), 0x436f315);
    fVar4 = unaff_EBX;
    if (iVar5 == 0) {
      pfVar6 = (float *)&stack0xffffffe4;
      pfVar8 = &local_10;
      this = (void *)FUN_00b3d350();
      FUN_00b815a0(this,pfVar8,pfVar6);
      fVar4 = local_10;
      fVar2 = fStack_c;
      fVar3 = fStack_8;
    }
    fStack_8 = fVar3;
    fStack_c = fVar2;
    local_10 = fVar4;
    fVar4 = fStack_8;
    fVar3 = fStack_c;
    fVar2 = local_10;
    pfVar6 = (float *)FUN_00d0fee0((void *)(param_1 + 0x114),puVar1);
    *pfVar6 = fVar2;
    pfVar6[1] = fVar3;
    pfVar6[2] = fVar4;
    if ((int *)*puVar1 == (int *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)(**(code **)(*(int *)*puVar1 + 0xb8))((void *)(*puVar1), 0x17f243b);
    }
    FUN_00afa030((void *)(*(int *)(*(int *)(param_1 + 0xf4) + 0x50) +
                         *(int *)(param_1 + 0x104) * 0x18),piVar7);
    *puVar1 = 0;
    *(undefined4 *)(param_1 + 0x104) = 0xffffffff;
  }
  return;
}
#undef local_10
#undef fStack_c
#undef fStack_8

// FUN_00d10840 @ 0x00d10840 (SporeApp(V2).c:1463533) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined4 FUN_00d10840_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_00d10caa();
  undefined4 stack0xffffff84;
  undefined4 stack0xffffff8c;
  int iVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  void *pvVar7;
  int iVar8;
  float *pfVar9;
  undefined4 uVar10;
  float *pfVar11;
  float unaff_ESI;
  float unaff_EDI;
  float fVar12;
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define afStack_30 GHIDRA_FARR(float, [2], 0x30)
#define aiStack_28 GHIDRA_FARR(int, [10], 0x28)
  
  if (*(int **)((int)param_1 + 0x40) == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(**(code **)(**(int **)((int)param_1 + 0x40) + 0xc))((void *)(*(int *)((int)param_1 + 0x40)));
  }
  if (*(int *)((int)param_1 + 0xc0) == 0) {
    return 0;
  }
  if (*(int *)((int)param_1 + 0xf4) == 0) {
    return 0;
  }
  piVar5 = (int *)FUN_00b3d240();
  pfVar6 = (float *)(**(code **)(*piVar5 + 0x38))
                              ((void *)(piVar5), afStack_30,1,*(undefined4 *)((int)param_1 + 0xe8),
                               *(undefined4 *)((int)param_1 + 0xec));
  pfVar9 = &fStack_68;
  pvVar7 = (void *)FUN_00b3d350();
  FUN_00b81630(pvVar7,pfVar9,pfVar6);
  *(undefined1 *)(*(int *)((int)param_1 + 0xc0) + 0x6e) = 1;
  bVar3 = false;
  iVar8 = SP_cCommunityEditor_GetIndexOfClosestSnapPoint(param_1,*(int *)((int)param_1 + 0xf4));
  *(int *)((int)param_1 + 0xfc) = iVar8;
  if (iVar8 == -1) {
    fVar12 = fStack_68;
    if (*(int *)((int)param_1 + 0x100) == -1) goto LAB_00d10caa;
    FUN_00afa0a0((undefined1 *)
                 (*(int *)(*(int *)((int)param_1 + 0xf4) + 0x50) +
                 *(int *)((int)param_1 + 0x100) * 0x18));
    FUN_00d10720((int)param_1);
    piVar5 = (int *)EA_Audio_GetSystemAT();
    if (piVar5 == (int *)0x0) {
      uVar10 = 0;
    }
    else {
      uVar10 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5));
    }
    FUN_00435ed0(0x63e4b4f4,uVar10);
    FUN_00d0ba80(*(int **)((int)param_1 + 0x284));
  }
  else {
    iVar2 = *(int *)(*(int *)((int)param_1 + 0xf4) + 0x50);
    iVar1 = iVar2 + iVar8 * 0x18;
    pfVar9 = FUN_00d09f00(&fStack_44,*(float *)(iVar2 + 0xc + iVar8 * 0x18),*(float *)(iVar1 + 0x10)
                          ,*(float *)(iVar1 + 0x14),*(int **)((int)param_1 + 0xc0));
    fVar12 = *pfVar9;
    *(undefined1 *)(*(int *)((int)param_1 + 0xc0) + 0x6e) = 0;
    iVar8 = *(int *)((int)param_1 + 0x100);
    if (iVar8 == *(int *)((int)param_1 + 0xfc)) goto LAB_00d10caa;
    if (iVar8 != -1) {
      FUN_00afa0a0((undefined1 *)(*(int *)(*(int *)((int)param_1 + 0xf4) + 0x50) + iVar8 * 0x18));
      FUN_00d10720((int)param_1);
      uVar10 = FUN_00435e90();
      FUN_00435ed0(0x63e4b4f4,uVar10);
      FUN_00d0ba80(*(int **)((int)param_1 + 0x284));
    }
    piVar5 = (int *)EA_Audio_GetSystemAT();
    if (piVar5 == (int *)0x0) {
      uVar10 = 0;
    }
    else {
      uVar10 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5));
    }
    FUN_00435ed0(0x60bad155,uVar10);
    FUN_00d0ba80(*(int **)((int)param_1 + 0x280));
    FUN_00d10720((int)param_1);
    iVar8 = *(int *)((int)param_1 + 0xfc);
    iVar1 = *(int *)(*(int *)((int)param_1 + 0xf4) + 0x50);
    piVar5 = (int *)FUN_00ae66d0(*(int **)((int)param_1 + 0xc0));
    FUN_00afa030((void *)(iVar1 + iVar8 * 0x18),piVar5);
    fStack_68 = fVar12;
  }
  bVar3 = true;
  fVar12 = fStack_68;
LAB_00d10caa: ;
  *(undefined4 *)((int)param_1 + 0x100) = *(undefined4 *)((int)param_1 + 0xfc);
  if (*(int *)((int)param_1 + 0x84) != 0) {
    if (*(char *)(*(int *)((int)param_1 + 0xc0) + 0x6e) == '\0') {
      FUN_005cc690(*(int *)((int)param_1 + 0x84));
    }
    else {
      FUN_006b5060(aiStack_28);
      FUN_006b54b0(aiStack_28,0xdc351566,0x40000010);
      pvVar7 = *(void **)((int)param_1 + 0x84);
      iVar8 = FUN_00d0abd0(param_1,*(int **)((int)param_1 + 0xc0),'\x01',0xffffffff);
      uVar10 = SP_cString_c_str((int)aiStack_28);
      FUN_005cc750(pvVar7,uVar10,iVar8);
      if (*(int *)((int)param_1 + 0x84) == 0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)(*(int *)((int)param_1 + 0x84) + 0x78);
      }
      pvVar7 = (void *)FUN_0067cab0();
      FUN_008017f0(pvVar7,piVar5);
      SP_cString_cString(aiStack_28);
    }
  }
  if ((bVar3) && (piVar4 != (int *)0x0)) {
    FUN_00bd7f30();
    iVar8 = FUN_00cf10b0(*(int **)((int)param_1 + 0xc0));
    if (iVar8 != 0) {
      FUN_00be2440(piVar4,(void *)0x0,(void *)0x0);
    }
  }
  (**(code **)(**(int **)((int)param_1 + 0xc0) + 0x38))((void *)(*(int *)((int)param_1 + 0xc0)), &stack0xffffff8c);
  if ((*(int **)((int)param_1 + 0xc0) == (int *)0x0) ||
     (iVar8 = (**(code **)(**(int **)((int)param_1 + 0xc0) + 0xb8))((void *)(*(int *)((int)param_1 + 0xc0)), 0x436f315), iVar8 == 0)) {
    if ((*(int **)((int)param_1 + 0xc0) == (int *)0x0) ||
       (iVar8 = (**(code **)(**(int **)((int)param_1 + 0xc0) + 0xb8))((void *)(*(int *)((int)param_1 + 0xc0)), 0x116d858), iVar8 == 0)) {
      pfVar9 = (float *)(**(code **)(**(int **)((int)param_1 + 0xc0) + 0x5c))((void *)(*(int *)((int)param_1 + 0xc0)), &fStack_48);
    }
    else {
      pfVar9 = (float *)(**(code **)(**(int **)((int)param_1 + 0x40) + 0x58))((void *)(*(int *)((int)param_1 + 0x40)), &fStack_54);
      fStack_64 = *pfVar9 - unaff_EDI;
      fStack_60 = pfVar9[1] - unaff_ESI;
      fStack_5c = pfVar9[2] - fVar12;
      FUN_00449c20(&fStack_58,&fStack_64);
      pfVar6 = FUN_00449c20(&fStack_64,(float *)&stack0xffffff84);
      fStack_48 = fStack_58 * pfVar6[2] - fStack_50 * *pfVar6;
      pfVar9 = &fStack_4c;
      fStack_44 = fStack_54 * *pfVar6 - fStack_58 * pfVar6[1];
      fStack_4c = fStack_50 * pfVar6[1] - fStack_54 * pfVar6[2];
    }
    pfVar6 = (float *)&stack0xffffff84;
    pfVar11 = afStack_30;
    pvVar7 = (void *)FUN_00b3d350();
    pfVar9 = FUN_00b7f250(pvVar7,pfVar11,pfVar6,pfVar9);
    fStack_40 = *pfVar9;
    fStack_3c = pfVar9[1];
    fStack_38 = pfVar9[2];
    fStack_34 = pfVar9[3];
  }
  else {
    pfVar9 = (float *)(**(code **)(*piVar4 + 0x58))((void *)(piVar4), &fStack_48);
    fStack_64 = unaff_EDI - *pfVar9;
    fStack_60 = unaff_ESI - pfVar9[1];
    fStack_5c = fVar12 - pfVar9[2];
    pfVar11 = FUN_00449c20(&fStack_58,&fStack_64);
    pfVar9 = (float *)&stack0xffffff84;
    pfVar6 = afStack_30;
    pvVar7 = (void *)FUN_00b3d350();
    pfVar9 = FUN_00b7f250(pvVar7,pfVar6,pfVar9,pfVar11);
    fStack_40 = *pfVar9;
    fStack_3c = pfVar9[1];
    fStack_38 = pfVar9[2];
    fStack_34 = pfVar9[3];
  }
  (**(code **)(**(int **)((int)param_1 + 0xc0) + 0x3c))((void *)(*(int *)((int)param_1 + 0xc0)), &fStack_40);
  return 0;
}
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef afStack_30
#undef aiStack_28

// FUN_00d10f90 @ 0x00d10f90 (SporeApp(V2).c:1463721) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
undefined4 FUN_00d10f90_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00d1125a();
  uint *puVar1;
  float fVar2;
  bool bVar3;
  char cVar4;
  byte bVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  int *piVar11;
  undefined4 uVar12;
  void *pvVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  float fVar17;
#define pvStack_3c GHIDRA_FVAR(void *, 0x3c)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define ppuStack_2c GHIDRA_FVAR(undefined **, 0x2c)
#define ppuStack_28 GHIDRA_FVAR(undefined **, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (*(int **)((int)param_1 + 0x40) == (int *)0x0) {
    local_34 = (int *)0x0;
  }
  else {
    local_34 = (int *)(**(code **)(**(int **)((int)param_1 + 0x40) + 0xc))((void *)(*(int *)((int)param_1 + 0x40)), 0xee9b2232);
  }
  if (*(int **)((int)param_1 + 0x40) == (int *)0x0) {
    pvStack_3c = (void *)0x0;
  }
  else {
    pvStack_3c = (void *)(**(code **)(**(int **)((int)param_1 + 0x40) + 0xc))((void *)(*(int *)((int)param_1 + 0x40)), 0x4f396a66);
  }
  puVar1 = (uint *)((int)param_1 + 200);
  if (*(int **)((int)param_1 + 200) == (int *)0x0) {
    iVar7 = 0;
  }
  else {
    iVar7 = (**(code **)(**(int **)((int)param_1 + 200) + 0xb8))((void *)(*(int *)((int)param_1 + 200)), 0xe9cb8ba);
  }
  piVar11 = *(int **)((int)param_1 + 0xc0);
  if (piVar11 != (int *)0x0) {
    if (*(char *)((int)piVar11 + 0x6e) != '\0') {
      FUN_00d09d30(param_1,piVar11);
      iVar8 = FUN_00d0abd0(param_1,*(int **)((int)param_1 + 0xc0),'\x01',0xffffffff);
      (**(code **)(**(int **)((int)param_1 + 0x68) + 0x18))((void *)(*(int *)((int)param_1 + 0x68)), 0,iVar8);
      iVar9 = (**(code **)(**(int **)((int)param_1 + 0xc0) + 0x68))((void *)(*(int *)((int)param_1 + 0xc0)));
      pfVar10 = (float *)(**(code **)(**(int **)((int)param_1 + 0xc0) + 0x2c))((void *)(*(int *)((int)param_1 + 0xc0)));
      fVar17 = *pfVar10;
      pvVar13 = (void *)ghidra_f2p((1.0 / SQRT(fVar17 * fVar17 + pfVar10[1] * pfVar10[1] +
                                    pfVar10[2] * pfVar10[2] + 1e-08)));
      fStack_c = *(float *)(iVar9 + 0x14);
      fStack_14 = ghidra_p2f((void *)(pvVar13)) * fVar17 * fStack_c;
      fStack_10 = pfVar10[1] * ghidra_p2f((void *)(pvVar13)) * fStack_c;
      fStack_c = pfVar10[2] * ghidra_p2f((void *)(pvVar13)) * fStack_c;
      pfVar10 = (float *)(**(code **)(**(int **)((int)param_1 + 0xc0) + 0x2c))((void *)(*(int *)((int)param_1 + 0xc0)));
      ppuStack_2c = (undefined **)ghidra_f2p((fStack_c + *pfVar10));
      fStack_24 = pfVar10[2] + fStack_4;
      ppuStack_28 = (undefined **)ghidra_f2p((pfVar10[1] + fStack_8));
      piVar11 = (int *)EA_Audio_GetSystemAT();
      if (piVar11 == (int *)0x0) {
        uVar12 = 0;
      }
      else {
        uVar12 = (**(code **)(*piVar11 + 0x20))((void *)(piVar11));
      }
      FUN_00435ed0(0x275cdfce,uVar12);
      if (((*(int **)((int)param_1 + 0xc0) != (int *)0x0) &&
          (piVar11 = (int *)(**(code **)(**(int **)((int)param_1 + 0xc0) + 0xb8))((void *)(*(int *)((int)param_1 + 0xc0)), 0xe89adf71),
          piVar11 != (int *)0x0)) &&
         (piVar11 = (int *)(**(code **)(*piVar11 + 0xc))((void *)(piVar11)), piVar11 != (int *)0x0)) {
        FUN_00d0ba80(piVar11);
      }
      if (pvVar13 == (void *)0x0) {
        piVar11 = (int *)FUN_00b3d240();
        iVar9 = *piVar11;
        piVar11 = *(int **)((int)param_1 + 0xc0);
        uVar12 = (**(code **)(*piVar11 + 0x5c))((void *)(piVar11), &fStack_c,0xffffffff,iVar8,0x3f800000);
        uVar12 = (**(code **)(*piVar11 + 0x2c))((void *)(piVar11), uVar12);
        (**(code **)(iVar9 + 0x5c))((-(uint)(iVar7 != 0) & 0xffffff2f) + 0x64d03a2,uVar12);
      }
      else {
        FUN_00c947d0(pvVar13,(float)iVar8);
      }
      goto LAB_00d116c5;
    }
    if ((int *)*puVar1 != (int *)0x0) {
      iVar8 = (**(code **)(*(int *)*puVar1 + 0xb8))((void *)(*puVar1), &PTR_LAB_013f94d4);
      if ((int *)*puVar1 == (int *)0x0) {
        iStack_38 = 0;
      }
      else {
        iStack_38 = (**(code **)(*(int *)*puVar1 + 0xb8))((void *)(*puVar1), 0x436f315);
      }
      if (iVar7 == 0) {
  LAB_00d1125a: ;
        bVar6 = false;
      }
      else {
        cVar4 = FUN_00c3f540(iVar7);
        bVar6 = true;
        if (cVar4 == '\0') goto LAB_00d1125a;
      }
      if (((iVar7 == 0) || (cVar4 = FUN_00c3f540(iVar7), cVar4 == '\0')) &&
         ((iStack_38 == 0 || (uVar12 = FUN_00d096e0(param_1,iStack_38), (char)uVar12 == '\0')))) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      if (((iVar8 == 0) || (iVar7 = FUN_008e7f80(iVar8), iVar7 != 2)) || (bVar6)) {
        iVar7 = *(int *)((int)param_1 + 0xf8);
        if ((iVar7 == -1) || (bVar3)) {
          (**(code **)(**(int **)((int)param_1 + 0xc0) + 0x2c))((void *)(*(int *)((int)param_1 + 0xc0)), 1,0);
          iVar7 = SP_cCommunityEditor_GetIndexOfClosestSnapPoint(param_1,*(int *)((int)param_1 + 0xf4));
          if ((iVar7 == -1) || (bVar3)) {
            iVar7 = **(int **)((int)param_1 + 0x68);
            iVar8 = FUN_00d0abd0(param_1,(int *)*puVar1,'\x01',0xffffffff);
            (**(code **)(iVar7 + 0x18))(0,iVar8);
            piVar11 = (int *)EA_Audio_GetSystemAT();
            if (piVar11 == (int *)0x0) {
              uVar12 = 0;
            }
            else {
              uVar12 = (**(code **)(*piVar11 + 0x20))((void *)(piVar11));
            }
            FUN_00435ed0(0x275cdfce,uVar12);
            FUN_00d09d30(param_1,(int *)*puVar1);
          }
          else {
            iVar8 = *(int *)(*(int *)((int)param_1 + 0xf4) + 0x50);
            iVar7 = iVar7 * 0x18;
            piVar11 = (int *)FUN_00ae66d0((int *)*puVar1);
            FUN_00afa030((void *)(iVar8 + iVar7),piVar11);
            iVar8 = *(int *)(*(int *)((int)param_1 + 0xf4) + 0x50);
            iVar9 = iVar8 + iVar7;
            pfVar10 = FUN_00d09f00((float *)&ppuStack_2c,*(float *)(iVar8 + 0xc + iVar7),
                                   *(float *)(iVar9 + 0x10),*(float *)(iVar9 + 0x14),(int *)*puVar1);
            fStack_4 = pfVar10[2];
            fVar17 = *pfVar10;
            fVar2 = pfVar10[1];
            pfVar10 = (float *)FUN_00d0fee0((void *)((int)param_1 + 0x114),puVar1);
            *pfVar10 = fVar17;
            pfVar10[1] = fVar2;
            pfVar10[2] = fStack_4;
          }
        }
        else {
          iVar8 = *(int *)(*(int *)((int)param_1 + 0xf4) + 0x50);
          piVar11 = (int *)FUN_00ae66d0((int *)*puVar1);
          FUN_00afa030((void *)(iVar8 + iVar7 * 0x18),piVar11);
          iVar8 = *(int *)(*(int *)((int)param_1 + 0xf4) + 0x50);
          iVar7 = iVar8 + *(int *)((int)param_1 + 0xf8) * 0x18;
          pfVar10 = FUN_00d09f00((float *)&ppuStack_2c,
                                 *(float *)(iVar8 + 0xc + *(int *)((int)param_1 + 0xf8) * 0x18),
                                 *(float *)(iVar7 + 0x10),*(float *)(iVar7 + 0x14),(int *)*puVar1);
          fVar17 = *pfVar10;
          fVar2 = pfVar10[1];
          fStack_4 = pfVar10[2];
          pfVar10 = (float *)FUN_00d0fee0((void *)((int)param_1 + 0x114),puVar1);
          *pfVar10 = fVar17;
          pfVar10[1] = fVar2;
          pfVar10[2] = fStack_4;
        }
      }
      else {
        FUN_00d09d30(param_1,(int *)*puVar1);
      }
      *puVar1 = 0;
      *(undefined4 *)((int)param_1 + 0x104) = 0xffffffff;
    }
    if (local_34 != (int *)0x0) {
      FUN_00bd7f30();
      if ((*(int **)((int)param_1 + 0xc0) != (int *)0x0) &&
         (iVar7 = (**(code **)(**(int **)((int)param_1 + 0xc0) + 0xb8))((void *)(*(int *)((int)param_1 + 0xc0)), 0xe9cb8ba), iVar7 != 0)) {
        FUN_00be2440(local_34,(void *)0x0,(void *)0x0);
        uVar12 = FUN_00bdfb00(local_34,iVar7,(float *)&ppuStack_2c);
        if ((char)uVar12 != '\0') {
          (**(code **)(*(int *)(iVar7 + 0x34) + 0x3c))((void *)(iVar7 + 0x34), &ppuStack_2c);
        }
        iVar7 = FUN_00b3d300();
        iVar7 = FUN_00f67d90(iVar7);
        iVar7 = FUN_00c75420(iVar7);
        if ((0 < iVar7) && (iVar7 = FUN_00d08f00(*(int **)((int)param_1 + 0xc0)), iVar7 != 0)) {
          fStack_c = 7.6155525e-36;
          fStack_8 = 0.0;
          fStack_4 = -2.745501e-13;
          iVar7 = FUN_00b3d300();
          pvVar13 = (void *)FUN_00f67d90(iVar7);
          if (pvVar13 != (void *)0x0) {
            FUN_00c78420(pvVar13,(uint *)&fStack_c);
          }
        }
      }
    }
    FUN_00d0bcf0(param_1,*(int **)((int)param_1 + 0xc0));
    (**(code **)(**(int **)((int)param_1 + 0xc0) + 0x2c))((void *)(*(int *)((int)param_1 + 0xc0)));
    piVar11 = (int *)EA_Audio_GetSystemAT();
    if (piVar11 != (int *)0x0) {
      (**(code **)(*piVar11 + 0x20))((void *)(piVar11));
    }
    FUN_00571f80();
    FUN_00d0ba80(*(int **)((int)param_1 + 0x288));
    if (((*(int **)((int)param_1 + 0xc0) != (int *)0x0) &&
        (piVar11 = (int *)(**(code **)(**(int **)((int)param_1 + 0xc0) + 0xb8))((void *)(*(int *)((int)param_1 + 0xc0)), 0x116d858),
        piVar11 != (int *)0x0)) && (pvStack_3c != (void *)0x0)) {
      bVar5 = (**(code **)(*piVar11 + 0x58))((void *)(piVar11));
      bVar6 = FUN_00c8ec00(pvStack_3c,bVar5);
      if (!bVar6) {
        uVar12 = *(undefined4 *)((int)pvStack_3c + 0x234);
        uVar16 = 0;
        uVar15 = 0;
        fStack_c = 0.0;
        fStack_8 = 0.0;
        fStack_4 = 0.0;
        iVar7 = (**(code **)(*piVar11 + 0x58))((void *)(piVar11));
        puVar14 = (undefined4 *)FUN_00c9cec0(iVar7);
        pfVar10 = &fStack_c;
        iVar7 = FUN_00c8e820(pvStack_3c,0);
        FUN_00e398e0(0x25c8b21a,(uint *)(iVar7 + 0x504),(uint *)pfVar10,puVar14,uVar12,uVar15,uVar16);
        bVar5 = (**(code **)(*piVar11 + 0x58))((void *)(piVar11));
        FUN_00c8ebe0(pvStack_3c,bVar5);
      }
      fStack_24 = 0.0;
      ppuStack_2c = &PTR_LAB_013ff7f0;
      ppuStack_28 = &PTR_LAB_013f6c9c;
      uStack_1c = 0;
      uStack_18 = 0;
      fStack_14 = 0.0;
      fStack_10 = (float)(**(code **)(*piVar11 + 0x58))((void *)(piVar11));
      iVar7 = FUN_00c8e820(pvStack_3c,(int)fStack_10);
      fVar17 = fStack_10;
      if (iVar7 == 0) {
        fVar17 = 0.0;
      }
      iVar7 = FUN_00c8e820(pvStack_3c,(int)fVar17);
      uStack_1c = *(undefined4 *)(iVar7 + 0x504);
      uStack_18 = *(undefined4 *)(iVar7 + 0x508);
      fStack_14 = *(float *)(iVar7 + 0x50c);
      piVar11 = (int *)SP_MessageServer();
      (**(code **)(*piVar11 + 0x14))((void *)(piVar11), 0x53850baf,&ppuStack_2c,0);
    }
  }
LAB_00d116c5: ;
  FUN_00d09f60(param_1,0);
  if (*(int *)((int)param_1 + 0x84) != 0) {
    FUN_005cc690(*(int *)((int)param_1 + 0x84));
  }
  *(undefined4 *)((int)param_1 + 0xf4) = 0;
  *(undefined4 *)((int)param_1 + 0x27c) = 0;
  *(undefined4 *)((int)param_1 + 0x280) = 0;
  *(undefined4 *)((int)param_1 + 0x284) = 0;
  *(undefined4 *)((int)param_1 + 0x288) = 0;
  *(undefined4 *)((int)param_1 + 0x28c) = 0;
  FUN_00d0dea0((int)param_1);
  if (*(int **)((int)param_1 + 0x7c) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x7c) + 8))((void *)(*(int *)((int)param_1 + 0x7c)));
  }
  FUN_00d0a390((int)param_1);
  FUN_00d0a5b0((int)param_1);
  return 0;
}
#undef pvStack_3c
#undef iStack_38
#undef local_34
#undef ppuStack_2c
#undef ppuStack_28
#undef fStack_24
#undef uStack_1c
#undef uStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00d11730 @ 0x00d11730 (SporeApp(V2).c:1463998) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
undefined4 FUN_00d11730_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_0137e8e0();
  uint *puVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  void *pvVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  undefined4 uVar12;
  float *pfVar13;
  float *pfVar14;
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define piStack_50 GHIDRA_FVAR(int *, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define auStack_40 GHIDRA_FARR(undefined1, [4], 0x40)
#define afStack_3c GHIDRA_FARR(float, [2], 0x3c)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define auStack_30 GHIDRA_FARR(undefined1, [12], 0x30)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define afStack_1c GHIDRA_FARR(float, [3], 0x1c)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  if (*(int **)((int)param_1 + 0x40) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x40) + 0xc))((void *)(*(int *)((int)param_1 + 0x40)), 0xee9b2232);
  }
  puVar1 = (uint *)((int)param_1 + 0xc0);
  if ((*(int **)((int)param_1 + 0xc0) != (int *)0x0) &&
     (piVar6 = (int *)(**(code **)(**(int **)((int)param_1 + 0xc0) + 0xb8))((void *)(*(int *)((int)param_1 + 0xc0)), &LAB_0137e8e0),
     piStack_50 = piVar6, piVar6 != (int *)0x0)) {
    piVar7 = (int *)FUN_0067dd10();
    piVar7 = (int *)(**(code **)(*piVar7 + 0x50))((void *)(piVar7));
    pfVar10 = afStack_1c;
    pfVar14 = &fStack_34;
    pvVar8 = (void *)(**(code **)(*piVar7 + 0x1c))((void *)(piVar7));
    FUN_007c4900(pvVar8,pfVar14,pfVar10);
    piVar7 = (int *)FUN_00b3d240();
    (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), auStack_40,1);
    pfVar10 = (float *)((int)param_1 + 0x108);
    FUN_00698e00(&fStack_54,pfVar10,afStack_3c,&fStack_48);
    pfVar9 = (float *)(**(code **)(*(int *)*puVar1 + 0x30))((void *)(*puVar1));
    pfVar14 = &fStack_4c;
    pfVar13 = afStack_10;
    pvVar8 = (void *)FUN_00b3d350();
    FUN_00b7f1f0(pvVar8,pfVar13,pfVar14,pfVar9);
    fStack_48 = fStack_48 - *(float *)((int)param_1 + 0x10c);
    fStack_44 = fStack_44 - *(float *)((int)param_1 + 0x110);
    if (15.0 <= SQRT(fStack_44 * fStack_44 + fStack_48 * fStack_48 +
                     (fStack_4c - *pfVar10) * (fStack_4c - *pfVar10))) {
      iVar11 = FUN_00d0a3f0(param_1,piVar6);
      (**(code **)(**(int **)((int)param_1 + 0x68) + 0x18))((void *)(*(int *)((int)param_1 + 0x68)), 0,iVar11);
      piVar7 = (int *)FUN_00b3d240();
      piVar6 = (int *)*puVar1;
      iVar4 = *piVar7;
      uVar12 = (**(code **)(*piVar6 + 0x5c))((void *)(piVar6), auStack_30,0xffffffff,iVar11,0x3f800000);
      uVar12 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), uVar12);
      (**(code **)(iVar4 + 0x5c))(0x64bf470,uVar12);
      piVar6 = (int *)EA_Audio_GetSystemAT();
      if (piVar6 == (int *)0x0) {
        uVar12 = 0;
      }
      else {
        uVar12 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
      }
      FUN_00435ed0(0x275cdfce,uVar12);
      piVar5 = piStack_50;
      FUN_00caa610(piStack_50,'\0');
      piVar6 = *(int **)((int)param_1 + 500);
      piVar7 = *(int **)((int)param_1 + 0x1f0);
      if (piVar7 != piVar6) {
        do {
          if ((int *)*piVar7 == piVar5) break;
          piVar7 = piVar7 + 1;
        } while (piVar7 != piVar6);
        if (piVar7 != piVar6) {
          FUN_00bf3420((void *)((int)param_1 + 0x1f0),piVar7);
        }
      }
    }
    else {
      fStack_24 = *(float *)((int)param_1 + 0x10c);
      fVar2 = *pfVar10;
      fVar3 = *(float *)((int)param_1 + 0x110);
      pfVar10 = (float *)FUN_00d0fee0((void *)((int)param_1 + 0x114),puVar1);
      *pfVar10 = fVar2;
      pfVar10[1] = fStack_24;
      pfVar10[2] = fVar3;
    }
  }
  FUN_00d0dea0((int)param_1);
  FUN_00d09f60(param_1,0);
  if (*(int *)((int)param_1 + 0x84) != 0) {
    FUN_005cc690(*(int *)((int)param_1 + 0x84));
  }
  if (*(int *)((int)param_1 + 0x7c) != 0) {
    (**(code **)(**(int **)((int)param_1 + 0x7c) + 8))((void *)(*(int *)((int)param_1 + 0x7c)));
  }
  FUN_00d0a5b0((int)param_1);
  return 0;
}
#undef fStack_54
#undef piStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef auStack_40
#undef afStack_3c
#undef fStack_34
#undef auStack_30
#undef fStack_24
#undef afStack_1c
#undef afStack_10

// FUN_00d11f80 @ 0x00d11f80 (SporeApp(V2).c:1464308) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
void FUN_00d11f80_ghidra(void *this, double param_1_, uint param_2)
{
  float param_1 = (float)param_1_;
  extern uint LAB_00d1213c();
  extern uint LAB_00d12184();
  extern uint LAB_00d124ba();
  float fVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  void *this_00;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int unaff_EBX;
  float fVar11;
  float *pfVar12;
  void *unaff_retaddr;
  uint uStack_28;
  int iStack_20;
  
  if ((*(int **)((int)this + 0x40) != (int *)0x0) &&
     (piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x40) + 0xc))((void *)(*(int *)((int)this + 0x40)), 0xee9b2232),
     piVar4 != (int *)0x0)) {
    this_00 = (void *)FUN_00bd7f40((int)piVar4);
    for (piVar5 = *(int **)((int)unaff_retaddr + 8); piVar5 != (int *)((int)unaff_retaddr + 4);
        piVar5 = eastl_RBTreeIncrement(piVar5)) {
      if (piVar5 != (int *)0xffffffe8) {
        *(undefined1 *)(piVar5 + 0x10) = 0;
      }
    }
    if ((*(int *)((int)this + 0xb4) != 0) &&
       (iVar6 = FUN_005ca9c0(*(int *)((int)this + 0xb4)), iVar6 == 0)) {
      if (param_1 == 0.0) {
        piVar4 = (int *)FUN_00bd8230((int)piVar4);
        iStack_20 = (piVar4[1] - *piVar4) / 0x50;
        if (0 < iStack_20) {
          param_1 = 0.0;
          do {
            pfVar12 = (float *)(*piVar4 + (int)param_1);
            iVar6 = FUN_00af9ff0(this_00,(uint)*pfVar12);
            fVar11 = *(float *)(iVar6 + 0xc);
            fVar1 = *(float *)(iVar6 + 0x10);
            fVar2 = *(float *)(iVar6 + 0x14);
            FUN_00af9ff0(this_00,(uint)pfVar12[1]);
            iVar6 = FUN_00af9ff0(this_00,(uint)*pfVar12);
            piVar5 = (int *)EA_XML_XmlReader_GetResultCode(iVar6);
            if (piVar5 == (int *)0x0) {
              piVar5 = (int *)0x0;
            }
            else {
              piVar5 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0xe9cb8ba);
            }
            iVar6 = FUN_00af9ff0(this_00,(uint)pfVar12[1]);
            piVar10 = (int *)EA_XML_XmlReader_GetResultCode(iVar6);
            if (piVar10 == (int *)0x0) {
              piVar10 = (int *)0x0;
            }
            else {
              piVar10 = (int *)(**(code **)(*piVar10 + 0xc))((void *)(piVar10), 0xe9cb8ba);
            }
            if ((*(char *)((int)piVar5 + 0x289) != '\0') &&
               (*(char *)((int)piVar10 + 0x289) != '\0')) {
              iVar6 = (**(code **)(*piVar5 + 0x38))((void *)(piVar5));
              if ((iVar6 == 0x1007ae63) ||
                 (iVar6 = (**(code **)(*piVar5 + 0x38))((void *)(piVar5)), iVar6 == 0xff10521)) {
                iVar6 = (**(code **)(*piVar10 + 0x38))((void *)(piVar10));
                if (iVar6 != 0xecade42) {
                  (**(code **)(*piVar10 + 0x38))((void *)(piVar10));
                }
              }
              else {
                iVar6 = (**(code **)(*piVar5 + 0x38))((void *)(piVar5));
                if (iVar6 == 0xecade42) {
                  iVar6 = (**(code **)(*piVar10 + 0x38))((void *)(piVar10));
                  if ((iVar6 != 0x1007ae63) &&
                     (iVar6 = (**(code **)(*piVar10 + 0x38))((void *)(piVar10)), iVar6 != 0xff10521)) {
                    (**(code **)(*piVar10 + 0x38))((void *)(piVar10));
                  }
                }
                else {
                  iVar6 = (**(code **)(*piVar10 + 0x38))((void *)(piVar10));
                  if ((iVar6 != 0x1007ae63) &&
                     (iVar6 = (**(code **)(*piVar10 + 0x38))((void *)(piVar10)), iVar6 != 0xff10521)) {
                    (**(code **)(*piVar10 + 0x38))((void *)(piVar10));
                  }
                }
              }
              FUN_00d11950(unaff_retaddr,*pfVar12,pfVar12[1],fVar11,fVar1,fVar2);
            }
            param_1 = (float)((int)param_1 + 0x50);
            iStack_20 = iStack_20 + -1;
          } while (iStack_20 != 0);
        }
      }
      else if (((param_1 == 1.4013e-45) && (*(int **)((int)this + 0xc0) != (int *)0x0)) &&
              (iVar6 = (**(code **)(**(int **)((int)this + 0xc0) + 0xb8))((void *)(*(int *)((int)this + 0xc0)), 0xe9cb8ba), iVar6 != 0)) {
        param_1 = 0.0;
        uStack_28 = 0;
        do {
          fVar11 = 0.0;
          do {
            cVar3 = FUN_00c3f540(iVar6);
            if ((((cVar3 == '\0') || (param_1 == *(float *)(unaff_EBX + 0xf8))) ||
                (fVar11 == *(float *)(unaff_EBX + 0xf8))) &&
               (iVar7 = (**(code **)(*piVar4 + 0x6c))((void *)(piVar4)),
               *(char *)(uStack_28 + iVar7 + 0x274 + (int)fVar11) != '\0')) {
              iVar7 = FUN_00af9ff0(this_00,(uint)param_1);
              iVar8 = FUN_00af9ff0(this_00,(uint)fVar11);
              if ((iVar7 != 0) && (iVar8 != 0)) {
                piVar5 = (int *)EA_XML_XmlReader_GetResultCode(iVar7);
                if (piVar5 == (int *)0x0) {
                  iVar9 = 0;
                }
                else {
                  iVar9 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0xe9cb8ba);
                }
                piVar5 = (int *)EA_XML_XmlReader_GetResultCode(iVar8);
                if (piVar5 == (int *)0x0) {
                  iVar8 = 0;
                }
                else {
                  iVar8 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0xe9cb8ba);
                }
                if (((iVar9 != 0) && (*(char *)(iVar9 + 0x289) != '\0')) ||
                   ((iVar8 != 0 && (*(char *)(iVar8 + 0x289) != '\0')))) {
                  if (iVar9 == 0) {
                    if (iVar8 != 0) goto LAB_00d1213c;
                  }
                  else if (iVar8 == 0) {
LAB_00d1213c: ;
                    if ((iVar9 == iVar6) || (iVar8 == iVar6)) goto LAB_00d12184;
                  }
                  FUN_00d11950(unaff_retaddr,param_1,fVar11,*(float *)(iVar7 + 0xc),
                               *(float *)(iVar7 + 0x10),*(float *)(iVar7 + 0x14));
                }
              }
            }
LAB_00d12184: ;
            fVar11 = (float)((int)fVar11 + 1);
          } while ((uint)fVar11 < 0xe);
          uStack_28 = uStack_28 + 0xe;
          param_1 = (float)((int)param_1 + 1);
        } while (uStack_28 < 0xc4);
      }
    }
    piVar4 = *(int **)((int)unaff_retaddr + 8);
    while (piVar4 != (int *)((int)unaff_retaddr + 4)) {
      piVar5 = piVar4 + 6;
      FUN_00d0d880(param_2,piVar5);
      if (piVar5 == (int *)0x0) {
LAB_00d124ba: ;
        piVar4 = eastl_RBTreeIncrement(piVar4);
      }
      else {
        if ((((char)piVar4[0x10] == '\0') && (piVar4[0xe] != 2)) && (piVar4[0xe] != 3)) {
          piVar4[0xe] = 2;
        }
        if (piVar4[0xe] != 3) goto LAB_00d124ba;
        if ((int *)*piVar5 != (int *)0x0) {
          (**(code **)(*(int *)*piVar5 + 0xc))((void *)(*piVar5), 0);
        }
        if ((int *)piVar4[7] != (int *)0x0) {
          (**(code **)(*(int *)piVar4[7] + 0xc))(0);
        }
        *(int *)((int)unaff_retaddr + 0x14) = *(int *)((int)unaff_retaddr + 0x14) + -1;
        piVar10 = eastl_RBTreeIncrement(piVar4);
        RBTreeErase(piVar4,(int *)((int)unaff_retaddr + 4));
        if ((int *)piVar4[7] != (int *)0x0) {
          (**(code **)(*(int *)piVar4[7] + 4))();
        }
        if ((int *)*piVar5 != (int *)0x0) {
          (**(code **)(*(int *)*piVar5 + 4))((void *)(*piVar5));
        }
        FUN_00f47380((int)piVar4);
        piVar4 = piVar10;
      }
    }
  }
  return;
}

// FUN_00d124e0 @ 0x00d124e0 (SporeApp(V2).c:1464492) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00d124e0_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x60);
  float param_1 = (float)param_1_;
  extern uint LAB_00d1284c();
  undefined4 stack0xffffff90;
  char cVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  float *pfVar7;
  undefined4 *puVar8;
  uint *puVar9;
  int *piVar10;
  code *pcVar11;
  undefined4 *puVar12;
  ushort *puVar13;
#define auStack_60 GHIDRA_FARR(undefined1, [32], 0x60)
#define uStack_40 GHIDRA_FVAR(ushort, 0x40)
#define sStack_3e GHIDRA_FVAR(short, 0x3e)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(uint, 0x38)
#define uStack_34 GHIDRA_FVAR(uint, 0x34)
#define uStack_30 GHIDRA_FVAR(uint, 0x30)
#define auStack_28 GHIDRA_FARR(undefined4, [10], 0x28)
  
  if (*(int *)((int)this + 0x40) == 0) {
    return;
  }
  if (*(int **)((int)this + 0x40) == (int *)0x0) {
    pvVar3 = (void *)0x0;
  }
  else {
    pvVar3 = (void *)(**(code **)(**(int **)((int)this + 0x40) + 0xc))((void *)(*(int *)((int)this + 0x40)), 0xee9b2232);
  }
  if (*(int **)((int)this + 0x40) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x40) + 0xc))((void *)(*(int *)((int)this + 0x40)), 0x4f396a66);
  }
  if (pvVar3 != (void *)0x0) {
    FUN_00d11f80(this,(float)((int)this + 0x20c),0);
    FUN_00d11f80(this,(float)((int)this + 0x228),1);
  }
  if (*(void **)((int)this + 0xb4) != (void *)0x0) {
    FUN_005ca980(*(void **)((int)this + 0xb4),param_1);
  }
  iVar4 = (**(code **)(**(int **)((int)this + 0x68) + 4))((void *)(*(int *)((int)this + 0x68)), 0);
  if (*(int *)((int)this + 0x74) != iVar4) {
    FUN_005a7840();
    uVar5 = (**(code **)(**(int **)((int)this + 0x68) + 4))((void *)(*(int *)((int)this + 0x68)), 0);
    *(undefined4 *)((int)this + 0x74) = uVar5;
  }
  if (*(void **)((int)this + 0x6c) != (void *)0x0) {
    FUN_004582b0(*(void **)((int)this + 0x6c),(uint)param_1);
  }
  FUN_00d0c5b0(this,(int)param_1);
  if ((pvVar3 != (void *)0x0) && (*(void **)((int)this + 0xa0) != (void *)0x0)) {
    FUN_00bdde70(pvVar3,*(void **)((int)this + 0xa0));
  }
  if (*(int *)((int)this + 0xc0) != 0) {
    cVar1 = *(char *)(*(int *)((int)this + 0xc0) + 0x6e);
    piVar10 = (int *)((int)this + 0x278);
    if (*(int **)((int)this + 0x278) == (int *)0x0) {
      *(char *)((int)this + 0x274) = cVar1;
      if (cVar1 == '\0') {
        uVar5 = *(undefined4 *)((int)this + 0x290);
      }
      else {
        uVar5 = *(undefined4 *)((int)this + 0x294);
      }
      piVar6 = (int *)FUN_0067ddd0();
      piVar2 = (int *)*piVar10;
      if (piVar2 != (int *)0x0) {
        *piVar10 = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), uVar5,0,piVar10);
      if (*piVar10 == 0) goto LAB_00d1284c;
      FUN_00434040((undefined2 *)&uStack_3c);
      uVar5 = (**(code **)(**(int **)((int)this + 0xc0) + 0x2c))((void *)(*(int *)((int)this + 0xc0)));
      puVar8 = (undefined4 *)&stack0xffffff90;
      pvVar3 = (void *)FUN_00b3d350();
      pfVar7 = (float *)FUN_00b7f190(pvVar3,puVar8,uVar5);
      puVar8 = FUN_0059c190(auStack_60,pfVar7);
      puVar12 = auStack_28;
      for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar12 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar12 = puVar12 + 1;
      }
      GHIDRA_PART(ushort, uStack_3c, 0) = (ushort)uStack_3c | 2;
      GHIDRA_PART(ushort, uStack_3c, 2) = GHIDRA_PART(ushort, uStack_3c, 2) + 1;
      puVar9 = (uint *)(**(code **)(**(int **)((int)this + 0xc0) + 0x2c))((void *)(*(int *)((int)this + 0xc0)));
      uStack_38 = *puVar9;
      uStack_34 = puVar9[1];
      uStack_30 = puVar9[2];
      uStack_3c = CONCAT22(GHIDRA_PART(ushort, uStack_3c, 2) + 1,(ushort)uStack_3c) | 4;
      (**(code **)(*(int *)*piVar10 + 0x18))((void *)(*piVar10), &uStack_3c);
      pcVar11 = *(code **)(*(int *)*piVar10 + 8);
      puVar13 = (ushort *)0x0;
    }
    else if (*(char *)((int)this + 0x274) == cVar1) {
      FUN_00434040((undefined2 *)&uStack_3c);
      uVar5 = (**(code **)(**(int **)((int)this + 0xc0) + 0x2c))((void *)(*(int *)((int)this + 0xc0)));
      puVar8 = (undefined4 *)&stack0xffffff90;
      pvVar3 = (void *)FUN_00b3d350();
      pfVar7 = (float *)FUN_00b7f190(pvVar3,puVar8,uVar5);
      puVar8 = FUN_0059c190(auStack_60,pfVar7);
      puVar12 = auStack_28;
      for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar12 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar12 = puVar12 + 1;
      }
      uStack_3c = CONCAT22(GHIDRA_PART(ushort, uStack_3c, 2) + 1,(short)uStack_3c) | 2;
      puVar9 = (uint *)(**(code **)(**(int **)((int)this + 0xc0) + 0x2c))((void *)(*(int *)((int)this + 0xc0)));
      uStack_3c = *puVar9;
      uStack_38 = puVar9[1];
      uStack_34 = puVar9[2];
      uStack_40 = uStack_40 | 4;
      sStack_3e = sStack_3e + 1;
      pcVar11 = *(code **)(*(int *)*piVar10 + 0x18);
      puVar13 = &uStack_40;
    }
    else {
      *(char *)((int)this + 0x274) = cVar1;
      (**(code **)(**(int **)((int)this + 0x278) + 0xc))((void *)(*(int *)((int)this + 0x278)), 1);
      piVar2 = (int *)*piVar10;
      if (piVar2 != (int *)0x0) {
        *piVar10 = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      if (*(char *)((int)this + 0x274) == '\0') {
        uVar5 = *(undefined4 *)((int)this + 0x290);
      }
      else {
        uVar5 = *(undefined4 *)((int)this + 0x294);
      }
      piVar6 = (int *)FUN_0067ddd0();
      piVar2 = (int *)*piVar10;
      if (piVar2 != (int *)0x0) {
        *piVar10 = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), uVar5,0,piVar10);
      if (*piVar10 == 0) goto LAB_00d1284c;
      FUN_00434040((undefined2 *)&uStack_3c);
      uVar5 = (**(code **)(**(int **)((int)this + 0xc0) + 0x2c))((void *)(*(int *)((int)this + 0xc0)));
      puVar8 = (undefined4 *)&stack0xffffff90;
      pvVar3 = (void *)FUN_00b3d350();
      pfVar7 = (float *)FUN_00b7f190(pvVar3,puVar8,uVar5);
      puVar8 = FUN_0059c190(auStack_60,pfVar7);
      puVar12 = auStack_28;
      for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar12 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar12 = puVar12 + 1;
      }
      uStack_3c = CONCAT22(GHIDRA_PART(ushort, uStack_3c, 2) + 1,(short)uStack_3c) | 2;
      puVar8 = (undefined4 *)(**(code **)(**(int **)((int)this + 0xc0) + 0x2c))((void *)(*(int *)((int)this + 0xc0)));
      FUN_00571d40(&uStack_3c,puVar8);
      (**(code **)(*(int *)*piVar10 + 0x18))((void *)(*piVar10), &uStack_3c);
      pcVar11 = *(code **)(*(int *)*piVar10 + 8);
      puVar13 = (ushort *)0x0;
    }
    (*pcVar11)(puVar13);
  }
LAB_00d1284c: ;
  if (*(char *)((int)this + 700) != '\0') {
    FUN_00d099c0((int)this);
    *(undefined4 *)((int)this + 0x2c0) = 0;
  }
  if ((*(char *)((int)this + 0x208) == '\0') && (iVar4 = FUN_00b3d280(), iVar4 != 0)) {
    iVar4 = FUN_00b3d280();
    pfVar7 = (float *)FUN_00b10260(iVar4);
    FUN_00d0b540(this,(float *)&stack0xffffff90,*pfVar7,pfVar7[1],pfVar7[2]);
    iVar4 = FUN_00b3d280();
    if (iVar4 != 0) {
      pfVar7 = (float *)&stack0xffffff90;
      uVar5 = 0;
      pvVar3 = (void *)FUN_00b3d280();
      FUN_00b13bb0(pvVar3,pfVar7,uVar5);
    }
  }
  piVar10 = (int *)FUN_00b3d240();
  piVar10 = (int *)(**(code **)(*piVar10 + 0x34))((void *)(piVar10));
  if (piVar10 == (int *)0x0) {
    FUN_00d08ad0();
    return;
  }
  (**(code **)(*piVar10 + 0xc))((void *)(piVar10), 0x17f243b);
  FUN_00d08ad0();
  return;
}
#undef auStack_60
#undef uStack_40
#undef sStack_3e
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef auStack_28

// FUN_00d12910 @ 0x00d12910
/* GHIDRA-STUB: body failed to compile as C: case label does not reduce to an integer constant @@ case 2.1082028e+30: ; */
uint FUN_00d12910_ghidra(void *this, undefined4 param_1, int *param_2)
{
  ghidra_unimplemented("FUN_00d12910_ghidra");
  return (uint)0;
}
#if 0
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  float *pfVar6;
  void *pvVar7;
  undefined4 unaff_EBP;
  int *unaff_retaddr;
  float fStack_70;
  float *pfVar8;
  float fVar9;
  float *pfVar10;
  float fVar11;
  undefined4 uStack_48;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  undefined1 auStack_30 [8];
  byte bStack_28;
  undefined1 auStack_24 [4];
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined1 auStack_1c [8];
  byte bStack_14;
  undefined2 uStack_c;
  undefined2 uStack_a;
  float fStack_4;
  
  if (*(int *)((int)this + 0x40) == 0) {
LAB_00d1292e:
    uStack_48 = (float)((uint)uStack_48 & 0xffffff);
  }
  else {
    uStack_48 = (float)CONCAT13(1,(undefined3)uStack_48);
    if (*(char *)((int)this + 0x208) != '\0') goto LAB_00d1292e;
  }
  piVar1 = (int *)(**(code **)(*param_2 + 0x10))();
  piVar2 = (int *)(**(code **)(*piVar1 + 0x1c))();
  if ((*(byte *)(piVar2 + 4) & 0x30) == 0) {
    if (*(short *)((int)piVar2 + 0x12) != 0) goto LAB_00d12963;
  }
  else {
    piVar2 = (int *)*piVar2;
LAB_00d12963:
    if (piVar2 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar2 + 0xc))();
      (**(code **)(*piVar2 + 0xc))();
      goto LAB_00d12989;
    }
  }
  piVar3 = (int *)0x0;
LAB_00d12989:
  piVar2 = (int *)(**(code **)(*piVar1 + 0x1c))();
  iVar5 = *piVar2;
  if ((char)((uint)unaff_EBP >> 0x18) == '\0') {
    piVar2 = (int *)(**(code **)(*unaff_retaddr + 0x14))();
    uStack_1e = 0;
    uStack_20 = 0;
    FUN_00422eb0(auStack_30,(undefined4 *)&stack0xffffffb4);
    uVar4 = (**(code **)(*piVar2 + 0x20))();
    if ((bStack_28 & 4) != 0) {
      fStack_70 = 1.9208674e-38;
      uVar4 = FUN_0093db80(&fStack_38,'\0');
      return uVar4 & 0xffffff00;
    }
  }
  else {
    if ((uint)fStack_4 < 0x71d4dfc4) {
      if (fStack_4 == 2.1082027e+30) {
        if (piVar3 == (int *)0x0) {
          FUN_00d0fcc0(this,(int *)0x0);
        }
        else {
          piVar2 = (int *)(**(code **)(*piVar3 + 0xc))();
          FUN_00d0fcc0(this,piVar2);
        }
      }
      else if ((uint)fStack_4 < 0x332a303b) {
        if (fStack_4 == 3.962507e-08) {
          *(bool *)((int)this + 700) = iVar5 == 1;
          *(uint *)((int)this + 0x2c0) = -(uint)(iVar5 == 1) & (uint)piVar3;
          if (iVar5 == 2) {
            FUN_00d099c0((int)this);
            iVar5 = FUN_00b3d280();
            if (iVar5 != 0) {
              iVar5 = FUN_00b3d280();
              pfVar6 = (float *)FUN_00b10260(iVar5);
              FUN_00d0b540(this,&fStack_70,*pfVar6,pfVar6[1],pfVar6[2]);
              FUN_00d08aa0();
            }
          }
        }
        else if (fStack_4 == 2.593889e-35) {
          FUN_00d0d570(this,piVar3);
        }
        else if (fStack_4 == 3.2868768e-35) {
          FUN_00d08a70((int)this);
        }
      }
      else if (fStack_4 == 3.9625075e-08) {
        FUN_00d0b3b0(this,0.0);
      }
    }
    else {
      switch(fStack_4) {
      case 2.1082028e+30:
        FUN_00d10840(this);
        break;
      case 2.108203e+30:
        FUN_00d10f90(this);
        break;
      case 2.1082031e+30:
        FUN_00d09770((int)this);
        break;
      case 2.1082033e+30:
        FUN_00d0c170((int)this);
        break;
      case 2.1082037e+30:
        HelpWFun();
        pvVar7 = (void *)FUN_00b3d280();
        if ((pvVar7 != (void *)0x0) && (*(char *)((int)pvVar7 + 0x390) == '\0')) {
          FUN_00b10c40(pvVar7,'\x01');
        }
        break;
      case 2.1082039e+30:
        pvVar7 = (void *)FUN_00b3d280();
        if (pvVar7 != (void *)0x0) {
          FUN_00b10c40(pvVar7,'\0');
        }
        break;
      case 2.108204e+30:
        HelpWFun();
        fVar11 = *(float *)((int)this + 0x2c8);
        fStack_3c = (uStack_48 - *(float *)((int)this + 0x2cc)) * 0.00125;
        iVar5 = FUN_00b3d280();
        if (iVar5 != 0) {
          pfVar6 = &fStack_34;
          pfVar10 = &fStack_38;
          pfVar8 = &fStack_40;
          fStack_70 = 1.9209326e-38;
          pvVar7 = (void *)FUN_00b3d280();
          fStack_70 = 1.9209336e-38;
          SP_cTerrainCameraController_GetTargetPolarCoordinates(pvVar7,pfVar8,pfVar10,pfVar6);
          fVar9 = *(float *)((int)this + 0x2d0) - (fStack_4 - fVar11) * 0.00125 * DAT_015823a0;
          fVar11 = DAT_015823a0 * fStack_3c + *(float *)((int)this + 0x2d4);
          fStack_70 = 1.9209421e-38;
          fStack_40 = fVar9;
          fStack_38 = fVar11;
          pvVar7 = (void *)FUN_00b3d280();
          fStack_70 = 1.9209431e-38;
          FUN_00b10340(pvVar7,fVar9,fVar11,fStack_34);
        }
        break;
      case 2.1082042e+30:
        FUN_00d0ae50(this);
        break;
      case 2.1082043e+30:
        FUN_00d11730(this);
      }
    }
    piVar2 = (int *)(**(code **)(*unaff_retaddr + 0x14))();
    uStack_a = 0;
    uStack_c = 0;
    FUN_00422eb0(auStack_1c,(undefined4 *)&stack0xffffffb4);
    uVar4 = (**(code **)(*piVar2 + 0x20))();
    if ((bStack_14 & 4) != 0) {
      fStack_70 = 1.9209669e-38;
      uVar4 = FUN_0093db80(auStack_24,'\0');
    }
  }
  return uVar4 & 0xffffff00;
#endif

// FUN_00d12fc0 @ 0x00d12fc0 (SporeApp(V2).c:1464867) [ci_lift, vcall_this]
void FUN_00d12fc0_ghidra(void *param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)((int)param_1 + 0x28);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x28) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)((int)param_1 + 0x2c),*(int *)((int)param_1 + 0x30),
                 *(uint *)((int)param_1 + 0x34),*(undefined4 *)((int)param_1 + 0x38));
  }
  if (*(int *)((int)param_1 + 0x40) != 0) {
    FUN_00d100b0(param_1,0,'\x01');
  }
  piVar1 = *(int **)((int)param_1 + 0x3c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x3c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (*(int **)((int)param_1 + 0x84) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x84) + 0x24))((void *)(*(int *)((int)param_1 + 0x84)));
    piVar1 = *(int **)((int)param_1 + 0x84);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x84) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(void **)((int)param_1 + 0xac) != (void *)0x0) {
    FUN_00ea13e0(*(void **)((int)param_1 + 0xac));
    piVar1 = *(int **)((int)param_1 + 0xac);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0xac) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)param_1 + 0x88),-1,'\x01');
  if (piVar1 != (int *)0x0) {
    if (*(int *)((int)param_1 + 0x2f8) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)((int)param_1 + 0x2f8) + 4;
    }
    (**(code **)(*piVar1 + 0xdc))((void *)(piVar1), iVar2);
    piVar1 = *(int **)((int)param_1 + 0x2f8);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x2f8) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  FUN_00811ad0((void *)((int)param_1 + 0x88),'\x01');
  if ((*(int *)((int)param_1 + 0x44) != 0) &&
     (piVar1 = *(int **)((int)param_1 + 0x44), piVar1 != (int *)0x0)) {
    *(undefined4 *)((int)param_1 + 0x44) = 0;
                    // WARNING: Could not recover jumptable at 0x00d130c2. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00d130d0 @ 0x00d130d0 (SporeApp(V2).c:1464932) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_015da7c4
#undef DAT_015da7c8
#undef DAT_015da7cc
#undef DAT_015da7d0
#define DAT_015da7c4 (*(int *)GIMG(0x15da7c4))
#define DAT_015da7c8 (*(int *)GIMG(0x15da7c8))
#define DAT_015da7cc (*(int *)GIMG(0x15da7cc))
#define DAT_015da7d0 (*(int *)GIMG(0x15da7d0))
uint FUN_00d130d0_ghidra(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_00d13a67();
  undefined4 stack0x00000000;
  char cVar1;
  bool bVar2;
  int *this_00;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  short *psVar7;
  undefined *puVar8;
  void *pvVar9;
  int *piVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  uint3 extraout_var;
  int *piVar16;
  float *pfVar17;
  uint *puVar18;
  float *pfVar19;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int *piVar20;
  float10 fVar21;
  int *unaff_retaddr;
  int **ppiVar22;
  undefined **ppuVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  char cVar28;
  undefined4 uVar29;
  undefined4 uVar30;
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  piVar5 = param_1;
  if (param_1 == (int *)0x30c11c7) {
    uVar12 = 0;
    if (param_2 != (int *)0x0) {
      *(int *)((int)this + 0x4c) = param_2[5];
      *(int *)((int)this + 0x50) = param_2[6];
      *(int *)((int)this + 0x54) = param_2[7];
      *(int *)((int)this + 0x58) = param_2[8];
      uVar12 = CONCAT31((int3)((uint)param_2 >> 8),(char)param_2[0x11]);
      *(char *)((int)this + 0x5c) = (char)param_2[0x11];
    }
    return uVar12 & 0xffffff00;
  }
  if (((((((param_1 == (int *)0x71d4dfc3) || (param_1 == (int *)0x71d4dfc4)) ||
         (param_1 == (int *)0x71d4dfc5)) ||
        ((param_1 == (int *)0x71d4dfc6 || (param_1 == (int *)0x71d4dfc7)))) ||
       (param_1 == (int *)0x62ec2a6)) ||
      (((param_1 == (int *)0x609ea30 || (param_1 == (int *)0x71d4dfcd)) ||
       ((param_1 == (int *)0x71d4dfce ||
        (((param_1 == (int *)0x332a303a || (param_1 == (int *)0x71d4dfca)) ||
         (param_1 == (int *)0x71d4dfcc)))))))) ||
     ((param_1 == (int *)0x71d4dfcb || (param_1 == (int *)0x332a303b)))) {
    uVar12 = FUN_00d12910(this,param_1,param_2);
    return uVar12;
  }
  uVar12 = *(uint *)((int)this + 0x40);
  if ((uVar12 == 0) || (*(char *)((int)this + 0x208) != '\0')) return uVar12 & 0xffffff00;
  piVar20 = (int *)0x0;
  param_1 = (int *)((uint)param_1 & 0xffffff00);
  uStack_44 = CONCAT13(1,(uint3)uStack_44);
  local_30 = (int *)0xffffffff;
  local_3c = 0.0;
  this_00 = (int *)FUN_00d08ee0((int *)((int)this + 0x40));
  local_40 = (int *)FUN_00d08ec0((int *)((int)this + 0x40));
  piVar16 = param_2;
  piVar10 = local_40;
  if (piVar5 == (int *)0x53850bae) {
    if (param_2 == (int *)0x0) goto LAB_00d13450;
    iVar3 = FUN_00b3d300();
    param_2 = (int *)FUN_00f67d90(iVar3);
    *(int *)((int)this + 0x50) = piVar16[4];
    *(int *)((int)this + 0x54) = piVar16[5];
    *(int *)((int)this + 0x58) = piVar16[6];
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x9c,&DAT_013ebc58,0);
    if (puVar4 == (undefined4 *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = FUN_005a9080(puVar4);
    }
    FUN_0061df40(&param_1,piVar5);
    piVar5 = param_1;
    param_1[4] = piVar16[4];
    param_1[5] = piVar16[5];
    param_1[6] = piVar16[6];
    param_1[3] = piVar16[3];
    piVar20 = (int *)param_1[0x25];
    if (piVar20 != (int *)0x0) {
      param_1[0x25] = 0;
      (**(code **)(*piVar20 + 4))((void *)(piVar20));
    }
    piVar5[9] = DAT_015da7c4;
    piVar5[10] = DAT_015da7c8;
    piVar5[0xb] = DAT_015da7cc;
    piVar5[0xc] = DAT_015da7d0;
    *(undefined1 *)((int)piVar5 + 0x35) = 1;
    *(undefined1 *)(piVar5 + 0xd) = 0;
    *(undefined1 *)((int)piVar5 + 0x36) = 0;
    *(undefined1 *)(piVar5 + 0xe) = 0;
    *(undefined1 *)((int)piVar5 + 0x37) = 0;
    *(undefined1 *)((int)piVar5 + 0x39) = 0;
    *(undefined1 *)(piVar5 + 0xf) = 1;
    *(undefined1 *)((int)piVar5 + 0x6d) = 1;
    param_1 = (int *)param_2[0x43f];
    piVar20 = piVar5 + 0x1c;
    push_back_0173a0(piVar20,&param_1);
    param_1 = (int *)param_2[0x440];
    push_back_0173a0(piVar20,&param_1);
    param_1 = (int *)param_2[0x441];
    push_back_0173a0(piVar20,&param_1);
    param_1 = (int *)param_2[0x442];
    push_back_0173a0(piVar20,&param_1);
    param_2 = (int *)param_2[0x443];
    push_back_0173a0(piVar20,&param_2);
    piVar20 = local_40;
    if (this_00 == (int *)0x0) {
      if (local_40 != (int *)0x0) {
        puVar8 = (undefined *)FUN_00b5b800();
        if (puVar8 == &DAT_01654c05) {
          piVar5[0x24] = 0x66787bc;
          iVar3 = FUN_01021300();
          psVar7 = (short *)FUN_00b6a6e0(iVar3 + 0xc);
          FUN_005c3d90(piVar5 + 0x10,psVar7);
          *(undefined1 *)((int)piVar5 + 0x3d) = 1;
        }
        else {
          piVar5[0x24] = 0x66787bb;
          iVar3 = FUN_00bd9bf0((int)piVar20);
          psVar7 = (short *)FUN_00b6a6e0(iVar3 + 0x3c);
          FUN_005c3d90(piVar5 + 0x10,psVar7);
          *(undefined1 *)((int)piVar5 + 0x3d) = 0;
        }
        *(undefined1 *)(piVar5 + 0x19) = 1;
      }
    }
    else {
      piVar5[0x24] = 0x116dd1b;
      iVar3 = piVar16[7];
      iVar6 = FUN_00cd40b0();
      *(int *)(iVar6 + 0x24c) = iVar3;
      psVar7 = (short *)FUN_00b6a6e0((int)(this_00 + 0x8c));
      FUN_005c3d90(piVar5 + 0x10,psVar7);
      *(undefined1 *)((int)piVar5 + 0x3d) = 0;
      *(undefined1 *)(piVar5 + 0x19) = 0;
      iVar3 = FUN_00cd40b0();
      FUN_00b5f950(piVar5 + 0x25,*(int **)(iVar3 + 0x19c));
    }
    piVar20 = piVar5;
    pvVar9 = (void *)FUN_00b3d320();
    FUN_00b1dee0(pvVar9,piVar20);
  }
  else {
    if (local_40 != (int *)0x0) {
      if (piVar5 == (int *)0x133b269e) {
        uVar12 = 0;
        if (param_2 != (int *)0x0) {
          piVar5 = (int *)FUN_005767b0(param_2 + 8);
          uVar12 = 0;
          if (piVar5 != (int *)0x0) {
            piVar20 = *(int **)((int)this + 0xbc);
            *(undefined4 *)((int)this + 0xc4) = 0;
            if (piVar20 != (int *)0x0) {
              pvVar9 = (void *)FUN_00b3d300();
              FUN_00b225d0(pvVar9,piVar20);
              *(undefined4 *)((int)this + 0xbc) = 0;
            }
            puVar4 = FUN_00d0a6e0(piVar5);
            *(undefined4 **)((int)this + 0x60) = puVar4;
            puVar11 = (undefined4 *)FUN_00d09600(this,(int)puVar4);
            uVar12 = FUN_00d08b50(this,(int)puVar4,*puVar11,puVar11[1],puVar11[2],0);
          }
        }
        return uVar12 & 0xffffff00;
      }
      if (piVar5 == (int *)0x4a314e6) {
        iVar3 = *param_2;
        iVar6 = 0;
        local_24 = 0.0;
        local_20 = 0;
        if (param_2[2] == 1) {
          piVar5 = (int *)FUN_00d09600(this,iVar3);
          local_24 = (float)piVar5[1];
          local_20 = piVar5[2];
          iVar6 = *piVar5;
        }
        *(int *)((int)this + 0x4c) = iVar3;
        iVar3 = FUN_00432f10(iVar3);
        iVar13 = FUN_00b3d300();
        iVar13 = FUN_00f67d90(iVar13);
        puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x9c,&DAT_013ebc58,0);
        if (puVar4 == (undefined4 *)0x0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = FUN_005a9080(puVar4);
        }
        FUN_0061df40(&param_2,piVar5);
        piVar5 = (int *)FUN_0067dd10();
        iVar14 = (**(code **)(*piVar5 + 0x38))((void *)(piVar5));
        piVar20 = param_2;
        param_2[7] = iVar14;
        param_2[4] = iVar6;
        param_2[5] = (int)local_24;
        param_2[6] = local_20;
        param_2[3] = iVar3;
        param_2[0x24] = -0x6e2b50f8;
        *(undefined1 *)((int)param_2 + 0x36) = 1;
        *(undefined1 *)(param_2 + 0xe) = 1;
        *(undefined1 *)((int)param_2 + 0x37) = 1;
        *(undefined1 *)((int)param_2 + 0x39) = 0;
        *(undefined1 *)(param_2 + 0xf) = 1;
        *(undefined1 *)((int)param_2 + 0x3d) = 1;
        param_2[9] = DAT_015da7c4;
        param_2[10] = DAT_015da7c8;
        param_2[0xb] = DAT_015da7cc;
        param_2[0xc] = DAT_015da7d0;
        *(undefined1 *)(param_2 + 0x19) = 1;
        *(undefined1 *)((int)param_2 + 0x6d) = 1;
        piVar5 = param_2 + 0x1c;
        param_2 = *(int **)(iVar13 + 0x10fc);
        push_back_0173a0(piVar5,&param_2);
        param_2 = *(int **)(iVar13 + 0x1100);
        push_back_0173a0(piVar5,&param_2);
        param_2 = *(int **)(iVar13 + 0x1104);
        push_back_0173a0(piVar5,&param_2);
        param_2 = *(int **)(iVar13 + 0x1108);
        push_back_0173a0(piVar5,&param_2);
        param_2 = *(int **)(iVar13 + 0x110c);
        push_back_0173a0(piVar5,&param_2);
        piVar5 = piVar20;
        pvVar9 = (void *)FUN_00b3d320();
        FUN_00b1dee0(pvVar9,piVar5);
        uVar15 = (**(code **)(*piVar20 + 8))((void *)(piVar20));
        return CONCAT31((int3)((uint)uVar15 >> 8),1);
      }
    }
    if (piVar5 == (int *)0x522f9cd) {
      FUN_00572660(&param_2,(undefined4 *)*param_2);
      piVar5 = param_2;
      uVar15 = FUN_00d0def0(this,param_2);
      if (piVar5 != (int *)0x0) {
        uVar15 = (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      return CONCAT31((int3)((uint)uVar15 >> 8),1);
    }
    if (piVar5 == (int *)0x522f9ce) {
      FUN_00572660(&param_2,(undefined4 *)*param_2);
      piVar5 = param_2;
      uVar15 = FUN_00d0e0c0(this,param_2);
      if (piVar5 != (int *)0x0) {
        uVar15 = (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      return CONCAT31((int3)((uint)uVar15 >> 8),1);
    }
    if ((int *)0x63c0504 < piVar5) {
      if (piVar5 == (int *)0x63c0580) goto LAB_00d13a67;
      if (piVar5 != (int *)0xb2e18705) goto LAB_00d13450;
      piVar16 = (int *)FUN_005767b0(param_2 + 8);
      local_34 = piVar16;
      param_2 = FUN_00d0a6e0(piVar16);
      piVar5 = local_40;
      puVar8 = (undefined *)piVar16[9];
      piVar10 = param_2;
      if (puVar8 < (undefined *)0x4d863c8c) {
        if (puVar8 == (undefined *)0x4d863c8b) {
          if (local_40 == (int *)0x0) goto LAB_00d13450;
          puVar8 = &DAT_018c88e4;
          pvVar9 = (void *)FUN_00b3d300();
          piVar5 = FUN_00b20c60(pvVar9,puVar8);
          piVar10 = (int *)0x0;
          if (piVar5 == (int *)0x0) goto LAB_00d13450;
          piVar20 = piVar5 + 0x1c;
          piVar10 = (int *)FUN_00bd9bf0((int)local_40);
          iVar3 = piVar16[3];
          uVar15 = (**(code **)(*piVar10 + 0x4c))((void *)(piVar10));
          FUN_00c6f770(piVar5,0x2ae5ba7,uVar15,iVar3);
          *(undefined1 *)((int)piVar5 + 0xde) = 1;
          FUN_00be1e80(local_40,piVar5);
          FUN_00d09f60(this,(int)piVar20);
          local_3c = 2.2425e-41;
          FUN_00d09ad0((int)this);
          goto LAB_00d1423e;
        }
        if (puVar8 == &DAT_0142462a) {
          if (local_40 != (int *)0x0) {
            piVar5 = FUN_00be1fb0(local_40);
            piVar10 = (int *)0x0;
            if (piVar5 != (int *)0x0) {
              piVar20 = piVar5 + 0xd;
              uStack_44 = CONCAT13(1,(uint3)uStack_44);
              *(undefined1 *)((int)piVar5 + 0xa2) = 1;
              iVar3 = FUN_00bce470((int)piVar5);
              if (iVar3 != 0) {
                uVar15 = (**(code **)(*piVar20 + 0x2c))((void *)(piVar20), 0x40800000);
                pvVar9 = (void *)FUN_00bce470((int)piVar5);
                FUN_00c3f160(pvVar9,uVar15);
              }
              FUN_00d09f60(this,(int)piVar20);
              local_3c = 2.24222e-41;
              puVar8 = (undefined *)FUN_00b5b800();
              if (puVar8 == &DAT_01654c05) {
                puVar4 = (undefined4 *)0x12;
                pvVar9 = (void *)FUN_01002bd0();
                pvVar9 = FUN_01005180(pvVar9,puVar4);
                FUN_007eb820(pvVar9,8);
                iVar3 = FUN_01021260();
                iVar3 = (**(code **)(*(int *)(iVar3 + 0xd4) + 0x4c))((void *)(iVar3 + 0xd4));
                fVar21 = (float10)FUN_00bce400(iVar3);
                *(float *)(*(int *)((int)pvVar9 + 0xc) + 0x1c) = (float)fVar21;
              }
              goto LAB_00d1423e;
            }
          }
          goto LAB_00d13450;
        }
        if (puVar8 != (undefined *)0xfcafd26) {
          if ((puVar8 == (undefined *)0x2b885df4) && (local_40 != (int *)0x0)) {
            iVar3 = (**(code **)(*local_40 + 0x6c))((void *)(local_40));
            piVar10 = (int *)0x0;
            if (iVar3 != 0) {
              piVar20 = (int *)(**(code **)(*piVar5 + 0x6c))((void *)(piVar5));
              (**(code **)(*piVar20 + 0x60))((void *)(piVar20), piVar16[3]);
              uVar12 = FUN_00be6f40(piVar5);
              return uVar12 & 0xffffff00;
            }
          }
          goto LAB_00d13450;
        }
        piVar10 = (int *)0x0;
        if (this_00 == (int *)0x0) goto LAB_00d13450;
        local_40 = (int *)0x0;
        param_2 = (int *)0x0;
        local_34 = (int *)PropertyManager();
        local_38 = (int *)(*local_34 + 0x2c);
        piVar5 = FUN_00a16f40((int *)&local_40);
        piVar10 = (int *)(*(code *)*local_38)(piVar16[3],piVar16[5],piVar5);
        if ((char)piVar10 != '\0') {
          piVar10 = (int *)FUN_004af210(local_40,0x4294750,&param_2);
          piVar5 = param_2;
          if (param_2 != (int *)0x0) {
            param_2 = FUN_00c8f6e0(this_00,(int)param_2);
            piVar5 = (int *)(**(code **)(*this_00 + 0xb4))((void *)(this_00), piVar5);
            piVar10 = (int *)0x0;
            if (piVar5 != (int *)0x0) {
              piVar5[0x21] = piVar5[0x21] | 8;
              piVar20 = piVar5 + 0xd;
              param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),1);
              (**(code **)(*piVar5 + 100))((void *)(piVar5), this_00);
              FUN_00c9d140((int)piVar5);
              piVar10 = (int *)FUN_00d09f60(this,(int)piVar20);
              *(undefined1 *)((int)piVar5 + 0xa2) = 1;
              local_3c = 2.24264e-41;
              if ((param_2 != (int *)0x0) && (this_00 + 0xed != (int *)0x0)) {
                pfVar17 = (float *)(**(code **)(param_2[0xd] + 0x2c))((void *)(param_2 + 0xd));
                iVar3 = FUN_00afab70(this_00 + 0xed,pfVar17);
                FUN_00afa0a0((undefined1 *)(this_00[0x101] + iVar3 * 0x18));
                piVar10 = (int *)(**(code **)(*this_00 + 0xb8))((void *)(this_00), param_2);
              }
            }
          }
        }
        if (local_40 != (int *)0x0) {
          piVar10 = (int *)(**(code **)(*local_40 + 4))((void *)(local_40));
        }
      }
      else {
        if (puVar8 != (undefined *)0x81c74dbc) {
          if (((puVar8 != (undefined *)0x8bfac054) || (local_40 == (int *)0x0)) ||
             (param_2 == (int *)0xffffffff)) goto LAB_00d13450;
          iVar3 = FUN_00bd81d0((int)local_40);
          pvVar9 = (void *)FUN_00bd9bf0((int)piVar5);
          iVar3 = FUN_00bf2100(pvVar9,iVar3);
          if (iVar3 == 0) {
            piVar5 = (int *)SP_MessageServer();
            uVar12 = (**(code **)(*piVar5 + 0x18))((void *)(piVar5), 0x2cb6a8f,0,0,0);
            return uVar12 & 0xffffff00;
          }
          local_30 = param_2;
          piVar5 = FUN_00d091c0((int)this);
          piVar10 = (int *)0x0;
          if (piVar5 == (int *)0x0) goto LAB_00d13450;
          piVar20 = piVar5 + 0xd;
          param_1 = (int *)0x0;
          param_2 = (int *)((uint)param_2 & 0xffffff00);
          local_38 = (int *)PropertyManager();
          iVar3 = *local_38;
          piVar10 = FUN_00a16f40((int *)&param_1);
          cVar1 = (**(code **)(iVar3 + 0x2c))(local_34[3],local_34[5],piVar10);
          if (cVar1 == '\0') {
LAB_00d13ed6: ;
            cVar1 = (char)param_2;
          }
          else {
            uVar15 = FUN_006a12a0(param_1,0x57fb25a,&local_34,unaff_EDI,unaff_ESI);
            if (((char)uVar15 == '\0') || (cVar1 = '\x01', local_34 != (int *)0x5e71ab9b))
            goto LAB_00d13ed6;
          }
          FUN_00d09f60(this,(int)piVar20);
          if (cVar1 == '\0') {
            local_3c = 2.24278e-41;
          }
          else {
            iVar3 = *piVar20;
            pfVar17 = FUN_00bdca30(local_40,afStack_10,piVar5[0x2c7]);
            (**(code **)(iVar3 + 0x38))(pfVar17);
            FUN_00ca80e0(piVar5,10);
            uStack_44 = (uint)(uint3)uStack_44;
          }
          FUN_00d0c010(this);
          FUN_00572660(&param_2,piVar5);
          FUN_00e1c7f0((void *)((int)this + 0x1f0),(int *)&param_2);
          if (param_2 != (int *)0x0) {
            (**(code **)(*param_2 + 4))((void *)(param_2));
          }
          FUN_00ba57a0(piVar5,1);
          puVar8 = (undefined *)FUN_00b5b800();
          if (puVar8 == &DAT_01654c05) {
            FUN_00c9ecb0(piVar5,'\x01');
            piVar10 = (int *)FUN_00b3d260();
            if (piVar10 != (int *)0x0) {
              (**(code **)(*piVar10 + 0x38))((void *)(piVar10), piVar5 + 0x174);
            }
          }
          else {
            piVar10 = piVar5;
            FUN_00cf74c0();
            FUN_00cf8ec0((int)piVar10);
            iVar3 = piVar5[0x2c7];
            iVar6 = 0x703af052;
            if (iVar3 == 0) {
              iVar3 = piVar5[0x2c8];
              if (iVar3 != 0) {
                if (iVar3 == 1) {
                  iVar6 = -0x52f985a2;
                }
                else if (iVar3 == 2) {
                  iVar6 = -0x18babecc;
                }
              }
            }
            else if (iVar3 == 1) {
              cVar1 = '\0';
              piVar10 = (int *)0x6d3814ed;
              pvVar9 = (void *)FUN_00cf74c0();
              FUN_00cfa990(pvVar9,piVar10,cVar1);
              iVar3 = piVar5[0x2c8];
              if (iVar3 == 0) {
                iVar6 = 0x300602f6;
              }
              else if (iVar3 == 1) {
                iVar6 = 0x10d02b2a;
              }
              else if (iVar3 == 2) {
                iVar6 = -0x74c0320c;
              }
            }
            else {
              iVar3 = iVar3 + -2;
              if (iVar3 == 0) {
                piVar10 = (int *)0xced8b9d4;
                pvVar9 = (void *)FUN_00cf74c0();
                FUN_00cfa990(pvVar9,piVar10,(char)iVar3);
                iVar3 = piVar5[0x2c8];
                if (iVar3 == 0) {
                  iVar6 = -0xae6a2ad;
                }
                else if (iVar3 == 1) {
                  iVar6 = 0x1181713f;
                }
                else if (iVar3 == 2) {
                  iVar6 = 0x1ca7441;
                }
              }
            }
            piVar5 = (int *)FUN_00b3d300();
            piVar5 = FUN_00b25fb0(piVar5);
            uVar27 = 0;
            iVar3 = piVar5[0x10];
            uVar15 = 0;
            uStack_1c = 0;
            uStack_18 = 0;
            uStack_14 = 0;
            puVar4 = &uStack_1c;
            puVar18 = (uint *)(**(code **)(*piVar20 + 0x98))((void *)(piVar20));
            piVar5 = (int *)FUN_00b3d300();
            piVar5 = FUN_00b25fb0(piVar5);
            iVar13 = FUN_00bef950((int)piVar5);
            FUN_00e3c7c0(iVar6,(uint *)(iVar13 + 0x504),puVar18,puVar4,iVar3,uVar15,uVar27);
          }
          if (param_1 != (int *)0x0) {
            (**(code **)(*param_1 + 4))((void *)(param_1));
          }
          goto LAB_00d1423e;
        }
        piVar10 = (int *)0x0;
        if (local_40 == (int *)0x0) goto LAB_00d13450;
        local_34 = (int *)0x0;
        local_38 = (int *)0x0;
        local_2c = (int *)PropertyManager();
        iVar3 = *local_2c;
        piVar5 = FUN_00a16f40((int *)&local_38);
        cVar1 = (**(code **)(iVar3 + 0x2c))(piVar16[3],piVar16[5],piVar5);
        if (cVar1 != '\0') {
          FUN_006a12a0(local_38,0x456b66a,&local_34,unaff_EDI,unaff_ESI);
        }
        piVar10 = local_34;
        if ((local_34 != (int *)0x0) && (param_2 != (int *)0xffffffff)) {
          piVar5 = local_34;
          pvVar9 = (void *)FUN_00b3d300();
          piVar5 = FUN_00b20c60(pvVar9,piVar5);
          piVar10 = (int *)0x0;
          if (piVar5 != (int *)0x0) {
            param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),1);
            piVar20 = piVar5 + 0xd;
            (**(code **)(*piVar5 + 0x54))((void *)(piVar5), local_40);
            iVar3 = *piVar20;
            *(undefined1 *)((int)piVar5 + 0xa2) = 1;
            piVar10 = param_1;
            pvVar9 = (void *)FUN_00bd9bf0(uStack_44);
            uVar15 = FUN_00bf9770(pvVar9,(int)piVar10);
            (**(code **)(iVar3 + 0x94))(uVar15);
            FUN_00be1ef0(local_40,piVar5,0);
            puVar8 = (undefined *)FUN_00b5b800();
            if (puVar8 == &DAT_01654c05) {
              puVar4 = (undefined4 *)0x11;
              pvVar9 = (void *)FUN_01002bd0();
              pvVar9 = FUN_01005180(pvVar9,puVar4);
              FUN_007eb820(pvVar9,8);
              iVar3 = FUN_01021260();
              iVar3 = (**(code **)(*(int *)(iVar3 + 0xd4) + 0x4c))((void *)(iVar3 + 0xd4));
              fVar21 = (float10)FUN_00bcde40(iVar3);
              *(float *)(*(int *)((int)pvVar9 + 0xc) + 0x1c) = (float)fVar21;
              iVar3 = FUN_01021260();
              bVar2 = FUN_00c70b50(iVar3);
              if (!bVar2) {
                iVar6 = 1;
                uVar15 = 0;
                iVar3 = FUN_01002bd0();
                pvVar9 = (void *)FUN_00bfc5f0(iVar3);
                FUN_00fe5430(pvVar9,uVar15,iVar6);
              }
            }
            FUN_00ba57a0(piVar5,1);
            piVar10 = (int *)FUN_00d09f60(this,(int)piVar20);
            local_3c = 2.24236e-41;
          }
        }
        if (local_38 != (int *)0x0) {
          piVar10 = (int *)(**(code **)(*local_38 + 4))((void *)(local_38));
        }
      }
      if ((char)param_1 != '\0') {
LAB_00d1423e: ;
        iVar3 = FUN_00d0abd0(this,piVar20,'\0',(uint)local_30);
        (**(code **)(**(int **)((int)this + 0x68) + 0x18))((void *)(*(int *)((int)this + 0x68)), 0,-iVar3);
        uVar15 = FUN_00435e90();
        FUN_00435ed0(0x3d2f6e8e,uVar15);
        cVar1 = (char)((uint)unaff_EBP >> 0x18);
        if (cVar1 != '\0') {
          piVar5 = (int *)FUN_00b3d250();
          (**(code **)(*piVar5 + 100))((void *)(piVar5), uStack_44,1);
        }
        piVar5 = *(int **)((int)this + 0xbc);
        *(undefined4 *)((int)this + 0xc4) = 0;
        if (piVar5 != (int *)0x0) {
          pvVar9 = (void *)FUN_00b3d300();
          FUN_00b225d0(pvVar9,piVar5);
          *(undefined4 *)((int)this + 0xbc) = 0;
        }
        *(undefined4 *)((int)this + 200) = 0;
        FUN_00d09ad0((int)this);
        *(undefined4 *)((int)this + 0xf8) = 0xffffffff;
        *(undefined4 *)((int)this + 0xfc) = 0xffffffff;
        *(undefined4 *)((int)this + 0x100) = 0xffffffff;
        *(undefined4 *)((int)this + 0x104) = 0xffffffff;
        if (cVar1 == '\0') {
          puVar4 = (undefined4 *)FUN_00d09f60(this,0);
          if (*(int **)((int)this + 0x7c) != (int *)0x0) {
            puVar4 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x7c) + 8))((void *)(*(int *)((int)this + 0x7c)));
          }
        }
        else {
          puVar4 = (undefined4 *)FUN_00b33e60(*(int **)((int)this + 0xc0));
          puVar4 = FUN_00572660(&stack0x00000000,puVar4);
          if (unaff_retaddr != (int *)0x0) {
            iVar3 = unaff_retaddr[0x2c7];
            pvVar9 = (void *)FUN_00d08ec0((int *)((int)this + 0x40));
            FUN_00bdca30(pvVar9,&local_24,iVar3);
            (**(code **)(unaff_retaddr[0xd] + 0x38))((void *)(unaff_retaddr + 0xd), &local_24);
            FUN_00d0d570(this,unaff_retaddr);
            uVar12 = (**(code **)(*unaff_retaddr + 4))((void *)(unaff_retaddr));
            return uVar12 & 0xffffff00;
          }
          if (*(int *)((int)this + 0xc0) != 0) {
            piVar5 = (int *)FUN_00b3d240();
            pfVar17 = (float *)(**(code **)(*piVar5 + 0x38))
                                         ((void *)(piVar5), &uStack_18,1,*(undefined4 *)((int)this + 0xe8),
                                          *(undefined4 *)((int)this + 0xec),
                                          *(undefined4 *)((int)this + 0xf0));
            ppiVar22 = &local_38;
            pvVar9 = (void *)FUN_00b3d350();
            FUN_00b81630(pvVar9,(float *)ppiVar22,pfVar17);
            (**(code **)(**(int **)((int)this + 0xc0) + 0x38))((void *)(*(int *)((int)this + 0xc0)), &local_38);
            iVar3 = **(int **)((int)this + 0xc0);
            pfVar19 = (float *)(**(code **)(iVar3 + 0x30))();
            pfVar17 = &local_3c;
            ppiVar22 = &local_30;
            pvVar9 = (void *)FUN_00b3d350();
            pfVar17 = FUN_00b7f1f0(pvVar9,(float *)ppiVar22,pfVar17,pfVar19);
            (**(code **)(iVar3 + 0x3c))(pfVar17);
            FUN_00d0db30(this);
            uVar12 = FUN_00d0a540((int)this);
            return uVar12 & 0xffffff00;
          }
        }
        return (uint)puVar4 & 0xffffff00;
      }
      goto LAB_00d13450;
    }
    if (piVar5 == (int *)0x63c0504) {
LAB_00d13a67: ;
      if (DAT_0169d588 == '\0') {
        DAT_0169d588 = '\x01';
        piVar5 = (int *)FUN_0067dd30();
        iVar3 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), 0x4ea96cb);
        piVar10 = (int *)0x0;
        if (iVar3 != 0) {
          iVar3 = FUN_00b3d380();
          FUN_00b32220(iVar3);
          uVar15 = DAT_0158257c;
          uVar27 = DAT_01582578;
          uVar29 = DAT_01582574;
LAB_00d13794: ;
          piVar20 = (int *)0x0;
          uVar26 = 0;
          uVar25 = 0;
          uVar24 = 0xbf800000;
          uVar30 = 0xbf800000;
          piVar5 = (int *)0x0;
          ppuVar23 = &PTR_PTR_015825c8;
          pvVar9 = (void *)FUN_0067caf0();
          FUN_0067aaf0(pvVar9,uVar29,uVar27,uVar15,ppuVar23,piVar5,uVar30,uVar24,uVar25,uVar26,
                       piVar20);
          cVar28 = '\x01';
          cVar1 = '\0';
          pvVar9 = (void *)FUN_0067cac0();
          uVar12 = FUN_0067c420(pvVar9,cVar1,cVar28);
          return uVar12 & 0xffffff00;
        }
      }
      goto LAB_00d13450;
    }
    if (piVar5 != (int *)0x44ef2b8) {
      if (piVar5 != (int *)0x5132389) {
        if (piVar5 != (int *)0x63bdfbe) goto LAB_00d13450;
        piVar5 = (int *)FUN_0067dd30();
        iVar3 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), 0x4ea96cb);
        piVar10 = (int *)0x0;
        if (iVar3 == 0) goto LAB_00d13450;
        iVar3 = FUN_00b3d380();
        FUN_00b32220(iVar3);
        uVar15 = DAT_0158254c;
        uVar27 = DAT_01582548;
        uVar29 = DAT_01582544;
        goto LAB_00d13794;
      }
      local_30 = (int *)*param_2;
      param_1 = (int *)0x0;
      piVar10 = (int *)0x0;
      if (local_30 != (int *)0x0) {
        param_2 = (int *)((local_30[1] - *local_30) / 0xc);
        piVar10 = param_2;
        if (0 < (int)param_2) {
          iVar3 = 0;
          do {
            local_28 = *(int *)(*local_30 + iVar3);
            iVar6 = *local_30 + iVar3;
            local_24 = *(float *)(iVar6 + 4);
            local_20 = *(undefined4 *)(iVar6 + 8);
            piVar5 = (int *)FUN_0067dcd0();
            uVar30 = 0;
            uVar29 = 0;
            iVar6 = *piVar5;
            uVar27 = 0;
            uVar15 = 0;
            piVar5 = FUN_00a16f40((int *)&param_1);
            piVar10 = (int *)(**(code **)(iVar6 + 0xc))
                                       (&local_28,piVar5,uVar15,uVar27,uVar29,uVar30);
            if ((char)piVar10 != '\0') {
              iVar6 = FUN_00421eb0((int *)&param_1);
              piVar10 = (int *)0x0;
              if (iVar6 != 0) {
                iVar13 = *(int *)(iVar6 + 0x18);
                piVar5 = &local_28;
                pvVar9 = (void *)FUN_00bd9bf0((int)local_40);
                FUN_00bf4b10(pvVar9,iVar13,piVar5);
                piVar10 = (int *)FUN_00d0c820(*(undefined4 *)(iVar6 + 0x18),&local_28,
                                              (undefined4 *)0x0);
              }
            }
            iVar3 = iVar3 + 0xc;
            param_2 = (int *)((int)param_2 + -1);
          } while (param_2 != (int *)0x0);
          if (param_1 != (int *)0x0) {
            uVar12 = (**(code **)(*param_1 + 4))((void *)(param_1));
            return uVar12 & 0xffffff00;
          }
        }
      }
      goto LAB_00d13450;
    }
    iVar3 = FUN_005ca9c0(*(int *)((int)this + 0xb4));
    if ((*(int *)((int)this + 0xac) != 0) && (*(int *)((int)this + 0xb4) != 0)) {
      FUN_00b5b800();
      FUN_00ea0010(*(void **)((int)this + 0xac),(uint)(iVar3 == 3));
    }
    FUN_00d0a1e0(this,iVar3);
    FUN_00d09960((int)this);
    FUN_00d08aa0();
    piVar10 = (int *)FUN_00b5b800();
    if ((piVar10 == (int *)&DAT_01654c05) || (local_40 == (int *)0x0)) goto LAB_00d13450;
    if (iVar3 == 0) {
      uVar12 = 0x566493f;
      iVar3 = FUN_00b3d300();
      pvVar9 = (void *)FUN_00f67d90(iVar3);
      FUN_00c77bf0(pvVar9,uVar12);
      piVar10 = (int *)((uint)extraout_var << 8);
      if (DAT_0169d587 != '\0') goto LAB_00d13450;
      DAT_0169d587 = '\x01';
      pvVar9 = (void *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
      if (pvVar9 == (void *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = FUN_00421c80(pvVar9,0);
      }
      FUN_0061df40(&param_2,piVar5);
      piVar5 = param_2;
      param_2[0xc] = 0x63c0580;
      param_2[2] = -0xf;
      piVar20 = (int *)SP_MessageServer();
      (**(code **)(*piVar20 + 0x14))((void *)(piVar20), piVar5[0xc],piVar5,0);
    }
    else {
      if (iVar3 != 1) goto LAB_00d13450;
      uVar12 = 0x566492c;
      iVar3 = FUN_00b3d300();
      pvVar9 = (void *)FUN_00f67d90(iVar3);
      FUN_00c77bf0(pvVar9,uVar12);
      piVar10 = (int *)FUN_00b5b800();
      if ((piVar10 == (int *)&DAT_01654c05) || (DAT_0169d584 != '\0')) goto LAB_00d13450;
      DAT_0169d584 = '\x01';
      pvVar9 = (void *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
      if (pvVar9 == (void *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = FUN_00421c80(pvVar9,0);
      }
      FUN_0061df40(&param_2,piVar5);
      piVar5 = param_2;
      param_2[0xc] = 0x63c0504;
      param_2[2] = -0xf;
      piVar20 = (int *)SP_MessageServer();
      (**(code **)(*piVar20 + 0x14))((void *)(piVar20), piVar5[0xc],piVar5,0);
    }
  }
  piVar10 = (int *)(**(code **)(*piVar5 + 8))((void *)(piVar5));
LAB_00d13450: ;
  return (uint)piVar10 & 0xffffff00;
}
#undef uStack_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef afStack_10
#undef DAT_015da7c4
#undef DAT_015da7c8
#undef DAT_015da7cc
#undef DAT_015da7d0
#define DAT_015da7c4 (*(undefined4 *)GIMG(0x15da7c4))
#define DAT_015da7c8 (*(uint *)GIMG(0x15da7c8))
#define DAT_015da7cc (*(uint *)GIMG(0x15da7cc))
#define DAT_015da7d0 (*(uint *)GIMG(0x15da7d0))

// FUN_00d14480 @ 0x00d14480 (SporeApp(V2).c:1465731)
undefined4 * FUN_00d14480(undefined4 *param_1)
{
  EA_ArgScript_cCommandBase_cCommandBase_022040(param_1);
  *param_1 = &PTR_FUN_01479870;
  return param_1;
}

// FUN_00d144a0 @ 0x00d144a0 (SporeApp(V2).c:1465741)
undefined4 * FUN_00d144a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01479870;
  FUN_0083c750(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d144d0 @ 0x00d144d0 (SporeApp(V2).c:1465754) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00d144d0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffbc;
  undefined4 *puVar1;
  void *this_00;
  undefined4 *puVar2;
  float *pfVar3;
#define local_3c GHIDRA_FARR(float, [2], 0x3c)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,3);
  this_00 = (void *)FUN_00b3d280();
  if (this_00 != (void *)0x0) {
    puVar2 = (undefined4 *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), local_3c,*puVar1);
    uStack_34 = *puVar2;
    fStack_30 = (float)puVar2[1];
    fStack_2c = (float)puVar2[2];
    pfVar3 = (float *)(**(code **)(**(int **)((int)this + 4) + 0xac))((void *)(*(int *)((int)this + 4)), &stack0xffffffbc,puVar1[1]);
    fStack_30 = *pfVar3;
    fStack_2c = pfVar3[1];
    fStack_28 = pfVar3[2];
    fStack_24 = pfVar3[3];
    fStack_20 = fStack_30;
    fStack_1c = fStack_2c;
    fStack_18 = fStack_28;
    fStack_14 = fStack_24;
    FUN_00b12dd0(this_00,local_3c,&fStack_20,1);
    pfVar3 = (float *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), &fStack_30,puVar1[2]);
    FUN_00b10760(this_00,*pfVar3,pfVar3[1],pfVar3[2]);
  }
  return;
}
#undef local_3c
#undef uStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14

// FUN_00d14600 @ 0x00d14600 (SporeApp(V2).c:1465797)
undefined * FUN_00d14600(byte *param_1)
{
  int iVar1;
  undefined *puVar2;
  undefined **ppuVar3;
  
  ppuVar3 = &PTR__Str2_01408a60_015825e8;
  puVar2 = PTR__Str2_01408a60_015825e8;
  while( true ) {
    if (puVar2 == (undefined *)0x0) {
      puVar2 = (undefined *)EA_Hash_FNV1_String8(param_1,0x811c9dc5,1);
      return puVar2;
    }
    iVar1 = _stricmp((char *)param_1,*ppuVar3);
    if (iVar1 == 0) break;
    ppuVar3 = ppuVar3 + 2;
    puVar2 = *ppuVar3;
  }
  return ppuVar3[1];
}

// FUN_00d14690 @ 0x00d14690 (SporeApp(V2).c:1465821) [vcall_this]
uint FUN_00d14690(void *this, undefined4 *param_1)
{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined *puVar5;
  float10 fVar6;
  
  if (0x1f < *(uint *)(*(uint *)((int)this + 0x148) + 0x118)) {
    return *(uint *)((int)this + 0x148) & 0xffffff00;
  }
  EA_ArgScript_cArguments_SplitIntoArguments((void *)((int)this + 0xd8),(byte *)*param_1);
  param_1 = (undefined4 *)0x0;
  puVar2 = (undefined4 *)EA_ArgScript_cArguments_MainArguments((void *)((int)this + 0xd8),(int *)&param_1,2,2);
  iVar3 = _stricmp((char *)*puVar2,"triggerSourceFromDefinition");
  if (iVar3 != 0) {
    iVar3 = _stricmp((char *)*puVar2,"trigger");
    if (iVar3 != 0) {
      puVar5 = FUN_00d14600((byte *)*puVar2);
      iVar3 = *(int *)((int)this + 0x148);
      switch((int)(puVar5)) {
      case 0x1: ;
        cVar1 = (**(code **)(**(int **)((int)this + 4) + 0x94))((void *)(*(int *)((int)this + 4)), puVar2[1]);
        *(uint *)(iVar3 + 0x11c + *(int *)(iVar3 + 0x118) * 4) = (uint)(cVar1 != '\0');
        *(int *)(iVar3 + 0x118) = *(int *)(iVar3 + 0x118) + 1;
        return 1;
      default: ;
        uVar4 = (**(code **)(**(int **)((int)this + 4) + 0x9c))((void *)(*(int *)((int)this + 4)), puVar2[1]);
        break;
      case 0x9: ;
        uVar4 = (**(code **)(**(int **)((int)this + 4) + 0x9c))((void *)(*(int *)((int)this + 4)), puVar2[1]);
        break;
      case 0xd: ;
        fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar2[1]);
        *(float *)(iVar3 + 0x11c + *(int *)(iVar3 + 0x118) * 4) = (float)fVar6;
        *(int *)(iVar3 + 0x118) = *(int *)(iVar3 + 0x118) + 1;
        return 1;
      }
      *(undefined4 *)(iVar3 + 0x11c + *(int *)(iVar3 + 0x118) * 4) = uVar4;
      *(int *)(iVar3 + 0x118) = *(int *)(iVar3 + 0x118) + 1;
      return 1;
    }
    uVar4 = (**(code **)(**(int **)((int)this + 4) + 0x9c))((void *)(*(int *)((int)this + 4)), puVar2[1]);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  uVar4 = (**(code **)(**(int **)((int)this + 4) + 0x94))((void *)(*(int *)((int)this + 4)), puVar2[1]);
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}

// FUN_00d14830 @ 0x00d14830 (SporeApp(V2).c:1465874) [ci_lift, regvars, stackref, vcall_this]
#undef DAT_0169d620
#undef DAT_0169d624
#undef DAT_0169d628
#undef DAT_0169d62c
#undef DAT_0169d630
#undef DAT_0169d634
#undef DAT_0169d638
#define DAT_0169d620 (*(undefined4 *)GIMG(0x169d620))
#define DAT_0169d624 (*(undefined4 *)GIMG(0x169d624))
#define DAT_0169d628 (*(undefined4 *)GIMG(0x169d628))
#define DAT_0169d62c (*(undefined4 *)GIMG(0x169d62c))
#define DAT_0169d630 (*(undefined4 *)GIMG(0x169d630))
#define DAT_0169d634 (*(undefined4 *)GIMG(0x169d634))
#define DAT_0169d638 (*(undefined4 *)GIMG(0x169d638))
void FUN_00d14830_ghidra(int param_1)
{
  undefined4 stack0xffffffe8;
  void *this;
  int *piVar1;
  int *piVar2;
  undefined4 *puStack_4;
  
  (**(code **)(**(int **)(param_1 + 4) + 0x90))((void *)(*(int *)(param_1 + 4)), param_1,&DAT_013f2264);
  *(float *)(param_1 + 300) = DAT_0169d620;
  *(float *)(param_1 + 0x130) = DAT_0169d624;
  *(float *)(param_1 + 0x134) = DAT_0169d628;
  *(float *)(param_1 + 0x138) = DAT_0169d62c;
  *(float *)(param_1 + 0x13c) = DAT_0169d630;
  *(float *)(param_1 + 0x140) = DAT_0169d634;
  piVar2 = (int *)0x0;
  *(float *)(param_1 + 0x144) = DAT_0169d638;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 0x124) = 0;
  *(undefined4 *)(param_1 + 0x128) = 0;
  FUN_0083b9d0((void *)(param_1 + 0x10),puStack_4,*(int **)(param_1 + 4));
  this = (void *)FUN_00b3d300();
  piVar1 = FUN_00b20c60(this,0x36be27e);
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x36be278);
  }
  piVar1 = *(int **)(param_1 + 0x148);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)(param_1 + 0x148) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  *(undefined4 *)(*(int *)(param_1 + 0x148) + 0x108) = *(undefined4 *)(param_1 + 0x11c);
  *(undefined4 *)(*(int *)(param_1 + 0x148) + 0x10c) = *(undefined4 *)(param_1 + 0x120);
  *(undefined4 *)(*(int *)(param_1 + 0x148) + 0x110) = *(undefined4 *)(param_1 + 0x124);
  *(undefined4 *)(*(int *)(param_1 + 0x148) + 0x114) = *(undefined4 *)(param_1 + 0x128);
  if (((*(float *)(param_1 + 300) != DAT_0169d620) || (*(float *)(param_1 + 0x130) != DAT_0169d624))
     || (*(float *)(param_1 + 0x134) != DAT_0169d628)) {
    (**(code **)(*(int *)(*(int *)(param_1 + 0x148) + 0x34) + 0x38))((void *)(*(int *)(param_1 + 0x148) + 0x34), (float *)(param_1 + 300));
  }
  if (((*(float *)(param_1 + 0x138) != DAT_0169d62c) ||
      (*(float *)(param_1 + 0x13c) != DAT_0169d630)) ||
     ((*(float *)(param_1 + 0x140) != DAT_0169d634 || (*(float *)(param_1 + 0x144) != DAT_0169d638))
     )) {
    (**(code **)(*(int *)(*(int *)(param_1 + 0x148) + 0x34) + 0x3c))((void *)(*(int *)(param_1 + 0x148) + 0x34), &stack0xffffffe8);
  }
  return;
}
#undef DAT_0169d620
#undef DAT_0169d624
#undef DAT_0169d628
#undef DAT_0169d62c
#undef DAT_0169d630
#undef DAT_0169d634
#undef DAT_0169d638
#define DAT_0169d620 (*(float *)GIMG(0x169d620))
#define DAT_0169d624 (*(float *)GIMG(0x169d624))
#define DAT_0169d628 (*(float *)GIMG(0x169d628))
#define DAT_0169d62c (*(float *)GIMG(0x169d62c))
#define DAT_0169d630 (*(float *)GIMG(0x169d630))
#define DAT_0169d634 (*(float *)GIMG(0x169d634))
#define DAT_0169d638 (*(float *)GIMG(0x169d638))

// FUN_00d14a60 @ 0x00d14a60 (SporeApp(V2).c:1465930) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_0169d620
#undef DAT_0169d624
#undef DAT_0169d628
#undef DAT_0169d62c
#undef DAT_0169d630
#undef DAT_0169d634
#undef DAT_0169d638
#define DAT_0169d620 (*(undefined4 *)GIMG(0x169d620))
#define DAT_0169d624 (*(undefined4 *)GIMG(0x169d624))
#define DAT_0169d628 (*(undefined4 *)GIMG(0x169d628))
#define DAT_0169d62c (*(undefined4 *)GIMG(0x169d62c))
#define DAT_0169d630 (*(undefined4 *)GIMG(0x169d630))
#define DAT_0169d634 (*(undefined4 *)GIMG(0x169d634))
#define DAT_0169d638 (*(undefined4 *)GIMG(0x169d638))
void FUN_00d14a60_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffd4;
  undefined4 stack0xffffffd8;
  float fVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int iVar15;
  float *pfVar16;
  float *pfVar17;
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  (**(code **)(**(int **)(param_1 + 4) + 0x90))((void *)(*(int *)(param_1 + 4)), param_1,&DAT_013f2264);
  *(undefined4 *)(param_1 + 300) = DAT_0169d620;
  *(undefined4 *)(param_1 + 0x130) = DAT_0169d624;
  *(undefined4 *)(param_1 + 0x134) = DAT_0169d628;
  *(undefined4 *)(param_1 + 0x138) = DAT_0169d62c;
  *(undefined4 *)(param_1 + 0x13c) = DAT_0169d630;
  *(undefined4 *)(param_1 + 0x140) = DAT_0169d634;
  *(undefined4 *)(param_1 + 0x144) = DAT_0169d638;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 0x124) = 0;
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(undefined4 *)(param_1 + 0x164) = 0;
  *(undefined4 *)(param_1 + 0x168) = 0;
  FUN_0083b9d0((void *)(param_1 + 0x10),puStack_4,*(int **)(param_1 + 4));
  pvVar4 = (void *)FUN_00b3d300();
  piVar5 = FUN_00b20c60(pvVar4,0x36be27e);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x36be278);
  }
  piVar2 = *(int **)(param_1 + 0x148);
  if (piVar5 != piVar2) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)(param_1 + 0x148) = piVar5;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  *(undefined4 *)(*(int *)(param_1 + 0x148) + 0x108) = *(undefined4 *)(param_1 + 0x11c);
  *(undefined4 *)(*(int *)(param_1 + 0x148) + 0x10c) = *(undefined4 *)(param_1 + 0x120);
  *(undefined4 *)(*(int *)(param_1 + 0x148) + 0x110) = *(undefined4 *)(param_1 + 0x124);
  *(undefined4 *)(*(int *)(param_1 + 0x148) + 0x114) = *(undefined4 *)(param_1 + 0x128);
  if ((((*(float *)(param_1 + 0x164) < 1.5258789e-05) && (0.0 < *(float *)(param_1 + 0x164))) &&
      (*(float *)(param_1 + 0x168) < 1.5258789e-05)) && (0.0 < *(float *)(param_1 + 0x168))) {
    iVar15 = param_1 + 0x14c;
    (**(code **)(*(int *)(*(int *)(param_1 + 0x148) + 0x34) + 0x38))((void *)(*(int *)(param_1 + 0x148) + 0x34), iVar15);
    iVar3 = *(int *)(*(int *)(param_1 + 0x148) + 0x34);
    puVar6 = &uStack_1c;
    pvVar4 = (void *)FUN_00b3d350();
    puVar6 = FUN_00b7f190(pvVar4,puVar6,iVar15);
    (**(code **)(iVar3 + 0x3c))(puVar6);
    return;
  }
  fVar11 = *(float *)(param_1 + 0x14c);
  fVar8 = 1.0 / SQRT(fVar11 * fVar11 + *(float *)(param_1 + 0x150) * *(float *)(param_1 + 0x150) +
                     *(float *)(param_1 + 0x154) * *(float *)(param_1 + 0x154) + 1e-08);
  fVar9 = *(float *)(param_1 + 0x154) * fVar8;
  fVar11 = fVar11 * fVar8;
  fVar8 = *(float *)(param_1 + 0x150) * fVar8;
  fVar10 = *(float *)(param_1 + 0x15c) * fVar8 + *(float *)(param_1 + 0x160) * fVar9 +
           *(float *)(param_1 + 0x158) * fVar11;
  fVar14 = *(float *)(param_1 + 0x158) - fVar11 * fVar10;
  fVar13 = *(float *)(param_1 + 0x15c) - fVar8 * fVar10;
  fVar12 = *(float *)(param_1 + 0x160) - fVar9 * fVar10;
  puStack_4 = (undefined4 *)ghidra_f2p(
              (1.0 / SQRT(fVar13 * fVar13 + fVar12 * fVar12 + fVar14 * fVar14 + 1e-08)));
  fVar13 = fVar13 * ghidra_p2f((void *)(puStack_4));
  fVar12 = fVar12 * ghidra_p2f((void *)(puStack_4));
  fVar14 = ghidra_p2f((void *)(puStack_4)) * fVar14;
  fVar10 = *(float *)(param_1 + 0x168);
  fVar1 = *(float *)(param_1 + 0x164);
  fStack_18 = *(float *)(param_1 + 0x14c) + fVar1 * (fVar13 * fVar9 - fVar12 * fVar8) +
              fVar10 * fVar14;
  fStack_14 = *(float *)(param_1 + 0x150) + fVar1 * (fVar12 * fVar11 - fVar9 * fVar14) +
              fVar10 * fVar13;
  pfVar17 = &fStack_18;
  fStack_10 = *(float *)(param_1 + 0x154) + fVar1 * (fVar8 * fVar14 - fVar13 * fVar11) +
              fVar10 * fVar12;
  iVar15 = *(int *)(*(int *)(param_1 + 0x148) + 0x34);
  pfVar16 = (float *)&stack0xffffffd8;
  pvVar4 = (void *)FUN_00b3d350();
  uVar7 = FUN_00b815a0(pvVar4,pfVar16,pfVar17);
  (**(code **)(iVar15 + 0x38))(uVar7);
  iVar15 = *(int *)(*(int *)(param_1 + 0x148) + 0x34);
  uVar7 = (**(code **)(iVar15 + 0x2c))();
  puVar6 = (undefined4 *)&stack0xffffffd4;
  pvVar4 = (void *)FUN_00b3d350();
  puVar6 = FUN_00b7f190(pvVar4,puVar6,uVar7);
  (**(code **)(iVar15 + 0x3c))(puVar6);
  return;
}
#undef uStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef puStack_4
#undef DAT_0169d620
#undef DAT_0169d624
#undef DAT_0169d628
#undef DAT_0169d62c
#undef DAT_0169d630
#undef DAT_0169d634
#undef DAT_0169d638
#define DAT_0169d620 (*(float *)GIMG(0x169d620))
#define DAT_0169d624 (*(float *)GIMG(0x169d624))
#define DAT_0169d628 (*(float *)GIMG(0x169d628))
#define DAT_0169d62c (*(float *)GIMG(0x169d62c))
#define DAT_0169d630 (*(float *)GIMG(0x169d630))
#define DAT_0169d634 (*(float *)GIMG(0x169d634))
#define DAT_0169d638 (*(float *)GIMG(0x169d638))

// FUN_00d14e50 @ 0x00d14e50 (SporeApp(V2).c:1466045) [ci_lift]
undefined4 * FUN_00d14e50_ghidra(undefined4 *param_1)
{
  FUN_0083c840(param_1);
  *param_1 = &PTR_FUN_014799a8;
  FUN_0083a9f0(param_1 + 4,1);
  FUN_00837ff0(param_1 + 0x36);
  param_1[0x52] = 0;
  FUN_0083bcd0(param_1 + 4,"Creates a gameplay marker","<type:int>");
  return param_1;
}

// FUN_00d14f00 @ 0x00d14f00 (SporeApp(V2).c:1466059) [vcall_this]
undefined4 * FUN_00d14f00(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014799a8;
  if (*(int **)((int)this + 0x148) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x148) + 4))((void *)(*(int *)((int)this + 0x148)));
  }
  FUN_00837fa0((int *)((int)this + 0xd8));
  FUN_00405050((int *)((int)this + 0x10));
  FUN_0083c7c0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d14f70 @ 0x00d14f70 (SporeApp(V2).c:1466077) [ci_lift]
undefined4 * FUN_00d14f70_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  FUN_00d14e50(this);
  *(undefined ***)this = &PTR_FUN_01479a64;
  *(undefined4 *)((int)this + 0x14c) = *param_1;
  *(undefined4 *)((int)this + 0x150) = param_1[1];
  *(undefined4 *)((int)this + 0x154) = param_1[2];
  *(undefined4 *)((int)this + 0x158) = *param_2;
  *(undefined4 *)((int)this + 0x15c) = param_2[1];
  *(undefined4 *)((int)this + 0x160) = param_2[2];
  FUN_0083bcd0((void *)((int)this + 0x10),"Creates a gameplay marker","<type:int>");
  return this;
}

// FUN_00d15040 @ 0x00d15040 (SporeApp(V2).c:1466094)
undefined4 * FUN_00d15040(undefined4 *param_1)
{
  FUN_00af14b0(param_1);
  *param_1 = &PTR_FUN_01479b20;
  return param_1;
}

// FUN_00d15060 @ 0x00d15060 (SporeApp(V2).c:1466104)
undefined4 * FUN_00d15060(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01479b20;
  FUN_00af1430(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d15160 @ 0x00d15160 (SporeApp(V2).c:1466117) [ci_lift, frame, regvars, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00d15160_ghidra(undefined4 *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x18);
  void *pvVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 unaff_EDI;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  pvVar1 = (void *)FUN_00b3d280();
  if (pvVar1 != (void *)0x0) {
    FUN_00b13a10(pvVar1,local_c);
    iVar2 = FUN_0067dcd0();
    if (iVar2 != 0) {
      local_18 = param_2;
      local_14 = 0xf2b924b3;
      local_10 = 0x72b924b5;
      iVar2 = FUN_00686490(&local_18);
      if (iVar2 != -1) {
        piVar3 = FUN_008408d0();
        (**(code **)(*piVar3 + 8))((void *)(piVar3));
        pvVar1 = (void *)DoAllocateBuckets_e68c90(0x16c,"App/cCommandGameplayMarkerTemplate",0);
        if (pvVar1 == (void *)0x0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          puVar4 = FUN_00d14f70(pvVar1,param_1,local_c);
        }
        (**(code **)(*piVar3 + 0x14))((void *)(piVar3), PTR_s_GameplayMarkerTemplate_015825e4,puVar4);
        piVar5 = (int *)FUN_0067de20();
        piVar5 = (int *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
        iVar2 = *piVar3;
        uVar6 = (**(code **)(*piVar5 + 0xc4))((void *)(piVar5));
        (**(code **)(iVar2 + 0xbc))(uVar6);
        (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), unaff_EDI);
        FUN_006861d0();
      }
      FUN_00b99530('\x01',0,0);
      FUN_00ba1280();
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00d15280 @ 0x00d15280 (SporeApp(V2).c:1466169) [ci_lift, regvars, vcall_this]
bool FUN_00d15280_ghidra(void)
{
  int *piVar1;
  void *this;
  int iVar2;
  uint unaff_ESI;
  uint uVar3;
  
  piVar1 = (int *)FUN_00b30d70();
  (**(code **)(*piVar1 + 0xb8))((void *)(piVar1), 0);
  piVar1 = (int *)FUN_00b30d70();
  (**(code **)(*piVar1 + 0xa4))((void *)(piVar1));
  piVar1 = (int *)FUN_00b30d70();
  (**(code **)(*piVar1 + 0xac))((void *)(piVar1), 0x3f800000);
  piVar1 = (int *)FUN_00b30d70();
  (**(code **)(*piVar1 + 0xb0))((void *)(piVar1), 0x3f800000);
  uVar3 = 0x1002;
  this = (void *)FUN_0067cab0();
  FUN_00801bb0(this,uVar3);
  if ((unaff_ESI & 1) != 0) {
    piVar1 = (int *)FUN_00b30d70();
    (**(code **)(*piVar1 + 100))((void *)(piVar1));
  }
  piVar1 = (int *)FUN_00b30d70();
  (**(code **)(*piVar1 + 0x74))((void *)(piVar1));
  piVar1 = (int *)FUN_00b30d70();
  iVar2 = (**(code **)(*piVar1 + 0x70))((void *)(piVar1));
  return iVar2 == 0;
}

// FUN_00d15330 @ 0x00d15330 (SporeApp(V2).c:1466202) [vcall_this]
undefined4 FUN_00d15330(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xb8))((void *)(*param_1), 0x36be278);
    return uVar1;
  }
  return 0;
}

// FUN_00d15350 @ 0x00d15350 (SporeApp(V2).c:1466216) [code_label]
void FUN_00d15350(int param_1, int param_2, wchar_t *param_3, wchar_t *param_4)
{
  extern uint LAB_00d1539b();
  wchar_t wVar1;
  int iVar2;
  ulong uVar3;
  wchar_t *pwVar4;
  bool bVar5;
  double dVar6;
  
  switch((int)(param_3)) {
  case 0x1: ;
    pwVar4 = L"true";
    break;
  default: ;
    uVar3 = wcstoul(param_4,(wchar_t **)0x0,10);
    *(ulong *)(param_1 + 0x11c + param_2 * 4) = uVar3;
    return;
  case 0x9: ;
  case 0xa: ;
    uVar3 = wcstoul(param_4,(wchar_t **)0x0,10);
    *(ulong *)(param_1 + 0x11c + param_2 * 4) = uVar3;
    return;
  case 0xd: ;
    dVar6 = wcstod(param_4,&param_3);
    *(float *)(param_1 + 0x11c + param_2 * 4) = (float)dVar6;
    return;
  }
  do {
    wVar1 = *param_4;
    bVar5 = (ushort)wVar1 < (ushort)*pwVar4;
    if (wVar1 != *pwVar4) {
LAB_00d1539b: ;
      iVar2 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_00d153a0;
    }
    if (wVar1 == L'\0') break;
    wVar1 = param_4[1];
    bVar5 = (ushort)wVar1 < (ushort)pwVar4[1];
    if (wVar1 != pwVar4[1]) goto LAB_00d1539b;
    param_4 = param_4 + 2;
    pwVar4 = pwVar4 + 2;
  } while (wVar1 != L'\0');
  iVar2 = 0;
LAB_00d153a0: ;
  *(uint *)(param_1 + 0x11c + param_2 * 4) = (uint)(iVar2 == 0);
  return;
}

// FUN_00d15440 @ 0x00d15440 (SporeApp(V2).c:1466267) [vcall_this]
void FUN_00d15440(void *this, float *param_1)
{
  float fVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  undefined4 *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  iVar2 = (**(code **)(**(int **)((int)this + 0x54) + 0x58))((void *)(*(int *)((int)this + 0x54)));
  if (iVar2 != 0) {
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x54) + 0x58))((void *)(*(int *)((int)this + 0x54)));
    pfVar4 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
    fVar6 = *param_1 - *pfVar4;
    fVar7 = param_1[1] - pfVar4[1];
    fVar8 = param_1[2] - pfVar4[2];
    fVar1 = 1.0 / SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6);
    *(float *)((int)this + 0xc4) = fVar1 * fVar6;
    *(float *)((int)this + 200) = fVar1 * fVar7;
    *(float *)((int)this + 0xcc) = fVar1 * fVar8;
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x54) + 0x58))((void *)(*(int *)((int)this + 0x54)));
    puVar5 = (undefined4 *)(**(code **)(*piVar3 + 0x30))((void *)(piVar3));
    *(undefined4 *)((int)this + 0xd0) = *puVar5;
    *(undefined4 *)((int)this + 0xd4) = puVar5[1];
    *(undefined4 *)((int)this + 0xd8) = puVar5[2];
    *(undefined4 *)((int)this + 0xdc) = puVar5[3];
  }
  return;
}

// FUN_00d15550 @ 0x00d15550 (SporeApp(V2).c:1466302) [vcall_this]
void FUN_00d15550(int param_1)
{
  int *piVar1;
  int iVar2;
  void *this;
  int *piVar3;
  
  piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xe0),0x30170d2c,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 0x40;
    }
    (**(code **)(*piVar1 + 0x108))((void *)(piVar1), iVar2);
  }
  piVar3 = *(int **)(param_1 + 0x54);
  if (piVar3 != (int *)0x0) {
    this = (void *)FUN_00b3d300();
    FUN_00b225d0(this,piVar3);
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  FUN_00810590((void *)(param_1 + 0xe0),0);
  piVar3 = *(int **)(param_1 + 0x104);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x104) = 0;
    FUN_00571db0(piVar3,*(undefined4 *)(param_1 + 0x108),*(int *)(param_1 + 0x10c),
                 *(uint *)(param_1 + 0x110),*(undefined4 *)(param_1 + 0x114));
  }
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00d155fa. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00d15600 @ 0x00d15600 (SporeApp(V2).c:1466345) [vcall_this]
void FUN_00d15600(int param_1)
{
  (**(code **)(**(int **)(param_1 + 0xa4) + 0x7c))((void *)(*(int *)(param_1 + 0xa4)), 1,0);
                    // WARNING: Could not recover jumptable at 0x00d15623. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0xa8) + 0xe4))((void *)(*(int *)(param_1 + 0xa8)));
  return;
}

// FUN_00d15630 @ 0x00d15630 (SporeApp(V2).c:1466359) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00d15630_ghidra(int param_1)
{
  extern undefined4 _DAT_00000000;
  undefined4 stack0xffffffec;
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  
  piVar2 = EA_UTFWinControls_WinText_CreateDefault(0xffffffff);
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)((void *)(piVar2));
  }
  piVar3 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  (**(code **)(*piVar3 + 0x84))((void *)(piVar3), 1);
  piVar3 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  (**(code **)(*piVar3 + 0x60))((void *)(piVar3), &stack0xffffffec);
  piVar3 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  (**(code **)(*piVar3 + 0xac))((void *)(piVar3), 0xffbac1b3);
  piVar3 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  (**(code **)(*piVar3 + 0x5c))((void *)(piVar3), 0xffffffff);
  piVar3 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  (**(code **)(*piVar3 + 0x80))((void *)(piVar3), 0);
  piVar3 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  (**(code **)(*piVar3 + 0x90))((void *)(piVar3));
  (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 1);
  piVar3 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  (**(code **)(*piVar3 + 100))((void *)(piVar3), _DAT_00000000,_DAT_00000000);
  _DAT_00000000 = _DAT_00000000 + 160.0;
  iVar1 = **(int **)(param_1 + 0xa8);
  uVar4 = (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  (**(code **)(iVar1 + 0xd8))(uVar4);
  (**(code **)(*piVar2 + 4))((void *)(piVar2));
  return;
}

// FUN_00d15780 @ 0x00d15780 (SporeApp(V2).c:1466396) [ci_lift, code_label, regvars, stackref, vcall_this, vcall_unknown_this]
float FUN_00d15780_ghidra(int param_1)
{
  extern uint LAB_00d15960();
  undefined4 stack0xffffffd0;
  float fVar1;
  code *pcVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  float *unaff_EBX;
  float *local_14;
  int *piStack_c;
  
  piVar3 = (int *)FUN_009512c0();
  puVar4 = FUN_009512d0(0x1c,4,"UI/ComboBoxDrawable",piVar3);
  piVar3 = (int *)0x0;
  if (puVar4 == (uint *)0x0) {
LAB_00d15960: ;
    local_14 = (float *)0x0;
  }
  else {
    iVar5 = FUN_00969000(puVar4);
    if (iVar5 == 0) goto LAB_00d15960;
    local_14 = (float *)(iVar5 + 0xc);
    if (local_14 != (float *)0x0) {
      (**(code **)ghidra_f2p(*local_14))((void *)(local_14));
    }
  }
  piVar6 = (int *)FUN_009512c0();
  puVar4 = FUN_009512d0(0x2c,4,"UI/ScrollbarDrawable",piVar6);
  if (puVar4 != (uint *)0x0) {
    iVar5 = FUN_009838a0(puVar4);
    if (iVar5 != 0) {
      piVar6 = (int *)(iVar5 + 0xc);
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      goto LAB_00d1580a;
    }
  }
  piVar6 = (int *)0x0;
LAB_00d1580a: ;
  piVar7 = (int *)FUN_009512c0();
  puVar4 = FUN_009512d0(0x2b8,4,"UI/WinComboBox",piVar7);
  if (puVar4 != (uint *)0x0) {
    puVar8 = FUN_00969450(puVar4);
    if ((puVar8 != (undefined4 *)0x0) && (piVar3 = puVar8 + 0x83, piVar3 != (int *)0x0)) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
  }
  (**(code **)(*piVar3 + 0x68))((void *)(piVar3));
  (**(code **)(*piVar3 + 0x60))((void *)(piVar3));
  (**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  (**(code **)(*piVar3 + 0x50))((void *)(piVar3), 0xf);
  piVar7 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
  (**(code **)(*piVar7 + 0x54))((void *)(piVar7), piStack_c);
  piVar7 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
  (**(code **)(*piVar7 + 0x50))((void *)(piVar7));
  piVar7 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
  (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 1,1);
  fVar1 = *local_14;
  piVar7 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
  (**(code **)(*piVar7 + 0x60))((void *)(piVar7), &stack0xffffffd0);
  piVar7 = *(int **)(param_1 + 0xa8);
  pcVar2 = *(code **)(*piVar3 + 0x10);
  *unaff_EBX = *unaff_EBX + 270.0;
  iVar5 = *piVar7;
  uVar9 = (*pcVar2)();
  (**(code **)(iVar5 + 0xd8))(uVar9);
  (**(code **)(*piVar3 + 4))((void *)(piVar3));
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  if (piStack_c != (int *)0x0) {
    (**(code **)(*piStack_c + 4))((void *)(piStack_c));
  }
  return fVar1 + 20.0;
}

// FUN_00d15980 @ 0x00d15980 (SporeApp(V2).c:1466480) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00d15980_ghidra(void *this, undefined4 param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *this_00;
  
  piVar2 = (int *)(**(code **)(*param_2 + 0x10))((void *)(param_2));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))((void *)(piVar2), 0);
  if ((*(byte *)(piVar2 + 4) & 0x30) == 0) {
    if (*(short *)((int)piVar2 + 0x12) == 0) {
      return GHIDRA_UNKNOWN_RET;
    }
  }
  else {
    piVar2 = (int *)*piVar2;
  }
  if ((piVar2 != (int *)0x0) &&
     (piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x17f243b), piVar2 != (int *)0x0)) {
    iVar3 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x1186577);
    if ((iVar3 == *(int *)((int)this + 0x4c)) &&
       (piVar1 = *(int **)((int)this + 0x4c), piVar1 != (int *)0x0)) {
      *(undefined4 *)((int)this + 0x4c) = 0;
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    }
    this_00 = (void *)FUN_00b3d300();
    FUN_00b225d0(this_00,piVar2);
    FUN_00ba1280();
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d15a10 @ 0x00d15a10 (SporeApp(V2).c:1466515) [vcall_this]
void FUN_00d15a10(void *this, undefined4 param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if ((DAT_0169dc64 != (int *)0x0) &&
     (piVar1 = (int *)(**(code **)(*DAT_0169dc64 + 0xc))((void *)(DAT_0169dc64), 0x1186577), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x94))((void *)(piVar1), param_1);
  }
  iVar3 = 0;
  iVar2 = DAT_0169dc68;
  if (DAT_0169dc68 != DAT_0169dc6c) {
    do {
      (**(code **)(**(int **)((int)this + 0x88) + 0x1c0))((void *)(*(int *)((int)this + 0x88)), 0,iVar3,0);
      iVar2 = iVar2 + 0xc;
      iVar3 = iVar3 + 1;
    } while (iVar2 != DAT_0169dc6c);
  }
  piVar1 = DAT_0169dc64;
  if (DAT_0169dc64 != (int *)0x0) {
    DAT_0169dc64 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return;
}

// FUN_00d15ab0 @ 0x00d15ab0 (SporeApp(V2).c:1466545) [vcall_this]
undefined4 FUN_00d15ab0(int *param_1, uint param_2_)
{
  byte param_2 = (byte)param_2_;
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_00b30d70();
  if (param_1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1186577);
  }
  (**(code **)(*piVar1 + 0x9c))((void *)(piVar1), param_2 & 1,uVar2);
  return 0;
}

// FUN_00d15af0 @ 0x00d15af0 (SporeApp(V2).c:1466564) [vcall_this]
undefined4 FUN_00d15af0(int *param_1, uint param_2_)
{
  byte param_2 = (byte)param_2_;
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_00b30d70();
  if (param_1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1186577);
  }
  (**(code **)(*piVar1 + 0xa0))((void *)(piVar1), param_2 & 1,uVar2);
  return 0;
}

// FUN_00d15b30 @ 0x00d15b30 (SporeApp(V2).c:1466583) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00d15b30_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  undefined4 uVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  int *unaff_EDI;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = (int *)0x0;
  piVar4 = (int *)PropertyManager();
  piVar2 = local_4;
  if (local_4 != (int *)0x0) {
    local_4 = (int *)0x0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  uVar5 = EA_Hash_FNV1_String16((ushort *)L"LevelEditor",0x811c9dc5,1);
  cVar3 = (**(code **)(*piVar4 + 0x30))((void *)(piVar4), uVar5,&local_4);
  if (cVar3 != '\0') {
    puVar6 = (uint *)(**(code **)(*unaff_EDI + 0x28))((void *)(unaff_EDI), 0x69623444);
    if ((puVar6[4] & 0x30) == 0) {
      uVar5 = (uint)(*(short *)((int)puVar6 + 0x12) != 0);
      uVar8 = -(uint)(*(short *)((int)puVar6 + 0x12) != 0) & (uint)puVar6;
    }
    else {
      uVar5 = puVar6[2];
      uVar8 = *puVar6;
    }
    uVar7 = 0;
    if (uVar5 != 0) {
      do {
        uVar1 = *(undefined4 *)(uVar8 + 4 + uVar7 * 4);
        if (local_4 == *(int **)(uVar8 + uVar7 * 4)) {
          if (unaff_EDI != (int *)0x0) {
            (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
          }
          return uVar1;
        }
        uVar7 = uVar7 + 2;
      } while (uVar7 < uVar5);
    }
  }
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return 0;
}
#undef local_4

// FUN_00d15c00 @ 0x00d15c00 (SporeApp(V2).c:1466638) [ci_lift, frame, unknown_ret, vcall_this, vcall_unknown_this]
#undef DAT_0169dc28
#undef DAT_0169dc2c
#undef DAT_0169dc30
#define DAT_0169dc28 (*(undefined4 *)GIMG(0x169dc28))
#define DAT_0169dc2c (*(undefined4 *)GIMG(0x169dc2c))
#define DAT_0169dc30 (*(undefined4 *)GIMG(0x169dc30))
undefined4 FUN_00d15c00_ghidra(int param_1_)
{
  GHIDRA_FRAME(0x50);
  char param_1 = (char)param_1_;
  int *piVar1;
  int *piVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  void *pvVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int iVar11;
  int *piVar12;
  float10 fVar13;
  float *pfVar14;
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define afStack_14 GHIDRA_FARR(float, [5], 0x14)
  
  local_38 = DAT_0169dc28;
  local_34 = DAT_0169dc2c;
  local_30 = DAT_0169dc30;
  iVar11 = 0;
  iVar5 = FUN_00d1bf00();
  piVar2 = *(int **)(iVar5 + 0x44);
  for (piVar12 = *(int **)(iVar5 + 0x40); piVar12 != piVar2; piVar12 = piVar12 + 1) {
    if (((int *)*piVar12 != (int *)0x0) &&
       (iVar6 = (**(code **)(*(int *)*piVar12 + 0xb8))((void *)(*piVar12), 0x36be278), iVar6 != 0)) {
      cVar4 = (**(code **)(*(int *)(iVar6 + 0x34) + 0x50))((void *)(iVar6 + 0x34));
      if (cVar4 != '\0') {
        pfVar7 = (float *)(**(code **)(*(int *)(iVar6 + 0x34) + 0x2c))((void *)(iVar6 + 0x34));
        local_38 = *pfVar7 + local_38;
        local_34 = pfVar7[1] + local_34;
        local_30 = pfVar7[2] + local_30;
        iVar11 = iVar11 + 1;
      }
    }
  }
  fStack_24 = (float)iVar11;
  if (iVar11 < 0) {
    fStack_24 = fStack_24 + 4.2949673e+09;
  }
  fStack_24 = 1.0 / fStack_24;
  fStack_4c = 1.0;
  fStack_2c = fStack_24 * local_38;
  fStack_28 = local_34 * fStack_24;
  fStack_24 = fStack_24 * local_30;
  if (param_1 == '\0') {
    fStack_4c = -1.0;
  }
  piVar12 = *(int **)(iVar5 + 0x40);
  fVar3 = 1.0 / SQRT(fStack_2c * fStack_2c + fStack_24 * fStack_24 + fStack_28 * fStack_28 + 1e-08);
  fVar13 = (float10)fsin((float10)fStack_4c * (float10)0.05);
  fStack_18 = (float)fVar13;
  fVar13 = (float10)fcos((float10)fStack_4c * (float10)0.05);
  fStack_20 = fStack_18 * fVar3 * fStack_2c;
  fStack_1c = fStack_28 * fVar3 * fStack_18;
  fStack_18 = fStack_24 * fVar3 * fStack_18;
  afStack_14[0] = (float)fVar13;
  for (; piVar12 != piVar2; piVar12 = piVar12 + 1) {
    if (((int *)*piVar12 != (int *)0x0) &&
       (iVar11 = (**(code **)(*(int *)*piVar12 + 0xb8))((void *)(*piVar12), 0x36be278), iVar11 != 0)) {
      piVar1 = (int *)(iVar11 + 0x34);
      cVar4 = (**(code **)(*piVar1 + 0x50))((void *)(piVar1));
      if (cVar4 != '\0') {
        pfVar7 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
        iVar11 = *piVar1;
        fStack_2c = ((afStack_14[0] * fStack_1c + fStack_18 * fStack_20) * pfVar7[2] +
                    (fStack_1c * fStack_20 - afStack_14[0] * fStack_18) * pfVar7[1]) * 2.0 +
                    (1.0 - (fStack_18 * fStack_18 + fStack_1c * fStack_1c) * 2.0) * *pfVar7;
        fStack_28 = ((afStack_14[0] * fStack_18 + fStack_1c * fStack_20) * *pfVar7 +
                    (fStack_18 * fStack_1c - afStack_14[0] * fStack_20) * pfVar7[2]) * 2.0 +
                    (1.0 - (fStack_18 * fStack_18 + fStack_20 * fStack_20) * 2.0) * pfVar7[1];
        fStack_24 = ((fStack_18 * fStack_20 - afStack_14[0] * fStack_1c) * *pfVar7 +
                    (afStack_14[0] * fStack_20 + fStack_18 * fStack_1c) * pfVar7[1]) * 2.0 +
                    (1.0 - (fStack_20 * fStack_20 + fStack_1c * fStack_1c) * 2.0) * pfVar7[2];
        pfVar7 = &fStack_2c;
        pfVar14 = &local_38;
        pvVar8 = (void *)FUN_00b3d350();
        uVar9 = FUN_00b815a0(pvVar8,pfVar14,pfVar7);
        (**(code **)(iVar11 + 0x38))(uVar9);
        iVar11 = *piVar1;
        uVar9 = (**(code **)(iVar11 + 0x2c))();
        pfVar7 = afStack_14;
        pvVar8 = (void *)FUN_00b3d350();
        puVar10 = FUN_00b7f190(pvVar8,pfVar7,uVar9);
        (**(code **)(iVar11 + 0x3c))(puVar10);
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef fStack_4c
#undef local_38
#undef local_34
#undef local_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef afStack_14
#undef DAT_0169dc28
#undef DAT_0169dc2c
#undef DAT_0169dc30
#define DAT_0169dc28 (*(float *)GIMG(0x169dc28))
#define DAT_0169dc2c (*(float *)GIMG(0x169dc2c))
#define DAT_0169dc30 (*(float *)GIMG(0x169dc30))

// FUN_00d15fb0 @ 0x00d15fb0 (SporeApp(V2).c:1466743) [ci_lift, frame, regvars, vcall_this, vcall_this_arr]
uint FUN_00d15fb0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  uint *puVar5;
  int iVar6;
  int *unaff_EDI;
  int **ppiVar7;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar4 = local_4;
  if (local_4 != (int *)0x0) {
    local_4 = (int *)0x0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  uVar3 = EA_Hash_FNV1_String16((ushort *)L"LevelEditor",0x811c9dc5,1);
  ppiVar7 = &local_4;
  cVar1 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), uVar3);
  if (cVar1 != '\0') {
    piVar4 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xe0),-0x543f0008,'\x01');
    if (piVar4 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x2f5528d9);
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
        puVar5 = (uint *)(**(code **)(*unaff_EDI + 0x28))((void *)(unaff_EDI), 0x185a7a14);
        iVar6 = (**(code **)(*piVar4 + 0x40))((void *)(piVar4));
        if ((puVar5[4] & 0x30) == 0) {
          uVar3 = -(uint)(*(short *)((int)puVar5 + 0x12) != 0) & (uint)puVar5;
        }
        else {
          uVar3 = *puVar5;
        }
        uVar3 = EA_Hash_FNV1_String16(*(ushort **)(iVar6 * 0x10 + uVar3),0x811c9dc5,1);
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
        if (ppiVar7 != (int **)0x0) {
          (*(code *)(*ppiVar7)[1])((void *)(ppiVar7));
        }
        return uVar3;
      }
    }
  }
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return 0;
}
#undef local_4

// FUN_00d160c0 @ 0x00d160c0 (SporeApp(V2).c:1466800) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this]
#undef _DAT_0169dc1c
#define _DAT_0169dc1c (*(undefined4 *)GIMG(0x169dc1c))
undefined4 FUN_00d160c0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffec;
  char cVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int *unaff_EDI;
  int iVar8;
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  piVar2 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xe0),0x3a86cac,'\x01');
  piVar3 = *(int **)(param_1 + 0xbc);
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)(param_1 + 0xbc) = piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar2 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xe0),0x72b93473,'\x01');
  piVar3 = *(int **)(param_1 + 0xb4);
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)(param_1 + 0xb4) = piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar3 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xe0),-0xd46cf70,'\x01');
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x2f5528d9);
  }
  piVar2 = *(int **)(param_1 + 0xb8);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_1 + 0xb8) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int **)(param_1 + 0xb8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xb8) + 0x2c))((void *)(*(int *)(param_1 + 0xb8)));
    piStack_c = (int *)0x0;
    piVar2 = (int *)PropertyManager();
    piVar3 = piStack_c;
    if (piStack_c != (int *)0x0) {
      piStack_c = (int *)0x0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    uVar4 = EA_Hash_FNV1_String16((ushort *)L"LevelEditor",0x811c9dc5,1);
    cVar1 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), uVar4,&piStack_c);
    if (cVar1 != '\0') {
      iStack_4 = 0;
      iStack_8 = 0;
      uVar5 = FUN_006a0bc0(piStack_c,(int *)0xe5318b06,(int)&iStack_8,&iStack_4,unaff_EDI);
      if (((char)uVar5 != '\0') && (iVar7 = 0, 0 < iStack_8)) {
        iVar8 = 0;
        do {
          (**(code **)(**(int **)(param_1 + 0xb8) + 0x20))((void *)(*(int *)(param_1 + 0xb8)), *(undefined4 *)(iVar8 + iStack_4));
          iVar7 = iVar7 + 1;
          iVar8 = iVar8 + 0x10;
        } while (iVar7 < iStack_8);
      }
    }
    if (piStack_c != (int *)0x0) {
      (**(code **)(*piStack_c + 4))((void *)(piStack_c));
    }
  }
  piVar3 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xe0),0x3a86cc3,'\x01');
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x2f5528d9);
  }
  piVar2 = *(int **)(param_1 + 0xc0);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_1 + 0xc0) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int **)(param_1 + 0xc0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc0) + 0x2c))((void *)(*(int *)(param_1 + 0xc0)));
    piStack_c = (int *)0x0;
    piVar2 = (int *)PropertyManager();
    piVar3 = piStack_c;
    if (piStack_c != (int *)0x0) {
      piStack_c = (int *)0x0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    uVar4 = EA_Hash_FNV1_String16((ushort *)L"LevelEditor",0x811c9dc5,1);
    cVar1 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), uVar4,&piStack_c);
    if (cVar1 != '\0') {
      iStack_4 = 0;
      iStack_8 = 0;
      uVar5 = FUN_006a0bc0(piStack_c,(int *)0x9e38ba8e,(int)&iStack_8,&iStack_4,unaff_EDI);
      if (((char)uVar5 != '\0') && (iVar7 = 0, 0 < iStack_8)) {
        iVar8 = 0;
        do {
          (**(code **)(**(int **)(param_1 + 0xc0) + 0x20))((void *)(*(int *)(param_1 + 0xc0)), *(undefined4 *)(iVar8 + iStack_4));
          iVar7 = iVar7 + 1;
          iVar8 = iVar8 + 0x10;
        } while (iVar7 < iStack_8);
      }
    }
    if (piStack_c != (int *)0x0) {
      (**(code **)(*piStack_c + 4))((void *)(piStack_c));
    }
  }
  piVar3 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xe0),0x3e0691c,'\x01');
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x2f5528d9);
  }
  piVar2 = *(int **)(param_1 + 0xb0);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_1 + 0xb0) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int **)(param_1 + 0xb0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xb0) + 0x50))((void *)(*(int *)(param_1 + 0xb0)), 3);
    uVar5 = (**(code **)(**(int **)(param_1 + 0xb0) + 0x40))((void *)(*(int *)(param_1 + 0xb0)));
    (**(code **)(**(int **)(param_1 + 0xb0) + 0x2c))((void *)(*(int *)(param_1 + 0xb0)));
    piVar3 = (int *)&DAT_01467f50;
    (**(code **)(**(int **)(param_1 + 0xb0) + 0x20))((void *)(*(int *)(param_1 + 0xb0)));
    piVar2 = (int *)PropertyManager();
    uVar4 = EA_Hash_FNV1_String16((ushort *)L"LevelEditor",0x811c9dc5,1);
    cVar1 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), uVar4,&stack0xffffffec);
    if (cVar1 != '\0') {
      puVar6 = (undefined4 *)(**(code **)(*unaff_EDI + 0x28))((void *)(unaff_EDI), 0x185a7a14);
      if ((*(ushort *)(puVar6 + 4) & 0x30) == 0) {
        uVar4 = (uint)(*(short *)((int)puVar6 + 0x12) != 0);
        puVar6 = (undefined4 *)(-(uint)(*(short *)((int)puVar6 + 0x12) != 0) & (uint)puVar6);
      }
      else {
        uVar4 = puVar6[2];
        puVar6 = (undefined4 *)*puVar6;
      }
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        (**(code **)(**(int **)(param_1 + 0xb0) + 0x20))((void *)(*(int *)(param_1 + 0xb0)), *puVar6);
        puVar6 = puVar6 + 4;
      }
      _DAT_0169dc1c = 0;
    }
    (**(code **)(**(int **)(param_1 + 0xb0) + 0x44))((void *)(*(int *)(param_1 + 0xb0)), uVar5,0);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef piStack_c
#undef iStack_8
#undef iStack_4
#undef _DAT_0169dc1c

// FUN_00d164d0 @ 0x00d164d0 (SporeApp(V2).c:1466980) [ci_lift, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00d164d0_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  void *pvVar7;
  int *piVar8;
  int *piVar9;
  uint local_c;
  
  iVar4 = FUN_00d1bf00();
  piVar8 = (int *)(iVar4 + 0x40);
  local_c = 0;
  if (*(int *)(iVar4 + 0x44) - *(int *)(iVar4 + 0x40) >> 2 != 0) {
    do {
      iVar6 = local_c * 4;
      if ((*(int *)(iVar6 + *piVar8) == *(int *)(param_1 + 0x4c)) &&
         (piVar5 = *(int **)(param_1 + 0x4c), piVar5 != (int *)0x0)) {
        *(undefined4 *)(param_1 + 0x4c) = 0;
        (**(code **)(*piVar5 + 0xc0))((void *)(piVar5));
      }
      if (((*(int **)(*piVar8 + iVar6) == (int *)0x0) ||
          (piVar5 = (int *)(**(code **)(**(int **)(*piVar8 + iVar6) + 0xb8))((void *)(*(int *)(*piVar8 + iVar6)), 0x36be278),
          piVar5 == (int *)0x0)) || (cVar3 = (**(code **)(piVar5[0xd] + 0x50))((void *)(piVar5 + 0xd)), cVar3 == '\0')) {
        local_c = local_c + 1;
      }
      else {
        iVar1 = *piVar8;
        piVar9 = *(int **)(iVar1 + iVar6);
        piVar2 = *(int **)(*(int *)(iVar4 + 0x44) + -4);
        if (piVar2 != piVar9) {
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0xbc))((void *)(piVar2));
          }
          *(int **)(iVar1 + iVar6) = piVar2;
          if (piVar9 != (int *)0x0) {
            (**(code **)(*piVar9 + 0xc0))((void *)(piVar9));
          }
        }
        *(int *)(iVar4 + 0x44) = *(int *)(iVar4 + 0x44) + -4;
        if ((int *)**(int **)(iVar4 + 0x44) != (int *)0x0) {
          (**(code **)(*(int *)**(int **)(iVar4 + 0x44) + 0xc0))();
        }
        piVar9 = (int *)piVar5[0x69];
        if (piVar9 != (int *)0x0) {
          iVar6 = (**(code **)(*piVar9 + 0x20))((void *)(piVar9));
          DAT_0169dc20 = DAT_0169dc20 | iVar6 == 0x1be418e;
          pvVar7 = (void *)FUN_00b3d300();
          FUN_00b225d0(pvVar7,piVar9);
        }
        pvVar7 = (void *)FUN_00b3d300();
        FUN_00b225d0(pvVar7,piVar5);
      }
    } while (local_c < (uint)(*(int *)(iVar4 + 0x44) - *piVar8 >> 2));
  }
  FUN_00ba1280();
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d16620 @ 0x00d16620 (SporeApp(V2).c:1467045) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined4 FUN_00d16620_ghidra(void)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00d16743();
  undefined4 stack0xffffffe8;
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  undefined *puVar6;
  ushort uVar7;
  uint uVar8;
  uint *unaff_EBP;
  int *unaff_ESI;
  uint uVar9;
  undefined4 *puVar10;
  int unaff_retaddr;
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_14 = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar1 = local_14;
  if (local_14 != (int *)0x0) {
    local_14 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar3 = EA_Hash_FNV1_String16((ushort *)L"LevelEditor",0x811c9dc5,1);
  puVar4 = (uint *)(**(code **)(*piVar2 + 0x30))((void *)(piVar2), uVar3,&local_14);
  if (((char)puVar4 != '\0') &&
     (puVar4 = (uint *)(**(code **)(*unaff_ESI + 0x1c))((void *)(unaff_ESI), uStack_4), (char)puVar4 != '\0')) {
    puVar4 = (uint *)(**(code **)(*unaff_ESI + 0x28))((void *)(unaff_ESI), uStack_4);
    uVar7 = (ushort)puVar4[4] & 0x30;
    if (uVar7 == 0) {
      uVar3 = (uint)(*(short *)((int)puVar4 + 0x12) != 0);
    }
    else {
      uVar3 = puVar4[2];
      if (0x60 < uVar3) goto LAB_00d16743;
    }
    if (uVar7 == 0) {
      uVar8 = -(uint)(*(short *)((int)puVar4 + 0x12) != 0) & (uint)puVar4;
    }
    else {
      uVar8 = *puVar4;
    }
    uVar9 = 0;
    if (uVar3 != 0) {
      puVar10 = (undefined4 *)(uVar8 + 0x10);
      do {
        puVar5 = ConvertToString8((undefined4 *)&stack0xffffffe8,puVar10);
        puVar6 = FUN_00d14600((byte *)*puVar5);
        *(undefined **)(unaff_retaddr + (uVar9 / 3) * 4) = puVar6;
        puVar4 = unaff_EBP;
        if ((1 < iStack_10 - (int)unaff_EBP) && (unaff_EBP != (uint *)0x0)) {
          puVar4 = (uint *)FUN_00f47380((int)unaff_EBP);
        }
        uVar9 = uVar9 + 3;
        puVar10 = puVar10 + 0xc;
      } while (uVar9 < uVar3);
    }
    if (unaff_ESI != (int *)0x0) {
      puVar4 = (uint *)(**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
    }
    return CONCAT31((int3)((uint)puVar4 >> 8),1);
  }
LAB_00d16743: ;
  if (unaff_ESI != (int *)0x0) {
    puVar4 = (uint *)(**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  }
  return (uint)puVar4 & 0xffffff00;
}
#undef local_14
#undef iStack_10
#undef uStack_4

// FUN_00d16760 @ 0x00d16760 (SporeApp(V2).c:1467120) [frame, vcall_this]
bool FUN_00d16760(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_18 = param_1;
  local_10 = *(undefined4 *)this;
  local_14 = &DAT_00b1b104;
  local_8 = &DAT_00b1b104;
  local_c = param_2;
  local_4 = local_10;
  (**(code **)(**(int **)((int)this + 4) + 0x7c))((void *)(*(int *)((int)this + 4)), &local_18,(undefined4 *)((int)this + 8));
  (**(code **)(**(int **)((int)this + 4) + 0x7c))((void *)(*(int *)((int)this + 4)), &local_14,(undefined4 *)((int)this + 0x18));
  uVar1 = FUN_00576970(*(ushort **)((int)this + 8),*(int *)((int)this + 0xc),
                       *(ushort **)((int)this + 0x18),*(int *)((int)this + 0x1c));
  return (int)uVar1 < 0;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00d167e0 @ 0x00d167e0 (SporeApp(V2).c:1467146) [ci_lift, unknown_ret]
undefined4 FUN_00d167e0_ghidra(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if ((2 < (int)(*(int *)(param_1 + 0x20) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 8);
  if ((2 < (int)(*(int *)(param_1 + 0x10) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d16820 @ 0x00d16820 (SporeApp(V2).c:1467164) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00d16820_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xfffffff0;
  int *piVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int unaff_EBX;
  int *unaff_EBP;
  int iVar10;
#define local_c GHIDRA_FARR(int *, [3], 0xc)
  
  FUN_00d15fb0(param_1);
  iVar4 = FUN_00d15b30();
  local_c[0] = (int *)0x0;
  piVar5 = (int *)PropertyManager();
  piVar7 = local_c[0];
  if (local_c[0] != (int *)0x0) {
    local_c[0] = (int *)0x0;
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  uVar6 = EA_Hash_FNV1_String16((ushort *)L"LevelEditor",0x811c9dc5,1);
  cVar3 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), uVar6,local_c);
  if (((cVar3 != '\0') &&
      (piVar7 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xe0),-0x543f0007,'\x01'), piVar7 != (int *)0x0)) &&
     (piVar7 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0x2f5528d9), piVar7 != (int *)0x0)) {
    (**(code **)*piVar7)((void *)(piVar7));
    iVar8 = (**(code **)(*piVar7 + 0x40))((void *)(piVar7));
    iVar9 = FUN_00b3d300();
    FUN_00594410((void *)(iVar9 + 0x20),(int *)&stack0xfffffff0);
    iVar10 = 0;
    piVar5 = local_c[0];
    while (unaff_EBX != *(int *)(*(int *)(iVar9 + 0x24) + *(int *)(iVar9 + 0x28) * 4)) {
      if (iVar4 == *(int *)(unaff_EBX + 8)) {
        if (iVar10 == iVar8) {
          uVar2 = *(undefined4 *)(unaff_EBX + 0xc);
          (**(code **)(*piVar7 + 4))((void *)(piVar7));
          if (unaff_EBP != (int *)0x0) {
            (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
          }
          return uVar2;
        }
        iVar10 = iVar10 + 1;
      }
      unaff_EBX = *(int *)(unaff_EBX + 0x18);
      while (unaff_EBX == 0) {
        piVar1 = piVar5 + 1;
        piVar5 = piVar5 + 1;
        unaff_EBX = *piVar1;
      }
    }
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  if (unaff_EBP != (int *)0x0) {
    (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
  }
  return 0;
}
#undef local_c

// FUN_00d16960 @ 0x00d16960 (SporeApp(V2).c:1467233) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00d16960_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffc4;
  int *piVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 unaff_EBP;
  int iVar4;
  undefined4 uVar5;
#define ppuStack_30 GHIDRA_FVAR(undefined **, 0x30)
#define puStack_2c GHIDRA_FVAR(undefined2 *, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined2 *, 0x28)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  DAT_0169dc21 = 0;
  (**(code **)(**(int **)(param_1 + 0x88) + 0x16c))((void *)(*(int *)(param_1 + 0x88)));
  piVar1 = (int *)FUN_0067dcd0();
  iVar4 = 0;
  uVar5 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  ppuStack_30 = &PTR_LAB_013f662c;
  puStack_2c = (undefined2 *)0x47b8300;
  puStack_28 = (undefined2 *)0x2412c19;
  (**(code **)(*piVar1 + 0x38))((void *)(piVar1), &uStack_14,&ppuStack_30,0);
  iVar2 = iStack_20;
  if (iStack_20 != iStack_1c) {
    do {
      ppuStack_30 = (undefined **)&_Src_01667bac;
      puStack_2c = (undefined2 *)&_Src_01667bac;
      puStack_28 = &DAT_01667bae;
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), iVar2,&ppuStack_30);
      (**(code **)(**(int **)(param_1 + 0x88) + 0x1a4))((void *)(*(int *)(param_1 + 0x88)), 0,iVar4,unaff_EBP,0,1,0);
      if ((2 < (int)((int)puStack_28 - (int)ppuStack_30 & 0xfffffffeU)) &&
         (ppuStack_30 != (undefined **)0x0)) {
        FUN_00f47380((int)ppuStack_30);
      }
      iVar2 = iVar2 + 0xc;
      iVar4 = iVar4 + 1;
    } while (iVar2 != iStack_1c);
  }
  if ((iStack_20 != 0) && (*(int *)(iStack_20 + -4) != 0)) {
    FUN_00f47380(iStack_20);
  }
  iStack_20 = 0;
  iStack_1c = 0;
  uStack_18 = 0;
  (**(code **)(*piVar1 + 0x38))((void *)(piVar1), &iStack_20,&stack0xffffffc4,0);
  puVar3 = puStack_2c;
  if (puStack_2c != puStack_28) {
    do {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), puVar3,&stack0xffffffc4);
      (**(code **)(**(int **)(param_1 + 0x88) + 0x1a4))((void *)(*(int *)(param_1 + 0x88)), 0,iVar4,uVar5,0,1,0);
      puVar3 = puVar3 + 6;
      iVar4 = iVar4 + 1;
    } while (puVar3 != puStack_28);
  }
  if ((puStack_2c != (undefined2 *)0x0) && (*(int *)(puStack_2c + -2) != 0)) {
    FUN_00f47380((int)puStack_2c);
  }
  (**(code **)(**(int **)(param_1 + 0x88) + 0x1f0))((void *)(*(int *)(param_1 + 0x88)), 0,0,1,0);
  (**(code **)(**(int **)(param_1 + 0x88) + 0x8c))((void *)(*(int *)(param_1 + 0x88)), 0);
  (**(code **)(**(int **)(param_1 + 0x88) + 0x88))((void *)(*(int *)(param_1 + 0x88)), 0);
  (**(code **)(**(int **)(param_1 + 0x88) + 0xa8))((void *)(*(int *)(param_1 + 0x88)), 0,0);
  return;
}
#undef ppuStack_30
#undef puStack_2c
#undef puStack_28
#undef iStack_20
#undef iStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c

// FUN_00d16b90 @ 0x00d16b90 (SporeApp(V2).c:1467308) [ci_lift, frame, regvars, vcall_this]
void FUN_00d16b90_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int unaff_EDI;
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  *(undefined4 *)((int)this + 0xf8) = *param_1;
  *(undefined4 *)((int)this + 0xfc) = param_1[1];
  *(undefined4 *)((int)this + 0x100) = param_1[2];
  if (*(int *)((int)this + 0x7c) != 0) {
    local_10 = &_Src_01667bac;
    local_c = &_Src_01667bac;
    local_8 = &DAT_01667bae;
    if (param_1[1] != 0) {
      piVar1 = (int *)FUN_008de1a0();
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), param_1,&local_10);
    }
    (**(code **)(**(int **)((int)this + 0x7c) + 0x60))((void *)(*(int *)((int)this + 0x7c)), local_10,0);
    if ((2 < (int)((int)local_10 - unaff_EDI & 0xfffffffeU)) && (unaff_EDI != 0)) {
      FUN_00f47380(unaff_EDI);
    }
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00d16d60 @ 0x00d16d60 (SporeApp(V2).c:1467409) [ci_lift, code_label, regvars, stackref]
undefined4 * FUN_00d16d60_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  extern uint LAB_00d16de1();
  undefined4 stack0x00000010;
  bool bVar1;
  
  bVar1 = FUN_00d16760(&stack0x00000010,*param_1,*param_2);
  if (bVar1) {
    bVar1 = FUN_00d16760(&stack0x00000010,*param_2,*param_3);
    if (bVar1) {
LAB_00d16dec: ;
      FUN_00d167e0((int)&stack0x00000010);
      return param_2;
    }
    bVar1 = FUN_00d16760(&stack0x00000010,*param_1,*param_3);
    if (bVar1) {
LAB_00d16de1: ;
      FUN_00d167e0((int)&stack0x00000010);
      return param_3;
    }
  }
  else {
    bVar1 = FUN_00d16760(&stack0x00000010,*param_1,*param_3);
    if (!bVar1) {
      bVar1 = FUN_00d16760(&stack0x00000010,*param_2,*param_3);
      if (bVar1) goto LAB_00d16de1;
      goto LAB_00d16dec;
    }
  }
  FUN_00d167e0((int)&stack0x00000010);
  return param_1;
}

// FUN_00d16f40 @ 0x00d16f40 (SporeApp(V2).c:1467514) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef _DAT_0169dc7c
#undef _DAT_0169dc80
#undef _DAT_0169dc84
#define _DAT_0169dc7c (*(undefined4 *)GIMG(0x169dc7c))
#define _DAT_0169dc80 (*(undefined4 *)GIMG(0x169dc80))
#define _DAT_0169dc84 (*(undefined4 *)GIMG(0x169dc84))
void FUN_00d16f40_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  void *this_00;
  float10 fVar7;
  float10 fVar8;
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  iVar2 = (**(code **)(**(int **)((int)this + 0x54) + 0x58))((void *)(*(int *)((int)this + 0x54)));
  if (iVar2 != 0) {
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x54) + 0x58))((void *)(*(int *)((int)this + 0x54)));
    pfVar4 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
    fStack_38 = param_1[1] - pfVar4[1];
    fStack_34 = param_1[2] - pfVar4[2];
    fStack_3c = *param_1 - *pfVar4;
    fStack_28 = 1.0 / SQRT(fStack_3c * fStack_3c + fStack_34 * fStack_34 + fStack_38 * fStack_38);
    fStack_24 = fStack_34 * fStack_28;
    fStack_2c = fStack_28 * fStack_3c;
    fStack_28 = fStack_38 * fStack_28;
    if (*(float *)((int)this + 0xcc) * fStack_24 + *(float *)((int)this + 200) * fStack_28 +
        fStack_2c * *(float *)((int)this + 0xc4) < 0.99) {
      FUN_00698180(&fStack_20,(float *)((int)this + 0xc4),&fStack_2c);
      fVar7 = (float10)ghidra_CIacos();
      piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x54) + 0x58))((void *)(*(int *)((int)this + 0x54)));
      fStack_3c = fStack_20;
      fStack_38 = fStack_1c;
      fStack_34 = fStack_18;
      pfVar4 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      if (pfVar4[2] * fStack_34 + pfVar4[1] * fStack_38 + *pfVar4 * fStack_3c <= 0.0) {
        fVar7 = (float10)(float)(fVar7 + fVar7) * (float10)-0.5;
        fVar8 = (float10)fsin(fVar7);
        fVar7 = (float10)fcos(fVar7);
      }
      else {
        fVar7 = (float10)(float)(fVar7 + fVar7) * (float10)0.5;
        fVar8 = (float10)fsin(fVar7);
        fVar7 = (float10)fcos(fVar7);
      }
      fStack_20 = (float)fVar8;
      fStack_14 = (float)fVar7;
      fStack_18 = fStack_20 * _DAT_0169dc84;
      fStack_1c = fStack_20 * _DAT_0169dc80;
      fStack_20 = fStack_20 * _DAT_0169dc7c;
      fStack_3c = fStack_20;
      fStack_38 = fStack_1c;
      fStack_34 = fStack_18;
      fStack_30 = fStack_14;
      piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x54) + 0x58))((void *)(*(int *)((int)this + 0x54)));
      pfVar4 = (float *)FUN_007dcb00(afStack_10,(float *)((int)this + 0xd0),&fStack_20);
      fStack_3c = *pfVar4;
      fStack_38 = pfVar4[1];
      fStack_34 = pfVar4[2];
      fStack_30 = pfVar4[3];
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), &fStack_3c);
      iVar2 = (**(code **)(*piVar3 + 0xb8))((void *)(piVar3), 0x36be278);
      if (((iVar2 != 0) && (*(int **)(iVar2 + 0x1a4) != (int *)0x0)) &&
         (piVar3 = (int *)(**(code **)(**(int **)(iVar2 + 0x1a4) + 0xc))((void *)(*(int *)(iVar2 + 0x1a4)), 0x1186577),
         piVar3 != (int *)0x0)) {
        iVar1 = *piVar3;
        pfVar5 = (float *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x30))((void *)(iVar2 + 0x34));
        pfVar6 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
        pfVar4 = &fStack_1c;
        this_00 = (void *)FUN_00b3d350();
        pfVar4 = FUN_00b7f1f0(this_00,pfVar4,pfVar6,pfVar5);
        (**(code **)(iVar1 + 0x3c))(pfVar4);
      }
    }
  }
  return;
}
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef afStack_10
#undef _DAT_0169dc7c
#undef _DAT_0169dc80
#undef _DAT_0169dc84

// FUN_00d17250 @ 0x00d17250 (SporeApp(V2).c:1467604) [ci_lift, vcall_this]
void FUN_00d17250_ghidra(void *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  
  *(undefined4 *)((int)param_1 + 0x54) = 0;
  iVar1 = FUN_00b3d350();
  puVar2 = (undefined4 *)FUN_00b7e380(iVar1);
  FUN_00d16b90(param_1,puVar2);
  iVar1 = (int)param_1 + 0x3c;
  piVar3 = (int *)SP_MessageServer();
  *(int **)((int)param_1 + 0x104) = piVar3;
  *(int *)((int)param_1 + 0x108) = iVar1;
  *(undefined4 **)((int)param_1 + 0x10c) = &DAT_01479b58;
  *(undefined4 *)((int)param_1 + 0x110) = 0x23;
  *(undefined4 *)((int)param_1 + 0x114) = 0;
  if ((piVar3 != (int *)0x0) && (iVar1 != 0)) {
    uVar4 = 0;
    do {
      (**(code **)(*piVar3 + 0x24))((void *)(piVar3), iVar1,*(undefined4 *)((int)&DAT_01479b58 + uVar4));
      uVar4 = uVar4 + 4;
    } while (uVar4 < 0x8c);
  }
  return;
}

// FUN_00d172d0 @ 0x00d172d0 (SporeApp(V2).c:1467635) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00d172d0_ghidra(void *this, int *param_1, int param_2_)
{
  GHIDRA_FRAME(0x98);
  char param_2 = (char)param_2_;
  char cVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  wchar_t *pwVar5;
  ulong uVar6;
  undefined4 uVar7;
  int *piVar8;
  wchar_t **_EndPtr;
#define piStack_98 GHIDRA_FVAR(int *, 0x98)
#define local_94 GHIDRA_FVAR(int *, 0x94)
#define local_90 GHIDRA_FVAR(void *, 0x90)
#define piStack_8c GHIDRA_FVAR(int *, 0x8c)
#define piStack_88 GHIDRA_FVAR(int *, 0x88)
#define piStack_84 GHIDRA_FVAR(int *, 0x84)
#define auStack_80 GHIDRA_FARR(undefined4, [32], 0x80)
  
  local_94 = (int *)0x0;
  local_90 = this;
  if (param_1 != (int *)0x0) {
    piVar2 = (int *)PropertyManager();
    piVar8 = local_94;
    if (local_94 != (int *)0x0) {
      local_94 = (int *)0x0;
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
    uVar3 = EA_Hash_FNV1_String16((ushort *)L"LevelEditor",0x811c9dc5,1);
    cVar1 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), uVar3,&local_94);
    if (cVar1 != '\0') {
      piStack_98 = (int *)0x0;
      piStack_88 = (int *)0x0;
      uVar3 = FUN_00d15fb0((int)this);
      param_1[0x42] = uVar3;
      iVar4 = FUN_00d15b30();
      param_1[0x43] = iVar4;
      iVar4 = FUN_00d16820((int)this);
      param_1[0x44] = iVar4;
      piVar2 = cSPUILayout_FindWindowByID((void *)((int)this + 0xe0),-0x543f0006,'\x01');
      piVar8 = (int *)0x0;
      if ((piVar2 != (int *)0x0) &&
         (piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xcf428691), piVar2 != (int *)0x0)) {
        (**(code **)*piVar2)((void *)(piVar2));
        iVar4 = 10;
        _EndPtr = (wchar_t **)0x0;
        piStack_88 = piVar2;
        pwVar5 = (wchar_t *)(**(code **)(*piVar2 + 0x54))((void *)(piVar2));
        uVar6 = wcstoul(pwVar5,_EndPtr,iVar4);
        param_1[0x45] = uVar6;
        piVar8 = piVar2;
      }
      uVar7 = FUN_00d16620();
      if ((char)uVar7 != '\0') {
        (**(code **)(**(int **)((int)this + 0xa8) + 0xcc))((void *)(*(int *)((int)this + 0xa8)), &piStack_8c);
        (**(code **)(**(int **)((int)this + 0xa8) + 0xd0))((void *)(*(int *)((int)this + 0xa8)), &piStack_88);
        if (piStack_8c != piStack_84) {
          do {
            piVar2 = piStack_8c + -1;
            uVar3 = (**(code **)(piStack_8c[-1] + 0x1c))();
            if (((uVar3 & 0xfff0) != 0xfff0) && ((uVar3 & 0xabc00000) == 0xabc00000)) {
              uVar3 = uVar3 & 0x543fffff;
              piVar8 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xcf428691);
              FUN_00b5f950(&piStack_8c,piVar8);
              piVar8 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x2f5528d9);
              FUN_00b5f950(&piStack_98,piVar8);
              piVar8 = piStack_88;
              if (piStack_88 == (int *)0x0) {
                this = local_90;
                if (piStack_98 != (int *)0x0) {
                  iVar4 = (**(code **)(*piStack_98 + 0x40))((void *)(piStack_98));
                  param_1[uVar3 + 0x47] = iVar4;
                  this = local_90;
                }
              }
              else {
                pwVar5 = (wchar_t *)(**(code **)(*piStack_88 + 0x54))((void *)(piStack_88));
                FUN_00d15350((int)param_1,uVar3,(wchar_t *)auStack_80[uVar3],pwVar5);
                this = local_90;
              }
            }
            piStack_8c = (int *)*piStack_8c;
          } while (piStack_8c != piStack_84);
        }
      }
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
      }
      if (piStack_98 != (int *)0x0) {
        (**(code **)(*piStack_98 + 4))((void *)(piStack_98));
      }
    }
  }
  if ((param_2 != '\0') && (param_1 != (int *)0x0)) {
    FUN_00b931c0(param_1,-1,0xffffffff);
    (**(code **)(**(int **)((int)this + 0xa4) + 0x7c))((void *)(*(int *)((int)this + 0xa4)), 1,0);
    (**(code **)(**(int **)((int)this + 0xa8) + 0xe4))((void *)(*(int *)((int)this + 0xa8)));
  }
  if (local_94 != (int *)0x0) {
    (**(code **)(*local_94 + 4))((void *)(local_94));
  }
  return;
}
#undef piStack_98
#undef local_94
#undef local_90
#undef piStack_8c
#undef piStack_88
#undef piStack_84
#undef auStack_80

// FUN_00d17550 @ 0x00d17550 (SporeApp(V2).c:1467742) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00d17550_ghidra(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x68);
  int iVar1;
  int iVar2;
  float *pfVar3;
  int *piVar4;
  uint *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *unaff_retaddr;
  undefined4 uVar8;
#define puStack_68 GHIDRA_FVAR(undefined *, 0x68)
#define puStack_64 GHIDRA_FVAR(undefined *, 0x64)
#define puStack_60 GHIDRA_FVAR(undefined2 *, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define pfStack_58 GHIDRA_FVAR(float *, 0x58)
#define piStack_54 GHIDRA_FVAR(int *, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(uint, 0x40)
  
  if (param_2 == 1) {
    FUN_00d15780((int)this);
    piVar4 = cSPUILayout_FindWindowByID((void *)((int)this + 0xe0),param_1,'\x01');
    if ((piVar4 != (int *)0x0) &&
       (piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4)), piVar4 != (int *)0x0)) {
      (**(code **)*piVar4)((void *)(piVar4));
      (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
      (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
      uStack_40 = (uint)(*unaff_retaddr == 1);
      uStack_44 = 0xd175e3;
      (**(code **)(*piVar4 + 0x44))((void *)(piVar4));
      uStack_44 = 0xd175ec;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
      return;
    }
  }
  else {
    piVar4 = (int *)FUN_009512c0();
    uStack_40 = 0xd1760c;
    puVar5 = FUN_009512d0(0x658,8,"UI/WinTextEdit",piVar4);
    if ((puVar5 == (uint *)0x0) || (puVar6 = FUN_0098c110(puVar5), puVar6 == (undefined4 *)0x0)) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = puVar6 + 0x83;
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
    }
    piVar7 = (int *)(**(code **)(*piVar4 + 0x10))((void *)(piVar4));
    (**(code **)(*piVar7 + 0x60))((void *)(piVar7));
    (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
    uStack_40 = 1;
    uStack_44 = 0xd17697;
    (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
    uStack_44 = 0xff777777;
    uStack_48 = 2;
    uStack_4c = 0xd176a7;
    (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
    uStack_4c = 0xffffffff;
    uStack_50 = 3;
    piStack_54 = (int *)0xd176b4;
    (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
    piStack_54 = (int *)0xffffffff;
    pfStack_58 = (float *)&DAT_00000004;
    uStack_5c = 0xd176c1;
    (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
    uStack_5c = 0xff43a2ff;
    puStack_60 = (undefined2 *)0x5;
    puStack_64 = (undefined *)0xd176d1;
    (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
    puStack_64 = (undefined *)0xff000000;
    puStack_68 = (undefined *)0x6;
    (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
    uVar8 = 0xff000000;
    (**(code **)(*piVar4 + 0x20))((void *)(piVar4), 7,0xff000000);
    (**(code **)(*piVar4 + 0x18))((void *)(piVar4), &DAT_015a4361);
    puStack_68 = &_Src_01667bac;
    puStack_64 = &_Src_01667bac;
    puStack_60 = &DAT_01667bae;
    if (((param_2 == 9) || (param_2 == 10)) || (param_2 != 0xd)) {
      FUN_0041e050(&puStack_68,&_Format_013f01bc);
    }
    else {
      FUN_0041e050(&puStack_68,&_Format_013f3aa8);
    }
    piVar7 = (int *)(**(code **)(*piVar4 + 0x10))((void *)(piVar4));
    (**(code **)(*piVar7 + 0x80))((void *)(piVar7), puStack_68);
    (**(code **)(*piVar4 + 0x30))((void *)(piVar4), 0x3e800000);
    (**(code **)(*piVar4 + 0x94))((void *)(piVar4), 0,0);
    (**(code **)(*piVar4 + 0x44))((void *)(piVar4), 0x54,1);
    (**(code **)(*piVar4 + 0x40))((void *)(piVar4));
    (**(code **)(*piVar4 + 0xc0))((void *)(piVar4), 10);
    piVar7 = (int *)(**(code **)(*piVar4 + 0x10))((void *)(piVar4));
    pfVar3 = pfStack_58;
    iVar1 = *piStack_54;
    (**(code **)(*piVar7 + 100))((void *)(piVar7), *pfStack_58);
    piVar7 = (int *)(**(code **)(*piVar4 + 0x10))((void *)(piVar4));
    (**(code **)(*piVar7 + 0x54))((void *)(piVar7), uVar8);
    piVar7 = (int *)(**(code **)(*piVar4 + 0x10))((void *)(piVar4));
    (**(code **)(*piVar7 + 0x90))((void *)(piVar7));
    piVar7 = (int *)(**(code **)(*piVar4 + 0x10))((void *)(piVar4));
    (**(code **)(*piVar7 + 0x50))((void *)(piVar7), uVar8);
    *pfVar3 = *pfVar3 + 80.0;
    iVar2 = **(int **)((int)this + 0xa8);
    uVar8 = (**(code **)(*piVar4 + 0x10))((void *)(piVar4));
    (**(code **)(iVar2 + 0xd8))(uVar8);
    if ((2 < (int)(-iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  return;
}
#undef puStack_68
#undef puStack_64
#undef puStack_60
#undef uStack_5c
#undef pfStack_58
#undef piStack_54
#undef uStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40

// FUN_00d178a0 @ 0x00d178a0 (SporeApp(V2).c:1467865) [ci_lift, code_label, frame, regvars, ret_tailcall, stackref, unknown_ret, vcall_this, vcall_unknown_this]
#undef DAT_0169dc28
#undef DAT_0169dc2c
#undef DAT_0169dc30
#undef _DAT_01582664
#undef _DAT_0169dc94
#define DAT_0169dc28 (*(undefined4 *)GIMG(0x169dc28))
#define DAT_0169dc2c (*(undefined4 *)GIMG(0x169dc2c))
#define DAT_0169dc30 (*(undefined4 *)GIMG(0x169dc30))
#define _DAT_01582664 (*(undefined4 *)GIMG(0x1582664))
#define _DAT_0169dc94 (*(undefined4 *)GIMG(0x169dc94))
undefined4 FUN_00d178a0_ghidra(void *this, undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x190);
  extern uint LAB_00d178da();
  undefined4 stack0xfffffe74;
  int iVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  void *pvVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  float *pfVar11;
  int **ppiVar12;
#define piStack_190 GHIDRA_FVAR(int *, 0x190)
  float fVar13;
  undefined1 *this_00;
  int iVar14;
#define fStack_16c GHIDRA_FVAR(float, 0x16c)
#define fStack_168 GHIDRA_FVAR(float, 0x168)
#define fStack_164 GHIDRA_FVAR(float, 0x164)
#define fStack_160 GHIDRA_FVAR(float, 0x160)
#define fStack_15c GHIDRA_FVAR(float, 0x15c)
#define fStack_158 GHIDRA_FVAR(float, 0x158)
#define piStack_154 GHIDRA_FVAR(int *, 0x154)
#define fStack_150 GHIDRA_FVAR(float, 0x150)
#define fStack_14c GHIDRA_FVAR(float, 0x14c)
#define fStack_148 GHIDRA_FVAR(float, 0x148)
#define fStack_144 GHIDRA_FVAR(float, 0x144)
#define piStack_140 GHIDRA_FVAR(int *, 0x140)
#define iStack_13c GHIDRA_FVAR(int, 0x13c)
#define fStack_138 GHIDRA_FVAR(float, 0x138)
#define fStack_134 GHIDRA_FVAR(float, 0x134)
#define fStack_130 GHIDRA_FVAR(float, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define fStack_124 GHIDRA_FVAR(float, 0x124)
#define fStack_120 GHIDRA_FVAR(float, 0x120)
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define afStack_118 GHIDRA_FARR(float, [3], 0x118)
#define afStack_10c GHIDRA_FARR(float, [4], 0x10c)
#define afStack_fc GHIDRA_FARR(float, [2], 0xfc)
#define afStack_f4 GHIDRA_FARR(float, [5], 0xf4)
#define afStack_e0 GHIDRA_FARR(float, [4], 0xe0)
#define afStack_d0 GHIDRA_FARR(float, [4], 0xd0)
#define afStack_c0 GHIDRA_FARR(float, [4], 0xc0)
#define afStack_b0 GHIDRA_FARR(float, [7], 0xb0)
#define afStack_94 GHIDRA_FARR(float, [2], 0x94)
#define auStack_8c GHIDRA_FARR(undefined1, [4], 0x8c)
#define afStack_88 GHIDRA_FARR(float, [6], 0x88)
#define afStack_70 GHIDRA_FARR(float, [2], 0x70)
#define auStack_68 GHIDRA_FARR(undefined1, [4], 0x68)
#define afStack_64 GHIDRA_FARR(float, [3], 0x64)
#define afStack_58 GHIDRA_FARR(float, [2], 0x58)
#define auStack_50 GHIDRA_FARR(undefined4, [5], 0x50)
#define afStack_3c GHIDRA_FARR(float, [3], 0x3c)
#define auStack_30 GHIDRA_FARR(undefined4, [11], 0x30)
#define ppuStack_4 GHIDRA_FVAR(undefined **, 0x4)
  
  piVar3 = (int *)(**(code **)(*param_2 + 0x10))((void *)(param_2));
  piVar4 = (int *)(**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
  if ((*(byte *)(piVar4 + 4) & 0x30) == 0) {
    if (*(short *)((int)piVar4 + 0x12) != 0) goto LAB_00d178da;
  }
  else {
    piVar4 = (int *)*piVar4;
LAB_00d178da: ;
    if (piVar4 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4));
      piStack_190 = (int *)0xd178fc;
      piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4));
      goto LAB_00d17904;
    }
  }
  piVar5 = (int *)0x0;
  piVar4 = (int *)0x0;
LAB_00d17904: ;
  pfVar6 = (float *)(**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
  fStack_128 = *pfVar6;
  if (ppuStack_4 < (undefined **)0x127433c) {
    if (ppuStack_4 == (undefined **)0x127433b) {
      if (piVar4 != (int *)0x0) {
        piStack_190 = (int *)0xd17e9c;
        FUN_00c70110((void *)((int)this + 0x50),piVar4);
        iVar7 = (**(code **)(*piVar5 + 0x38))((void *)(piVar5));
        if (((iVar7 != 0x2ee8eeb) && (iVar7 = (**(code **)(*piVar5 + 0x38))((void *)(piVar5)), iVar7 != 0x7292112))
           && (iVar7 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5)), iVar7 == 0x36be27e)) {
          FUN_00bc3130((int)this + 0x58);
          if (*(int **)((int)this + 0x54) != (int *)0x0) {
            piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x54) + 0x58))((void *)(*(int *)((int)this + 0x54)));
            if (piVar3 == piVar4) {
              return GHIDRA_UNKNOWN_RET;
            }
            piVar3 = *(int **)((int)this + 0x54);
            piStack_190 = (int *)0xd17f02;
            pvVar8 = (void *)FUN_00b3d300();
            piStack_190 = (int *)0xd17f09;
            FUN_00b225d0(pvVar8,piVar3);
          }
          pvVar8 = (void *)FUN_00b3d300();
          piVar3 = (int *)FUN_00d0a610(pvVar8);
          *(int **)((int)this + 0x54) = piVar3;
          piStack_190 = piVar4;
          (**(code **)(*piVar3 + 0x54))((void *)(piVar3));
          return GHIDRA_UNKNOWN_RET;
        }
      }
    }
    else if (ppuStack_4 == (undefined **)0x1270f6b) {
      if (*(int *)((int)this + 0x4c) != 0) {
        piVar4 = (int *)FUN_00b3d240();
        piStack_190 = DAT_0169dc2c;
        fVar13 = DAT_0169dc30;
        (**(code **)(*piVar4 + 0x38))((void *)(piVar4), &fStack_124,0,DAT_0169dc28);
        iVar7 = FUN_00d15330((int *)((int)this + 0x4c));
        if (iVar7 != 0) {
          pfVar6 = (float *)(**(code **)(*(int *)(iVar7 + 0x34) + 0x2c))((void *)(iVar7 + 0x34));
          fStack_150 = fStack_138 - *pfVar6;
          fStack_14c = fStack_134 - pfVar6[1];
          fStack_148 = fStack_130 - pfVar6[2];
          iVar7 = FUN_00d1bf00();
          piVar4 = *(int **)(iVar7 + 0x40);
          piStack_140 = *(int **)(iVar7 + 0x44);
          if (piVar4 != piStack_140) {
            do {
              if (((int *)*piVar4 != (int *)0x0) &&
                 (iVar7 = (**(code **)(*(int *)*piVar4 + 0xb8))((void *)(*piVar4), 0x36be278), iVar7 != 0)) {
                piVar3 = (int *)(iVar7 + 0x34);
                cVar2 = (**(code **)(*(int *)(iVar7 + 0x34) + 0x50))((void *)(iVar7 + 0x34));
                if (cVar2 != '\0') {
                  pfVar6 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
                  fStack_12c = *pfVar6 + fStack_150;
                  fStack_128 = pfVar6[1] + fStack_14c;
                  fStack_124 = pfVar6[2] + fStack_148;
                  pfVar6 = &fStack_12c;
                  pfVar11 = (float *)&stack0xfffffe74;
                  pvVar8 = (void *)FUN_00b3d350();
                  FUN_00b815a0(pvVar8,pfVar11,pfVar6);
                  (**(code **)(*piVar3 + 0x38))((void *)(piVar3), &stack0xfffffe74);
                  iVar14 = *piVar3;
                  uVar9 = (**(code **)(iVar14 + 0x2c))();
                  puVar10 = auStack_50;
                  pvVar8 = (void *)FUN_00b3d350();
                  puVar10 = FUN_00b7f190(pvVar8,puVar10,uVar9);
                  (**(code **)(iVar14 + 0x3c))(puVar10);
                  if ((iStack_13c == 0x29b) &&
                     (piVar3 = (int *)(iVar7 + 0x1a4), *(int *)(iVar7 + 0x1a4) != 0)) {
                    piVar5 = (int *)FUN_00ad7360(piVar3);
                    if (piVar5 == (int *)0x0) {
                      iVar7 = (**(code **)(*(int *)*piVar3 + 0x20))((void *)(*piVar3));
                      if ((iVar7 == 0x1be418e) &&
                         (piVar3 = FUN_00ac80d0((int *)*piVar3,0x1be418e), piVar3 != (int *)0x0)) {
                        DAT_0169dc20 = DAT_0169dc20 | piVar3[0x58] != 0;
                        FUN_00c6ba20(piVar3,(float *)&stack0xfffffe74);
                        FUN_00436ce0(afStack_fc,(float *)&stack0xfffffe74);
                        SetQuaternionFromAxisAngle(afStack_d0,(float *)&DAT_01582668,_DAT_01582664);
                        SetQuaternionFromAxisAngle(afStack_e0,(float *)&DAT_01582674,_DAT_01582664);
                        pfVar6 = (float *)FUN_007dcb00(afStack_3c,afStack_d0,afStack_e0);
                        pfVar6 = (float *)FUN_0059aed0(afStack_88,(float *)&stack0xfffffe74,pfVar6);
                        fStack_120 = *pfVar6;
                        fStack_11c = pfVar6[1];
                        afStack_118[0] = pfVar6[2];
                        pvVar8 = (void *)FUN_00b3d350();
                        FUN_00b7f250(pvVar8,afStack_b0,(float *)&stack0xfffffe74,&fStack_120);
                        pfVar6 = (float *)FUN_0059aed0(afStack_64,(float *)&DAT_0169dc88,afStack_b0)
                        ;
                        fStack_16c = *pfVar6;
                        fStack_168 = pfVar6[1];
                        fStack_164 = pfVar6[2];
                        pfVar6 = FUN_00436ce0(afStack_70,&fStack_16c);
                        fStack_16c = *pfVar6;
                        fStack_168 = pfVar6[1];
                        fStack_164 = pfVar6[2];
                        iVar7 = 1;
                        piVar5 = (int *)piVar3[0x10];
                        piStack_154 = (int *)piVar3[0x11];
                        this_00 = &DAT_00000001;
                        if (piVar5 != piStack_154) {
                          iVar14 = 6;
                          do {
                            piVar3 = (int *)*piVar5;
                            if (iVar14 <= iVar7) {
                              this_00 = this_00 + 1;
                              iVar14 = iVar14 + 6;
                              iVar7 = 0;
                            }
                            fStack_15c = 1.4013e-45;
                            fStack_158 = 0.0;
                            fStack_144 = (float)(int)this_00 * 2.0;
                            fStack_160 = fVar13;
                            SetQuaternionFromAxisAngle(afStack_c0,afStack_fc,
                                         ((float)iVar7 * _DAT_0169dc94) / (float)iVar14);
                            pfVar6 = (float *)FUN_0059aed0(afStack_58,&fStack_16c,afStack_c0);
                            fStack_160 = *pfVar6 * fStack_144 + fVar13;
                            fStack_15c = pfVar6[1] * fStack_144 + 1.4013e-45;
                            fStack_158 = pfVar6[2] * fStack_144 + 0.0;
                            iVar1 = piVar3[0x30];
                            uVar9 = FUN_00b815a0(pvVar8,afStack_94,&fStack_160);
                            (**(code **)(iVar1 + 0x38))(uVar9);
                            iVar1 = piVar3[0x30];
                            uVar9 = (**(code **)(iVar1 + 0x2c))();
                            puVar10 = FUN_00b7f190(this_00,auStack_30,uVar9);
                            (**(code **)(iVar1 + 0x3c))(puVar10);
                            (**(code **)(*piVar3 + 0x6c))((void *)(piVar3), 100);
                            piVar5 = piVar5 + 1;
                            iVar7 = iVar7 + 1;
                          } while (piVar5 != piStack_154);
                        }
                      }
                    }
                    else {
                      (**(code **)(*piVar5 + 0x38))((void *)(piVar5), &stack0xfffffe74);
                      ppiVar12 = &piStack_190;
                      pfVar6 = afStack_118;
                      pvVar8 = (void *)FUN_00b3d350();
                      FUN_00b7e3b0(pvVar8,pfVar6,(float *)ppiVar12);
                      FUN_006985b0(afStack_10c,afStack_118);
                      FUN_0069b600(afStack_f4,afStack_10c,afStack_118);
                      (**(code **)(*piVar5 + 0x3c))((void *)(piVar5), afStack_f4);
                    }
                  }
                }
              }
              piVar4 = piVar4 + 1;
            } while (piVar4 != piStack_140);
            return GHIDRA_UNKNOWN_RET;
          }
        }
      }
    }
    else if (ppuStack_4 == (undefined **)0x1271936) {
      piStack_190 = (int *)0xd17948;
      return (undefined4)FUN_00c70110((void *)((int)this + 0x4c),piVar4);
    }
  }
  else if (ppuStack_4 == &PTR_DAT_0127e78c) {
    piVar4 = (int *)FUN_00b3d240();
    piStack_190 = DAT_0169dc2c;
    pfVar6 = (float *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4), auStack_8c,0,DAT_0169dc28);
    FUN_00d16f40(this,pfVar6);
  }
  else if (ppuStack_4 == (undefined **)0x127ec9d) {
    piVar4 = (int *)FUN_00b3d240();
    piStack_190 = DAT_0169dc2c;
    pfVar6 = (float *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4), auStack_68,0,DAT_0169dc28);
    FUN_00d15440(this,pfVar6);
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef piStack_190
#undef fStack_16c
#undef fStack_168
#undef fStack_164
#undef fStack_160
#undef fStack_15c
#undef fStack_158
#undef piStack_154
#undef fStack_150
#undef fStack_14c
#undef fStack_148
#undef fStack_144
#undef piStack_140
#undef iStack_13c
#undef fStack_138
#undef fStack_134
#undef fStack_130
#undef fStack_12c
#undef fStack_128
#undef fStack_124
#undef fStack_120
#undef fStack_11c
#undef afStack_118
#undef afStack_10c
#undef afStack_fc
#undef afStack_f4
#undef afStack_e0
#undef afStack_d0
#undef afStack_c0
#undef afStack_b0
#undef afStack_94
#undef auStack_8c
#undef afStack_88
#undef afStack_70
#undef auStack_68
#undef afStack_64
#undef afStack_58
#undef auStack_50
#undef afStack_3c
#undef auStack_30
#undef ppuStack_4
#undef DAT_0169dc28
#undef DAT_0169dc2c
#undef DAT_0169dc30
#undef _DAT_01582664
#undef _DAT_0169dc94
#define DAT_0169dc28 (*(float *)GIMG(0x169dc28))
#define DAT_0169dc2c (*(float *)GIMG(0x169dc2c))
#define DAT_0169dc30 (*(float *)GIMG(0x169dc30))

// FUN_00d18000 @ 0x00d18000 (SporeApp(V2).c:1468120)
undefined4 * FUN_00d18000(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  size_t sVar4;
  undefined2 *puVar5;
  int iVar6;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  puVar1 = (undefined4 *)((int)this + 8);
  *puVar1 = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  pvVar2 = (void *)param_1[2];
  iVar6 = param_1[3] - (int)pvVar2 >> 1;
  FUN_00429760(puVar1,iVar6 + 1);
  pvVar3 = (void *)*puVar1;
  sVar4 = iVar6 * 2;
  memcpy(pvVar3,pvVar2,sVar4);
  puVar5 = (undefined2 *)((int)pvVar3 + sVar4);
  *(undefined2 **)((int)this + 0xc) = puVar5;
  *puVar5 = 0;
  puVar1 = (undefined4 *)((int)this + 0x18);
  *puVar1 = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  pvVar2 = (void *)param_1[6];
  iVar6 = param_1[7] - (int)pvVar2 >> 1;
  FUN_00429760(puVar1,iVar6 + 1);
  pvVar3 = (void *)*puVar1;
  sVar4 = iVar6 * 2;
  memcpy(pvVar3,pvVar2,sVar4);
  puVar5 = (undefined2 *)((int)pvVar3 + sVar4);
  *(undefined2 **)((int)this + 0x1c) = puVar5;
  *puVar5 = 0;
  return this;
}

// FUN_00d18200 @ 0x00d18200 (SporeApp(V2).c:1468251) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00d18200_ghidra(int param_1)
{
  GHIDRA_FRAME(0x80);
  extern undefined4 _DAT_00000001;
  undefined4 stack0x00000000;
  char *pcVar1;
  undefined *_Src;
  size_t _Size;
  char *pcVar2;
  int *piVar3;
  int *piVar4;
  undefined **ppuVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  int iVar10;
  int iVar11;
#define piStack_7c GHIDRA_FVAR(int *, 0x7c)
#define pcStack_60 GHIDRA_FVAR(char *, 0x60)
#define local_10 GHIDRA_FVAR(wchar_t *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_10 = (wchar_t *)0x0;
  local_c = 0;
  local_8 = 0;
  FUN_00579a90(&local_10,L"LevelEditorUI");
  pcStack_60 = (char *)0xd18243;
  cSPUILayout_Init_fb5740((void *)(param_1 + 0xe0),local_10,0x40464100,'\x01',0x5b598fa);
  piVar3 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xe0),0x30170d2c,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)*piVar3)((void *)(piVar3));
    piVar4 = (int *)(**(code **)(*piVar3 + 0x14))((void *)(piVar3));
    piVar4 = (int *)(**(code **)(*piVar4 + 4))((void *)(piVar4));
    iVar8 = *piVar3;
    (**(code **)(*piVar4 + 0x34))((void *)(piVar4));
    (**(code **)(iVar8 + 0x60))();
    (**(code **)(*piVar3 + 0x104))((void *)(piVar3));
    pcStack_60 = (char *)0xd182af;
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
  }
  piVar3 = (int *)FUN_00b3d250();
  (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
  pcStack_60 = (char *)0xd182dc;
  (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
  pcStack_60 = "AddTemplate";
  (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
  (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
  (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
  (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
  (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
  (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
  piStack_7c = (int *)0x0;
  piVar3 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xe0),0x1412d5c,'\x01');
  if (piVar3 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    (**(code **)*piVar3)((void *)(piVar3));
    piVar4 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3));
    piStack_7c = piVar3;
  }
  piVar3 = *(int **)(param_1 + 0x78);
  if (piVar4 != piVar3) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)(param_1 + 0x78) = piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  ppuVar5 = FUN_00d1bee0();
  _Src = *ppuVar5;
  pcStack_60 = (char *)0x0;
  iVar8 = (int)ppuVar5[1] - (int)_Src >> 1;
  FUN_00429760(&pcStack_60,iVar8 + 1);
  pcVar2 = pcStack_60;
  _Size = iVar8 * 2;
  memcpy(pcStack_60,_Src,_Size);
  pcVar1 = pcVar2 + _Size;
  pcVar1[0] = '\0';
  pcVar1[1] = '\0';
  if ((int)pcVar1 - (int)pcVar2 >> 1 != 0) {
    (**(code **)(**(int **)(param_1 + 0x78) + 0x60))((void *)(*(int *)(param_1 + 0x78)));
  }
  piVar4 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xe0),0x15cc9fc,'\x01');
  piVar3 = piStack_7c;
  if (piVar4 != piStack_7c) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    piVar3 = piVar4;
    if (piStack_7c != (int *)0x0) {
      (**(code **)(*piStack_7c + 4))((void *)(piStack_7c));
    }
  }
  piStack_7c = piVar3;
  if (piStack_7c == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piStack_7c + 0xc))((void *)(piStack_7c));
  }
  piVar4 = *(int **)(param_1 + 0x7c);
  if (piVar3 != piVar4) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_1 + 0x7c) = piVar3;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  piVar4 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xe0),0x14143aa,'\x01');
  piVar3 = *(int **)(param_1 + 0x80);
  if (piVar4 != piVar3) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)(param_1 + 0x80) = piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  (**(code **)(**(int **)(param_1 + 0x80) + 0x7c))((void *)(*(int *)(param_1 + 0x80)));
  piVar4 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xe0),0x147ccda,'\x01');
  piVar3 = *(int **)(param_1 + 0x84);
  if (piVar4 != piVar3) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)(param_1 + 0x84) = piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  (**(code **)(**(int **)(param_1 + 0x84) + 0x7c))((void *)(*(int *)(param_1 + 0x84)));
  piVar4 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xe0),0x14143c6,'\x01');
  piVar3 = piStack_7c;
  if (piVar4 != piStack_7c) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    piVar3 = piVar4;
    if (piStack_7c != (int *)0x0) {
      (**(code **)(*piStack_7c + 4))((void *)(piStack_7c));
    }
  }
  if (piVar3 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  }
  piVar6 = *(int **)(param_1 + 0x88);
  if (piVar4 != piVar6) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)(param_1 + 0x88) = piVar4;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  iVar8 = 1;
  (**(code **)(**(int **)(param_1 + 0x88) + 0x74))((void *)(*(int *)(param_1 + 0x88)));
  (**(code **)(**(int **)(param_1 + 0x88) + 0xbc))((void *)(*(int *)(param_1 + 0x88)));
  piVar6 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xe0),0x147cce4,'\x01');
  piVar4 = piVar3;
  if (piVar6 != piVar3) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    piVar4 = piVar6;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  if (piVar4 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4));
  }
  piVar4 = *(int **)(param_1 + 0x8c);
  if (piVar3 != piVar4) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_1 + 0x8c) = piVar3;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  (**(code **)(**(int **)(param_1 + 0x8c) + 0x74))((void *)(*(int *)(param_1 + 0x8c)));
  (**(code **)(**(int **)(param_1 + 0x8c) + 0xbc))((void *)(*(int *)(param_1 + 0x8c)), 1,100);
  piVar4 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xe0),0x36c3e68,'\x01');
  piVar3 = *(int **)(param_1 + 0xa4);
  if (piVar4 != piVar3) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)(param_1 + 0xa4) = piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar4 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xe0),0x36c3e70,'\x01');
  piVar3 = *(int **)(param_1 + 0xa8);
  if (piVar4 != piVar3) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)(param_1 + 0xa8) = piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  (**(code **)(**(int **)(param_1 + 0xa8) + 0x7c))((void *)(*(int *)(param_1 + 0xa8)), 0x400,1);
  piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0xa8) + 0x10))((void *)(*(int *)(param_1 + 0xa8)));
  (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 0x400);
  iVar7 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
  fVar9 = *(float *)(iVar7 + 0xc) - *(float *)(iVar7 + 4);
  iVar10 = 0;
  iVar11 = 0;
  (**(code **)(**(int **)(param_1 + 0xa8) + 0x60))((void *)(*(int *)(param_1 + 0xa8)));
  piVar3 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xe0),0x36c3e74,'\x01');
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x2ef0c885);
  }
  piVar4 = *(int **)(param_1 + 0xac);
  if (piVar3 != piVar4) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_1 + 0xac) = piVar3;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  (**(code **)(**(int **)(param_1 + 0xac) + 0x34))
            ((void *)(*(int *)(param_1 + 0xac)), (int)ROUND(*(float *)(iVar7 + 0xc) - *(float *)(iVar7 + 4)),1);
  (**(code **)(**(int **)(param_1 + 0xac) + 0x3c))
            ((void *)(*(int *)(param_1 + 0xac)), (int)ROUND(*(float *)(iVar7 + 0xc) - *(float *)(iVar7 + 4)),1);
  FUN_00d160c0(param_1);
  if (2 < (int)(iVar11 - 1U & 0xfffffffe)) {
    FUN_00f47380(1);
  }
  if (&stack0x00000000 != (undefined1 *)0xb8) {
    (**(code **)(iVar10 + 4))();
  }
  (**(code **)(_DAT_00000001 + 4))();
  if ((2 < (int)(iVar8 - (int)fVar9 & 0xfffffffeU)) && (fVar9 != 0.0)) {
    FUN_00f47380((int)fVar9);
  }
  return;
}
#undef piStack_7c
#undef pcStack_60
#undef local_10
#undef local_c
#undef local_8

// FUN_00d18860 @ 0x00d18860 (SporeApp(V2).c:1468516) [ci_lift, frame, regvars, unknown_ret, vcall_this, vcall_this_arr, vcall_unknown_this]
undefined4 FUN_00d18860_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x20);
  void *this_00;
  undefined4 *******pppppppuVar1;
  undefined4 *****pppppuVar2;
  undefined4 ******ppppppuVar3;
  undefined4 ****ppppuVar4;
  undefined4 ***pppuVar5;
  undefined4 **ppuVar6;
  undefined4 ***pppuVar7;
  undefined4 *unaff_EBX;
  undefined4 *******pppppppuVar8;
  undefined4 *unaff_EBP;
#define auStack_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define ppppuStack_14 GHIDRA_FVAR(undefined4 ****, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *****, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *******, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *******, 0x8)
  
  local_c = &local_c;
  this_00 = (void *)((int)this + 0xe0);
  local_8 = local_c;
  pppppuVar2 = (undefined4 *****)cSPUILayout_FindWindowByID(this_00,-0xffa0b79,'\x01');
  local_10 = pppppuVar2;
  if (pppppuVar2 != (undefined4 *****)0x0) {
    (*(code *)**pppppuVar2)((void *)(pppppuVar2));
  }
  ppppppuVar3 = (undefined4 ******)DoAllocateBuckets_e68c90(0xc,"Simulator",0);
  if ((ppppppuVar3 + 2 != (undefined4 ******)0x0) &&
     (ppppppuVar3[2] = pppppuVar2, pppppuVar2 != (undefined4 *****)0x0)) {
    (*(code *)**pppppuVar2)((void *)(pppppuVar2));
  }
  *ppppppuVar3 = &local_c;
  ppppppuVar3[1] = local_8;
  *local_8 = ppppppuVar3;
  local_8 = (undefined4 *******)ppppppuVar3;
  ppppuVar4 = (undefined4 ****)cSPUILayout_FindWindowByID(this_00,0x15cfe1c,'\x01');
  ppppuStack_14 = ppppuVar4;
  if (ppppuVar4 != (undefined4 ****)0x0) {
    (*(code *)**ppppuVar4)((void *)(ppppuVar4));
  }
  pppppuVar2 = (undefined4 *****)DoAllocateBuckets_e68c90(0xc,"Simulator",0);
  if ((pppppuVar2 + 2 != (undefined4 *****)0x0) &&
     (pppppuVar2[2] = ppppuVar4, ppppuVar4 != (undefined4 ****)0x0)) {
    (*(code *)**ppppuVar4)((void *)(ppppuVar4));
  }
  *pppppuVar2 = &local_c;
  pppppuVar2[1] = local_8;
  *local_8 = (undefined4 ******)pppppuVar2;
  local_8 = (undefined4 *******)pppppuVar2;
  pppuVar5 = (undefined4 ***)cSPUILayout_FindWindowByID(this_00,-0xffa0b79,'\x01');
  if (pppuVar5 != (undefined4 ***)0x0) {
    (*(code *)**pppuVar5)((void *)(pppuVar5));
  }
  ppppuVar4 = (undefined4 ****)DoAllocateBuckets_e68c90(0xc,"Simulator",0);
  if ((ppppuVar4 + 2 != (undefined4 ****)0x0) &&
     (ppppuVar4[2] = pppuVar5, pppuVar5 != (undefined4 ***)0x0)) {
    (*(code *)**pppuVar5)((void *)(pppuVar5));
  }
  *ppppuVar4 = &local_c;
  ppppuVar4[1] = local_8;
  *local_8 = (undefined4 ******)ppppuVar4;
  local_8 = (undefined4 *******)ppppuVar4;
  ppuVar6 = (undefined4 **)cSPUILayout_FindWindowByID(this_00,0x147adb6,'\x01');
  if (ppuVar6 != (undefined4 **)0x0) {
    (*(code *)**ppuVar6)((void *)(ppuVar6));
  }
  pppuVar7 = (undefined4 ***)DoAllocateBuckets_e68c90(0xc,"Simulator",0);
  if ((pppuVar7 + 2 != (undefined4 ***)0x0) &&
     (pppuVar7[2] = ppuVar6, ppuVar6 != (undefined4 **)0x0)) {
    (*(code *)**ppuVar6)((void *)(ppuVar6));
  }
  *pppuVar7 = &local_c;
  pppuVar7[1] = local_8;
  *local_8 = (undefined4 ******)pppuVar7;
  pppppppuVar8 = local_c;
  local_8 = (undefined4 *******)pppuVar7;
  if ((undefined4 ********)local_c != &local_c) {
    do {
      ppppppuVar3 = pppppppuVar8[2];
      if (ppppppuVar3 != (undefined4 ******)0x0) {
        (*(code *)**ppppppuVar3)((void *)(ppppppuVar3));
        (*(code *)(*ppppppuVar3)[0x33])((void *)(ppppppuVar3), auStack_1c);
        (*(code *)(*ppppppuVar3)[0x34])((void *)(ppppppuVar3), auStack_1c);
        for (; unaff_EBP != unaff_EBX; unaff_EBP = (undefined4 *)*unaff_EBP) {
          (**(code **)(unaff_EBP[-1] + 0x5c))(0xffffffff);
        }
        (*(code *)(*ppppppuVar3)[1])((void *)(ppppppuVar3));
      }
      pppppppuVar8 = (undefined4 *******)*pppppppuVar8;
    } while ((undefined4 ********)pppppppuVar8 != &local_c);
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x5c))((void *)(param_1), 0xffffc4ec);
  }
  if (ppuVar6 != (undefined4 **)0x0) {
    (*(code *)(*ppuVar6)[1])((void *)(ppuVar6));
  }
  if (pppuVar5 != (undefined4 ***)0x0) {
    (*(code *)(*pppuVar5)[1])((void *)(pppuVar5));
  }
  if (ppppuStack_14 != (undefined4 ****)0x0) {
    (*(code *)(*ppppuStack_14)[1])((void *)(ppppuStack_14));
  }
  if (local_10 != (undefined4 *****)0x0) {
    (*(code *)(*local_10)[1])((void *)(local_10));
  }
  pppppppuVar8 = local_c;
  if ((undefined4 ********)local_c != &local_c) {
    do {
      pppppppuVar1 = (undefined4 *******)*pppppppuVar8;
      if (pppppppuVar8[2] != (undefined4 ******)0x0) {
        (*(code *)(*pppppppuVar8[2])[1])((void *)(pppppppuVar8[2]));
      }
      FUN_00f47380((int)pppppppuVar8);
      pppppppuVar8 = pppppppuVar1;
    } while ((undefined4 ********)pppppppuVar1 != &local_c);
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef auStack_1c
#undef ppppuStack_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00d18b40 @ 0x00d18b40 (SporeApp(V2).c:1468643) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00d18b40_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  short *psVar1;
  int iVar2;
  uint uVar3;
  short **ppsVar4;
  short *unaff_ESI;
  int unaff_EDI;
#define psStack_2c GHIDRA_FVAR(short *, 0x2c)
#define puStack_20 GHIDRA_FVAR(undefined *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined2 *, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define ppsStack_8 GHIDRA_FVAR(short **, 0x8)
#define cStack_4 GHIDRA_FVAR(char, 0x4)
  
  iVar2 = (**(code **)(**(int **)(param_1 + 0x78) + 0x50))((void *)(*(int *)(param_1 + 0x78)));
  if (iVar2 == 0) {
    return 0;
  }
  psStack_2c = (short *)0xffffffff;
  puStack_20 = &_Src_01667bac;
  puStack_1c = &_Src_01667bac;
  puStack_18 = &DAT_01667bae;
  (**(code **)(**(int **)(param_1 + 0x78) + 0x58))((void *)(*(int *)(param_1 + 0x78)), &puStack_20,0);
  psVar1 = psStack_2c;
  if ((int)unaff_ESI - (int)psStack_2c >> 1 != 0) {
    for (; psVar1 != unaff_ESI; psVar1 = psVar1 + 1) {
      if (*psVar1 == 0x2e) {
        if ((psVar1 != unaff_ESI) &&
           (uVar3 = (int)psVar1 - (int)psStack_2c >> 1, uVar3 != 0xffffffff)) {
          ppsVar4 = (short **)FUN_00453d20(&psStack_2c,&puStack_1c,0,uVar3);
          if (ppsVar4 != &psStack_2c) {
            FUN_00423650(&psStack_2c,*ppsVar4,ppsVar4[1]);
          }
          if ((2 < (int)(iStack_14 - (int)puStack_1c & 0xfffffffeU)) &&
             (puStack_1c != (undefined *)0x0)) {
            FUN_00f47380((int)puStack_1c);
          }
          iVar2 = FUN_008364c0(&psStack_2c,0x3c,0);
          if ((iVar2 != -1) || (iVar2 = FUN_008364c0(&psStack_2c,0x3e,0), iVar2 != -1)) {
            if ((2 < (int)(unaff_EDI - (int)psStack_2c & 0xfffffffeU)) &&
               (psStack_2c != (short *)0x0)) {
              psStack_2c = (short *)FUN_00f47380((int)psStack_2c);
            }
            return (uint)psStack_2c & 0xffffff00;
          }
        }
        break;
      }
    }
  }
  if (cStack_4 == '\0') {
    ppsVar4 = &psStack_2c;
    if (ppsVar4 != ppsStack_8) {
      ppsVar4 = (short **)FUN_00423650(ppsStack_8,psStack_2c,unaff_ESI);
    }
  }
  else {
    FUN_0041e050(ppsStack_8,L"%s.lvl");
    ppsVar4 = (short **)(**(code **)(**(int **)(param_1 + 0x78) + 0x60))((void *)(*(int *)(param_1 + 0x78)), *ppsStack_8,0);
  }
  if ((2 < (int)(unaff_EDI - (int)psStack_2c & 0xfffffffeU)) && (psStack_2c != (short *)0x0)) {
    ppsVar4 = (short **)FUN_00f47380((int)psStack_2c);
  }
  return CONCAT31((int3)((uint)ppsVar4 >> 8),1);
}
#undef psStack_2c
#undef puStack_20
#undef puStack_1c
#undef puStack_18
#undef iStack_14
#undef ppsStack_8
#undef cStack_4

// FUN_00d18df0 @ 0x00d18df0 (SporeApp(V2).c:1468789) [ci_lift, frame, vcall_this]
#undef DAT_0169dc28
#undef DAT_0169dc2c
#undef DAT_0169dc30
#define DAT_0169dc28 (*(undefined4 *)GIMG(0x169dc28))
#define DAT_0169dc2c (*(undefined4 *)GIMG(0x169dc2c))
#define DAT_0169dc30 (*(undefined4 *)GIMG(0x169dc30))
void FUN_00d18df0_ghidra(void)
{
  GHIDRA_FRAME(0x138);
  char cVar1;
  int iVar2;
  float *pfVar3;
  void *this;
  void *this_00;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  float fVar9;
  float *pfVar10;
  char *pcVar11;
#define local_138 GHIDRA_FVAR(float, 0x138)
#define local_134 GHIDRA_FVAR(float, 0x134)
#define local_130 GHIDRA_FVAR(float, 0x130)
#define piStack_12c GHIDRA_FVAR(int *, 0x12c)
#define local_128 GHIDRA_FVAR(int *, 0x128)
#define local_124 GHIDRA_FVAR(int *, 0x124)
#define puStack_120 GHIDRA_FVAR(undefined *, 0x120)
#define puStack_11c GHIDRA_FVAR(undefined *, 0x11c)
#define puStack_118 GHIDRA_FVAR(undefined *, 0x118)
#define fStack_110 GHIDRA_FVAR(float, 0x110)
#define fStack_10c GHIDRA_FVAR(float, 0x10c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define puStack_104 GHIDRA_FVAR(undefined *, 0x104)
#define puStack_100 GHIDRA_FVAR(undefined *, 0x100)
#define puStack_fc GHIDRA_FVAR(undefined2 *, 0xfc)
#define local_f4 GHIDRA_FVAR(int *, 0xf4)
#define fStack_f0 GHIDRA_FVAR(float, 0xf0)
#define fStack_ec GHIDRA_FVAR(float, 0xec)
#define fStack_e8 GHIDRA_FVAR(float, 0xe8)
#define puStack_e4 GHIDRA_FVAR(undefined *, 0xe4)
#define uStack_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define uStack_dc GHIDRA_FVAR(undefined4, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define auStack_c0 GHIDRA_FARR(undefined4, [47], 0xc0)
  
  iVar2 = FUN_00d1bf00();
  piVar4 = *(int **)(iVar2 + 0x40);
  local_128 = (int *)(iVar2 + 0x40);
  piVar8 = *(int **)(iVar2 + 0x44);
  if (piVar4 == piVar8) {
    return;
  }
  piVar7 = (int *)0x0;
  local_124 = (int *)0x0;
  local_138 = DAT_0169dc28;
  local_134 = DAT_0169dc2c;
  local_130 = DAT_0169dc30;
  for (; piVar4 != piVar8; piVar4 = piVar4 + 1) {
    if (((int *)*piVar4 != (int *)0x0) &&
       (iVar2 = (**(code **)(*(int *)*piVar4 + 0xb8))((void *)(*piVar4)), iVar2 != 0)) {
      cVar1 = (**(code **)(*(int *)(iVar2 + 0x34) + 0x50))((void *)(iVar2 + 0x34));
      if (cVar1 != '\0') {
        pfVar3 = (float *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x2c))((void *)(iVar2 + 0x34));
        local_138 = *pfVar3 + local_138;
        local_134 = pfVar3[1] + local_134;
        local_130 = pfVar3[2] + local_130;
        piVar7 = (int *)((int)piVar7 + 1);
      }
    }
  }
  local_124 = piVar7;
  this = (void *)FUN_00b3d280();
  if (piVar7 == (int *)0x0) {
    return;
  }
  if (this == (void *)0x0) {
    return;
  }
  fStack_e8 = (float)(int)piVar7;
  if ((int)piVar7 < 0) {
    fStack_e8 = fStack_e8 + 4.2949673e+09;
  }
  fStack_e8 = 1.0 / fStack_e8;
  puStack_104 = &_Src_01667bac;
  puStack_100 = &_Src_01667bac;
  puStack_fc = &DAT_01667bae;
  fStack_f0 = fStack_e8 * local_138;
  fStack_ec = local_134 * fStack_e8;
  fStack_e8 = local_130 * fStack_e8;
  local_f4 = piVar7;
  FUN_0041e050(&puStack_104,L"%s.%s");
  pfVar3 = &fStack_f0;
  pfVar10 = &fStack_cc;
  this_00 = (void *)FUN_00b3d350();
  FUN_00b7e3b0(this_00,pfVar10,pfVar3);
  FUN_00b13a10(this,&fStack_d8);
  fVar9 = fStack_cc * fStack_d8 + fStack_d4 * fStack_c8 + fStack_d0 * fStack_c4;
  fStack_d8 = fStack_d8 - fStack_cc * fVar9;
  fStack_d4 = fStack_d4 - fStack_c8 * fVar9;
  fStack_d0 = fStack_d0 - fStack_c4 * fVar9;
  fVar9 = 1.0 / SQRT(fStack_d4 * fStack_d4 + fStack_d0 * fStack_d0 + fStack_d8 * fStack_d8 + 1e-08);
  fStack_110 = fStack_d4 * fVar9 * fStack_c4 - fStack_d0 * fVar9 * fStack_c8;
  fStack_10c = fStack_d0 * fVar9 * fStack_cc - fStack_c4 * fVar9 * fStack_d8;
  fStack_108 = fStack_c8 * fVar9 * fStack_d8 - fStack_d4 * fVar9 * fStack_cc;
  piVar4 = (int *)FUN_0067dcd0();
  if (piVar4 != (int *)0x0) {
    puStack_e4 = (undefined *)0x0;
    uStack_e0 = 0;
    uStack_dc = 0;
    (**(code **)(*piVar4 + 0x78))((void *)(piVar4), &puStack_e4,puStack_104,0xf2b924b3);
    piVar4 = (int *)FUN_00685d40(&puStack_e4);
    if (piVar4 != (int *)0x0) {
      piStack_12c = (int *)0x0;
      cVar1 = (**(code **)(*piVar4 + 0x34))((void *)(piVar4), &puStack_e4,&piStack_12c,2,2,1);
      if (cVar1 != '\0') {
        local_f4 = (int *)(**(code **)(*piStack_12c + 0x18))((void *)(piStack_12c));
        piVar4 = (int *)*local_128;
        piVar8 = (int *)local_128[1];
        puStack_120 = &_Src_01667bac;
        puStack_11c = &_Src_01667bac;
        puStack_118 = &DAT_01667bad;
        local_128 = piVar8;
        if (piVar4 != piVar8) {
          do {
            if (((int *)*piVar4 != (int *)0x0) &&
               (iVar2 = (**(code **)(*(int *)*piVar4 + 0xb8))((void *)(*piVar4)), iVar2 != 0)) {
              cVar1 = (**(code **)(*(int *)(iVar2 + 0x34) + 0x50))((void *)(iVar2 + 0x34));
              piVar8 = local_128;
              if (cVar1 != '\0') {
                FUN_00472fe0(&puStack_120,"GameplayMarkerTemplate %d %d %d %d");
                if (local_124 != (int *)&DAT_00000001) {
                  (**(code **)(*(int *)(iVar2 + 0x34) + 0x2c))((void *)(iVar2 + 0x34));
                  (**(code **)(*(int *)(iVar2 + 0x34) + 0x2c))((void *)(iVar2 + 0x34));
                }
                FUN_005f9450(&puStack_120," %f %f\n");
                uVar5 = FUN_00d16620();
                if (((char)uVar5 != '\0') && (uVar6 = 0, *(int *)(iVar2 + 0x118) != 0)) {
                  do {
                    switch(auStack_c0[uVar6]) {
                    case 1: ;
                      pcVar11 = "bool %s\n";
                      break;
                    default: ;
                      pcVar11 = "enum %d\n";
                      break;
                    case 9: ;
                      pcVar11 = "int %d\n";
                      break;
                    case 10: ;
                      pcVar11 = "uint %d\n";
                      break;
                    case 0xd: ;
                      FUN_005f9450(&puStack_120,"float %f\n");
                      goto LAB_00d19371;
                    }
                    FUN_005f9450(&puStack_120,pcVar11);
LAB_00d19371: ;
                    uVar6 = uVar6 + 1;
                  } while (uVar6 < *(uint *)(iVar2 + 0x118));
                }
                FUN_00455d60(&puStack_120,&DAT_01479cdc,&DAT_01479ce0);
                (**(code **)(*local_f4 + 0x38))((void *)(local_f4), puStack_120);
                piVar8 = local_128;
                if (local_124 == (int *)&DAT_00000001) break;
              }
            }
            piVar4 = piVar4 + 1;
          } while (piVar4 != piVar8);
        }
        (**(code **)(*piStack_12c + 0x24))((void *)(piStack_12c));
        if ((1 < (int)puStack_118 - (int)puStack_120) && (puStack_120 != (undefined *)0x0)) {
          FUN_00f47380((int)puStack_120);
        }
        if (piStack_12c != (int *)0x0) {
          (**(code **)(*piStack_12c + 8))((void *)(piStack_12c));
        }
        uVar6 = (int)puStack_fc - (int)puStack_104;
        goto joined_r0x00d19415;
      }
      if (piStack_12c != (int *)0x0) {
        (**(code **)(*piStack_12c + 8))((void *)(piStack_12c));
      }
    }
  }
  uVar6 = (int)puStack_fc - (int)puStack_104;
joined_r0x00d19415: ;
  if ((2 < (int)(uVar6 & 0xfffffffe)) && (puStack_104 != (undefined *)0x0)) {
    FUN_00f47380((int)puStack_104);
  }
  return;
}
#undef local_138
#undef local_134
#undef local_130
#undef piStack_12c
#undef local_128
#undef local_124
#undef puStack_120
#undef puStack_11c
#undef puStack_118
#undef fStack_110
#undef fStack_10c
#undef fStack_108
#undef puStack_104
#undef puStack_100
#undef puStack_fc
#undef local_f4
#undef fStack_f0
#undef fStack_ec
#undef fStack_e8
#undef puStack_e4
#undef uStack_e0
#undef uStack_dc
#undef fStack_d8
#undef fStack_d4
#undef fStack_d0
#undef fStack_cc
#undef fStack_c8
#undef fStack_c4
#undef auStack_c0
#undef DAT_0169dc28
#undef DAT_0169dc2c
#undef DAT_0169dc30
#define DAT_0169dc28 (*(float *)GIMG(0x169dc28))
#define DAT_0169dc2c (*(float *)GIMG(0x169dc2c))
#define DAT_0169dc30 (*(float *)GIMG(0x169dc30))

// FUN_00d19460 @ 0x00d19460 (SporeApp(V2).c:1468984) [ci_lift, frame, unknown_ret]
undefined4 FUN_00d19460_ghidra(void)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0;
  FUN_00579a90(local_10,L"Clipboard");
  FUN_00d18df0();
  if ((2 < (int)(local_10[2] - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
    FUN_00f47380(local_10[0]);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10

// FUN_00d194c0 @ 0x00d194c0 (SporeApp(V2).c:1469005) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00d194c0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffd0;
  int *this;
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
#define ppuStack_14 GHIDRA_FVAR(undefined **, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  (**(code **)(**(int **)(param_1 + 0x8c) + 0x16c))((void *)(*(int *)(param_1 + 0x8c)));
  piVar2 = (int *)FUN_008de1a0();
  this = (int *)(param_1 + 0x90);
  ppuStack_14 = &PTR_FUN_013eb898;
  uStack_10 = 0xffffffff;
  puStack_8 = &DAT_00b1b104;
  uStack_c = 0x40840000;
  uStack_4 = 0xdfff0000;
  FUN_0050f740(this,*(undefined4 **)(param_1 + 0x90),*(undefined4 **)(param_1 + 0x94));
  (**(code **)(*piVar2 + 0x38))((void *)(piVar2), this,&ppuStack_14,0);
  iVar1 = (*(int *)(param_1 + 0x94) - *this) / 0xc;
  iVar3 = 0;
  if (0 < iVar1) {
    iVar4 = 0;
    do {
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), *this + iVar4,&stack0xffffffd0);
      (**(code **)(**(int **)(param_1 + 0x8c) + 0x1a4))((void *)(*(int *)(param_1 + 0x8c)), 0,iVar3,iVar4,0,1,0);
      iVar4 = iVar4 + 0xc;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  (**(code **)(**(int **)(param_1 + 0x8c) + 0x8c))((void *)(*(int *)(param_1 + 0x8c)), 0);
  (**(code **)(**(int **)(param_1 + 0x8c) + 0x88))((void *)(*(int *)(param_1 + 0x8c)), 0);
  (**(code **)(**(int **)(param_1 + 0x8c) + 0xa8))((void *)(*(int *)(param_1 + 0x8c)), 0,0);
  return;
}
#undef ppuStack_14
#undef uStack_10
#undef uStack_c
#undef puStack_8
#undef uStack_4

// FUN_00d196f0 @ 0x00d196f0 (SporeApp(V2).c:1469099) [ci_lift, frame]
int * FUN_00d196f0_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *this_00;
  int *this_01;
  uint *puVar1;
  undefined4 uVar2;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  this_00 = (int *)((int)this + 8);
  *this_00 = (int)&_Src_01667bac;
  *(undefined **)((int)this + 0xc) = &_Src_01667bac;
  *(undefined2 **)((int)this + 0x10) = &DAT_01667bae;
  *(undefined2 **)((int)this + 0x20) = &DAT_01667bae;
  this_01 = (int *)((int)this + 0x18);
  *this_01 = (int)&_Src_01667bac;
  *(undefined **)((int)this + 0x1c) = &_Src_01667bac;
  *(uint *)this = param_1;
  param_1 = *(int *)((int)this + 0xc) - *this_00 >> 1;
  local_4 = 0x104;
  puVar1 = &param_1;
  if (param_1 < 0x105) {
    puVar1 = &local_4;
  }
  if ((uint)(*(int *)((int)this + 0x10) - *this_00 >> 1) < *puVar1 + 1) {
    FUN_0042f360(this_00,*puVar1 + 1);
  }
  param_1 = *(int *)((int)this + 0x1c) - *this_01 >> 1;
  local_4 = 0x104;
  puVar1 = &param_1;
  if (param_1 < 0x105) {
    puVar1 = &local_4;
  }
  if ((uint)(*(int *)((int)this + 0x20) - *this_01 >> 1) < *puVar1 + 1) {
    FUN_0042f360(this_01,*puVar1 + 1);
  }
  uVar2 = FUN_008de1a0();
  *(undefined4 *)((int)this + 4) = uVar2;
  return this;
}
#undef local_4

// FUN_00d1a2b0 @ 0x00d1a2b0 (SporeApp(V2).c:1469288) [ci_lift, code_label, frame, regvars, stackref, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00d1a2b0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x2d0);
  extern uint LAB_00d1af16();
  undefined4 stack0xfffffce8;
  undefined4 stack0xfffffd40;
  undefined4 stack0xfffffd50;
  char *pcVar1;
  int iVar2;
  wchar_t *pwVar3;
  void *pvVar4;
  char cVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  wchar_t *pwVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  char *_Src;
  char *pcVar13;
  undefined *_Dst;
  void *pvVar14;
  int *piVar15;
  uint *puVar16;
  undefined4 *puVar17;
  int *unaff_ESI;
  int *piVar18;
  uint uVar19;
  undefined2 *puVar20;
  float fVar21;
  undefined4 in_stack_fffffce8;
  undefined4 in_stack_fffffcec;
  int in_stack_fffffcf0;
  undefined4 *in_stack_fffffcf4;
  wchar_t *in_stack_fffffcf8;
  undefined4 uVar22;
  undefined4 uVar23;
  int *piVar24;
  undefined4 *puVar25;
#define iStack_2d0 GHIDRA_FVAR(int, 0x2d0)
#define piStack_2cc GHIDRA_FVAR(int *, 0x2cc)
#define puStack_2c8 GHIDRA_FVAR(undefined4 *, 0x2c8)
  void *pvVar26;
  undefined2 *puVar27;
  int iVar28;
  uint uVar29;
#define piStack_2a4 GHIDRA_FVAR(int *, 0x2a4)
#define puStack_2a0 GHIDRA_FVAR(undefined4 *, 0x2a0)
#define local_29c GHIDRA_FVAR(int *, 0x29c)
#define uStack_298 GHIDRA_FVAR(undefined4, 0x298)
#define puStack_294 GHIDRA_FVAR(undefined *, 0x294)
#define pcStack_290 GHIDRA_FVAR(char *, 0x290)
#define pcStack_28c GHIDRA_FVAR(char *, 0x28c)
#define puStack_288 GHIDRA_FVAR(undefined *, 0x288)
#define puStack_284 GHIDRA_FVAR(undefined2 *, 0x284)
#define piStack_280 GHIDRA_FVAR(int *, 0x280)
#define piStack_27c GHIDRA_FVAR(int *, 0x27c)
#define piStack_278 GHIDRA_FVAR(int *, 0x278)
#define aiStack_274 GHIDRA_FARR(int, [2], 0x274)
#define iStack_26c GHIDRA_FVAR(int, 0x26c)
#define local_268 GHIDRA_FVAR(int, 0x268)
#define uStack_264 GHIDRA_FVAR(undefined4, 0x264)
#define fStack_260 GHIDRA_FVAR(float, 0x260)
#define piStack_25c GHIDRA_FVAR(int *, 0x25c)
#define pvStack_250 GHIDRA_FVAR(void *, 0x250)
#define awStack_24c GHIDRA_FARR(wchar_t, [2], 0x24c)
#define aiStack_248 GHIDRA_FARR(int, [2], 0x248)
#define iStack_240 GHIDRA_FVAR(int, 0x240)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define cStack_30 GHIDRA_FVAR(char, 0x30)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  local_268 = param_1;
  piVar6 = (int *)PropertyManager();
  puStack_2c8 = (undefined4 *)0xd1a2f1;
  EA_Hash_FNV1_String16((ushort *)L"LevelEditor",0x811c9dc5,1);
  cVar5 = (**(code **)(*piVar6 + 0x30))((void *)(piVar6));
  if (cVar5 == '\0') {
    if (piStack_2a4 == (int *)0x0) {
      return GHIDRA_UNKNOWN_RET;
    }
    (**(code **)(*piStack_2a4 + 4))((void *)(piStack_2a4));
    return GHIDRA_UNKNOWN_RET;
  }
  puStack_2c8 = (undefined4 *)0xd1a33c;
  (**(code **)(**(int **)(param_1 + 0xa8) + 0xcc))((void *)(*(int *)(param_1 + 0xa8)));
  puStack_2c8 = &uStack_298;
  piStack_2cc = (int *)0xd1a351;
  (**(code **)(**(int **)(param_1 + 0xa8) + 0xd0))((void *)(*(int *)(param_1 + 0xa8)));
  while (puStack_2a0 != (undefined4 *)0x0) {
    puVar12 = (undefined4 *)*puStack_2a0;
    piStack_2cc = puStack_2a0 + -1;
    (**(code **)(**(int **)(param_1 + 0xa8) + 0xe0))((void *)(*(int *)(param_1 + 0xa8)));
    puStack_2a0 = puVar12;
  }
  piStack_2cc = (int *)0x1;
  (**(code **)(**(int **)(param_1 + 0xa4) + 0x7c))((void *)(*(int *)(param_1 + 0xa4)));
  FUN_00d15630(param_1);
  piVar6 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xe0),-0x543f0008,'\x01');
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6));
  }
  if (piVar6 == (int *)0x0) {
    FUN_00d15780(param_1);
    piVar8 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xe0),-0x543f0008,'\x01');
    if ((piVar8 != (int *)0x0) &&
       (piVar8 = (int *)(**(code **)(*piVar8 + 0xc))((void *)(piVar8)), piVar8 != (int *)0x0)) {
      (**(code **)*piVar8)((void *)(piVar8));
      piVar6 = piVar8;
    }
    puVar12 = (undefined4 *)(**(code **)(*unaff_ESI + 0x28))((void *)(unaff_ESI));
    if ((*(ushort *)(puVar12 + 4) & 0x30) == 0) {
      uVar19 = (uint)(*(short *)((int)puVar12 + 0x12) != 0);
      puVar12 = (undefined4 *)(-(uint)(*(short *)((int)puVar12 + 0x12) != 0) & (uint)puVar12);
    }
    else {
      uVar19 = puVar12[2];
      puVar12 = (undefined4 *)*puVar12;
    }
    uVar29 = 0;
    if (uVar19 != 0) {
      do {
        (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
        uVar7 = EA_Hash_FNV1_String16((ushort *)*puVar12,0x811c9dc5,1);
        if (*(int *)(iStack_14 + 0x108) == 0) {
          *(uint *)(iStack_14 + 0x108) = uVar7;
        }
        uVar29 = uVar29 + 1;
        puVar12 = puVar12 + 4;
      } while (uVar29 < uVar19);
    }
    (**(code **)(*piVar6 + 0x44))((void *)(piVar6));
  }
  else {
    (**(code **)*piVar6)((void *)(piVar6));
  }
  piVar8 = (int *)(**(code **)(*piVar6 + 0x10))((void *)(piVar6));
  (**(code **)(*piVar8 + 0x7c))((void *)(piVar8));
  piVar8 = (int *)(**(code **)(*piVar6 + 0x10))((void *)(piVar6));
  fVar21 = (float)CONCAT31((int3)((uint)uStack_10 >> 8),(char)uStack_10 == '\0');
  (**(code **)(*piVar8 + 0x7c))((void *)(piVar8));
  piVar8 = (int *)(**(code **)(*piVar6 + 0x10))((void *)(piVar6));
  uVar23 = 0x1000;
  (**(code **)(*piVar8 + 0x7c))((void *)(piVar8));
  piVar24 = (int *)0x40a00000;
  piVar8 = (int *)0x420c0000;
  FUN_00d15630(param_1);
  FUN_00d15780(param_1);
  pwVar9 = (wchar_t *)FUN_00d15b30();
  piVar10 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xe0),-0x543f0007,'\x01');
  if (piVar10 == (int *)0x0) {
    piVar10 = (int *)0x0;
  }
  else {
    piVar10 = (int *)(**(code **)(*piVar10 + 0xc))((void *)(piVar10));
  }
  piVar18 = piVar6;
  if (piVar10 != piVar6) {
    if (piVar10 != (int *)0x0) {
      (**(code **)*piVar10)((void *)(piVar10));
    }
    piVar18 = piVar10;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  iVar28 = 0;
  iVar11 = FUN_00b3d300();
  piVar6 = *(int **)(iVar11 + 0x24);
  puStack_2a0 = (undefined4 *)*piVar6;
  local_29c = piVar6;
  if (puStack_2a0 == (void *)0x0) {
    local_29c = piVar6 + 1;
    iVar2 = piVar6[1];
    while (iVar2 == 0) {
      local_29c = local_29c + 1;
      iVar2 = *local_29c;
    }
    puStack_2a0 = (undefined4 *)*local_29c;
  }
  pvStack_250 = (void *)piVar6[*(int *)(iVar11 + 0x28)];
  iStack_2d0 = 0;
  if (puStack_2a0 != pvStack_250) {
    do {
      puStack_2c8 = *(undefined4 **)((int)puStack_2a0 + 0xc);
      pwVar3 = *(wchar_t **)((int)puStack_2a0 + 8);
      if (pwVar3 == pwVar9) {
        if ((*(int **)((int)puStack_2a0 + 0x14) != (int *)0x0) &&
           (cVar5 = (**(code **)(**(int **)((int)puStack_2a0 + 0x14) + 0x1c))((void *)(*(int *)((int)puStack_2a0 + 0x14))), cVar5 != '\0')) {
          puStack_284 = (undefined2 *)&_Src_01667bac;
          piStack_280 = (int *)&_Src_01667bac;
          piStack_27c = (int *)&DAT_01667bad;
          FUN_006a13b0(*(int **)((int)puStack_2a0 + 0x14),0x2e9c159,&puStack_284,uVar23,fVar21);
          puVar12 = FUN_0093c6d0(aiStack_248,&puStack_284);
          if (puVar12 != (undefined4 *)&stack0xfffffd50) {
            FUN_00423650(&stack0xfffffd50,(void *)*puVar12,(undefined2 *)puVar12[1]);
          }
          if ((2 < (int)(iStack_240 - aiStack_248[0] & 0xfffffffeU)) && (aiStack_248[0] != 0)) {
            FUN_00f47380(aiStack_248[0]);
          }
          if ((1 < (int)piStack_27c - (int)puStack_284) && (puStack_284 != (undefined2 *)0x0)) {
            FUN_00f47380((int)puStack_284);
          }
        }
        _Src = FUN_00b21490((int)pwVar3);
        puStack_294 = (undefined *)0x0;
        pcStack_290 = (char *)0x0;
        pcStack_28c = (char *)0x0;
        pcVar13 = _Src;
        do {
          cVar5 = *pcVar13;
          pcVar13 = pcVar13 + 1;
        } while (cVar5 != '\0');
        pcVar1 = _Src + (int)(pcVar13 + (-(int)_Src - (int)(_Src + 1))) + 1;
        if (pcVar1 < (char *)0x2) {
          _Dst = &_Src_01667bac;
          pcStack_28c = &DAT_01667bad;
        }
        else {
          _Dst = (undefined *)DoAllocateBuckets_e68c90((uint)pcVar1,"Simulator",0);
          pcStack_28c = pcVar1 + (int)_Dst;
        }
        puStack_294 = _Dst;
        pcStack_290 = _Dst;
        memcpy(_Dst,_Src,(size_t)(_Src + (int)(pcVar13 + (-(int)_Src - (int)(_Src + 1)))));
        pcStack_290 = _Src + (int)(_Dst + (int)(pcVar13 + (-(int)_Src - (int)(_Src + 1))));
        *pcStack_290 = '\0';
        FUN_0093c6d0(aiStack_274,&puStack_294);
        in_stack_fffffcf4 = (undefined4 *)&stack0xfffffd50;
        in_stack_fffffcf8 = L"%ls 0x%08x";
        in_stack_fffffcf0 = 0xd1a7ea;
        FUN_0041e050(in_stack_fffffcf4,L"%ls 0x%08x");
        if ((2 < (int)(iStack_26c - aiStack_274[0] & 0xfffffffeU)) && (aiStack_274[0] != 0)) {
          FUN_00f47380(aiStack_274[0]);
        }
        if ((1 < (int)pcStack_28c - (int)puStack_294) && (puStack_294 != (undefined *)0x0)) {
          FUN_00f47380((int)puStack_294);
        }
        (**(code **)(*piVar18 + 0x20))((void *)(piVar18));
        if ((*(wchar_t **)(iStack_2c + 0x10c) == pwVar9) &&
           (*(undefined4 **)(iStack_2c + 0x110) == puStack_2c8)) {
          iVar28 = iStack_2d0;
        }
        iStack_2d0 = iStack_2d0 + 1;
      }
      puStack_2a0 = *(undefined4 **)((int)puStack_2a0 + 0x18);
      while (puStack_2a0 == (void *)0x0) {
        piVar6 = local_29c + 1;
        local_29c = local_29c + 1;
        puStack_2a0 = (undefined4 *)*piVar6;
      }
    } while (puStack_2a0 != pvStack_250);
  }
  (**(code **)(*piVar18 + 0x44))((void *)(piVar18));
  uVar19 = *(uint *)(iStack_34 + 0x110);
  uVar23 = *(undefined4 *)(iStack_34 + 0x10c);
  pvVar14 = (void *)FUN_00b3d300();
  iVar11 = FUN_00b21000(pvVar14,uVar23,uVar19);
  if ((iVar11 != 0) && (piVar6 = *(int **)(iVar11 + 0xc), piVar6 != (int *)0x0)) {
    piStack_2cc = (int *)0x0;
    pvVar14 = (void *)0x0;
    uVar22 = 0xd1a93d;
    uVar23 = FUN_006a0840(piVar6,(int *)0x3d03b03,(int)&stack0xfffffd40,&piStack_2cc,iVar28);
    if ((char)uVar23 != '\0') {
      piStack_27c = (int *)0x0;
      piStack_278 = (int *)0x0;
      aiStack_274[0] = 0;
      piVar10 = (int *)PropertyManager();
      iVar28 = 0x3cddc79;
      uVar23 = 0xd1a96c;
      (**(code **)(*piVar10 + 0x48))((void *)(piVar10));
      piVar15 = piStack_278;
      piVar10 = piStack_27c;
      FUN_00d196f0(&stack0xfffffce8,0x3cddc79);
      FUN_00d1a250(piVar10,piVar15,in_stack_fffffce8,in_stack_fffffcec,in_stack_fffffcf0,
                   in_stack_fffffcf4,(int)in_stack_fffffcf8,uVar22,(int)piVar6,uVar23,iVar28);
      puVar20 = (undefined2 *)&_Src_01667bac;
      iVar28 = 0;
      pcStack_28c = &_Src_01667bac;
      puStack_288 = &_Src_01667bac;
      puStack_284 = &DAT_01667bae;
      piVar6 = piVar18;
      pvVar26 = pvVar14;
      puVar27 = (undefined2 *)&_Src_01667bac;
      if (0 < (int)pvVar14) {
        do {
          puVar20 = puVar27;
          FUN_0041e050(&pcStack_28c,L"Trigger %d");
          FUN_00d15630((int)puStack_2a0);
          FUN_00d15780((int)puStack_2a0);
          piVar10 = cSPUILayout_FindWindowByID((void *)((int)puStack_2a0 + 0xe0),iVar28 + -0x543f0010,'\x01');
          if (piVar10 == (int *)0x0) {
            piVar10 = (int *)0x0;
          }
          else {
            piVar10 = (int *)(**(code **)(*piVar10 + 0xc))((void *)(piVar10));
          }
          piVar18 = piVar6;
          if (piVar10 != piVar6) {
            if (piVar10 != (int *)0x0) {
              (**(code **)*piVar10)((void *)(piVar10));
            }
            piVar18 = piVar10;
            if (piVar6 != (int *)0x0) {
              (**(code **)(*piVar6 + 4))((void *)(piVar6));
            }
          }
          puVar27 = (undefined2 *)piStack_2cc[iVar28];
          (**(code **)(*piVar18 + 0x20))((void *)(piVar18));
          piStack_25c = piStack_27c;
          piVar6 = (int *)&DAT_00000001;
          piVar10 = piStack_280;
          if (piStack_280 != piStack_27c) {
            do {
              pvVar4 = (void *)*piVar10;
              if (pvVar4 != (void *)0x2ea8fb98) {
                if (puVar27 != puVar20) {
                  *puVar27 = 0;
                  puVar20 = puVar27;
                }
                piVar15 = (int *)FUN_0067dcd0();
                uStack_298 = 0x3cddc79;
                (**(code **)(*piVar15 + 0x7c))((void *)(piVar15));
                FUN_00930180(pwVar9,(wchar_t *)0x0,(wchar_t *)0x0,awStack_24c,(wchar_t *)0x0);
                (**(code **)(*piVar18 + 0x20))((void *)(piVar18));
                if (pvVar4 == pvVar26) {
                  piVar24 = piVar6;
                }
                piVar6 = (int *)((int)piVar6 + 1);
                puStack_2a0 = pvVar4;
              }
              piVar10 = piVar10 + 1;
            } while (piVar10 != piStack_25c);
          }
          (**(code **)(*piVar18 + 0x44))((void *)(piVar18));
          piVar6 = (int *)(**(code **)(*piVar18 + 0x10))((void *)(piVar18));
          (**(code **)(*piVar6 + 0x7c))((void *)(piVar6));
          piVar6 = (int *)(**(code **)(*piVar18 + 0x10))((void *)(piVar18));
          (**(code **)(*piVar6 + 0x7c))((void *)(piVar6));
          piVar6 = (int *)(**(code **)(*piVar18 + 0x10))((void *)(piVar18));
          (**(code **)(*piVar6 + 0x7c))((void *)(piVar6));
          iVar28 = iVar28 + 1;
          piVar6 = piVar18;
          puVar27 = puVar20;
        } while (iVar28 < (int)pvVar14);
      }
      if ((2 < (int)((int)&DAT_01667bae - (int)puVar20 & 0xfffffffeU)) &&
         (puVar20 != (undefined2 *)0x0)) {
        FUN_00f47380((int)puVar20);
      }
      if ((2 < (int)((int)puStack_284 - (int)pcStack_28c & 0xfffffffeU)) &&
         (pcStack_28c != (char *)0x0)) {
        FUN_00f47380((int)pcStack_28c);
      }
      if ((piStack_27c != (int *)0x0) && (piStack_27c[-1] != 0)) {
        FUN_00f47380((int)piStack_27c);
      }
    }
  }
  FUN_00d15630((int)puStack_2a0);
  FUN_00d17550(puStack_2a0,-0x543f0006,10);
  piVar6 = (int *)0x40a00000;
  if (piVar18 != (int *)0x0) {
    (**(code **)(*piVar18 + 4))((void *)(piVar18));
  }
  cVar5 = (**(code **)(*piVar24 + 0x1c))((void *)(piVar24));
  if (cVar5 != '\0') {
    puVar16 = (uint *)(**(code **)(*piVar8 + 0x28))((void *)(piVar8));
    if ((puVar16[4] & 0x30) == 0) {
      piVar24 = (int *)(uint)(*(short *)((int)puVar16 + 0x12) != 0);
    }
    else {
      piVar24 = (int *)puVar16[2];
      if ((int *)0x60 < piVar24) goto LAB_00d1af16;
    }
    *(uint *)(iStack_38 + 0x118) = (uint)piVar24 / 3;
    if ((puVar16[4] & 0x30) == 0) {
      uVar19 = -(uint)(*(short *)((int)puVar16 + 0x12) != 0) & (uint)puVar16;
    }
    else {
      uVar19 = *puVar16;
    }
    piVar6 = (int *)0x0;
    if (piVar24 != (int *)0x0) {
      puVar12 = (undefined4 *)(uVar19 + 0x10);
      do {
        uVar19 = (uint)piVar6 / 3;
        puVar25 = puVar12;
        puVar17 = ConvertToString8(&piStack_280,puVar12);
        pwVar9 = (wchar_t *)FUN_00d14600((byte *)*puVar17);
        if ((1 < (int)piStack_278 - (int)piStack_280) && (piStack_280 != (int *)0x0)) {
          FUN_00f47380((int)piStack_280);
        }
        FUN_00d15630((int)piStack_2a4);
        if (cStack_30 != '\0') {
          FUN_00d15350(iStack_38,uVar19,pwVar9,(wchar_t *)puVar12[4]);
        }
        if ((((pwVar9 == (wchar_t *)&DAT_00000001) || (pwVar9 == (wchar_t *)0x9)) ||
            (pwVar9 == (wchar_t *)&DAT_0000000a)) ||
           ((pwVar9 == (wchar_t *)0xd || (cVar5 = (**(code **)(*piVar8 + 0x1c))((void *)(piVar8)), cVar5 == '\0'))))
        {
          FUN_00d17550(piStack_2a4,uVar19 | 0xabc00000,(int)pwVar9);
        }
        else {
          FUN_00d15780((int)piStack_2a4);
          piVar10 = cSPUILayout_FindWindowByID(piStack_2a4 + 0x38,uVar19 | 0xabc00000,'\x01');
          if (piVar10 == (int *)0x0) {
            piVar10 = (int *)0x0;
          }
          else {
            piVar10 = (int *)(**(code **)(*piVar10 + 0xc))((void *)(piVar10));
            if (piVar10 != (int *)0x0) {
              (**(code **)*piVar10)((void *)(piVar10));
            }
          }
          iVar28 = (**(code **)(*piVar8 + 0x28))((void *)(piVar8));
          if ((*(ushort *)(iVar28 + 0x10) & 0x30) == 0) {
            uVar19 = (uint)(*(short *)(iVar28 + 0x12) != 0);
          }
          else {
            uVar19 = *(uint *)(iVar28 + 8);
          }
          for (; uVar19 != 0; uVar19 = uVar19 - 1) {
            (**(code **)(*piVar10 + 0x20))((void *)(piVar10));
          }
          (**(code **)(*piVar10 + 0x44))((void *)(piVar10));
          (**(code **)(*piVar10 + 4))((void *)(piVar10));
        }
        puVar12 = puVar25 + 0xc;
        fVar21 = fVar21 + 30.0;
        piVar6 = (int *)((int)piVar6 + 3);
      } while (piVar6 < piVar24);
    }
  }
LAB_00d1af16: ;
  puVar12 = (undefined4 *)(**(code **)(*(int *)piStack_2a4[0x2a] + 0x34))();
  iStack_26c = *puVar12;
  uStack_264 = puVar12[2];
  local_268 = 0;
  fStack_260 = fVar21;
  (**(code **)(*(int *)piStack_2a4[0x2a] + 0x60))();
  if (piStack_2a4[0x2b] != 0) {
    (**(code **)(*(int *)piStack_2a4[0x2b] + 0x34))();
    (**(code **)(*(int *)piStack_2a4[0x2b] + 0x24))();
  }
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef iStack_2d0
#undef piStack_2cc
#undef puStack_2c8
#undef piStack_2a4
#undef puStack_2a0
#undef local_29c
#undef uStack_298
#undef puStack_294
#undef pcStack_290
#undef pcStack_28c
#undef puStack_288
#undef puStack_284
#undef piStack_280
#undef piStack_27c
#undef piStack_278
#undef aiStack_274
#undef iStack_26c
#undef local_268
#undef uStack_264
#undef fStack_260
#undef piStack_25c
#undef pvStack_250
#undef awStack_24c
#undef aiStack_248
#undef iStack_240
#undef iStack_38
#undef iStack_34
#undef cStack_30
#undef iStack_2c
#undef iStack_14
#undef uStack_10

// FUN_00d1afe0 @ 0x00d1afe0 (SporeApp(V2).c:1469746) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_0167ade8
#undef DAT_0169dc28
#undef DAT_0169dc2c
#undef DAT_0169dc30
#undef _DAT_0167ae08
#undef _DAT_0167ae0c
#undef _DAT_0167ae10
#undef _DAT_0167ae14
#undef _DAT_0167ae18
#undef _DAT_0167ae1c
#undef _DAT_0169dc24
#undef _DAT_0169dc9c
#define DAT_0167ade8 (*(undefined1 *)GIMG(0x167ade8))
#define DAT_0169dc28 (*(undefined4 *)GIMG(0x169dc28))
#define DAT_0169dc2c (*(undefined4 *)GIMG(0x169dc2c))
#define DAT_0169dc30 (*(undefined4 *)GIMG(0x169dc30))
#define _DAT_0167ae08 (*(undefined4 *)GIMG(0x167ae08))
#define _DAT_0167ae0c (*(undefined4 *)GIMG(0x167ae0c))
#define _DAT_0167ae10 (*(undefined4 *)GIMG(0x167ae10))
#define _DAT_0167ae14 (*(undefined4 *)GIMG(0x167ae14))
#define _DAT_0167ae18 (*(undefined4 *)GIMG(0x167ae18))
#define _DAT_0167ae1c (*(undefined4 *)GIMG(0x167ae1c))
#define _DAT_0169dc24 (*(undefined4 *)GIMG(0x169dc24))
#define _DAT_0169dc9c (*(undefined4 *)GIMG(0x169dc9c))
undefined4 FUN_00d1afe0_ghidra(void *this, undefined **param_1, int *param_2)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_00d1b1c0();
  extern uint LAB_00d1b308();
  extern uint LAB_013674b6();
  extern uint LAB_0137d8fe();
  undefined4 stack0xffffff90;
  undefined4 stack0xffffff98;
  undefined4 stack0xffffff9c;
  undefined4 in_EAX;
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  void *pvVar4;
  int *piVar5;
  int iVar6;
  uint3 uVar13;
  undefined3 extraout_var;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  void *this_00;
  ushort *puVar10;
  float fVar11;
  int *piVar12;
  float unaff_EBP;
  float unaff_ESI;
  float unaff_EDI;
  char cVar14;
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define afStack_58 GHIDRA_FARR(float, [2], 0x58)
#define auStack_50 GHIDRA_FARR(undefined1, [12], 0x50)
#define auStack_44 GHIDRA_FARR(undefined1, [12], 0x44)
#define auStack_38 GHIDRA_FARR(undefined1, [4], 0x38)
#define afStack_34 GHIDRA_FARR(float, [2], 0x34)
#define auStack_2c GHIDRA_FARR(undefined1, [8], 0x2c)
#define pvStack_24 GHIDRA_FVAR(void *, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined1, 0x1c)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (param_1 == (undefined **)0xf62def) {
    uVar9 = param_2[6];
    uVar1 = EA_Hash_FNV1_String16((ushort *)L"LevelEditor",0x811c9dc5,1);
    if (uVar9 == uVar1) {
      uVar2 = FUN_00d160c0((int)this + -0x3c);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    goto LAB_00d1bb48;
  }
  if (param_1 == (undefined **)&DAT_015ccac2) {
    _DAT_0169dc24 = _DAT_0169dc24 + 1;
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  if (param_1 == (undefined **)0x3d0891e) {
    piVar3 = cSPUILayout_FindWindowByID((void *)((int)this + 0xa4),-0x543f0008,'\x01');
    if (piVar3 == (int *)0x0) {
      local_60 = (int *)0x0;
    }
    else {
      local_60 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x2f5528d9);
      if (local_60 != (int *)0x0) {
        (**(code **)*local_60)((void *)(local_60));
        piVar3 = (int *)(**(code **)(*local_60 + 0x10))((void *)(local_60));
        (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
      }
    }
    pvVar4 = (void *)FUN_00b3d300();
    piVar3 = FUN_00b20c60(pvVar4,0x36be27e);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x36be278);
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
    }
    FUN_00d172d0((void *)((int)this + -0x3c),piVar3,'\0');
    FUN_00d1a2b0((int)this + -0x3c);
    piVar5 = piVar3;
    pvVar4 = (void *)FUN_00b3d300();
    uVar1 = FUN_00b225d0(pvVar4,piVar5);
    if ((*(int **)((int)this + 0x70) != (int *)0x0) && (*(int *)((int)this + 0x6c) != 0)) {
      iVar8 = param_2[2];
      (**(code **)(**(int **)((int)this + 0x70) + 0x24))((void *)(*(int *)((int)this + 0x70)), iVar8,1);
      uVar1 = (**(code **)(**(int **)((int)this + 0x6c) + 100))((void *)(*(int *)((int)this + 0x6c)), 0,(float)-iVar8);
    }
    if (piVar3 != (int *)0x0) {
      uVar1 = (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    if (local_60 != (int *)0x0) {
      uVar2 = (**(code **)(*local_60 + 4))((void *)(local_60));
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    goto LAB_00d1bb48;
  }
  piVar5 = (int *)(**(code **)(*param_2 + 0x10))((void *)(param_2));
  piVar3 = (int *)(**(code **)(*piVar5 + 0x1c))((void *)(piVar5), 0);
  if ((*(byte *)(piVar3 + 4) & 0x30) == 0) {
    if (*(short *)((int)piVar3 + 0x12) != 0) goto LAB_00d1b1c0;
  }
  else {
    piVar3 = (int *)*piVar3;
LAB_00d1b1c0: ;
    if (piVar3 != (int *)0x0) {
      uStack_4 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x17f243b);
      (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x1186577);
    }
  }
  piVar3 = (int *)(**(code **)(*piVar5 + 0x1c))((void *)(piVar5), 1);
  iVar8 = *piVar3;
  iVar6 = (**(code **)(*piVar5 + 0x1c))((void *)(piVar5), 3);
  uStack_5c = *(undefined4 *)(iVar6 + 8);
  uVar1 = (**(code **)(*piVar5 + 0x1c))((void *)(piVar5), 2);
  uVar13 = (uint3)(uVar1 >> 8);
  if (param_1 < (undefined **)0x1cbf99a) {
    if (param_1 == (undefined **)0x1cbf999) {
      DAT_0167ade8 = 1;
      piVar3 = (int *)FUN_00b3d240();
      puVar7 = (undefined4 *)
               (**(code **)(*piVar3 + 0x38))((void *)(piVar3), auStack_38,0,DAT_0169dc28,DAT_0169dc2c,DAT_0169dc30);
      _DAT_0167ae14 = *puVar7;
      _DAT_0167ae18 = puVar7[1];
      _DAT_0167ae1c = puVar7[2];
      _DAT_0167ae10 = _DAT_0167ae1c;
      _DAT_0167ae08 = *puVar7;
      _DAT_0167ae0c = puVar7[1];
      return CONCAT31((int3)((uint)_DAT_0167ae1c >> 8),1);
    }
    if (param_1 < (undefined **)0x127ec9e) {
      if (param_1 != (undefined **)0x127ec9d) {
        if (param_1 < (undefined **)0x1270f6c) {
          if (param_1 != (undefined **)0x1270f6b) {
            if (param_1 == (undefined **)0xe39174) {
              uVar2 = FUN_00d15ab0(piStack_c,(byte)iVar8);
              return CONCAT31((int3)((uint)uVar2 >> 8),1);
            }
            if (param_1 == (undefined **)0xe615bf) {
              uVar2 = FUN_00d15af0(piStack_c,(byte)iVar8);
              return CONCAT31((int3)((uint)uVar2 >> 8),1);
            }
            if (param_1 == (undefined **)0xfc6f3b) {
              FUN_00d15280();
              return CONCAT31(extraout_var,1);
            }
LAB_00d1bb08: ;
            return (uint)uVar13 << 8;
          }
        }
        else if (((param_1 != (undefined **)0x1271936) && (param_1 != (undefined **)0x127433b)) &&
                (param_1 != &PTR_DAT_0127e78c)) goto LAB_00d1bb08;
      }
LAB_00d1b308: ;
      uVar2 = FUN_00d178a0((void *)((int)this + -0x3c),param_1,piStack_8);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    if (&DAT_01380379 < param_1) {
      if (param_1 != (undefined **)&DAT_0158b25b) {
        if (param_1 == (undefined **)GIMG(0x158b25d)) {
          piStack_8 = (int *)CONCAT31(GHIDRA_PART(uint3, piStack_8, 1),iVar8 != 0);
          pvVar4 = (void *)FUN_00b3d280();
          if (pvVar4 != (void *)0x0) {
            FUN_00b10c40(pvVar4,(char)piStack_8);
          }
          cVar14 = iVar8 == 0;
          pvVar4 = (void *)FUN_0067cab0();
          uVar2 = FUN_008013d0(pvVar4,cVar14);
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
        goto LAB_00d1bb08;
      }
      pvVar4 = (void *)FUN_00b3d280();
      uVar1 = 0;
      if (pvVar4 != (void *)0x0) {
        FUN_00b0f720(pvVar4,0x3dcccccd,0x3dcccccd,0x3dcccccd,0x3dcccccd,0x3dcccccd);
        piVar3 = (int *)FUN_00b3d240();
        uVar1 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3), &uStack_5c,0,DAT_0169dc28,DAT_0169dc2c,DAT_0169dc30);
        if (0.0 < unaff_ESI * unaff_ESI + unaff_EBP * unaff_EBP + unaff_EDI * unaff_EDI) {
          uVar2 = FUN_00b13bb0(pvVar4,(float *)&stack0xffffff90,0);
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
      }
    }
    else {
      if (param_1 == (undefined **)&DAT_01380379) {
        uVar2 = FUN_00d15980((void *)((int)this + -0x3c),&DAT_01380379,piStack_8);
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
      if (param_1 == (undefined **)&LAB_013674b6) goto LAB_00d1b308;
      if (param_1 == (undefined **)0x137c407) {
        uVar2 = FUN_00d164d0((int)this + -0x3c);
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
      if (param_1 != (undefined **)&LAB_0137d8fe) {
        return (uint)uVar13 << 8;
      }
    }
  }
  else if (param_1 < (undefined **)0x4f64c5e) {
    if (param_1 != (undefined **)0x4f64c5d) {
      if (param_1 < (undefined **)0x2afab08) {
        if (param_1 == (undefined **)0x2afab07) {
          piVar3 = (int *)FUN_00b3d240();
          (**(code **)(*piVar3 + 0x38))((void *)(piVar3), auStack_50,0,DAT_0169dc28,DAT_0169dc2c,DAT_0169dc30);
          pvVar4 = (void *)FUN_00b3d300();
          pvVar4 = (void *)FUN_00b938b0(pvVar4);
          uStack_1c = 1;
          uVar9 = (**(code **)(**(int **)((int)this + 0x68) + 0x28))((void *)(*(int *)((int)this + 0x68)));
          if (((uVar9 & 1) != 0) &&
             (piVar3 = (int *)FUN_00d15330((int *)((int)this + 0x10)), piVar3 != (int *)0x0)) {
            FUN_00d172d0((void *)((int)this + -0x3c),piVar3,'\x01');
            FUN_00c3eac0(pvVar4,(int)piVar3);
            uStack_1c = 0;
            if (*(int *)((int)pvVar4 + 0x108) == -0x3fed51e1) {
              *(int *)((int)pvVar4 + 0x11c) = *(int *)((int)pvVar4 + 0x11c) + 1;
            }
          }
          this_00 = (void *)FUN_00b3d350();
          FUN_00b7e3b0(this_00,(float *)&stack0xffffff90,(float *)&stack0xffffff9c);
          FUN_006985b0(afStack_58,(float *)&stack0xffffff90);
          FUN_0069b600(afStack_34,afStack_58,(float *)&stack0xffffff90);
          (**(code **)(*(int *)((int)pvVar4 + 0x34) + 0x38))((void *)((int)pvVar4 + 0x34), &stack0xffffff9c);
          (**(code **)(*(int *)((int)pvVar4 + 0x34) + 0x3c))((void *)((int)pvVar4 + 0x34), auStack_38);
          FUN_00c70110((void *)((int)this + 0x10),(int *)((int)pvVar4 + 0x34));
          uVar2 = FUN_00d1a2b0((int)this + -0x3c);
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
        if (param_1 < (undefined **)0x2943aa0) {
          if (param_1 != (undefined **)0x2943a9f) {
            if (param_1 == (undefined **)0x1cbf99a) {
              piVar3 = (int *)FUN_00b3d240();
              puVar7 = (undefined4 *)
                       (**(code **)(*piVar3 + 0x38))
                                 ((void *)(piVar3), auStack_2c,0,DAT_0169dc28,DAT_0169dc2c,DAT_0169dc30);
              _DAT_0167ae14 = *puVar7;
              _DAT_0167ae18 = puVar7[1];
              _DAT_0167ae1c = puVar7[2];
              return CONCAT31((int3)((uint)puVar7[2] >> 8),1);
            }
            if (param_1 != (undefined **)0x244aaa4) goto LAB_00d1bb08;
            if (unaff_EDI != 0.0) {
              iVar8 = FUN_00d15330((int *)((int)this + 0x10));
              uVar1 = 0;
              if (iVar8 != 0) {
                uVar2 = FUN_00d1a2b0((int)this + -0x3c);
                return CONCAT31((int3)((uint)uVar2 >> 8),1);
              }
            }
          }
        }
        else {
          if (param_1 != (undefined **)0x2a65b79) goto LAB_00d1bb08;
          DAT_0167ade8 = 0;
          uVar1 = FUN_00d18860((void *)((int)this + -0x3c),(int *)0x0);
          if (*(int **)((int)this + 0x68) != (int *)0x0) {
            uVar1 = (**(code **)(**(int **)((int)this + 0x68) + 0x7c))((void *)(*(int *)((int)this + 0x68)), 1,0);
          }
          if (*(int **)((int)this + 0x80) != (int *)0x0) {
            uVar1 = (**(code **)(**(int **)((int)this + 0x80) + 0x7c))((void *)(*(int *)((int)this + 0x80)), 1,0);
          }
          if (*(int **)((int)this + 0x78) != (int *)0x0) {
            uVar2 = (**(code **)(**(int **)((int)this + 0x78) + 0x7c))((void *)(*(int *)((int)this + 0x78)), 1,0);
            return CONCAT31((int3)((uint)uVar2 >> 8),1);
          }
        }
      }
      else if (param_1 < (undefined **)0x3a86a58) {
        if ((param_1 < (undefined **)0x3a86a56) && (param_1 != (undefined **)0x2afab18)) {
          return (uint)uVar13 << 8;
        }
      }
      else {
        if (param_1 != (undefined **)0x3a86a8e) goto LAB_00d1bb08;
        piVar3 = (int *)FUN_00b3d240();
        uVar1 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3), auStack_50,0,DAT_0169dc28,DAT_0169dc2c,DAT_0169dc30);
        if ((*(int *)((int)this + 0x7c) != 0) &&
           (uVar1 = FUN_0041dd30((float *)&stack0xffffff9c,(float *)&DAT_0169dc28),
           (char)uVar1 != '\0')) {
          FUN_00b908c0();
          uVar2 = (**(code **)(**(int **)((int)this + 0x7c) + 0x40))((void *)(*(int *)((int)this + 0x7c)));
          puVar10 = (ushort *)(**(code **)(**(int **)((int)this + 0x7c) + 0x34))((void *)(*(int *)((int)this + 0x7c)), uVar2);
          iStack_20 = FUN_00572c50(puVar10);
          iVar8 = FUN_00b9b090((float *)&stack0xffffff98,(int)&iStack_20,1,iStack_20);
          return CONCAT31((int3)((uint)iVar8 >> 8),1);
        }
      }
    }
  }
  else if (param_1 < (undefined **)0x52ba744e) {
    if (param_1 == (undefined **)0x52ba744d) {
      uVar2 = FUN_00d15160((undefined4 *)&stack0xffffff98,0xc5eb4d3d);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    if (param_1 == (undefined **)0x4f65079) {
      pvVar4 = (void *)FUN_00b3d300();
      piVar3 = (int *)FUN_00b938b0(pvVar4);
      piStack_8 = (int *)((int)this + 0x10);
      piVar5 = (int *)FUN_00d15330(piStack_8);
      if (((piVar5 == (int *)0x0) || (piVar5[0x42] != -0x3fed51e1)) || (piVar5[0x49] != 4)) {
        if ((_DAT_0169dc9c & 1) == 0) {
          _DAT_0169dc9c = _DAT_0169dc9c | 1;
          FUN_0092e3d0(&stack0xffffff90,2);
          DAT_0169dc98 = unaff_EDI;
        }
        fVar11 = (float)((int)DAT_0169dc98 + 1);
        iVar8 = 0;
        DAT_0169dc98 = fVar11;
      }
      else {
        fVar11 = (float)piVar5[0x45];
        iVar8 = piVar5[0x47] + 1;
      }
      piVar3[0x42] = -0x3fed51e1;
      piVar3[0x43] = 0;
      piVar3[0x44] = 0;
      piVar3[0x45] = (int)fVar11;
      piVar3[0x47] = iVar8;
      piVar3[0x48] = 0x3f800000;
      piVar3[0x49] = 4;
      piVar12 = (int *)FUN_00b3d240();
      (**(code **)(*piVar12 + 0x38))((void *)(piVar12), &uStack_5c,0,DAT_0169dc28,DAT_0169dc2c,DAT_0169dc30);
      pvVar4 = (void *)FUN_00b3d350();
      FUN_00b7e3b0(pvVar4,(float *)&stack0xffffff9c,(float *)&stack0xffffff90);
      FUN_006985b0(afStack_58,(float *)&stack0xffffff9c);
      FUN_0069b600(afStack_34,afStack_58,(float *)&stack0xffffff9c);
      (**(code **)(piVar3[0xd] + 0x38))((void *)(piVar3 + 0xd), &stack0xffffff90);
      (**(code **)(piVar3[0xd] + 0x3c))((void *)(piVar3 + 0xd), auStack_38);
      if (piVar5 != (int *)0x0) {
        FUN_00b5f950(piVar5 + 0x67,piVar3);
        if (iVar8 == 0) {
          FUN_00b5f950(piVar5 + 0x68,piVar5);
        }
        FUN_00ac9480(piVar3 + 0x68,piVar5 + 0x68);
      }
      piVar3 = FUN_00c70110(pvStack_24,piVar3 + 0xd);
      return CONCAT31((int3)((uint)piVar3 >> 8),1);
    }
    if (param_1 != (undefined **)0x12ba6ae8) {
      if (param_1 != (undefined **)0x32b9318d) goto LAB_00d1bb08;
      piVar3 = (int *)FUN_00b3d240();
      uVar1 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3), auStack_44,0,DAT_0169dc28,DAT_0169dc2c,DAT_0169dc30);
      if (*(int **)((int)this + 0x84) != (int *)0x0) {
        uVar2 = (**(code **)(**(int **)((int)this + 0x84) + 0x40))((void *)(*(int *)((int)this + 0x84)));
        puVar10 = (ushort *)(**(code **)(**(int **)((int)this + 0x84) + 0x34))((void *)(*(int *)((int)this + 0x84)), uVar2);
        uVar2 = FUN_00572c50(puVar10);
        uVar2 = FUN_00d15160(&uStack_5c,uVar2);
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
    }
  }
  else {
    if (param_1 != (undefined **)0x92baae9b) {
      if (param_1 == (undefined **)0xb2ba6adb) {
        uVar2 = FUN_00d19460();
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
      if (param_1 == (undefined **)0xb2baae85) {
        uVar2 = FUN_00d15c00('\x01');
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
      goto LAB_00d1bb08;
    }
    uVar1 = FUN_00d15c00('\0');
  }
LAB_00d1bb48: ;
  return CONCAT31((int3)(uVar1 >> 8),1);
}
#undef local_60
#undef uStack_5c
#undef afStack_58
#undef auStack_50
#undef auStack_44
#undef auStack_38
#undef afStack_34
#undef auStack_2c
#undef pvStack_24
#undef iStack_20
#undef uStack_1c
#undef piStack_c
#undef piStack_8
#undef uStack_4
#undef DAT_0167ade8
#undef DAT_0169dc28
#undef DAT_0169dc2c
#undef DAT_0169dc30
#undef _DAT_0167ae08
#undef _DAT_0167ae0c
#undef _DAT_0167ae10
#undef _DAT_0167ae14
#undef _DAT_0167ae18
#undef _DAT_0167ae1c
#undef _DAT_0169dc24
#undef _DAT_0169dc9c
#define DAT_0167ade8 (*(char *)GIMG(0x167ade8))
#define DAT_0169dc28 (*(float *)GIMG(0x169dc28))
#define DAT_0169dc2c (*(float *)GIMG(0x169dc2c))
#define DAT_0169dc30 (*(float *)GIMG(0x169dc30))

// FUN_00d1bb60 @ 0x00d1bb60 (SporeApp(V2).c:1470114)
undefined4 * FUN_00d1bb60(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  puVar1 = param_1 + 2;
  *puVar1 = puVar1;
  param_1[3] = puVar1;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  param_1[0xd] = 0;
  puVar1 = param_1 + 9;
  *puVar1 = puVar1;
  param_1[10] = puVar1;
  param_1[0xf] = &PTR_FUN_013eb384;
  param_1[0x10] = &PTR_purecall_01442690;
  param_1[0x11] = &PTR_FUN_013ec458;
  param_1[0x12] = 0;
  *param_1 = &PTR_FUN_01479e04;
  param_1[0xf] = &PTR_LAB_01479df4;
  param_1[0x10] = &PTR_LAB_01479dd8;
  param_1[0x11] = &PTR_LAB_01479dc8;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  FUN_00b63890(param_1 + 0x16);
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  cSPUILayout_cSPUILayout(param_1 + 0x38);
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  return param_1;
}

// FUN_00d1bcc0 @ 0x00d1bcc0 (SporeApp(V2).c:1470180) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00d1bcc0_ghidra(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_01479e04;
  param_1[0xf] = &PTR_LAB_01479df4;
  param_1[0x10] = &PTR_LAB_01479dd8;
  param_1[0x11] = &PTR_LAB_01479dc8;
  piVar2 = (int *)FUN_0067de20();
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), PTR_s_SetCamera_015825dc);
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), PTR_s_GameplayMarker_015825e0);
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), PTR_s_GameplayMarkerTemplate_015825e4);
  piVar2 = (int *)param_1[0x41];
  if (piVar2 != (int *)0x0) {
    param_1[0x41] = 0;
    FUN_00571db0(piVar2,param_1[0x42],param_1[0x43],param_1[0x44],param_1[0x45]);
  }
  FUN_00811fe0(param_1 + 0x38);
  if ((int *)param_1[0x30] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x30] + 4))();
  }
  if ((int *)param_1[0x2f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2f] + 4))();
  }
  if ((int *)param_1[0x2e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2e] + 4))();
  }
  if ((int *)param_1[0x2d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2d] + 4))();
  }
  if ((int *)param_1[0x2c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2c] + 4))();
  }
  if ((int *)param_1[0x2b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2b] + 4))();
  }
  if ((int *)param_1[0x2a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2a] + 4))();
  }
  if ((int *)param_1[0x29] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x29] + 4))();
  }
  iVar1 = param_1[0x24];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x23] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x23] + 4))();
  }
  if ((int *)param_1[0x22] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x22] + 4))();
  }
  if ((int *)param_1[0x21] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x21] + 4))();
  }
  if ((int *)param_1[0x20] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x20] + 4))();
  }
  if ((int *)param_1[0x1f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1f] + 4))();
  }
  if ((int *)param_1[0x1e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1e] + 4))();
  }
  FUN_00b638b0(param_1 + 0x16);
  if ((int *)param_1[0x14] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x14] + 0xc0))();
  }
  if ((int *)param_1[0x13] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x13] + 0xc0))();
  }
  param_1[0x11] = &PTR_FUN_013ec458;
  param_1[0x10] = &PTR_purecall_013eb938;
  param_1[0xf] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_014771d8;
  FUN_00e4b990((undefined4 *)param_1[0xb]);
  FUN_00b1b830((undefined4 *)param_1[4]);
  return;
}

// FUN_00d1bec0 @ 0x00d1bec0 (SporeApp(V2).c:1470264)
undefined4 * FUN_00d1bec0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00d1bcc0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d1bee0 @ 0x00d1bee0 (SporeApp(V2).c:1470276)
#undef PTR__Src_01667bac_015826ac
#define PTR__Src_01667bac_015826ac (*(undefined * *)GIMG(0x15826ac))
undefined ** FUN_00d1bee0(void)
{
  return &PTR__Src_01667bac_015826ac;
}
#undef PTR__Src_01667bac_015826ac
#define PTR__Src_01667bac_015826ac (*(undefined * *)GIMG(0x15826ac))

// FUN_00d1bef0 @ 0x00d1bef0 (SporeApp(V2).c:1470286)
#undef _DAT_0169dca0
#define _DAT_0169dca0 (*(undefined4 *)GIMG(0x169dca0))
void FUN_00d1bef0(undefined4 param_1)
{
  _DAT_0169dca0 = param_1;
  return;
}
#undef _DAT_0169dca0

// FUN_00d1bf00 @ 0x00d1bf00 (SporeApp(V2).c:1470295)
undefined4 FUN_00d1bf00(void)
{
  return DAT_0169dca8;
}

// FUN_00d1bf10 @ 0x00d1bf10 (SporeApp(V2).c:1470303)
#undef DAT_0169dca4
#define DAT_0169dca4 (*(int *)GIMG(0x169dca4))
void FUN_00d1bf10(void)
{
  DAT_0169dca4 = 1;
  return;
}
#undef DAT_0169dca4
#define DAT_0169dca4 (*(undefined4 *)GIMG(0x169dca4))

// FUN_00d1c010 @ 0x00d1c010 (SporeApp(V2).c:1470312) [ci_lift, vcall_this]
void FUN_00d1c010_ghidra(int param_1)
{
  int iVar1;
  
  (**(code **)(*(int *)(*(int *)(param_1 + 0x24) + 0x3c) + 8))((void *)(*(int *)(param_1 + 0x24) + 0x3c));
  (**(code **)(**(int **)(param_1 + 0x24) + 0xc))((void *)(*(int *)(param_1 + 0x24)));
  (**(code **)(*(int *)(*(int *)(param_1 + 0x24) + 0x3c) + 0xc))((void *)(*(int *)(param_1 + 0x24) + 0x3c));
  *(undefined4 *)(param_1 + 0x24) = 0;
  if (*(undefined4 **)(param_1 + 0x28) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x28))((void *)(*(int *)(param_1 + 0x28)), 1);
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  iVar1 = FUN_00b3d380();
  FUN_00b32250(iVar1);
  return;
}

// FUN_00d1c100 @ 0x00d1c100 (SporeApp(V2).c:1470332) [vcall_this]
undefined4 FUN_00d1c100(int param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)GetServer();
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 4;
  }
  *(int **)(param_1 + 0x2c) = piVar1;
  *(int *)(param_1 + 0x30) = iVar2;
  *(undefined4 **)(param_1 + 0x34) = &DAT_01582738;
  *(undefined4 *)(param_1 + 0x38) = 1;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  if ((piVar1 != (int *)0x0) && (iVar2 != 0)) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0x24))((void *)(piVar1), iVar2,DAT_01582738);
  }
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}

// FUN_00d1c150 @ 0x00d1c150 (SporeApp(V2).c:1470358)
#undef DAT_0169dca8
#define DAT_0169dca8 (*(undefined4 * *)GIMG(0x169dca8))
undefined4 * FUN_00d1c150(undefined4 *param_1)
{
  *param_1 = &PTR_purecall_01477528;
  param_1[1] = &PTR_FUN_013eb384;
  FUN_00b5b960(param_1 + 2);
  param_1[9] = 0;
  param_1[10] = 0;
  *param_1 = &PTR_LAB_01479f18;
  param_1[1] = &PTR_LAB_01479f08;
  param_1[2] = &PTR_LAB_01479eb8;
  param_1[3] = &PTR_LAB_01479eb0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  DAT_0169dca8 = param_1;
  return param_1;
}
#undef DAT_0169dca8
#define DAT_0169dca8 (*(undefined4 *)GIMG(0x169dca8))

// FUN_00d1c200 @ 0x00d1c200 (SporeApp(V2).c:1470384)
#undef DAT_0169dca8
#define DAT_0169dca8 (*(undefined4 * *)GIMG(0x169dca8))
void FUN_00d1c200(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_LAB_01479f18;
  param_1[1] = &PTR_LAB_01479f08;
  param_1[2] = &PTR_LAB_01479eb8;
  param_1[3] = &PTR_LAB_01479eb0;
  DAT_0169dca8 = 0;
  FUN_00ad92d0(param_1 + 0x10);
  piVar1 = (int *)param_1[0xb];
  if (piVar1 != (int *)0x0) {
    param_1[0xb] = 0;
    FUN_00571db0(piVar1,param_1[0xc],param_1[0xd],param_1[0xe],param_1[0xf]);
  }
  FUN_00b5b9a0(param_1 + 2);
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}
#undef DAT_0169dca8
#define DAT_0169dca8 (*(undefined4 *)GIMG(0x169dca8))

// FUN_00d1c280 @ 0x00d1c280 (SporeApp(V2).c:1470408)
undefined4 * FUN_00d1c280(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00d1c200(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d1c2a0 @ 0x00d1c2a0 (SporeApp(V2).c:1470420) [vcall_this]
void FUN_00d1c2a0(int *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x54,&DAT_013ebc58,0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00d1c150(puVar1);
  }
  (**(code **)(*param_1 + 0x20))((void *)(param_1), puVar1,&DAT_01654c06,"Game_EditMode");
  return;
}

// FUN_00d1c2e0 @ 0x00d1c2e0 (SporeApp(V2).c:1470438) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00d1c2e0_ghidra(int param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  int *piVar2;
  void *this;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 unaff_EBX;
  undefined4 unaff_EDI;
#define aiStack_c GHIDRA_FARR(int, [3], 0xc)
  
  if ((param_2 == 1) && (param_1 == 0x45)) {
    uVar1 = FUN_00b3d350();
    piVar5 = *(int **)(uVar1 + 0x24);
    if (piVar5 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*piVar5 + 8))((void *)(piVar5));
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      aiStack_c[0] = 0;
      aiStack_c[1] = 0;
      aiStack_c[2] = 0;
      uVar1 = FUN_006a1250(piVar2,0x3d03f84,aiStack_c,unaff_EBX,unaff_EDI);
      if ((char)uVar1 != '\0') {
        this = (void *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
        if (this == (void *)0x0) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = FUN_00421c80(this,0);
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 4))((void *)(piVar3));
          }
        }
        piVar3[0xc] = 0x3d7106b;
        piVar3[2] = aiStack_c[0];
        piVar3[4] = aiStack_c[2];
        iVar4 = (**(code **)(*piVar5 + 0x18))((void *)(piVar5));
        piVar3[6] = iVar4;
        piVar5 = (int *)SP_MessageServer();
        (**(code **)(*piVar5 + 0x18))((void *)(piVar5), piVar3[0xc],piVar3,0,0);
        uVar1 = (**(code **)(*piVar3 + 8))((void *)(piVar3));
      }
      if (piVar2 != (int *)0x0) {
        uVar1 = (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  piVar5 = (int *)FUN_00b3d250();
  uVar6 = (**(code **)(*piVar5 + 0x4c))((void *)(piVar5), param_1,param_2);
  return uVar6;
}
#undef aiStack_c

// FUN_00d1c400 @ 0x00d1c400 (SporeApp(V2).c:1470499) [ci_lift, frame, regvars, vcall_this]
#undef DAT_0169dcb4
#undef _DAT_0169dd64
#undef _DAT_0169dd68
#undef _DAT_0169dd6c
#undef _DAT_0169dd74
#define DAT_0169dcb4 (*(float *)GIMG(0x169dcb4))
#define _DAT_0169dd64 (*(undefined4 *)GIMG(0x169dd64))
#define _DAT_0169dd68 (*(undefined4 *)GIMG(0x169dd68))
#define _DAT_0169dd6c (*(undefined4 *)GIMG(0x169dd6c))
#define _DAT_0169dd74 (*(undefined4 *)GIMG(0x169dd74))
undefined4 FUN_00d1c400_ghidra(void)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  void *this;
  undefined4 uVar2;
  undefined4 unaff_EBX;
  undefined **ppuVar3;
  float *pfVar4;
  undefined4 *puVar5;
  float fVar6;
  float fVar7;
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  if ((_DAT_0169dd74 & 1) == 0) {
    _DAT_0169dd74 = _DAT_0169dd74 | 1;
  }
  local_14 = 0xd1c419;
  piVar1 = (int *)FUN_00b3d240();
  local_1c = DAT_0169dcac;
  local_18 = DAT_0169dcb0;
  local_14 = DAT_0169dcb4;
  fStack_20 = 0.0;
  (**(code **)(*piVar1 + 0x38))((void *)(piVar1), &local_c);
  if ((0.0 < fStack_20 * fStack_20 + local_1c * local_1c + local_18 * local_18) &&
     ((uStack_4 & 1) != 0)) {
    if (DAT_0169dd70 == 0) {
      _DAT_0169dd64 = fStack_20;
      _DAT_0169dd68 = local_1c;
      _DAT_0169dd6c = local_18;
    }
    else {
      FUN_00ac4570(&DAT_0169dd28,DAT_0169dd28,DAT_0169dd2c);
      fVar7 = 1.0;
      pfVar4 = &fStack_20;
      fVar6 = 0.0;
      puVar5 = &DAT_0169dd28;
      piVar1 = (int *)&DAT_0169dd64;
      ppuVar3 = &PTR_s_landAvoidCities_01565b54;
      this = (void *)FUN_00b3d290();
      CAStar_findPath(this,(int *)ppuVar3,piVar1,(int *)pfVar4,(int)puVar5,fVar6,fVar7);
    }
    DAT_0169dd70 = DAT_0169dd70 + 1 & 0x80000001;
    if ((int)DAT_0169dd70 < 0) {
      DAT_0169dd70 = (DAT_0169dd70 - 1 | 0xfffffffe) + 1;
    }
    return CONCAT31((int3)(DAT_0169dd70 >> 8),1);
  }
  piVar1 = (int *)FUN_00b3d250();
  uVar2 = (**(code **)(*piVar1 + 0x54))((void *)(piVar1), unaff_EBX,local_c,uStack_8,uStack_4);
  return uVar2;
}
#undef fStack_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef uStack_8
#undef uStack_4
#undef DAT_0169dcb4
#undef _DAT_0169dd64
#undef _DAT_0169dd68
#undef _DAT_0169dd6c
#undef _DAT_0169dd74
#define DAT_0169dcb4 (*(undefined4 *)GIMG(0x169dcb4))

// FUN_00d1c560 @ 0x00d1c560 (SporeApp(V2).c:1470560) [ci_lift, regvars, vcall_this]
void FUN_00d1c560_ghidra(void *this, undefined4 param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  undefined *unaff_retaddr;
  
  iVar1 = (**(code **)(*(int *)this + 0x1c))((void *)(this));
  if (iVar1 != param_2) {
    (**(code **)(*(int *)this + 0x40))((void *)(this), param_2);
    if (unaff_retaddr == &DAT_01654c06) {
      piVar2 = (int *)FUN_00b30d70();
      (**(code **)(*piVar2 + 0x58))((void *)(piVar2), 0);
      FUN_00b48e40((void *)((int)this + 0x38),*(int **)((int)this + 0x38),
                   *(int **)((int)this + 0x3c));
      if ((param_2 == -1) || (param_2 == 0x2ccd1d2)) {
        pvVar3 = (void *)FUN_00b3d350();
        FUN_00b8c0f0(pvVar3);
      }
    }
    (**(code **)(*(int *)this + 0x48))((void *)(this));
  }
  return;
}

// FUN_00d1c5d0 @ 0x00d1c5d0 (SporeApp(V2).c:1470588) [regvars]
undefined4 FUN_00d1c5d0(int param_1)
{
  int *piVar1;
  undefined3 uVar2;
  undefined3 extraout_var;
  
  FUN_00b48e40((void *)(param_1 + 0x40),*(int **)(param_1 + 0x40),*(int **)(param_1 + 0x44));
  piVar1 = *(int **)(param_1 + 0x2c);
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x30),*(int *)(param_1 + 0x34),
                 *(uint *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c));
    uVar2 = extraout_var;
  }
  return CONCAT31(uVar2,1);
}

// FUN_00d1c610 @ 0x00d1c610 (SporeApp(V2).c:1470612) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
undefined1 FUN_00d1c610_ghidra(int param_1, int param_2_)
{
  GHIDRA_FRAME(0xe8);
  char param_2 = (char)param_2_;
  uint *puVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  void *this;
  uint uVar8;
  int *unaff_EBP;
  undefined4 unaff_ESI;
#define local_e8 GHIDRA_FARR(uint, [2], 0xe8)
#define local_e0 GHIDRA_FVAR(uint, 0xe0)
#define local_dc GHIDRA_FARR(uint, [2], 0xdc)
#define local_d4 GHIDRA_FVAR(int, 0xd4)
#define local_d0 GHIDRA_FARR(int, [4], 0xd0)
#define local_c0 GHIDRA_FVAR(uint, 0xc0)
#define local_bc GHIDRA_FARR(uint, [2], 0xbc)
#define auStack_b4 GHIDRA_FARR(undefined1, [4], 0xb4)
#define auStack_b0 GHIDRA_FARR(uint, [2], 0xb0)
#define uStack_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define local_a0 GHIDRA_FVAR(undefined1 *, 0xa0)
#define local_9c GHIDRA_FVAR(undefined1 *, 0x9c)
#define local_88 GHIDRA_FARR(undefined1, [136], 0x88)
  
  FUN_0067dcd0();
  local_d0[0] = param_1;
  local_d0[1] = 0x47b8300;
  local_d0[2] = 0x2412c19;
  local_d4 = FUN_00686490(local_d0);
  local_e8[1] = 0;
  if (local_d4 == -1) {
    local_d0[1] = 0x3981db81;
    iVar4 = FUN_00686490(local_d0);
    if (iVar4 == -1) {
      return 0;
    }
    piVar3 = FUN_008408d0();
    (**(code **)(*piVar3 + 8))((void *)(piVar3));
    puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"App/cCommandSetCamera",0);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = FUN_00d14480(puVar5);
    }
    (**(code **)(*piVar3 + 0x14))((void *)(piVar3), PTR_s_SetCamera_015825dc,puVar5);
    puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x14c,"App/cCommandGameplayMarker",0);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = FUN_00d14e50(puVar5);
    }
    (**(code **)(*piVar3 + 0x14))((void *)(piVar3), PTR_s_GameplayMarker_015825e0,puVar5);
    piVar6 = (int *)FUN_0067de20();
    piVar6 = (int *)(**(code **)(*piVar6 + 0x38))((void *)(piVar6));
    iVar4 = *piVar3;
    uVar7 = (**(code **)(*piVar6 + 0xc4))((void *)(piVar6));
    (**(code **)(iVar4 + 0xbc))(uVar7);
    (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), unaff_ESI);
    FUN_006861d0();
  }
  else {
    FUN_0093a780((int *)0x0,local_e8 + 1,1,0);
    local_dc[0] = 0;
    FUN_0093a780((int *)0x0,local_dc,1,0);
    local_e0 = 0;
    FUN_0093a700((int *)0x0,(undefined2 *)&local_e0,1,0);
    local_a0 = local_88;
    local_9c = local_a0;
    FUN_004c0410(&local_a0,local_e0 & 0xffff);
    local_e8[0] = 0x88;
    puVar1 = local_e8;
    if ((ushort)local_e0 < 0x89) {
      puVar1 = &local_e0;
    }
    uVar8 = 0;
    if (local_dc[0] != 0) {
      local_c0 = (uint)(ushort)*puVar1;
      do {
        pvVar2 = (void *)FUN_00b3d300();
        piVar3 = FUN_00b20c60(pvVar2,0x36be27e);
        if (piVar3 == (int *)0x0) {
          iVar4 = 0;
        }
        else {
          iVar4 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x36be278);
        }
        FUN_00698140((int *)0x0,local_bc);
        FUN_00698160((int *)0x0,auStack_b0);
        (**(code **)(*(int *)(iVar4 + 0x34) + 0x38))((void *)(iVar4 + 0x34), local_bc);
        (**(code **)(*(int *)(iVar4 + 0x34) + 0x3c))((void *)(iVar4 + 0x34), auStack_b4);
        FUN_0093a780(unaff_EBP,(uint *)(iVar4 + 0x108),1,0);
        FUN_0093a780(unaff_EBP,(uint *)(iVar4 + 0x10c),1,0);
        FUN_0093a780(unaff_EBP,(uint *)(iVar4 + 0x110),1,0);
        (**(code **)(*unaff_EBP + 0x30))((void *)(unaff_EBP), uStack_a8,local_e8[0] & 0xffff);
        memcpy((void *)(iVar4 + 0x114),local_a0,local_c0);
        uVar8 = uVar8 + 1;
      } while (uVar8 < local_dc[0]);
    }
    FUN_006861d0();
    if ((local_a0 != (undefined1 *)0x0) && (*(int *)(local_a0 + -4) != 0)) {
      FUN_00f47380((int)local_a0);
    }
  }
  pvVar2 = (void *)FUN_01021260();
  if (*(int *)((int)pvVar2 + 0x134) != local_d0[0]) {
    *(int *)((int)pvVar2 + 0x134) = local_d0[0];
    FUN_00c71560(pvVar2,0xfffffff7);
    FUN_00c73310((int)pvVar2);
    FUN_00c73330((int)pvVar2);
    piVar3 = (int *)0x0;
    this = (void *)FUN_00b3d2a0();
    cStarManager_UpdateStarItemTarget(this,(int)pvVar2,piVar3);
  }
  if (param_2 != '\0') {
    local_d4 = 0x1be418e;
    FUN_00b99530('\0',(int)&local_d4,1);
    FUN_00ba1280();
  }
  iVar4 = FUN_00b3d430();
  FUN_00bbc3f0(iVar4);
  iVar4 = FUN_00b3d310();
  FUN_00b3d7a0(iVar4);
  return 1;
}
#undef local_e8
#undef local_e0
#undef local_dc
#undef local_d4
#undef local_d0
#undef local_c0
#undef local_bc
#undef auStack_b4
#undef auStack_b0
#undef uStack_a8
#undef local_a0
#undef local_9c
#undef local_88

// FUN_00d1c9e0 @ 0x00d1c9e0 (SporeApp(V2).c:1470745) [ci_lift, regvars, vcall_this]
#undef PTR__Src_01667bac_015826ac
#define PTR__Src_01667bac_015826ac (*(undefined * *)GIMG(0x15826ac))
void FUN_00d1c9e0_ghidra(void *this, undefined4 param_1, undefined *param_2)
{
  undefined *puVar1;
  int *piVar2;
  void *pvVar3;
  uint uVar4;
  undefined *unaff_retaddr;
  char cVar5;
  int iVar6;
  
  puVar1 = (undefined *)(**(code **)(*(int *)this + 0x20))((void *)(this));
  if (puVar1 == param_2) {
    return;
  }
  (**(code **)(*(int *)this + 0x44))((void *)(this), param_2);
  if (unaff_retaddr == &DAT_01654c06) {
    if (param_2 != &DAT_01654c06) {
      if ((param_2 == (undefined *)0xffffffff) || (param_2 == (undefined *)0x2ccd1d2)) {
        pvVar3 = (void *)FUN_00b3d300();
        FUN_00b25fe0(pvVar3);
      }
      else {
        FUN_00b99670();
        FUN_00b99530('\0',0,0);
        FUN_00ba1280();
      }
      if (param_2 != &DAT_01654c01) {
        piVar2 = (int *)FUN_0067ddd0();
        (**(code **)(*piVar2 + 0x98))((void *)(piVar2), 8,0);
      }
      (**(code **)(*(int *)this + 0x4c))((void *)(this));
      return;
    }
  }
  else if (param_2 != &DAT_01654c06) {
    (**(code **)(*(int *)this + 0x4c))((void *)(this));
    return;
  }
  piVar2 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar2 + 0x98))((void *)(piVar2), 8,1);
  iVar6 = 0x36be27e;
  pvVar3 = (void *)FUN_00b3d300();
  FUN_00b22650(pvVar3,iVar6);
  if (PTR__Src_01667bac_015826ac != PTR__Src_01667bac_015826b0) {
    cVar5 = '\x01';
    uVar4 = EA_Hash_FNV1_String16((ushort *)PTR__Src_01667bac_015826ac,0x811c9dc5,1);
    FUN_00d1c610(uVar4,cVar5);
  }
  piVar2 = (int *)FUN_00b30d70();
  (**(code **)(*piVar2 + 0x58))((void *)(piVar2), (int)this + 0x38);
  (**(code **)(*(int *)this + 0x4c))((void *)(this));
  return;
}
#undef PTR__Src_01667bac_015826ac
#define PTR__Src_01667bac_015826ac (*(undefined * *)GIMG(0x15826ac))

// FUN_00d1cb00 @ 0x00d1cb00 (SporeApp(V2).c:1470802) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef PTR__Src_01667bac_015826ac
#define PTR__Src_01667bac_015826ac (*(undefined * *)GIMG(0x15826ac))
undefined1 FUN_00d1cb00_ghidra(short *param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00ace070();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 stack0xffffffb4;
  undefined4 stack0xffffffbc;
  short sVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  short *psVar5;
  undefined1 uVar6;
  int *piVar7;
  short *psVar8;
  LPCWSTR pWVar9;
  void *pvVar10;
  char *pcVar11;
  uint *puVar12;
  uint *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int *unaff_EBX;
  int *piVar16;
  int *this;
  undefined4 uVar17;
#define puStack_3c GHIDRA_FVAR(undefined *, 0x3c)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined2 *, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_10 GHIDRA_FVAR(short *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  piVar7 = (int *)FUN_0067dcd0();
  this = (int *)0x0;
  if (piVar7 != (int *)0x0) {
    local_10 = (short *)0x0;
    local_c = 0;
    local_8 = 0;
    local_30 = piVar7;
    FUN_00579a90(&local_10,param_1);
    psVar5 = local_10;
    sVar1 = *local_10;
    psVar8 = local_10;
    while (sVar1 != 0) {
      psVar8 = psVar8 + 1;
      sVar1 = *psVar8;
    }
    FUN_00423650(&PTR__Src_01667bac_015826ac,local_10,local_10 + ((int)psVar8 - (int)local_10 >> 1))
    ;
    if (2 < (int)(local_8 - (int)psVar5 & 0xfffffffeU)) {
      FUN_00f47380((int)psVar5);
    }
    local_2c = (undefined *)0x0;
    local_28 = (undefined2 *)0x0;
    local_24 = 0;
    (**(code **)(*piVar7 + 0x78))((void *)(piVar7), &local_2c,param_1,0x47b8300,0x2412c19);
    piVar7 = (int *)FUN_00685d40(&puStack_3c);
    pWVar9 = (LPCWSTR)(**(code **)(*piVar7 + 0x28))((void *)(piVar7));
    EnsureExists(pWVar9);
    pvVar10 = (void *)FUN_00b3d300();
    pcVar11 = FUN_00b21340(pvVar10,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace070,&LAB_00b1e500,0x36be27e
                          );
    iVar2 = *(int *)(pcVar11 + 8);
    iVar3 = *(int *)(pcVar11 + 4);
    pvVar10 = (void *)DoAllocateBuckets_e68c90(0x24,"App/Scenario/MemoryStream",0);
    if ((pvVar10 != (void *)0x0) && (this = FUN_0093c270(pvVar10,0,0), this != (int *)0x0)) {
      (**(code **)(*this + 4))((void *)(this));
    }
    FUN_0093bb40(this,1,1.0);
    FUN_0093c130(this,(iVar2 - iVar3 >> 2) * 0xb0);
    FUN_0093aa70(this,(uint *)&stack0xffffffb4,1,0);
    FUN_0093aa70(this,(uint *)&stack0xffffffb4,1,0);
    FUN_0093a9d0(this,(undefined2 *)&stack0xffffffb4,1,0);
    piVar4 = *(int **)(pcVar11 + 8);
    for (piVar16 = *(int **)(pcVar11 + 4); piVar16 != piVar4; piVar16 = piVar16 + 1) {
      iVar2 = *piVar16;
      puVar12 = (uint *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x2c))((void *)(iVar2 + 0x34));
      puVar13 = (uint *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x30))((void *)(iVar2 + 0x34));
      FUN_006980e0(this,puVar12);
      FUN_00698100(this,puVar13);
      FUN_0093aa70(this,(uint *)&stack0xffffffb4,1,0);
      FUN_0093aa70(this,(uint *)&stack0xffffffb4,1,0);
      FUN_0093aa70(this,(uint *)&stack0xffffffb4,1,0);
      (**(code **)(*this + 0x38))((void *)(this), iVar2 + 0x114,0x88);
    }
    local_30 = (int *)&_Src_01667bac;
    local_2c = &_Src_01667bac;
    local_28 = &DAT_01667bae;
    FUN_0041e050(&local_30,L"%ls.scn");
    (**(code **)(*unaff_EBX + 0x80))((void *)(unaff_EBX), &puStack_3c,local_30);
    uVar17 = 1;
    uVar14 = (**(code **)(*this + 0x1c))((void *)(this));
    uVar15 = FUN_0093ba70((int)this);
    uVar6 = FUN_008ddb90(piVar7,&stack0xffffffbc,uVar15,uVar14,uVar17);
    (**(code **)(*this + 0x18))((void *)(this));
    if ((2 < (int)((int)local_30 - iStack_38 & 0xfffffffeU)) && (iStack_38 != 0)) {
      FUN_00f47380(iStack_38);
    }
    (**(code **)(*this + 8))((void *)(this));
    return uVar6;
  }
  return 0;
}
#undef puStack_3c
#undef iStack_38
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_10
#undef local_c
#undef local_8
#undef PTR__Src_01667bac_015826ac
#define PTR__Src_01667bac_015826ac (*(undefined * *)GIMG(0x15826ac))

// FUN_00d1cdf0 @ 0x00d1cdf0 (SporeApp(V2).c:1470912) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_0169dca4
#undef DAT_0169dcb4
#undef _DAT_0169dd78
#undef _DAT_0169dd7c
#undef _DAT_0169dd80
#undef _DAT_0169dd84
#define DAT_0169dca4 (*(int *)GIMG(0x169dca4))
#define DAT_0169dcb4 (*(float *)GIMG(0x169dcb4))
#define _DAT_0169dd78 (*(undefined4 *)GIMG(0x169dd78))
#define _DAT_0169dd7c (*(undefined4 *)GIMG(0x169dd7c))
#define _DAT_0169dd80 (*(undefined4 *)GIMG(0x169dd80))
#define _DAT_0169dd84 (*(undefined4 *)GIMG(0x169dd84))
void FUN_00d1cdf0_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x60);
  float param_1 = (float)param_1_;
  extern uint LAB_00ace070();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d1cf2c();
  extern uint LAB_00d3d420();
  undefined4 stack0x00000008;
  int *piVar1;
  char cVar2;
  bool bVar3;
  void *pvVar4;
  char *pcVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  undefined *puVar9;
  int *piVar10;
  void *this_00;
  undefined4 unaff_EBX;
  int *piVar11;
  int *piVar12;
  int *piStack00000008;
  float *pfVar13;
  undefined4 uVar14;
  undefined1 uVar15;
  ushort *puVar16;
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define auStack_54 GHIDRA_FARR(undefined1, [12], 0x54)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define uStack_36 GHIDRA_FVAR(undefined2, 0x36)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define auStack_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  piStack00000008 = (int *)ghidra_f2p((param_1 * 1000.0));
  pvVar4 = (void *)FUN_00b3d300();
  pcVar5 = FUN_00b21340(pvVar4,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace070,&LAB_00b1e500,0x36be27e);
  piVar10 = *(int **)(pcVar5 + 8);
  piVar7 = *(int **)(pcVar5 + 4);
  piVar11 = (int *)((int)this + 0x40);
  if (((*(int *)((int)this + 0x44) - *(int *)((int)this + 0x40) ^ (int)piVar10 - (int)piVar7) &
      0xfffffffcU) != 0) {
    for (; piVar7 != piVar10; piVar7 = piVar7 + 1) {
      piVar12 = (int *)*piVar7;
      piStack00000008 = piVar12;
      if (((piVar12 != (int *)0x0) && (cVar2 = (**(code **)(*piVar12 + 0x2c))((void *)(piVar12)), cVar2 == '\0')) &&
         (uVar6 = FUN_00dc6640(piVar11,(int *)&stack0x00000008), (char)uVar6 == '\0')) {
        piVar12 = piVar12 + 0xd;
        piStack00000008 = piVar12;
        if (piVar12 != (int *)0x0) {
          (**(code **)(*piVar12 + 0xbc))((void *)(piVar12));
        }
        piVar1 = *(int **)((int)this + 0x44);
        if (piVar1 < *(int **)((int)this + 0x48)) {
          *(int **)((int)this + 0x44) = piVar1 + 1;
          if (piVar1 != (int *)0x0) {
            *piVar1 = (int)piVar12;
            if (piVar12 == (int *)0x0) goto LAB_00d1cf2c;
            (**(code **)(*piVar12 + 0xbc))((void *)(piVar12));
          }
        }
        else {
          FUN_00bab900(piVar11,piVar1,(int *)&stack0x00000008);
          piVar12 = piStack00000008;
        }
        if (piVar12 != (int *)0x0) {
          (**(code **)(*piVar12 + 0xc0))((void *)(piVar12));
        }
      }
LAB_00d1cf2c: ;
    }
  }
  piVar11 = (int *)*piVar11;
  if (piVar11 != *(int **)((int)this + 0x44)) {
    piVar10 = piVar11 + 1;
    do {
      if ((((int *)*piVar11 == (int *)0x0) ||
          (piVar7 = (int *)(**(code **)(*(int *)*piVar11 + 0xb8))((void *)(*piVar11), 0x17f243b), piVar7 == (int *)0x0))
         || (cVar2 = (**(code **)(*piVar7 + 0x2c))((void *)(piVar7)), cVar2 != '\0')) {
        if (piVar10 < *(int **)((int)this + 0x44)) {
          FUN_00c83c90(piVar10,*(int **)((int)this + 0x44),piVar11);
        }
        *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + -4;
        if ((int *)**(int **)((int)this + 0x44) != (int *)0x0) {
          (**(code **)(*(int *)**(int **)((int)this + 0x44) + 0xc0))();
        }
      }
      else {
        piVar11 = piVar11 + 1;
        piVar10 = piVar10 + 1;
      }
    } while (piVar11 != *(int **)((int)this + 0x44));
  }
  if (DAT_0169dca4 == 1) {
    pvVar4 = (void *)FUN_00b3d3b0();
    FUN_00b2ed10(pvVar4);
    iVar8 = FUN_00b3d3b0();
    FUN_00b2f140(iVar8);
    cVar2 = '\x01';
    pvVar4 = (void *)FUN_00b3d440();
    FUN_00b0c190(pvVar4,cVar2);
    pvVar4 = (void *)FUN_00b3d3c0();
    FUN_00b781d0(pvVar4);
    DAT_0169dca4 = 2;
  }
  else if (DAT_0169dca4 == 2) {
    DAT_0169dca4 = 3;
  }
  else if (DAT_0169dca4 == 3) {
    pvVar4 = *(void **)((int)this + 0x24);
    iVar8 = FUN_00b3d350();
    if ((pvVar4 != (void *)0x0) && (*(int **)(iVar8 + 0x24) != (int *)0x0)) {
      iVar8 = (**(code **)(**(int **)(iVar8 + 0x24) + 8))((void *)(*(int *)(iVar8 + 0x24)));
      if (*(int *)(iVar8 + 0xc) != 0) {
        FUN_00d16b90(pvVar4,(undefined4 *)(iVar8 + 8));
      }
    }
    cVar2 = '\0';
    pvVar4 = (void *)FUN_00b3d3b0();
    FUN_00b2ec80(pvVar4,cVar2);
    puVar9 = (undefined *)FUN_00b5b820();
    pvVar4 = (void *)FUN_00b3d3b0();
    FUN_00b2f350(pvVar4,puVar9);
    puVar9 = (undefined *)FUN_00b5b800();
    pvVar4 = (void *)FUN_00b3d440();
    FUN_00b01db0(pvVar4,puVar9);
    piVar10 = (int *)FUN_00b3d440();
    SP_cFruitManager_InitForPlanet(piVar10);
    pvVar4 = (void *)FUN_00b3d3c0();
    FUN_00b79aa0(pvVar4);
    DAT_0169dca4 = 0;
    FUN_00b5b820();
    FUN_00ba0770();
  }
  pvVar4 = (void *)FUN_00bc30b0();
  if (pvVar4 != (void *)0x0) {
    iVar8 = FUN_00b3d350();
    bVar3 = FUN_00b7ec40(iVar8);
    if (bVar3) {
      fStack_34 = DAT_0169dcac;
      fStack_30 = DAT_0169dcb0;
      uStack_38 = 0;
      fStack_2c = DAT_0169dcb4;
      uStack_36 = 0;
      uStack_28 = 0x3f800000;
      FUN_0041cb40(auStack_24,&DAT_0169dd3c);
      piVar10 = (int *)FUN_0067dd10();
      puVar16 = &uStack_38;
      this_00 = (void *)(**(code **)(*piVar10 + 0x58))((void *)(piVar10));
      FUN_007c40f0(this_00,puVar16);
      fStack_60 = fStack_34;
      fStack_5c = fStack_30;
      fStack_58 = fStack_2c;
      if ((_DAT_0169dd84 & 1) == 0) {
        _DAT_0169dd84 = _DAT_0169dd84 | 1;
        _DAT_0169dd78 = DAT_0169dcac;
        _DAT_0169dd7c = DAT_0169dcb0;
        _DAT_0169dd80 = DAT_0169dcb4;
      }
      if ((((fStack_34 != DAT_0169dcac) || (fStack_30 != DAT_0169dcb0)) ||
          (fStack_2c != DAT_0169dcb4)) &&
         (((fStack_34 != _DAT_0169dd78 || (fStack_30 != _DAT_0169dd7c)) ||
          (fStack_2c != _DAT_0169dd80)))) {
        _DAT_0169dd78 = fStack_34;
        _DAT_0169dd7c = fStack_30;
        _DAT_0169dd80 = fStack_2c;
        iVar8 = FUN_00bc30b0();
        piStack00000008 = (int *)0x3f800000;
        uStack_48 = 0x3f000000;
        FUN_00bc2f00(pvVar4,*(float *)(iVar8 + 0x24) * 0.5,&fStack_60);
      }
    }
  }
  piVar10 = (int *)FUN_00b3d240();
  (**(code **)(*piVar10 + 0x44))((void *)(piVar10), auStack_54,1);
  cVar2 = '\x01';
  uVar15 = 0;
  uVar14 = 7;
  pfVar13 = &fStack_5c;
  uVar6 = 0x3f800000;
  pvVar4 = (void *)FUN_00b3d3c0();
  FUN_00b76d20(pvVar4,pfVar13,uVar6,uVar14,uVar15,cVar2);
  piVar10 = (int *)FUN_00b3d230();
  (**(code **)(*piVar10 + 0x2c))((void *)(piVar10), unaff_EBX);
  (**(code **)(**(int **)((int)this + 0x28) + 4))((void *)(*(int *)((int)this + 0x28)), 0);
  (**(code **)(**(int **)((int)this + 0x24) + 8))((void *)(*(int *)((int)this + 0x24)), unaff_EBX,0);
  piVar10 = (int *)FUN_00b3d230();
  (**(code **)(*piVar10 + 0x30))((void *)(piVar10), unaff_EBX);
  FUN_00b3d230();
  FUN_00b5e9a0();
  return;
}
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef auStack_54
#undef uStack_48
#undef uStack_38
#undef uStack_36
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef uStack_28
#undef auStack_24
#undef DAT_0169dca4
#undef DAT_0169dcb4
#undef _DAT_0169dd78
#undef _DAT_0169dd7c
#undef _DAT_0169dd80
#undef _DAT_0169dd84
#define DAT_0169dca4 (*(undefined4 *)GIMG(0x169dca4))
#define DAT_0169dcb4 (*(undefined4 *)GIMG(0x169dcb4))

// FUN_00d1d500 @ 0x00d1d500 (SporeApp(V2).c:1471108) [vcall_this]
void FUN_00d1d500(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x108);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x108) = 0;
    (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00c8b2e0((void *)(param_1 + 0x34));
  return;
}

// FUN_00d1d5c0 @ 0x00d1d5c0 (SporeApp(V2).c:1471129) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00d1d5c0_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  if (*(int **)((int)this + 0x108) != (int *)0x0) {
    pfVar5 = (float *)(**(code **)(**(int **)((int)this + 0x108) + 0x2c))((void *)(*(int *)((int)this + 0x108)));
    fVar8 = *pfVar5;
    fVar9 = pfVar5[1];
    fVar10 = pfVar5[2];
    pfVar5 = (float *)(**(code **)(**(int **)((int)this + 0x108) + 0x30))((void *)(*(int *)((int)this + 0x108)));
    pfVar5 = (float *)FUN_0059aed0(afStack_c,(float *)&DAT_0169dd94,pfVar5);
    fVar1 = *pfVar5;
    fVar2 = pfVar5[1];
    fVar3 = pfVar5[2];
    iVar6 = (**(code **)(**(int **)((int)this + 0x108) + 0xac))((void *)(*(int *)((int)this + 0x108)));
    if (iVar6 != 0) {
      fVar7 = (float10)(**(code **)(**(int **)((int)this + 0x108) + 0x34))((void *)(*(int *)((int)this + 0x108)));
      fVar4 = (float)(fVar7 * (float10)*(float *)(iVar6 + 0x84));
      fVar8 = fVar1 * fVar4 + fVar8;
      fVar9 = fVar2 * fVar4 + fVar9;
      fVar10 = fVar3 * fVar4 + fVar10;
    }
    *param_1 = fVar1 * 10.0 + fVar8;
    param_1[1] = fVar2 * 10.0 + fVar9;
    param_1[2] = fVar3 * 10.0 + fVar10;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = DAT_0169dd88;
  param_1[1] = DAT_0169dd8c;
  param_1[2] = DAT_0169dd90;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef afStack_c

// FUN_00d1d810 @ 0x00d1d810 (SporeApp(V2).c:1471175)
undefined4 * FUN_00d1d810(undefined4 *param_1)
{
  FUN_00b18660(param_1);
  FUN_00c89630(param_1 + 0xd);
  *param_1 = &PTR_FUN_0147a0a0;
  param_1[1] = &PTR_LAB_0147a08c;
  param_1[0xd] = &PTR_LAB_01479fc8;
  param_1[0x42] = 0;
  param_1[0x44] = &_Src_01667bac;
  param_1[0x45] = &_Src_01667bac;
  param_1[0x46] = &DAT_01667bad;
  param_1[0x49] = 0x2f4e681b;
  param_1[0x4a] = 0x40606000;
  param_1[0x48] = 0xca40c72;
  return param_1;
}

// FUN_00d1da60 @ 0x00d1da60 (SporeApp(V2).c:1471195) [ci_lift, vcall_unknown_this]
void FUN_00d1da60_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_0147a0a0;
  param_1[1] = &PTR_LAB_0147a08c;
  param_1[0xd] = &PTR_LAB_01479fc8;
  iVar1 = param_1[0x44];
  if ((1 < param_1[0x46] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x42] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x42] + 0xc0))();
  }
  FUN_00c8a420(param_1 + 0xd);
  FUN_00b184c0(param_1);
  return;
}

// FUN_00d1dac0 @ 0x00d1dac0 (SporeApp(V2).c:1471217)
void FUN_00d1dac0(void *this, char *param_1)
{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_1;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  FUN_00454cb0((void *)((int)this + 0x110),param_1,pcVar2);
  return;
}

// FUN_00d1daf0 @ 0x00d1daf0 (SporeApp(V2).c:1471234)
undefined4 * FUN_00d1daf0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00d1da60(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d1db40 @ 0x00d1db40 (SporeApp(V2).c:1471246) [vcall_this]
void FUN_00d1db40(void *this, int *param_1, undefined4 param_2)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x108);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 0xbc))((void *)(param_1));
    }
    *(int **)((int)this + 0x108) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    }
  }
  if (param_1 == (int *)0x0) {
    (**(code **)(*(int *)this + 0x6c))((void *)(this), 0);
    return;
  }
  (**(code **)(*(int *)this + 0x6c))((void *)(this), param_2);
  return;
}

// FUN_00d1dc20 @ 0x00d1dc20 (SporeApp(V2).c:1471271)
undefined4 * FUN_00d1dc20(undefined4 *param_1)
{
  FUN_00b18660(param_1);
  FUN_00c89630(param_1 + 0xd);
  *param_1 = &PTR_FUN_0147a1f8;
  param_1[1] = &PTR_LAB_0147a1e4;
  param_1[0xd] = &PTR_LAB_0147a120;
  param_1[0x42] = 0;
  param_1[0x46] = &DAT_01667bad;
  param_1[0x44] = &_Src_01667bac;
  param_1[0x45] = &_Src_01667bac;
  param_1[0x4c] = 0;
  param_1[0x4b] = 0;
  param_1[0x49] = 0x2f4e681b;
  param_1[0x4a] = 0x40606000;
  param_1[0x48] = 0xc1ef506;
  return param_1;
}

// FUN_00d1de10 @ 0x00d1de10 (SporeApp(V2).c:1471293) [ci_lift, vcall_unknown_this]
void FUN_00d1de10_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_0147a1f8;
  param_1[1] = &PTR_LAB_0147a1e4;
  param_1[0xd] = &PTR_LAB_0147a120;
  iVar1 = param_1[0x44];
  if ((1 < param_1[0x46] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x42] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x42] + 0xc0))();
  }
  FUN_00c8a420(param_1 + 0xd);
  FUN_00b184c0(param_1);
  return;
}

// FUN_00d1de90 @ 0x00d1de90 (SporeApp(V2).c:1471315)
undefined4 * FUN_00d1de90(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00d1de10(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d1deb0 @ 0x00d1deb0 (SporeApp(V2).c:1471327) [vcall_this]
undefined4 * FUN_00d1deb0(void *this, int *param_1)
{
  int *piVar1;
  
  *(undefined ***)this = &PTR_FUN_0147a2a8;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  piVar1 = *(int **)((int)this + 8);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 8) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return this;
}

// FUN_00d1df00 @ 0x00d1df00 (SporeApp(V2).c:1471350) [vcall_this]
void FUN_00d1df00(int param_1)
{
  int *piVar1;
  
  if (*(void **)(param_1 + 4) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 4),'\x01');
    piVar1 = *(int **)(param_1 + 4);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 4) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 8) = 0;
                    // WARNING: Could not recover jumptable at 0x00d1df3a. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00d1df40 @ 0x00d1df40 (SporeApp(V2).c:1471376) [ci_lift, frame, vcall_this]
void FUN_00d1df40_ghidra(int param_1)
{
  GHIDRA_FRAME(0x40);
  void *this;
  int *piVar1;
#define local_40 GHIDRA_FARR(undefined1, [64], 0x40)
  
  this = (void *)FUN_00bd9bf0(*(int *)(param_1 + 8));
  FUN_00bf1fd0(this,0);
  FUN_00bf0c60(this,0,-1,-1,'\0');
  FUN_00bf1fd0(this,1);
  FUN_00bf0c60(this,1,-1,-1,'\0');
  FUN_00bf1fd0(this,2);
  FUN_00bf0c60(this,2,-1,-1,'\0');
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 4),0x6256701,'\x01');
  if (piVar1 != (int *)0x0) {
    FUN_009399c0((int)local_40);
    (**(code **)(*piVar1 + 0x80))((void *)(piVar1), local_40);
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 4),0x6256702,'\x01');
  if (piVar1 != (int *)0x0) {
    FUN_009399c0((int)local_40);
    (**(code **)(*piVar1 + 0x80))((void *)(piVar1), local_40);
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 4),0x6256705,'\x01');
  if (piVar1 != (int *)0x0) {
    FUN_009399c0((int)local_40);
    (**(code **)(*piVar1 + 0x80))((void *)(piVar1), local_40);
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 4),0x6256706,'\x01');
  if (piVar1 != (int *)0x0) {
    FUN_009399c0((int)local_40);
    (**(code **)(*piVar1 + 0x80))((void *)(piVar1), local_40);
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 4),0x6256703,'\x01');
  if (piVar1 != (int *)0x0) {
    FUN_009399c0((int)local_40);
    (**(code **)(*piVar1 + 0x80))((void *)(piVar1), local_40);
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 4),0x6256704,'\x01');
  if (piVar1 != (int *)0x0) {
    FUN_009399c0((int)local_40);
    (**(code **)(*piVar1 + 0x80))((void *)(piVar1), local_40);
  }
  return;
}
#undef local_40

// FUN_00d1e140 @ 0x00d1e140 (SporeApp(V2).c:1471425) [vcall_this]
undefined4 * FUN_00d1e140(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0147a2a8;
  if (*(int **)((int)this + 8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 8) + 4))((void *)(*(int *)((int)this + 8)));
  }
  if (*(int **)((int)this + 4) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 4) + 8))((void *)(*(int *)((int)this + 4)));
  }
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00d1e180 @ 0x00d1e180 (SporeApp(V2).c:1471443) [ci_lift, code_label, frame, vcall_this]
undefined4 FUN_00d1e180_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00d1e492();
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  float *pfVar5;
  int iVar6;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Editor",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
  }
  piVar1 = *(int **)((int)this + 4);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)((int)this + 4) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  local_c[2] = 0x40464100;
  local_c[1] = 0x510a95b;
  local_c[0] = -0x66919c68;
  uVar4 = cSPUILayout_Init(*(void **)((int)this + 4),local_c,'\x01',0x5b598fa);
  if ((char)uVar4 == '\0') {
    return uVar4 & 0xffffff00;
  }
  FUN_008121b0(*(void **)((int)this + 4),param_1,'\x01',0x5b598fa);
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x53439d0,'\x01');
  if (piVar3 != (int *)0x0) {
    pfVar5 = (float *)(**(code **)(*piVar3 + 0x34))((void *)(piVar3));
    (**(code **)(*piVar3 + 100))((void *)(piVar3), -(pfVar5[2] - *pfVar5),0);
  }
  pfVar5 = (float *)FUN_00b6f0c0();
  uVar4 = FUN_00458a40(pfVar5);
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x6256751,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x5c))((void *)(piVar3), uVar4);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x6256752,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x5c))((void *)(piVar3), uVar4);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x6256755,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x5c))((void *)(piVar3), uVar4);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x6256756,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x5c))((void *)(piVar3), uVar4);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x6256753,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x5c))((void *)(piVar3), uVar4);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x6256754,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x5c))((void *)(piVar3), uVar4);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x62583c0,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x62583c1,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x62583c4,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x62583c5,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x62583c2,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x62583c3,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
  }
  iVar6 = FUN_00bd81d0(*(int *)((int)this + 8));
  if (iVar6 == 0) {
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x62583c0,'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
    }
    iVar6 = 0x62583c1;
  }
  else if (iVar6 == 1) {
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x62583c4,'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
    }
    iVar6 = 0x62583c5;
  }
  else {
    iVar6 = iVar6 + -2;
    if (iVar6 != 0) goto LAB_00d1e492;
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),0x62583c2,'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
    }
    iVar6 = 0x62583c3;
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 4),iVar6,'\x01');
  iVar6 = 0;
  if (piVar3 != (int *)0x0) {
    iVar6 = (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
  }
LAB_00d1e492: ;
  return CONCAT31((int3)((uint)iVar6 >> 8),1);
}
#undef local_c

// FUN_00d1e4b0 @ 0x00d1e4b0 (SporeApp(V2).c:1471569) [vcall_this]
undefined4 FUN_00d1e4b0(int param_1, int param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  float10 fVar3;
  float10 fVar4;
  char cVar5;
  
  if (DAT_01582df5 != '\x01') {
    if (param_2 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(param_2 + 0xc0);
    }
    cVar5 = '\x01';
    piVar1 = (int *)(**(code **)(*param_3 + 8))((void *)(param_3));
    fVar3 = FUN_00d99ac0(piVar2,piVar1,cVar5);
    fVar4 = FUN_004d3d70(param_1,(byte)(*(uint *)(param_2 + 0xb58) >> 9) & 1);
    if ((float10)(float)fVar3 < fVar4) {
      return 2;
    }
  }
  return 0;
}

// FUN_00d1e530 @ 0x00d1e530 (SporeApp(V2).c:1471598) [vcall_this]
undefined4 FUN_00d1e530(int param_1, int *param_2, void *param_3, int *param_4)
{
  undefined *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (param_4 == (int *)0x0) {
    return 3;
  }
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c10) {
    piVar2 = (int *)(**(code **)(*param_4 + 0xc))((void *)(param_4));
    iVar3 = (**(code **)(*piVar2 + 0x4c))((void *)(piVar2));
    iVar4 = (**(code **)(*param_2 + 0x4c))((void *)(param_2));
    if (iVar3 == iVar4) {
      return 0xc;
    }
  }
  if (param_3 != (void *)0x0) {
    if (*(char *)((int)param_3 + 0xb5e) != '\0') {
      return 7;
    }
    uVar5 = FUN_00c0e8d0(param_3,param_2,6);
    if ((char)uVar5 != '\0') {
      return 0xc;
    }
  }
  uVar5 = FUN_00d1e4b0(param_1,(int)param_2,param_4);
  return uVar5;
}

// FUN_00d1e5c0 @ 0x00d1e5c0 (SporeApp(V2).c:1471634) [vcall_this]
int FUN_00d1e5c0(int *param_1, int param_2)
{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*param_1 + 0xb0))((void *)(param_1));
  do {
    iVar1 = iVar1 + -1;
    if (iVar1 < 0) {
      return -1;
    }
    iVar2 = (**(code **)(*param_1 + 0xb4))((void *)(param_1), iVar1);
  } while (iVar2 != param_2);
  return iVar1;
}

// FUN_00d1e610 @ 0x00d1e610 (SporeApp(V2).c:1471653) [code_label]
undefined4 FUN_00d1e610(void)
{
  extern uint LAB_00d1e645();
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 != &DAT_01654c01) {
    if (puVar1 == &DAT_01654c02) {
      iVar2 = FUN_00b3d300();
      iVar2 = FUN_00bfc5f0(iVar2);
      if (iVar2 != 0) {
        uVar3 = FUN_00c00650(iVar2);
        return uVar3;
      }
    }
    else if (puVar1 == &DAT_01654c10) goto LAB_00d1e645;
    return 0;
  }
LAB_00d1e645: ;
  iVar2 = FUN_00b3d300();
  uVar3 = FUN_00b1fdb0(iVar2);
  return uVar3;
}

// FUN_00d1e660 @ 0x00d1e660 (SporeApp(V2).c:1471681)
undefined * FUN_00d1e660(void)
{
  return &DAT_0169de30;
}

// FUN_00d1e670 @ 0x00d1e670 (SporeApp(V2).c:1471689) [ci_lift, unknown_ret]
undefined4 FUN_00d1e670_ghidra(void)
{
  int iVar1;
  
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00f67d90(iVar1);
  if (iVar1 != 0) {
    FUN_00c77320(iVar1);
    FUN_00c77320(iVar1);
    FUN_00c77320(iVar1);
    FUN_00c77320(iVar1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d1e6c0 @ 0x00d1e6c0 (SporeApp(V2).c:1471707) [regvars]
uint FUN_00d1e6c0(int param_1)
{
  uint in_EAX;
  int iVar1;
  
  if (param_1 != -1) {
    iVar1 = FUN_00d51660();
    in_EAX = *(uint *)(iVar1 + 0x6c) >> 4;
    if ((in_EAX & 1) != 0) {
      iVar1 = FUN_00d51660();
      in_EAX = *(uint *)(iVar1 + 0x14);
      if ((in_EAX != 0) &&
         (iVar1 = *(int *)(in_EAX + 0xb4c), *(int *)(iVar1 + 0x1d8) == -0x4bec123b)) {
        return CONCAT31((int3)((uint)iVar1 >> 8),
                        param_1 == *(int *)(*(int *)(iVar1 + 0x1dc) * 0xac + 0x168 + iVar1));
      }
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00d1e720 @ 0x00d1e720 (SporeApp(V2).c:1471731) [vcall_this]
undefined4 FUN_00d1e720(int *param_1, int *param_2)
{
  char cVar1;
  uint *puVar2;
  void *this;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  
  if (param_2 == (int *)0x0) {
    return 4;
  }
  piVar5 = param_2;
  piVar6 = param_1;
  puVar2 = (uint *)FUN_00c0bc00((int)param_2);
  this = (void *)FUN_00b3d4c0();
  iVar3 = FUN_00ba3f90(this,puVar2,piVar5,piVar6);
  if ((iVar3 == 5) && (uVar4 = FUN_00bca0c0((void *)param_2[0x2d2],2,1,0,0), uVar4 == 0xffffffff)) {
    return 1;
  }
  if (*(char *)((int)param_2 + 0xb5e) != '\0') {
    return 1;
  }
  iVar3 = FUN_00c0e6a0(param_2);
  if ((iVar3 == 0) && (cVar1 = (**(code **)(*param_2 + 0xd4))((void *)(param_2)), cVar1 != '\0')) {
    return 6;
  }
  if ((*(int *)(param_1[0x2d3] + 0x1d8) == -0x6be42b41) &&
     ((*(int *)(param_2[0x2d3] + 0x1d8) != 0x341bd4be ||
      (((iVar3 = *(int *)(param_2[0x2d3] + 0x600), iVar3 != 0 && (*(int *)(iVar3 + 8) == 0x14fcf96e)
        ) && (*(char *)(iVar3 + 0x1e4) == '\0')))))) {
    return 5;
  }
  return 0;
}

// FUN_00d1e7f0 @ 0x00d1e7f0 (SporeApp(V2).c:1471771) [vcall_this]
float10 FUN_00d1e7f0(int *param_1, int param_2)
{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00d1e5c0(param_1,param_2);
  iVar2 = (**(code **)(*param_1 + 0xb0))((void *)(param_1));
  if ((-1 < iVar1) && (iVar1 < iVar2)) {
    return (float10)*(float *)(param_1[0x30a] + 4 + iVar1 * 0x10);
  }
  return (float10)0;
}

// FUN_00d1e830 @ 0x00d1e830 (SporeApp(V2).c:1471787) [vcall_this]
undefined4 FUN_00d1e830(int param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  void *pvVar5;
  
  if (param_1 == -1) {
    return 0;
  }
  piVar1 = (int *)FUN_00d1e610();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0xb0))((void *)(piVar1));
    if (param_1 < iVar2) {
      uVar3 = (**(code **)(*piVar1 + 0xb4))((void *)(piVar1), param_1);
      return uVar3;
    }
    puVar4 = (undefined *)FUN_00b5b800();
    if (puVar4 == &DAT_01654c02) {
      if (5 < param_1 - iVar2) {
        return 0;
      }
      return *(undefined4 *)(&DAT_0169de64 + (param_1 - iVar2) * 4);
    }
  }
  puVar4 = (undefined *)FUN_00b5b800();
  if ((puVar4 != &DAT_01654c01) && (puVar4 = (undefined *)FUN_00b5b800(), puVar4 != &DAT_01654c10))
  {
    return 0;
  }
  pvVar5 = (void *)FUN_00401090();
  iVar2 = FUN_004df420(pvVar5);
  return *(undefined4 *)(*(int *)(iVar2 + 0x6d4) + param_1 * 4);
}

// FUN_00d1e8d0 @ 0x00d1e8d0 (SporeApp(V2).c:1471826)
uint FUN_00d1e8d0(int param_1, uint param_2)
{
  float fVar1;
  uint uVar2;
  undefined3 uVar3;
  bool bVar4;
  
  fVar1 = *(float *)(*(int *)(param_1 + 0xc28) + 4 + param_2 * 0x10);
  uVar2 = (uint)CONCAT21((short)(param_2 * 0x10 >> 0x10),
                         (fVar1 == 1.0) << 6 | NAN(fVar1) << 2 | 2U | fVar1 < 1.0) << 8;
  if ((fVar1 != 1.0) && (param_2 < 0x58)) {
    uVar2 = 1 << ((byte)param_2 & 0x1f);
    bVar4 = (*(uint *)(param_1 + 0xbf8 + (param_2 >> 5) * 4) & uVar2) != 0;
    uVar3 = (undefined3)(uVar2 >> 8);
    uVar2 = CONCAT31(uVar3,bVar4);
    if (bVar4) {
      return CONCAT31(uVar3,1);
    }
  }
  return uVar2 & 0xffffff00;
}

// FUN_00d1e930 @ 0x00d1e930 (SporeApp(V2).c:1471851) [ci_lift, frame, vcall_this]
void FUN_00d1e930_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  uint *puVar9;
  void *pvVar10;
  undefined *puVar11;
  bool bVar12;
  float10 fVar13;
  float10 fVar14;
#define auStack_18 GHIDRA_FARR(undefined1, [16], 0x18)
#define bStack_8 GHIDRA_FVAR(byte, 0x8)
  
  piVar2 = param_2;
  piVar5 = param_1;
  if ((param_2 != (int *)0xffffffff) &&
     (iVar4 = (**(code **)(*param_1 + 0xb0))((void *)(param_1)), (int)piVar2 < iVar4)) {
    iVar4 = (**(code **)(*piVar5 + 0xb4))((void *)(piVar5), piVar2);
    param_1 = *(int **)(iVar4 + 8);
    if (*(int *)(iVar4 + 0xc) == 0) {
      piVar5[0x39d] = (int)piVar2;
    }
    else if (*(int *)(iVar4 + 0xc) == 1) {
      piVar5[0x39c] = (int)piVar2;
    }
    cVar3 = (**(code **)(piVar5[0x30] + 0x58))((void *)(piVar5 + 0x30));
    if (((cVar3 != '\0') && (*(char *)(iVar4 + 0x115) != '\0')) &&
       (iVar4 = FUN_00d51660(), (*(uint *)(iVar4 + 0x6c) >> 4 & 1) != 0)) {
      piVar5 = FUN_00ac80d0(piVar5,0x18eb45e);
      FUN_00c03190(piVar5,0,0x10,0x7f7fffff,(uint)piVar2,0,(int *)0x0,'\0');
      return;
    }
    switch((int)(param_1)) {
    case 0xd: ;
    case 0x52: ;
      cVar3 = FUN_00c0c130((int)piVar5);
      if (cVar3 == '\0') {
        piVar8 = (int *)FUN_00c196a0(piVar5,(uint)piVar2,'\0');
        if (piVar8 == piVar2) {
          FUN_00c1aed0(piVar5,'\x01','\0');
          iVar4 = FUN_00b3d300();
          piVar5 = (int *)FUN_00b1f9c0(iVar4);
          puVar6 = (undefined4 *)*piVar5;
          puVar1 = (undefined4 *)piVar5[1];
          if (puVar6 != puVar1) {
            do {
              FUN_00c1aed0((void *)*puVar6,'\x01','\0');
              puVar6 = puVar6 + 1;
            } while (puVar6 != puVar1);
            return;
          }
        }
      }
      else {
        FUN_00c1aed0(piVar5,'\0','\0');
        iVar4 = FUN_00b3d300();
        piVar5 = (int *)FUN_00b1f9c0(iVar4);
        puVar6 = (undefined4 *)*piVar5;
        puVar1 = (undefined4 *)piVar5[1];
        if (puVar6 != puVar1) {
          do {
            FUN_00c1aed0((void *)*puVar6,'\0','\0');
            puVar6 = puVar6 + 1;
          } while (puVar6 != puVar1);
          return;
        }
      }
      break;
    case 0x10: ;
      piVar5 = FUN_00ac80d0(piVar5,0x18eb45e);
      FUN_00c03190(piVar5,0x800,0,0x7f7fffff,0,0,(int *)0x0,'\0');
      uVar7 = 0x52da1fa;
      iVar4 = FUN_00b3d300();
      pvVar10 = (void *)FUN_00f67d90(iVar4);
      FUN_00c77bf0(pvVar10,uVar7);
      return;
    case 0x11: ;
      if (*(char *)((int)piVar5 + 0x137) != '\0') {
        puVar11 = (undefined *)FUN_00b5b800();
        if (((puVar11 == &DAT_01654c10) && (((uint)piVar5[0x2d6] >> 9 & 1) != 0)) &&
           (2 < *(uint *)(piVar5[0x2c8] + 0x610))) {
          FUN_00c13650(piVar5);
          return;
        }
LAB_00d1ebdd: ;
        FUN_00c1b020(piVar5);
        return;
      }
      break;
    case 0x12: ;
    case 0x51: ;
      puVar6 = FUN_00d2e340();
      if (((0 < (int)puVar6[2]) && (uVar7 = FUN_00c0e0c0((int)piVar5), (char)uVar7 == '\0')) &&
         (uVar7 = FUN_00c0e0c0((int)piVar5), (char)uVar7 == '\0')) {
        if (param_1 != (int *)0x51) {
          puVar6 = FUN_00d2e340();
          puVar6[2] = puVar6[2] + -1;
        }
        FUN_00c1b020(piVar5);
        return;
      }
      break;
    case 0x1d: ;
      if (((uint)piVar5[0x2d6] >> 9 & 1) != 0) {
        piVar5 = FUN_00ac80d0(piVar5,0x18eb45e);
        FUN_00c03c20(piVar5,(uint)piVar2);
        return;
      }
LAB_00d1ee62: ;
      SP_cSPCreatureBase_UpdateAttack(piVar5,piVar2);
      return;
    case 0x1e: ;
    case 0x1f: ;
    case 0x20: ;
    case 0x21: ;
    case 0x3d: ;
    case 0x3e: ;
    case 0x41: ;
    case 0x42: ;
    case 0x48: ;
    case 0x49: ;
    case 0x4a: ;
    case 0x4b: ;
      uVar7 = 0x52da1fe;
      iVar4 = FUN_00b3d300();
      pvVar10 = (void *)FUN_00f67d90(iVar4);
      FUN_00c77bf0(pvVar10,uVar7);
      iVar4 = FUN_00c0ee60((int)piVar5);
      if (iVar4 != 0) {
        iVar4 = (**(code **)(*piVar5 + 0xb4))((void *)(piVar5), piVar2);
        fVar13 = FUN_00d38a30(0,(int)piVar5);
        piVar8 = (int *)FUN_00c0ee60((int)piVar5);
        piVar8 = (int *)FUN_00ad26d0(piVar8);
        param_1 = (int *)0x7f7fffff;
        if (piVar8 != (int *)0x0) {
          bVar12 = *(int *)(iVar4 + 0xc) == 1;
          param_1 = (int *)CONCAT31(0x7f7fff,bVar12);
          fVar14 = FUN_00d99ac0(piVar5 + 0x30,piVar8,bVar12);
          param_1 = (int *)ghidra_f2p((float)fVar14);
        }
        if (((((uint)piVar5[0x2d6] >> 9 & 1) != 0) &&
            (ghidra_p2f((void *)(param_1)) <= (*(float *)(iVar4 + 0xf4) + *(float *)(iVar4 + 0xa8)) * (float)fVar13
            )) && (fVar14 = FUN_004d3d70(iVar4,(byte)((uint)piVar5[0x2d6] >> 9) & 1),
                  fVar14 <= (float10)ghidra_p2f((void *)(param_1)))) {
          if (((uint)piVar5[0x2d6] >> 9 & 1) != 0) {
            piVar5 = FUN_00ac80d0(piVar5,0x18eb45e);
            FUN_00c03c20(piVar5,(uint)piVar2);
            return;
          }
          goto LAB_00d1ee62;
        }
        if (((DAT_01582df5 != '\0') ||
            (fVar14 = FUN_004d3d70(iVar4,(byte)((uint)piVar5[0x2d6] >> 9) & 1),
            (float10)ghidra_p2f((void *)(param_1)) < fVar14)) ||
           ((*(float *)(iVar4 + 0xf4) + *(float *)(iVar4 + 0xa8)) * (float)fVar13 < ghidra_p2f((void *)(param_1))))
        {
          if (*(int *)(iVar4 + 0xc) == 1) {
            *(undefined1 *)(piVar5 + 0x2d7) = 1;
          }
          piVar5 = FUN_00ac80d0(piVar5,0x18eb45e);
          FUN_00c03190(piVar5,0x20,0,0x7f7fffff,(uint)piVar2,0,(int *)0x0,'\0');
          return;
        }
        if (((((uint)piVar5[0x2d6] >> 9 & 1) != 0) &&
            (fVar13 = FUN_004d3d70(iVar4,(byte)((uint)piVar5[0x2d6] >> 9) & 1),
            (float10)ghidra_p2f((void *)(param_1)) < fVar13)) &&
           (puVar11 = (undefined *)FUN_00b5b800(), puVar11 == &DAT_01654c01)) {
          iVar4 = -0x3cf32fac;
          pvVar10 = (void *)FUN_0067cac0();
          FUN_0067c830(pvVar10,iVar4);
          return;
        }
      }
      break;
    case 0x22: ;
    case 0x23: ;
    case 0x24: ;
    case 0x25: ;
    case 0x40: ;
    case 0x4c: ;
    case 0x4d: ;
    case 0x4e: ;
    case 0x4f: ;
    case 0x54: ;
    case 0x55: ;
    case 0x56: ;
      if (((uint)piVar5[0x2d6] >> 9 & 1) != 0) {
        piVar8 = FUN_00ac80d0(piVar5,0x18eb45e);
        if (*(int *)(piVar5[0x2d3] + 0x1d8) != -0x6be42b41) {
          piVar5 = (int *)FUN_00c0ee70((int)piVar5);
          FUN_00c03190(piVar8,0x10000,0,0x7f7fffff,0,0,piVar5,'\0');
          return;
        }
        FUN_00bc97f0((void *)(piVar5[0x2d3] + 8),0x10000000,0,0x41200000,(int *)0x0);
        puVar9 = FUN_00bc96a0((void *)(piVar5[0x2d3] + 8),0x10000000,0);
        puVar9[4] = (uint)piVar2;
        puVar9[3] = 0;
        return;
      }
      break;
    case 0x27: ;
    case 0x50: ;
      cVar3 = FUN_00c0c120((int)piVar5);
      if (cVar3 == '\0') {
        FUN_00c196a0(piVar5,(uint)piVar2,'\0');
        FUN_00c1ad10(piVar5,'\x01');
        iVar4 = FUN_00b3d300();
        piVar5 = (int *)FUN_00b1f9c0(iVar4);
        puVar6 = (undefined4 *)*piVar5;
        puVar1 = (undefined4 *)piVar5[1];
        if (puVar6 != puVar1) {
          do {
            FUN_00c1ad10((void *)*puVar6,'\x01');
            puVar6 = puVar6 + 1;
          } while (puVar6 != puVar1);
          return;
        }
      }
      else {
        FUN_00c1ad10(piVar5,'\0');
        iVar4 = FUN_00b3d300();
        piVar5 = (int *)FUN_00b1f9c0(iVar4);
        puVar6 = (undefined4 *)*piVar5;
        puVar1 = (undefined4 *)piVar5[1];
        if (puVar6 != puVar1) {
          do {
            FUN_00c1ad10((void *)*puVar6,'\0');
            puVar6 = puVar6 + 1;
          } while (puVar6 != puVar1);
          return;
        }
      }
      break;
    case 0x28: ;
      iVar4 = FUN_00c0ee70((int)piVar5);
      if (iVar4 != 0) {
        FUN_00c196a0(piVar5,(uint)piVar2,'\x01');
        return;
      }
      break;
    case 0x31: ;
    case 0x32: ;
    case 0x33: ;
      piVar5 = FUN_00ac80d0(piVar5,0x18eb45e);
      FUN_00c03190(piVar5,0x8000,0,0x7f7fffff,(uint)piVar2,0,(int *)0x0,'\0');
      return;
    case 0x34: ;
    case 0x35: ;
    case 0x36: ;
    case 0x37: ;
    case 0x38: ;
    case 0x39: ;
      piVar5 = FUN_00ac80d0(piVar5,0x18eb4b7);
      if (piVar5 != (int *)0x0) {
        param_1 = piVar2;
        puVar6 = FUN_00671ba0(auStack_18,&param_1);
        FUN_00c275b0(piVar5,0x16,(int *)0x0,puVar6);
        if ((bStack_8 & 4) != 0) {
          FUN_0093db80(auStack_18,'\0');
        }
      }
      break;
    case 0x53: ;
      if (((uint)piVar5[0x2d6] >> 9 & 1) != 0) {
        FUN_00c18370(piVar5);
        return;
      }
      if ((*(char *)((int)piVar5 + 0x137) != '\0') || ((piVar5[0x44] & 0x1000U) != 0))
      goto LAB_00d1ebdd;
    }
  }
  return;
}
#undef auStack_18
#undef bStack_8

// FUN_00d1f070 @ 0x00d1f070 (SporeApp(V2).c:1472134) [vcall_this]
void FUN_00d1f070(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 5;
  iVar3 = param_1 + 0x4c;
  iVar5 = 1;
  do {
    puVar1 = *(undefined4 **)(iVar3 + -4);
    iVar3 = iVar3 + -4;
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  iVar3 = param_1 + 0x34;
  iVar4 = 5;
  do {
    puVar1 = *(undefined4 **)(iVar3 + -4);
    iVar3 = iVar3 + -4;
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  iVar3 = param_1 + 0x1c;
  iVar4 = iVar5;
  do {
    puVar1 = *(undefined4 **)(iVar3 + -4);
    iVar3 = iVar3 + -4;
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  iVar3 = param_1 + 0x14;
  do {
    puVar1 = *(undefined4 **)(iVar3 + -4);
    iVar3 = iVar3 + -4;
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar4 = puVar1[1], puVar1[1] = iVar4 + -1, iVar4 + -1 == 0)) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
    iVar5 = iVar5 + -1;
  } while (-1 < iVar5);
  iVar3 = param_1 + 0xc;
  iVar5 = 2;
  do {
    puVar1 = *(undefined4 **)(iVar3 + -4);
    iVar3 = iVar3 + -4;
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar4 = puVar1[1], puVar1[1] = iVar4 + -1, iVar4 + -1 == 0)) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
    iVar5 = iVar5 + -1;
  } while (-1 < iVar5);
  return;
}

// FUN_00d1f160 @ 0x00d1f160 (SporeApp(V2).c:1472208) [ci_lift, frame, vcall_this]
void FUN_00d1f160_ghidra(undefined4 param_1, int param_2, int param_3, int *param_4)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = (int *)0x0;
  piVar4 = (int *)PropertyManager();
  if (param_3 != 0) {
    iVar6 = param_2 - (int)param_4;
    do {
      piVar3 = local_4;
      if (local_4 != (int *)0x0) {
        local_4 = (int *)0x0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), *(undefined4 *)((int)param_4 + iVar6),param_1,&local_4);
      if (local_4 != (int *)0x0) {
        puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x13c,"Simulator/cCreatureAbility",0);
        if (puVar5 == (undefined4 *)0x0) {
          puVar5 = (undefined4 *)0x0;
        }
        else {
          puVar5 = FUN_004d3760(puVar5);
        }
        puVar1 = (undefined4 *)*param_4;
        if (puVar5 != puVar1) {
          if (puVar5 != (undefined4 *)0x0) {
            puVar5[1] = puVar5[1] + 1;
          }
          *param_4 = (int)puVar5;
          if ((puVar1 != (undefined4 *)0x0) &&
             (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
            puVar1[1] = 1;
            (**(code **)*puVar1)((void *)(puVar1), 1);
          }
        }
        FUN_004d92b0((void *)*param_4,local_4);
      }
      param_4 = param_4 + 1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 4))((void *)(local_4));
  }
  return;
}
#undef local_4

// FUN_00d1f250 @ 0x00d1f250 (SporeApp(V2).c:1472264) [vcall_this]
void FUN_00d1f250(int param_1, uint param_2)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      puVar1 = *(undefined4 **)(param_1 + uVar3 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *(undefined4 *)(param_1 + uVar3 * 4) = 0;
        iVar2 = puVar1[1];
        puVar1[1] = iVar2 + -1;
        if (iVar2 + -1 == 0) {
          puVar1[1] = 1;
          (**(code **)*puVar1)((void *)(puVar1), 1);
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_00d1f2a0 @ 0x00d1f2a0 (SporeApp(V2).c:1472292) [ci_lift, frame, unknown_ret]
undefined4 FUN_00d1f2a0_ghidra(void)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_18 = 0x6282938f;
  local_14 = 0xe10f1680;
  local_10 = 0x42592a5;
  FUN_00d1f160(0xdd91ac58,(int)&local_18,3,(int *)&DAT_0169de30);
  local_18 = 0x93f63c50;
  local_14 = 0x854f28cd;
  FUN_00d1f160(0xdd91ac58,(int)&local_18,2,(int *)&DAT_0169de3c);
  uVar1 = FUN_00685520(2);
  if ((char)uVar1 != '\0') {
    local_18 = 0x672b9a9f;
    local_14 = 0xf27ecc2;
    FUN_00d1f160(0xdd91ac58,(int)&local_18,2,(int *)&DAT_0169de44);
  }
  local_18 = 0x6282938f;
  local_14 = 0xe10f1680;
  local_10 = 0x42592a5;
  local_c = 0x5a93b784;
  local_8 = 0xe5aa4c4d;
  local_4 = 0xdf4f5863;
  FUN_00d1f160(0xc85c1f8b,(int)&local_18,6,(int *)&DAT_0169de4c);
  local_18 = 0xb522e3ee;
  local_14 = 0x515b7e25;
  local_10 = 0x166a2770;
  local_c = 0xc60fc2ec;
  local_8 = 0xec13fdbe;
  local_4 = 0x2b2f0629;
  FUN_00d1f160(0xc85c1f8b,(int)&local_18,6,(int *)&DAT_0169de64);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00d1f3c0 @ 0x00d1f3c0 (SporeApp(V2).c:1472335) [reloc_const]
void FUN_00d1f3c0(void)
{
  FUN_00d1f250(((int)GIMG(0x169de30)),3);
  FUN_00d1f250(((int)GIMG(0x169de3c)),2);
  FUN_00d1f250(((int)GIMG(0x169de44)),2);
  FUN_00d1f250(((int)GIMG(0x169de4c)),6);
  FUN_00d1f250(((int)GIMG(0x169de64)),6);
  return;
}

// FUN_00d1f400 @ 0x00d1f400 (SporeApp(V2).c:1472348) [frame]
bool FUN_00d1f400(uint param_1)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  void *this;
  undefined *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  local_18 = *(undefined4 *)(param_1 + 8);
  iVar1 = FUN_00b3d300();
  this = (void *)FUN_00f67d90(iVar1);
  local_1c = 0;
  param_1 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 == &DAT_01654c01) {
    local_24 = 0x5ff7927;
    local_20 = 0x5ff7928;
    SP_W1G2_55_GetPartPropertyVector(*(undefined4 *)((int)this + 0x10fc),&local_14);
  }
  else {
    if (puVar2 != &DAT_01654c02) {
      if ((local_14 != 0) && (*(int *)(local_14 + -4) != 0)) {
        FUN_00f47380(local_14);
      }
      return false;
    }
    local_24 = 0x5ff7baf;
    local_20 = 0x5ff7bb6;
    SP_W1G2_55_GetPartPropertyVector(*(undefined4 *)((int)this + 0x10fc),&local_14);
    SP_W1G2_55_GetPartPropertyVector(*(undefined4 *)((int)this + 0x1100),&local_14);
  }
  uVar6 = 0;
  uVar3 = FUN_00c77380(this,local_24,&local_1c);
  if (((char)uVar3 == '\0') || (uVar3 = FUN_00c77380(this,local_20,&param_1), (char)uVar3 == '\0'))
  {
    puVar2 = (undefined *)FUN_00b5b800();
    if (puVar2 == &DAT_01654c01) {
      uVar4 = local_10 - local_14 >> 2;
      if (uVar4 != 0) {
        uVar5 = 0;
        do {
          iVar1 = *(int *)(local_14 + uVar5 * 4);
          if (iVar1 == -0x1bdc842a) {
            uVar6 = uVar6 | 0x20000;
          }
          else if (iVar1 == 0x3419db6) {
            uVar6 = uVar6 | 0x40000;
          }
          else if (iVar1 == 0x630ad0eb) {
            uVar6 = uVar6 | 0x80000;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar4);
      }
    }
    else if (puVar2 == &DAT_01654c02) {
      uVar5 = local_10 - local_14 >> 2;
      uVar4 = 0;
      if (uVar5 != 0) {
        do {
          iVar1 = *(int *)(local_14 + uVar4 * 4);
          if (iVar1 < -0x11f3edc6) {
            if (iVar1 == -0x11f3edc7) {
              uVar6 = uVar6 | 0x200000;
            }
            else if (iVar1 == -0x49d6a8dc) {
              uVar6 = uVar6 | 0x800000;
            }
            else if (iVar1 == -0x3867e9cf) {
              uVar6 = uVar6 | 0x1000000;
            }
            else if (iVar1 == -0x1a0caa4d) {
              uVar6 = uVar6 | 0x100000;
            }
          }
          else if (iVar1 == 0x27cb4512) {
            uVar6 = uVar6 | 0x2000000;
          }
          else if (iVar1 == 0x5961d110) {
            uVar6 = uVar6 | 0x400000;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar5);
      }
    }
    param_1 = 0;
    local_1c = uVar6;
    FUN_00c79f00(this,local_24,uVar6);
    FUN_00c79f00(this,local_20,param_1);
  }
  uVar4 = local_1c;
  uVar6 = param_1;
  lVar7 = __allshl((byte)local_18,0);
  if ((local_14 != 0) && (*(int *)(local_14 + -4) != 0)) {
    FUN_00f47380(local_14);
  }
  return (uVar6 & (uint)lVar7) != 0 || (uVar4 & (uint)((ulonglong)lVar7 >> 0x20)) != 0;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00d1f650 @ 0x00d1f650 (SporeApp(V2).c:1472463) [ci_lift, vcall_this]
uint FUN_00d1f650_ghidra(int *param_1, int param_2)
{
  float fVar1;
  bool bVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined *puVar11;
  
  puVar3 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0,0x20000);
  if (puVar3 != (uint *)0x0) {
    return 1;
  }
  iVar4 = FUN_00d51660();
  if (((*(uint *)(iVar4 + 0x6c) >> 4 & 1) != 0) && (((uint)param_1[0x2d6] >> 9 & 1) != 0)) {
    uVar5 = FUN_00d1e6c0(param_2);
    return (uint)((char)uVar5 == '\0');
  }
  if (*(char *)((int)param_1 + 0xb5e) != '\0') {
    return 1;
  }
  iVar4 = (**(code **)(*param_1 + 0x20))((void *)(param_1));
  if ((iVar4 == 0x18eb45e) && ((*(uint *)(param_1[0x2d3] + 0x1c8) & 0x1000) != 0)) {
    return 1;
  }
  uVar5 = (**(code **)(*param_1 + 0xb4))((void *)(param_1), param_2);
  fVar1 = *(float *)(uVar5 + 0x104);
  if ((0.0 < fVar1) && ((float)param_1[0x396] <= fVar1 && fVar1 != (float)param_1[0x396])) {
    return 1;
  }
  piVar6 = (int *)FUN_00c0ee70((int)param_1);
  piVar7 = (int *)FUN_00c0ee60((int)param_1);
  switch(*(undefined4 *)(uVar5 + 8)) {
  case 0x11: ;
    if (*(char *)((int)param_1 + 0x137) == '\0') {
      return 9;
    }
    break;
  case 0x12: ;
    if ((((*(char *)((int)param_1 + 0x137) == '\x01') || (puVar8 = FUN_00d2e340(), puVar8[2] == 0))
        || (uVar5 = FUN_00c0e0c0((int)param_1), (char)uVar5 != '\0')) ||
       (uVar5 = FUN_00c0e0c0((int)param_1), (char)uVar5 != '\0')) {
      return 1;
    }
    break;
  case 0x1e: ;
  case 0x1f: ;
  case 0x20: ;
  case 0x21: ;
  case 0x3d: ;
  case 0x3e: ;
  case 0x41: ;
  case 0x42: ;
  case 0x48: ;
  case 0x4a: ;
    uVar5 = FUN_00d1e530(uVar5,param_1,piVar6,piVar7);
    if (uVar5 != 0) {
      return uVar5;
    }
  case 0xd: ;
  case 0x27: ;
  case 0x50: ;
  case 0x52: ;
    goto LAB_00d1f863;
  case 0x22: ;
  case 0x23: ;
  case 0x24: ;
  case 0x25: ;
  case 0x40: ;
  case 0x4c: ;
  case 0x4d: ;
  case 0x4e: ;
  case 0x4f: ;
  case 0x54: ;
  case 0x55: ;
  case 0x56: ;
    fVar1 = *(float *)(uVar5 + 0x104);
    if ((0.0 < fVar1) && ((float)param_1[0x396] <= fVar1 && fVar1 != (float)param_1[0x396])) {
      return 1;
    }
    uVar5 = FUN_00d1e720(param_1,piVar6);
    if (uVar5 != 0) {
      return uVar5;
    }
    break;
  case 0x31: ;
  case 0x32: ;
  case 0x33: ;
    puVar11 = (undefined *)FUN_00b5b800();
    if (puVar11 != &DAT_01654c01) {
      return 1;
    }
    bVar2 = FUN_00d1f400(uVar5);
    if (!bVar2) {
      return 10;
    }
    goto LAB_00d1f863;
  case 0x34: ;
  case 0x35: ;
  case 0x36: ;
  case 0x37: ;
  case 0x38: ;
  case 0x39: ;
    puVar11 = (undefined *)FUN_00b5b800();
    if (puVar11 != &DAT_01654c02) {
      return 1;
    }
    bVar2 = FUN_00d1f400(uVar5);
    if (!bVar2) {
      return 10;
    }
    iVar4 = FUN_00b3d300();
    iVar4 = FUN_00bfc5f0(iVar4);
    iVar4 = FUN_00c00650(iVar4);
    if (((iVar4 == 0) || (*(char *)(iVar4 + 0xb5e) != '\0')) ||
       ((*(uint *)(*(int *)(iVar4 + 0xb4c) + 0x1cc) & 0x10000) != 0)) {
      return 0xb;
    }
    uVar5 = FUN_00d1e8d0((int)param_1,(uint)param_1);
    if ((char)uVar5 != '\0') {
      return 0xf;
    }
    break;
  case 0x49: ;
    if (piVar6 == (int *)0x0) {
      if (piVar7 != (int *)0x0) {
        return 7;
      }
    }
    else {
      uVar10 = FUN_00c0c0e0((int)piVar6);
      if ((char)uVar10 != '\0') {
        return 7;
      }
    }
    uVar5 = FUN_00d1e530(uVar5,param_1,piVar6,piVar7);
    goto joined_r0x00d1f890;
  case 0x4b: ;
    if ((piVar6 == (int *)0x0) && (piVar7 != (int *)0x0)) {
      return 7;
    }
    uVar5 = FUN_00d1e530(uVar5,param_1,piVar6,piVar7);
joined_r0x00d1f890: ;
    if (uVar5 != 0) {
      return uVar5;
    }
LAB_00d1f863: ;
    uVar5 = FUN_00d1e8d0((int)param_1,(uint)param_1);
    if ((char)uVar5 != '\0') {
      return 8;
    }
    break;
  case 0x51: ;
    if (*(char *)((int)param_1 + 0x137) == '\x01') {
      return 1;
    }
    if ((param_1[0x44] & 0x1000U) != 0) {
      return 1;
    }
    puVar8 = FUN_00d2e340();
    if (puVar8[2] == 0) {
      return 1;
    }
    uVar9 = FUN_00c0e0c0((int)param_1);
    if ((char)uVar9 != '\0') {
      return 1;
    }
    uVar9 = FUN_00c0e0c0((int)param_1);
    if ((char)uVar9 != '\0') {
      return 1;
    }
    if ((float)param_1[0x396] <= *(float *)(uVar5 + 0xac) &&
        *(float *)(uVar5 + 0xac) != (float)param_1[0x396]) {
      return 1;
    }
    break;
  case 0x53: ;
    if (((*(char *)((int)param_1 + 0x137) == '\0') && ((param_1[0x44] & 0x1000U) == 0)) ||
       ((float)param_1[0x396] <= *(float *)(uVar5 + 0xac) &&
        *(float *)(uVar5 + 0xac) != (float)param_1[0x396])) {
      return 9;
    }
  }
  return 0;
}

// FUN_00d1fa20 @ 0x00d1fa20 (SporeApp(V2).c:1472657)
bool FUN_00d1fa20(uint param_1)
{
  bool bVar1;
  undefined *puVar2;
  int iVar3;
  void *this;
  int *piVar4;
  
  if (*(int *)(param_1 + 0xc) == 4) {
    bVar1 = FUN_00d1f400(param_1);
    return bVar1;
  }
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 == &DAT_01654c02) {
    iVar3 = FUN_00b3d300();
    this = (void *)FUN_00bfc5f0(iVar3);
    switch(*(undefined4 *)(param_1 + 8)) {
    case 5: ;
      piVar4 = FUN_00c8f6e0(this,4);
      return piVar4 != (int *)0x0;
    case 6: ;
      piVar4 = FUN_00c8f6e0(this,5);
      return piVar4 != (int *)0x0;
    case 7: ;
      piVar4 = FUN_00c8f6e0(this,6);
      return piVar4 != (int *)0x0;
    default: ;
      return false;
    case 0x2b: ;
      piVar4 = FUN_00c8f6e0(this,3);
      return piVar4 != (int *)0x0;
    case 0x3a: ;
      piVar4 = FUN_00c8f6e0(this,1);
      return piVar4 != (int *)0x0;
    case 0x3b: ;
      piVar4 = FUN_00c8f6e0(this,2);
      return piVar4 != (int *)0x0;
    }
  }
  return true;
}

// FUN_00d1fb30 @ 0x00d1fb30 (SporeApp(V2).c:1472702) [ci_lift, frame, vcall_this, vcall_unknown_this]
undefined4 FUN_00d1fb30_ghidra(uint param_1)
{
  GHIDRA_FRAME(0x60);
  int *piVar1;
  undefined4 uVar2;
#define iStack_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(undefined1 *, 0x58)
#define local_54 GHIDRA_FVAR(undefined1 *, 0x54)
#define local_40 GHIDRA_FARR(undefined1, [64], 0x40)
  
  if (5 < param_1) {
    return 1;
  }
  local_58 = local_40;
  local_54 = local_58;
  piVar1 = (int *)FUN_00b30d70();
  (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), &local_58);
  if (*(int *)(*(int *)(&DAT_0169de64 + param_1 * 4) + 8) - 5U < 0x37) {
                    // WARNING: Could not emulate address calculation at 0x00d1fb7e
                    // WARNING: Treating indirect jump as call
    uVar2 = (**(code **)(&DAT_00d1fdac +
                        (uint)(byte)(&DAT_00d1fdb3)
                                    [*(int *)(*(int *)(&DAT_0169de64 + param_1 * 4) + 8)] * 4))();
    return uVar2;
  }
  FUN_00ad92d0(&iStack_5c);
  return 1;
}
#undef iStack_5c
#undef local_58
#undef local_54
#undef local_40

// FUN_00d1fe00 @ 0x00d1fe00 (SporeApp(V2).c:1472733) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00d1fe00_ghidra(uint param_1)
{
  GHIDRA_FRAME(0x60);
  int *piVar1;
#define iStack_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(undefined1 *, 0x58)
#define local_54 GHIDRA_FVAR(undefined1 *, 0x54)
#define local_40 GHIDRA_FARR(undefined1, [64], 0x40)
  
  if (param_1 < 6) {
    local_58 = local_40;
    local_54 = local_58;
    piVar1 = (int *)FUN_00b30d70();
    (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), &local_58);
    if (*(int *)(*(int *)(&DAT_0169de64 + param_1 * 4) + 8) - 5U < 0x37) {
                    // WARNING: Could not emulate address calculation at 0x00d1fe4a
                    // WARNING: Treating indirect jump as call
      (**(code **)(&DAT_00d20058 +
                  (uint)(byte)(&DAT_00d2005f)[*(int *)(*(int *)(&DAT_0169de64 + param_1 * 4) + 8)] *
                  4))();
      return;
    }
    FUN_00ad92d0(&iStack_5c);
  }
  return;
}
#undef iStack_5c
#undef local_58
#undef local_54
#undef local_40

// FUN_00d200a0 @ 0x00d200a0 (SporeApp(V2).c:1472762) [frame, vcall_this]
float10 FUN_00d200a0(int param_1)
{
  GHIDRA_FRAME(0x68);
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  float *pfVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  float10 fVar9;
#define local_64 GHIDRA_FVAR(float, 0x64)
#define uStack_60 GHIDRA_FVAR(uint, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define puStack_58 GHIDRA_FVAR(undefined1 *, 0x58)
#define puStack_54 GHIDRA_FVAR(undefined1 *, 0x54)
#define auStack_40 GHIDRA_FARR(undefined1, [64], 0x40)
  
  local_64 = 0.0;
  iVar1 = FUN_00d1e830(param_1);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00d1e610();
    if (piVar2 == (int *)0x0) {
      return (float10)0;
    }
    iVar3 = (**(code **)(*piVar2 + 0xb0))((void *)(piVar2));
    puStack_58 = auStack_40;
    iVar7 = param_1 - iVar3;
    puStack_54 = puStack_58;
    piVar2 = (int *)FUN_00b30d70();
    (**(code **)(*piVar2 + 0x5c))((void *)(piVar2), &puStack_58);
    uVar6 = (int)puStack_54 - (int)puStack_58 >> 2;
    uStack_60 = 0;
    if (uVar6 != 0) {
      do {
        if ((*(int **)(puStack_58 + uStack_60 * 4) != (int *)0x0) &&
           (piVar2 = (int *)(**(code **)(**(int **)(puStack_58 + uStack_60 * 4) + 0xb8))((void *)(*(int *)(puStack_58 + uStack_60 * 4)), 0x4f176642)
           , piVar2 != (int *)0x0)) {
          uVar4 = FUN_00c22dc0((int)piVar2);
          switch(uVar4) {
          case 1: ;
            bVar8 = param_1 == iVar3;
            break;
          case 2: ;
            bVar8 = iVar7 == 1;
            break;
          case 3: ;
            bVar8 = iVar7 == 2;
            break;
          case 4: ;
            bVar8 = iVar7 == 3;
            break;
          case 5: ;
            bVar8 = iVar7 == 4;
            break;
          case 6: ;
            bVar8 = iVar7 == 5;
            break;
          default: ;
            goto switchD_00d2015d_default;
          }
          if (bVar8) {
            fVar9 = FUN_00d1e7f0(piVar2,iVar1);
            fStack_5c = (float)fVar9;
            pfVar5 = &local_64;
            if ((float10)local_64 <= fVar9) {
              pfVar5 = &fStack_5c;
            }
            local_64 = *pfVar5;
          }
        }
switchD_00d2015d_default: ;
        uStack_60 = uStack_60 + 1;
      } while (uStack_60 < uVar6);
    }
    FUN_00ad92d0((int *)&puStack_58);
  }
  return (float10)local_64;
}
#undef local_64
#undef uStack_60
#undef fStack_5c
#undef puStack_58
#undef puStack_54
#undef auStack_40

// FUN_00d201f0 @ 0x00d201f0 (SporeApp(V2).c:1472845) [ci_lift, frame, regvars, stackref, vcall_this]
undefined * FUN_00d201f0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x58);
  undefined4 stack0xffffffa4;
  undefined *puVar1;
  int iVar2;
  void *this;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  int unaff_EBX;
  int iVar6;
  uint uVar7;
#define local_58 GHIDRA_FVAR(undefined1 *, 0x58)
#define local_54 GHIDRA_FVAR(undefined1 *, 0x54)
#define local_40 GHIDRA_FARR(undefined1, [64], 0x40)
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 != &DAT_01654c02) {
    return (undefined *)CONCAT31((int3)((uint)puVar1 >> 8),1);
  }
  iVar6 = 4;
  if (*(int *)(param_1 + 0xc) == 4) {
    return &DAT_01654c01;
  }
  iVar2 = FUN_00b3d300();
  this = (void *)FUN_00bfc5f0(iVar2);
  uVar3 = 0;
  switch(*(undefined4 *)(param_1 + 8)) {
  case 5: ;
    piVar4 = FUN_00c8f6e0(this,4);
    uVar3 = 0;
    if (piVar4 == (int *)0x0) goto switchD_00d20240_caseD_8;
    break;
  case 6: ;
    piVar4 = FUN_00c8f6e0(this,5);
    uVar3 = 0;
    if (piVar4 == (int *)0x0) goto switchD_00d20240_caseD_8;
    iVar6 = 5;
    break;
  case 7: ;
    piVar4 = FUN_00c8f6e0(this,6);
    uVar3 = 0;
    if (piVar4 == (int *)0x0) goto switchD_00d20240_caseD_8;
    iVar6 = 6;
    break;
  default: ;
    goto switchD_00d20240_caseD_8;
  case 0x2b: ;
    piVar4 = FUN_00c8f6e0(this,3);
    uVar3 = 0;
    if (piVar4 == (int *)0x0) goto switchD_00d20240_caseD_8;
    iVar6 = 3;
    break;
  case 0x3a: ;
    piVar4 = FUN_00c8f6e0(this,1);
    uVar3 = 0;
    if (piVar4 == (int *)0x0) goto switchD_00d20240_caseD_8;
    iVar6 = 1;
    break;
  case 0x3b: ;
    piVar4 = FUN_00c8f6e0(this,2);
    uVar3 = 0;
    if (piVar4 == (int *)0x0) goto switchD_00d20240_caseD_8;
    iVar6 = 2;
  }
  local_58 = local_40;
  local_54 = local_58;
  piVar4 = (int *)FUN_00b30d70();
  (**(code **)(*piVar4 + 0x5c))((void *)(piVar4), &local_58);
  uVar7 = 0;
  uVar3 = (int)local_58 - unaff_EBX >> 2;
  if (uVar3 != 0) {
    do {
      piVar4 = *(int **)(unaff_EBX + uVar7 * 4);
      if (((piVar4 != (int *)0x0) && (iVar2 = (**(code **)(*piVar4 + 0xb8))((void *)(piVar4), 0x4f176642), iVar2 != 0)
          ) && (iVar2 = FUN_00c22dc0(iVar2), iVar2 == iVar6)) {
        uVar5 = FUN_00ad92d0((int *)&stack0xffffffa4);
        return (undefined *)CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar3);
  }
  uVar3 = FUN_00ad92d0((int *)&stack0xffffffa4);
switchD_00d20240_caseD_8: ;
  return (undefined *)(uVar3 & 0xffffff00);
}
#undef local_58
#undef local_54
#undef local_40

// FUN_00d203e0 @ 0x00d203e0 (SporeApp(V2).c:1472934)
void FUN_00d203e0(int param_1)
{
  int *piVar1;
  
  if (*(char *)(param_1 + 0x304) != '\0') {
    piVar1 = *(int **)(param_1 + 0x29c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x29c) = 0;
      FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x2a0),*(int *)(param_1 + 0x2a4),
                   *(uint *)(param_1 + 0x2a8),*(undefined4 *)(param_1 + 0x2ac));
    }
    *(undefined1 *)(param_1 + 0x304) = 0;
  }
  return;
}

// FUN_00d20430 @ 0x00d20430 (SporeApp(V2).c:1472953) [ci_lift, unknown_ret]
undefined4 FUN_00d20430_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  void *pvVar1;
  char cVar2;
  int iVar3;
  
  if (param_1 != '\0') {
    FUN_008d2f30((LONG *)((int)this + 0x30c),(LONG *)((int)this + 0x310));
    cVar2 = '\0';
    pvVar1 = (void *)FUN_0067cab0();
    FUN_008013d0(pvVar1,cVar2);
    iVar3 = 0x67f5c34;
    pvVar1 = (void *)FUN_0067cab0();
    FUN_00801950(pvVar1,iVar3);
    cVar2 = '\x01';
    pvVar1 = (void *)FUN_0067cab0();
    FUN_00801980(pvVar1,cVar2);
    *(undefined1 *)((int)this + 0x314) = 1;
    return GHIDRA_UNKNOWN_RET;
  }
  cVar2 = '\x01';
  pvVar1 = (void *)FUN_0067cab0();
  FUN_008013d0(pvVar1,cVar2);
  cVar2 = '\0';
  pvVar1 = (void *)FUN_0067cab0();
  FUN_00801980(pvVar1,cVar2);
  *(undefined1 *)((int)this + 0x314) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d20600 @ 0x00d20600 (SporeApp(V2).c:1472986)
int FUN_00d20600(int param_1)
{
  return param_1 + 0x48;
}

// FUN_00d20610 @ 0x00d20610 (SporeApp(V2).c:1472994)
int FUN_00d20610(int param_1)
{
  return param_1 + 0x1c8;
}

// FUN_00d20620 @ 0x00d20620 (SporeApp(V2).c:1473002)
float10 FUN_00d20620(int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  
  fVar2 = *(float *)(param_1 + 0x210);
  if (param_2 < fVar2) {
    return (float10)DAT_01582854;
  }
  fVar1 = *(float *)(param_1 + 0x214);
  if (fVar1 < param_2) {
    return (float10)DAT_01582860;
  }
  if (param_2 <= fVar2) {
    param_2 = fVar2;
  }
  if (fVar1 <= param_2) {
    param_2 = fVar1;
  }
  fVar2 = (param_2 - fVar2) / (fVar1 - fVar2);
  return (float10)((3.0 - fVar2 * 2.0) * fVar2 * fVar2 * (DAT_01582860 - DAT_01582854) +
                  DAT_01582854);
}

// FUN_00d20700 @ 0x00d20700 (SporeApp(V2).c:1473029)
float10 FUN_00d20700(int param_1, double param_2_, double param_3_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(param_1 + 0x210);
  if (param_3 <= fVar1) {
    if (param_2 <= DAT_01582850) {
      param_2 = DAT_01582850;
    }
    if (DAT_01582858 <= param_2) {
      param_2 = DAT_01582858;
    }
    return (float10)param_2;
  }
  fVar2 = *(float *)(param_1 + 0x214);
  if (fVar2 <= param_3) {
    if (param_2 <= DAT_0158285c) {
      param_2 = DAT_0158285c;
    }
    if (DAT_01582864 <= param_2) {
      param_2 = DAT_01582864;
    }
    return (float10)param_2;
  }
  if (param_3 <= fVar1) {
    param_3 = fVar1;
  }
  if (fVar2 <= param_3) {
    param_3 = fVar2;
  }
  fVar1 = (param_3 - fVar1) / (fVar2 - fVar1);
  fVar1 = (3.0 - fVar1 * 2.0) * fVar1 * fVar1;
  fVar2 = (DAT_0158285c - DAT_01582850) * fVar1 + DAT_01582850;
  fVar1 = (DAT_01582864 - DAT_01582858) * fVar1 + DAT_01582858;
  if (param_2 <= fVar2) {
    param_2 = fVar2;
  }
  if (fVar1 <= param_2) {
    param_2 = fVar1;
  }
  return (float10)param_2;
}

// FUN_00d20880 @ 0x00d20880 (SporeApp(V2).c:1473076) [ci_lift, unknown_ret]
undefined4 FUN_00d20880_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  *(undefined4 *)((int)this + 0x1ac) = *param_1;
  *(undefined4 *)((int)this + 0x1b0) = param_1[1];
  *(undefined4 *)((int)this + 0x1b4) = param_1[2];
  *(undefined4 *)((int)this + 0x1c8) = *param_1;
  *(undefined4 *)((int)this + 0x1cc) = param_1[1];
  *(undefined4 *)((int)this + 0x1d0) = param_1[2];
  *(undefined4 *)((int)this + 0x1b8) = *param_2;
  *(undefined4 *)((int)this + 0x1bc) = param_2[1];
  *(undefined4 *)((int)this + 0x1c0) = param_2[2];
  *(undefined4 *)((int)this + 0x1c4) = param_2[3];
  *(undefined4 *)((int)this + 0x1d4) = *param_2;
  *(undefined4 *)((int)this + 0x1d8) = param_2[1];
  *(undefined4 *)((int)this + 0x1dc) = param_2[2];
  *(undefined4 *)((int)this + 0x1e0) = param_2[3];
  *(undefined1 *)((int)this + 0x298) = 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d20910 @ 0x00d20910 (SporeApp(V2).c:1473099)
void FUN_00d20910(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x17c) = param_1;
  *(undefined4 *)((int)this + 0x100) = param_1;
  *(undefined4 *)((int)this + 0x188) = param_1;
  *(undefined4 *)((int)this + 0x194) = param_1;
  return;
}

// FUN_00d20940 @ 0x00d20940 (SporeApp(V2).c:1473111)
undefined4 FUN_00d20940(int param_1)
{
  return *(undefined4 *)(param_1 + 0x1ec);
}

// FUN_00d20950 @ 0x00d20950 (SporeApp(V2).c:1473119) [ci_lift, unknown_ret]
undefined4 FUN_00d20950_ghidra(void *this, uint param_1)
{
  if (param_1 < 8) {
    *(uint *)((int)this + 0x1e8) = param_1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00d20970 @ 0x00d20970 (SporeApp(V2).c:1473130)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined1 FUN_00d20970(void)
{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c05) {
    return 1;
  }
  iVar2 = FUN_00d38840();
  if (*(int *)(iVar2 + 100) == 0) {
    iVar2 = *(int *)(DAT_016c7aa4 + 0x68);
    if (iVar2 == 0) {
      return 0;
    }
  }
  else {
    iVar2 = FUN_00d38840();
    iVar2 = *(int *)(iVar2 + 100);
  }
  return *(undefined1 *)(iVar2 + 0x54);
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00d209b0 @ 0x00d209b0 (SporeApp(V2).c:1473158) [code_label]
#undef DAT_015827c4
#undef DAT_015827cc
#undef DAT_015827d0
#undef DAT_015827d4
#undef _DAT_015827c8
#undef _DAT_015827d8
#define DAT_015827c4 (*(undefined4 *)GIMG(0x15827c4))
#define DAT_015827cc (*(undefined4 *)GIMG(0x15827cc))
#define DAT_015827d0 (*(undefined4 *)GIMG(0x15827d0))
#define DAT_015827d4 (*(undefined4 *)GIMG(0x15827d4))
#define _DAT_015827c8 (*(undefined4 *)GIMG(0x15827c8))
#define _DAT_015827d8 (*(undefined4 *)GIMG(0x15827d8))
void FUN_00d209b0(int param_1)
{
  extern uint LAB_00d20bf6();
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (0.0 < DAT_0169de88) {
    fVar2 = (*(float *)(param_1 + 0x1c) / _DAT_015827d8) * DAT_0169de88;
    if (fVar2 <= 0.0) {
      fVar2 = 0.0;
    }
    if (1.0 <= fVar2) {
      fVar2 = 1.0;
    }
    fVar1 = DAT_0169df14 - *(float *)(param_1 + 0xa4);
    fVar3 = DAT_0169df18 - *(float *)(param_1 + 0xa8);
    *(float *)(param_1 + 0x114) =
         *(float *)(param_1 + 0xa0) + (DAT_0169df10 - *(float *)(param_1 + 0xa0)) * fVar2;
    *(float *)(param_1 + 0x118) = *(float *)(param_1 + 0xa4) + fVar1 * fVar2;
    *(float *)(param_1 + 0x11c) = *(float *)(param_1 + 0xa8) + fVar3 * fVar2;
    return;
  }
  fVar2 = *(float *)(param_1 + 0xa0) - *(float *)(param_1 + 0x114);
  fVar4 = DAT_015827c4 - _DAT_015827c8;
  fVar1 = *(float *)(param_1 + 0xa4) - *(float *)(param_1 + 0x118);
  fVar3 = *(float *)(param_1 + 0xa8) - *(float *)(param_1 + 0x11c);
  fVar2 = SQRT(fVar3 * fVar3 + fVar1 * fVar1 + fVar2 * fVar2);
  if (fVar2 <= DAT_015827c4) {
    if (DAT_0169de86 == '\0') goto LAB_00d20bf6;
  }
  else {
    DAT_0169de86 = '\x01';
  }
  fVar2 = (DAT_015827c4 + fVar2) / (DAT_015827cc + DAT_015827c4);
  if (fVar2 <= 0.0) {
    fVar2 = 0.0;
  }
  if (1.0 <= fVar2) {
    fVar2 = 1.0;
  }
  fVar2 = (DAT_015827d4 - DAT_015827d0) * fVar2 + DAT_015827d0;
  *(float *)(param_1 + 0x114) =
       *(float *)(param_1 + 0x114) +
       (*(float *)(param_1 + 0xa0) - *(float *)(param_1 + 0x114)) * fVar2;
  *(float *)(param_1 + 0x118) =
       *(float *)(param_1 + 0x118) +
       (*(float *)(param_1 + 0xa4) - *(float *)(param_1 + 0x118)) * fVar2;
  *(float *)(param_1 + 0x11c) =
       *(float *)(param_1 + 0x11c) +
       (*(float *)(param_1 + 0xa8) - *(float *)(param_1 + 0x11c)) * fVar2;
LAB_00d20bf6: ;
  fVar2 = *(float *)(param_1 + 0xa0) - *(float *)(param_1 + 0x114);
  fVar1 = *(float *)(param_1 + 0xa4) - *(float *)(param_1 + 0x118);
  fVar3 = *(float *)(param_1 + 0xa8) - *(float *)(param_1 + 0x11c);
  if (SQRT(fVar3 * fVar3 + fVar1 * fVar1 + fVar2 * fVar2) <= fVar4) {
    DAT_0169de86 = '\0';
  }
  *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(param_1 + 0xa0);
  *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(param_1 + 0xa4);
  *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(param_1 + 0xa8);
  return;
}
#undef DAT_015827c4
#undef DAT_015827cc
#undef DAT_015827d0
#undef DAT_015827d4
#undef _DAT_015827c8
#undef _DAT_015827d8
#define DAT_015827c4 (*(float *)GIMG(0x15827c4))
#define DAT_015827cc (*(float *)GIMG(0x15827cc))
#define DAT_015827d0 (*(float *)GIMG(0x15827d0))
#define DAT_015827d4 (*(float *)GIMG(0x15827d4))

// FUN_00d20c70 @ 0x00d20c70 (SporeApp(V2).c:1473225)
#undef DAT_0158275e
#undef DAT_0158275f
#undef DAT_0158276c
#undef DAT_01582770
#undef DAT_01582774
#undef DAT_01582778
#undef DAT_0158277c
#undef DAT_01582780
#define DAT_0158275e (*(undefined1 *)GIMG(0x158275e))
#define DAT_0158275f (*(undefined1 *)GIMG(0x158275f))
#define DAT_0158276c (*(undefined4 *)GIMG(0x158276c))
#define DAT_01582770 (*(undefined4 *)GIMG(0x1582770))
#define DAT_01582774 (*(undefined4 *)GIMG(0x1582774))
#define DAT_01582778 (*(undefined4 *)GIMG(0x1582778))
#define DAT_0158277c (*(undefined4 *)GIMG(0x158277c))
#define DAT_01582780 (*(undefined4 *)GIMG(0x1582780))
void FUN_00d20c70(int param_1)
{
  float10 fVar1;
  float10 fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if (DAT_0158275e != '\0') {
    fVar3 = SQRT(*(float *)(param_1 + 0x54) * *(float *)(param_1 + 0x54) +
                 *(float *)(param_1 + 0x58) * *(float *)(param_1 + 0x58) +
                 *(float *)(param_1 + 0x5c) * *(float *)(param_1 + 0x5c));
    if (fVar3 <= DAT_0158276c) {
      fVar3 = DAT_0158276c;
    }
    if (DAT_01582770 <= fVar3) {
      fVar3 = DAT_01582770;
    }
    fVar3 = (fVar3 - DAT_0158276c) / (DAT_01582770 - DAT_0158276c);
    fVar3 = (3.0 - fVar3 * 2.0) * fVar3 * fVar3;
    fVar1 = (float10)((DAT_01582778 - DAT_01582774) * fVar3 + DAT_01582774);
    fVar2 = (float10)fcos((float10)*(float *)(param_1 + 0x20) * fVar1);
    fVar4 = (DAT_01582780 - DAT_0158277c) * (1.0 - fVar3) + DAT_0158277c;
    fVar1 = fVar2 * (float10)*(float *)(param_1 + 0x1c) * (float10)fVar4 * fVar1 +
            (float10)*(float *)(param_1 + 0x24);
    fVar3 = (float)fVar1;
    *(float *)(param_1 + 0x24) = (float)fVar1;
    if (fVar3 <= -fVar4) {
      fVar3 = -fVar4;
    }
    if (fVar4 <= fVar3) {
      fVar3 = fVar4;
    }
    *(float *)(param_1 + 0x24) = fVar3;
    fVar4 = *(float *)(param_1 + 0x98) * fVar3;
    fVar5 = *(float *)(param_1 + 0x9c) * fVar3;
    if (DAT_0158275f != '\0') {
      *(float *)(param_1 + 0x48) = *(float *)(param_1 + 0x48) + *(float *)(param_1 + 0x94) * fVar3;
      *(float *)(param_1 + 0x4c) = *(float *)(param_1 + 0x4c) + fVar4;
      *(float *)(param_1 + 0x50) = *(float *)(param_1 + 0x50) + fVar5;
      return;
    }
    fVar3 = *(float *)(param_1 + 0x13c) + fVar3 * *(float *)(param_1 + 0x94);
    *(float *)(param_1 + 0x140) = *(float *)(param_1 + 0x140) + fVar4;
    *(float *)(param_1 + 0x13c) = fVar3;
    *(float *)(param_1 + 0x144) = *(float *)(param_1 + 0x144) + fVar5;
    *(float *)(param_1 + 0x48) = fVar3;
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x140);
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x144);
  }
  return;
}
#undef DAT_0158275e
#undef DAT_0158275f
#undef DAT_0158276c
#undef DAT_01582770
#undef DAT_01582774
#undef DAT_01582778
#undef DAT_0158277c
#undef DAT_01582780
#define DAT_0158275e (*(char *)GIMG(0x158275e))
#define DAT_0158275f (*(char *)GIMG(0x158275f))
#define DAT_0158276c (*(float *)GIMG(0x158276c))
#define DAT_01582770 (*(float *)GIMG(0x1582770))
#define DAT_01582774 (*(float *)GIMG(0x1582774))
#define DAT_01582778 (*(float *)GIMG(0x1582778))
#define DAT_0158277c (*(float *)GIMG(0x158277c))
#define DAT_01582780 (*(float *)GIMG(0x1582780))

// FUN_00d20e70 @ 0x00d20e70 (SporeApp(V2).c:1473281) [ci_lift, code_label, regvars, vcall_this]
undefined1 FUN_00d20e70_ghidra(int *param_1)
{
  extern uint LAB_00d20ea3();
  extern uint LAB_0137e8e0();
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *unaff_ESI;
  
  piVar1 = param_1;
  if (param_1 != (int *)0x0) {
    iVar3 = (**(code **)(*param_1 + 0xb8))((void *)(param_1), 0xe9cb8ba);
    if (iVar3 == 0) {
      iVar3 = (**(code **)(*piVar1 + 0xb8))((void *)(piVar1), &LAB_0137e8e0);
      if (iVar3 == 0) goto LAB_00d20ea3;
    }
    return 1;
  }
LAB_00d20ea3: ;
  iVar3 = (**(code **)(*piVar1 + 0xac))((void *)(piVar1));
  if ((iVar3 != 0) && (*(int **)(iVar3 + 0x90) != (int *)0x0)) {
    cVar2 = (**(code **)(**(int **)(iVar3 + 0x90) + 0x24))((void *)(*(int *)(iVar3 + 0x90)), 0x7ba2667,&param_1);
    if ((cVar2 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 1)) {
      puVar4 = FUN_0041e920(unaff_ESI);
      return *(undefined1 *)puVar4;
    }
  }
  return 0;
}

// FUN_00d20f00 @ 0x00d20f00 (SporeApp(V2).c:1473313) [vcall_this]
void FUN_00d20f00(int param_1)
{
  char cVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int *piVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  iVar2 = FUN_00b3d300();
  iVar2 = FUN_00b1fdb0(iVar2);
  if (iVar2 == 0) {
    fVar6 = (float10)0.0;
  }
  else {
    iVar3 = (**(code **)(*(int *)(iVar2 + 0xc0) + 0x68))((void *)(iVar2 + 0xc0));
    fVar10 = *(float *)(iVar3 + 0x14) * 0.5;
    fVar11 = *(float *)(param_1 + 0xc4);
    fVar15 = *(float *)(param_1 + 200);
    fVar17 = *(float *)(param_1 + 0xcc);
    pfVar4 = (float *)(**(code **)(*(int *)(iVar2 + 0xc0) + 0x2c))((void *)(iVar2 + 0xc0));
    fVar6 = (float10)((*pfVar4 + fVar11 * fVar10) - *(float *)(param_1 + 0xa0));
    fVar7 = (float10)((pfVar4[2] + fVar17 * fVar10) - *(float *)(param_1 + 0xa8));
    fVar8 = (float10)((pfVar4[1] + fVar15 * fVar10) - *(float *)(param_1 + 0xa4));
    fVar6 = SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6);
  }
  fVar7 = (float10)fptan((float10)*(float *)(param_1 + 600) * (float10)0.5);
  fVar7 = fVar7 * (float10)*(float *)(param_1 + 0x17c);
  fVar11 = (float)fVar7;
  fVar8 = (float10)fptan((float10)*(float *)(param_1 + 0x25c) * (float10)0.5);
  fVar8 = fVar8 * (float10)*(float *)(param_1 + 0x17c);
  fVar15 = (float)-fVar7;
  fVar17 = *(float *)(param_1 + 300);
  if (*(float *)(param_1 + 300) <= fVar15) {
    fVar17 = fVar15;
  }
  if (fVar11 <= fVar17) {
    fVar17 = fVar11;
  }
  *(float *)(param_1 + 300) = fVar17;
  fVar11 = (float)(-fVar8 - fVar6);
  fVar15 = (float)(fVar8 - fVar6);
  fVar17 = *(float *)(param_1 + 0x130);
  if (*(float *)(param_1 + 0x130) <= fVar11) {
    fVar17 = fVar11;
  }
  if (fVar15 <= fVar17) {
    fVar17 = fVar15;
  }
  *(float *)(param_1 + 0x130) = fVar17;
  piVar5 = (int *)FUN_00b3d250();
  cVar1 = (**(code **)(*piVar5 + 0x18))((void *)(piVar5), 0x18);
  fVar11 = DAT_015827e8;
  if (cVar1 != '\0') {
    fVar11 = DAT_015827e4;
  }
  fVar7 = (float10)1.4426950408889634 *
          ((float10)*(float *)(param_1 + 0x1c) / (float10)fVar11) * (float10)-0.30103;
  fVar6 = ROUND(fVar7);
  fVar7 = (float10)f2xm1(fVar7 - fVar6);
  fVar7 = (float10)fscale((float10)1 + fVar7,fVar6);
  fVar6 = (float10)1;
  *(float *)(param_1 + 0x134) =
       (*(float *)(param_1 + 300) - *(float *)(param_1 + 0x134)) * (float)(fVar6 - fVar7) +
       *(float *)(param_1 + 0x134);
  *(float *)(param_1 + 0x138) =
       (*(float *)(param_1 + 0x130) - *(float *)(param_1 + 0x138)) * (float)(fVar6 - fVar7) +
       *(float *)(param_1 + 0x138);
  fVar11 = *(float *)(param_1 + 0x114) - *(float *)(param_1 + 0x108);
  fVar18 = *(float *)(param_1 + 0x11c) - *(float *)(param_1 + 0x110);
  fVar14 = *(float *)(param_1 + 0x118) - *(float *)(param_1 + 0x10c);
  fVar7 = (float10)fVar11;
  fVar8 = (float10)fVar18;
  fVar9 = (float10)fVar14;
  fVar17 = (float)(fVar6 / SQRT(fVar9 * fVar9 + fVar8 * fVar8 + fVar7 * fVar7 + (float10)1e-08));
  fVar7 = (float10)*(float *)(param_1 + 0x108);
  fVar8 = (float10)*(float *)(param_1 + 0x10c);
  fVar14 = fVar14 * fVar17;
  fVar18 = fVar18 * fVar17;
  fVar17 = fVar17 * fVar11;
  fVar9 = (float10)*(float *)(param_1 + 0x110);
  fVar11 = (float)(fVar6 / SQRT(fVar9 * fVar9 + fVar8 * fVar8 + fVar7 * fVar7 + (float10)1e-08));
  fVar10 = fVar11 * *(float *)(param_1 + 0x108);
  fVar15 = fVar11 * *(float *)(param_1 + 0x10c);
  fVar11 = fVar11 * *(float *)(param_1 + 0x110);
  fVar12 = fVar11 * fVar14 - fVar15 * fVar18;
  fVar13 = fVar18 * fVar10 - fVar11 * fVar17;
  fVar16 = fVar15 * fVar17 - fVar14 * fVar10;
  fVar11 = *(float *)(param_1 + 0x134);
  fVar15 = *(float *)(param_1 + 0x138);
  fVar8 = (float10)1.4426950408889634 *
          ((float10)*(float *)(param_1 + 0x1c) / (float10)*(float *)(param_1 + 0x228)) *
          (float10)-0.30103;
  fVar7 = ROUND(fVar8);
  fVar8 = (float10)f2xm1(fVar8 - fVar7);
  fVar7 = (float10)fscale((float10)1 + fVar8,fVar7);
  fVar10 = (float)(fVar6 - fVar7);
  *(float *)(param_1 + 0x120) =
       (((fVar13 * fVar18 - fVar16 * fVar14) * fVar15 + fVar12 * fVar11) -
       *(float *)(param_1 + 0x120)) * fVar10 + *(float *)(param_1 + 0x120);
  *(float *)(param_1 + 0x124) =
       (((fVar16 * fVar17 - fVar18 * fVar12) * fVar15 + fVar13 * fVar11) -
       *(float *)(param_1 + 0x124)) * fVar10 + *(float *)(param_1 + 0x124);
  *(float *)(param_1 + 0x128) =
       (((fVar14 * fVar12 - fVar13 * fVar17) * fVar15 + fVar16 * fVar11) -
       *(float *)(param_1 + 0x128)) * fVar10 + *(float *)(param_1 + 0x128);
  *(float *)(param_1 + 0x114) = *(float *)(param_1 + 0x114) + *(float *)(param_1 + 0x120);
  *(float *)(param_1 + 0x118) = *(float *)(param_1 + 0x124) + *(float *)(param_1 + 0x118);
  *(float *)(param_1 + 0x11c) = *(float *)(param_1 + 0x128) + *(float *)(param_1 + 0x11c);
  return;
}

// FUN_00d213b0 @ 0x00d213b0 (SporeApp(V2).c:1473440) [ci_lift, code_label, regvars, vcall_this]
uint FUN_00d213b0_ghidra(void *this, uint param_1, int *param_2)
{
  extern uint LAB_00d21410();
  bool bVar1;
  int *in_EAX;
  uint3 uVar6;
  int iVar2;
  uint uVar3;
  int *piVar4;
  void *pvVar5;
  int iVar7;
  char cVar8;
  
  iVar7 = 0;
  if (param_1 < 0x51cbb2e) {
    if (param_1 == 0x51cbb2d) goto LAB_00d21410;
    if (param_1 < 0x35f7b84) {
      if (((param_1 == 0x35f7b83) || (param_1 == 0x25db76a)) ||
         (in_EAX = (int *)(param_1 + 0xfda24891), in_EAX == (int *)0x0)) goto LAB_00d21410;
    }
    else if (param_1 == 0x51cbb29) goto LAB_00d21410;
  }
  else if (param_1 < 0x705673e2) {
    if (((param_1 == 0x705673e1) || (param_1 == 0x6493c83)) || (param_1 == 0x507cc87f)) {
LAB_00d21410: ;
      piVar4 = (int *)(**(code **)(*param_2 + 0x10))((void *)(param_2));
      in_EAX = (int *)(**(code **)(*piVar4 + 0x1c))((void *)(piVar4), 1);
      if (in_EAX == (int *)0x0) {
        iVar7 = 0;
      }
      else {
        iVar7 = *in_EAX;
      }
    }
  }
  else if (param_1 == 0x705673e9) goto LAB_00d21410;
  uVar6 = (uint3)((uint)in_EAX >> 8);
  if (param_1 < 0x51cbb2e) {
    if (param_1 == 0x51cbb2d) {
      *(uint *)((int)this + 0x1e4) = -(uint)(iVar7 != 0) & 7;
      return (uint)uVar6 << 8;
    }
    if (param_1 < 0x27c67eb) {
      if (param_1 == 0x27c67ea) {
        if (*(int *)((int)this + 0x1e8) != 2) {
          if (*(char *)((int)this + 0x311) == '\0') {
            *(undefined4 *)((int)this + 0x1ec) = 1;
          }
          if (*(int *)((int)this + 0x1ec) != 1) {
            *(undefined1 *)((int)this + 0x1f0) = 0;
            return (uint)uVar6 << 8;
          }
        }
      }
      else if (param_1 < 0x25db76b) {
        if (param_1 == 0x25db76a) {
          *(uint *)((int)this + 0x1e4) = -(uint)(iVar7 != 0) & 4;
          return (uint)uVar6 << 8;
        }
        if (param_1 == 0x19edcf3) {
          if (*(int *)((int)this + 0x1e8) != 2) {
            *(undefined4 *)((int)this + 0x1ec) = 0;
            *(undefined1 *)((int)this + 0x311) = 1;
            return (uint)uVar6 << 8;
          }
        }
        else if ((param_1 == 0x1c38e3b) && (*(int *)((int)this + 0x1e8) != 2)) {
          *(undefined4 *)((int)this + 0x1ec) = 0;
          return (uint)in_EAX & 0xffffff00;
        }
      }
      else if (param_1 == 0x25db76f) {
        *(uint *)((int)this + 0x1e4) = -(uint)(iVar7 != 0) & 5;
        return 0;
      }
      goto LAB_00d217d5;
    }
    if (0x4d9686f < param_1) {
      if (param_1 == 0x51cbb29) {
        *(uint *)((int)this + 0x1e4) = -(uint)(iVar7 != 0) & 6;
        return 0;
      }
      goto LAB_00d217d5;
    }
    if (param_1 != 0x4d9686f) {
      if (param_1 == 0x27c7119) {
        if (*(int *)((int)this + 0x1e8) != 2) {
          if (*(char *)((int)this + 0x311) == '\0') {
            *(undefined4 *)((int)this + 0x1ec) = 1;
          }
          *(undefined1 *)((int)this + 0x1f0) = 1;
          return (uint)uVar6 << 8;
        }
      }
      else if (param_1 == 0x35f7b83) {
        iVar2 = FUN_00d38840();
        in_EAX = *(int **)(iVar2 + 100);
        bVar1 = false;
        if (((in_EAX != (int *)0x0) && ((char)in_EAX[0x15] != '\0')) &&
           (in_EAX = (int *)FUN_00d30ee0((uint)in_EAX), (char)in_EAX != '\0')) {
          bVar1 = true;
        }
        if ((iVar7 == 0) || (bVar1)) {
          *(undefined4 *)((int)this + 0x128) = 0;
          *(undefined4 *)((int)this + 300) = 0;
          return (uint)in_EAX & 0xffffff00;
        }
      }
      goto LAB_00d217d5;
    }
LAB_00d2179b: ;
    in_EAX = (int *)FUN_00b5b800();
    if ((in_EAX != (int *)&DAT_01654c01) && (in_EAX != (int *)&DAT_01654c10)) goto LAB_00d217d5;
    cVar8 = '\x01';
    pvVar5 = (void *)FUN_0067cab0();
    FUN_008013d0(pvVar5,cVar8);
    cVar8 = '\0';
    pvVar5 = (void *)FUN_0067cab0();
    in_EAX = (int *)FUN_00801980(pvVar5,cVar8);
    *(undefined1 *)((int)this + 0x310) = 0;
  }
  else {
    if (param_1 < 0x705673e2) {
      if (param_1 == 0x705673e1) {
        *(uint *)((int)this + 0x1e4) = (uint)(iVar7 != 0);
        return 0;
      }
      if (0x50567351 < param_1) {
        if ((param_1 == 0x507cc87f) &&
           (in_EAX = (int *)(uint)(iVar7 != 0), (int *)(uint)*(byte *)((int)this + 0x295) != in_EAX)
           ) {
          *(bool *)((int)this + 0x295) = iVar7 != 0;
          return 0;
        }
        goto LAB_00d217d5;
      }
      if (param_1 == 0x50567351) {
        if (*(int *)((int)this + 0x1e8) != 2) {
          *(undefined4 *)((int)this + 0x1e4) = 3;
          return (uint)uVar6 << 8;
        }
        goto LAB_00d217d5;
      }
      if (param_1 != 0x62663dd) {
        if (param_1 == 0x6493c83) {
          uVar3 = FUN_00d20430((void *)((int)this + -4),iVar7 != 0);
          return uVar3 & 0xffffff00;
        }
        goto LAB_00d217d5;
      }
      goto LAB_00d2179b;
    }
    if (0xd33b6aa2 < param_1) {
      if (param_1 != 0xf3327645) goto LAB_00d217d5;
      goto LAB_00d2179b;
    }
    if (param_1 == 0xd33b6aa2) goto LAB_00d2179b;
    if (param_1 == 0x705673e9) {
      *(uint *)((int)this + 0x1e4) = -(uint)(iVar7 != 0) & 2;
      return 0;
    }
    if ((param_1 != 0xd02dcc68) || (*(int *)((int)this + 0x1e8) == 2)) goto LAB_00d217d5;
    piVar4 = (int *)FUN_00b3d250();
    in_EAX = (int *)0x0;
    if (piVar4 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4), 1);
      if (((((char)uVar3 == '\0') && (uVar3 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4), 2), (char)uVar3 == '\0')
           ) && (uVar3 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4), 3), (char)uVar3 == '\0')) &&
         (uVar3 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4), 4), (char)uVar3 == '\0')) {
        *(undefined1 *)((int)this + 0x311) = 0;
        *(undefined4 *)((int)this + 0x1ec) = 0;
        return uVar3;
      }
      *(undefined1 *)((int)this + 0x311) = 0;
      *(undefined4 *)((int)this + 0x1ec) = 1;
      return uVar3 & 0xffffff00;
    }
  }
  *(undefined1 *)((int)this + 0x311) = 0;
LAB_00d217d5: ;
  return (uint)in_EAX & 0xffffff00;
}
