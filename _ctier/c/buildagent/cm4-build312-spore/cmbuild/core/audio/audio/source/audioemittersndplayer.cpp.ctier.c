/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a11010 @ 0x00a11010 (SporeApp(V2).c:970060) [vcall_this]
uint FUN_00a11010(int param_1)
{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  
  uVar1 = *(uint *)(param_1 + 0xd84);
  if ((uVar1 & 1) != 0) {
    return uVar1 & 0xffffff00;
  }
  *(uint *)(param_1 + 0xd84) = uVar1 | 1;
  piVar2 = (int *)EA_Audio_GetSystemAT();
  uVar3 = (**(code **)(*piVar2 + 0x184))((void *)(piVar2), param_1 + 0xd24,0,0);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_00a11190 @ 0x00a11190 (SporeApp(V2).c:970105) [vcall_this]
void FUN_00a11190(int *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)EA_Audio_GetSystemAT();
  (**(code **)(*piVar1 + 0x128))((void *)(piVar1), 0x3a0fd6e,param_1[0x343],0,0,0);
                    // WARNING: Could not recover jumptable at 0x00a111be. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x18))((void *)(param_1));
  return;
}

// FUN_00a11380 @ 0x00a11380 (SporeApp(V2).c:970184) [regvars, vcall_this]
undefined4 FUN_00a11380(int *param_1)
{
  int *piVar1;
  undefined4 in_EAX;
  
  if ((*(byte *)(param_1 + 0x361) & 1) != 0) {
    in_EAX = (**(code **)(*param_1 + 0x18))((void *)(param_1));
    param_1[0x361] = param_1[0x361] & 0xfffffffe;
  }
  piVar1 = (int *)param_1[0xde];
  if (piVar1 != (int *)0x0) {
    param_1[0xde] = 0;
    in_EAX = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  param_1[0x372] = 0;
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_00a113c0 @ 0x00a113c0 (SporeApp(V2).c:970205) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
bool FUN_00a113c0_ghidra(int *param_1)
{
  undefined4 stack0xffffffe4;
  char cVar1;
  char cStack_10;
  
  if ((*(byte *)(param_1 + 0x361) & 0x20) != 0) {
    return false;
  }
  if ((int *)param_1[0xdd] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[0xdd] + 0x18))();
    if (cVar1 != '\0') {
      cStack_10 = '\0';
      (**(code **)(*(int *)param_1[0xdd] + 0x34))(0x79da6d74);
      param_1[0x345] = 0;
    }
    FUN_00a1a9d0(param_1 + 4,(int *)param_1[0xdd],0x1e4db1eb);
    (**(code **)(*(int *)param_1[0xdd] + 0x2c))(0xed1f36d5);
    cVar1 = (**(code **)(*(int *)param_1[0xdd] + 0x24))(0x12d2a4d4,&stack0xffffffe4);
    if (cVar1 != '\0') {
      FUN_00a10fe0(param_1,4,cStack_10);
    }
  }
  cVar1 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  return cVar1 != '\0';
}

// FUN_00a116f0 @ 0x00a116f0 (SporeApp(V2).c:970234) [ci_lift, code_label, partial_var, regvars, vcall_this, vcall_this_var]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int *)GIMG(0x16e61a8))
uint FUN_00a116f0_ghidra(void *this, uint param_1, int *param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  extern uint LAB_00a11983();
  extern uint LAB_01217db8();
  undefined1 uVar1;
  uint uVar2;
  code *pcVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01217db8;
  local_c = ExceptionList;
  if (((((uint)param_2 & 0x7fffffff) != 0) &&
      (0x7effffff < ((uint)(param_2 + -0x200000) & 0x7f800000))) &&
     (uVar2 = ((uint)param_2 & 0x7fffffff) - 1, 0x7ffffe < uVar2)) {
    return uVar2 & 0xffffff00;
  }
  ExceptionList = &local_c;
  if (DAT_016e61a8 != 0) {
    ExceptionList = &local_c;
    FUN_0112c600(DAT_016e61a8);
  }
  local_4 = 0;
  if (param_1 < 0x2406a048) {
    if (param_1 == 0x2406a047) {
      *(uint *)((int)this + 0xd88) = *(uint *)((int)this + 0xd88) | 0x40;
      *(int **)((int)this + 0xd44) = param_2;
    }
    else {
      if (0x50c5d67 < param_1) {
        if (param_1 != 0xf616b72) {
          if (param_1 == 0x12d2a4d4) {
            if (ghidra_p2f((void *)(param_2)) == 0.0) {
              param_1 = FUN_00a10fe0(this,4,'\0');
            }
            else {
              param_1 = FUN_00a10fe0(this,4,'\x01');
            }
          }
          else {
            if (param_1 != 0x14f9bdf6) goto LAB_00a11983;
            *(int **)((int)this + 0xd5c) = param_2;
          }
          goto LAB_00a11a31;
        }
        *(uint *)((int)this + 0xd88) = *(uint *)((int)this + 0xd88) | 0x10;
        *(int **)((int)this + 0xd48) = param_2;
LAB_00a117cb: ;
        if (param_3 != '\0') goto LAB_00a11a31;
        pcVar3 = *(code **)(*(int *)this + 0x68);
        param_2 = (int *)((int)this + 0xd38);
        goto LAB_00a11a2d;
      }
      if (param_1 == 0x50c5d67) {
        *(uint *)((int)this + 0xd84) = *(uint *)((int)this + 0xd84) | 0x40;
        param_1 = (int)this + 0xd38;
        *(int **)param_1 = param_2;
        if (param_3 == '\0') {
          param_1 = (**(code **)(*(int *)this + 0x68))((void *)(this), param_1);
        }
        goto LAB_00a11a31;
      }
      if (param_1 == 0x3593710) {
        *(uint *)((int)this + 0xd88) = *(uint *)((int)this + 0xd88) | 0x20;
        *(int **)((int)this + 0xd4c) = param_2;
      }
      else {
        if (param_1 != 0x50c5d65) {
          if (param_1 != 0x50c5d66) goto LAB_00a11983;
          *(uint *)((int)this + 0xd84) = *(uint *)((int)this + 0xd84) | 0x40;
          *(int **)((int)this + 0xd3c) = param_2;
          goto LAB_00a117cb;
        }
        *(uint *)((int)this + 0xd84) = *(uint *)((int)this + 0xd84) | 0x40;
        *(int **)((int)this + 0xd40) = param_2;
      }
    }
    if (param_3 != '\0') goto LAB_00a11a31;
    pcVar3 = *(code **)(*(int *)this + 0x68);
    param_2 = (int *)((int)this + 0xd38);
  }
  else if (param_1 < 0x6df5822e) {
    if (param_1 == 0x6df5822d) {
      pcVar3 = *(code **)(*(int *)this + 0x7c);
      param_2 = (int *)(int)ghidra_p2f((void *)(param_2));
    }
    else {
      if (param_1 != 0x25df0108) {
        if (param_1 == 0x49eb68db) {
          *(uint *)((int)this + 0xd88) = *(uint *)((int)this + 0xd88) | 0x100;
          *(int **)((int)this + 0xd34) = param_2;
          if (param_3 == '\0') {
            param_1 = FUN_00a33ee0((void *)((int)this + 0x38c),0x49eb68db,
                                   *(float *)((int)this + 0xd30) * ghidra_p2f((void *)(param_2)));
          }
        }
        else if (param_1 != 0x6dd08218) goto LAB_00a11983;
        goto LAB_00a11a31;
      }
      *(uint *)((int)this + 0xd88) = *(uint *)((int)this + 0xd88) | 1;
      *(int **)((int)this + 0xd30) = param_2;
      if (param_3 != '\0') goto LAB_00a11a31;
      pcVar3 = *(code **)(*(int *)this + 100);
    }
  }
  else if (param_1 == 0x71bc3009) {
    *(uint *)((int)this + 0xd88) = *(uint *)((int)this + 0xd88) | 4;
    *(int **)((int)this + 0xd2c) = param_2;
    if (param_3 != '\0') goto LAB_00a11a31;
    if (*(int *)((int)this + 0xd24) < 2) {
      param_3 = param_2;
    }
    else {
      param_3 = (int *)ghidra_f2p((*(float *)((int)this + 0xd58) * ghidra_p2f((void *)(param_2))));
    }
    pcVar3 = *(code **)(*(int *)this + 0x60);
    param_2 = param_3;
  }
  else {
    if (param_1 != 0x82beafe0) {
LAB_00a11983: ;
      uVar2 = FUN_00a33ee0((void *)((int)this + 0x38c),param_1,ghidra_p2f((void *)(param_2)));
      uVar1 = (undefined1)uVar2;
      local_4 = 0xffffffff;
      if (DAT_016e61a8 != 0) {
        uVar2 = FUN_0112c620(DAT_016e61a8);
      }
      ExceptionList = local_c;
      return CONCAT31((int3)(uVar2 >> 8),uVar1);
    }
    *(uint *)((int)this + 0xd88) = *(uint *)((int)this + 0xd88) | 8;
    *(int **)((int)this + 0xd58) = param_2;
    if (param_3 != '\0') goto LAB_00a11a31;
    pcVar3 = *(code **)(*(int *)this + 0x6c);
  }
LAB_00a11a2d: ;
  param_1 = (*pcVar3)((void *)(this), param_2);
LAB_00a11a31: ;
  local_4 = 0xffffffff;
  if (DAT_016e61a8 != 0) {
    param_1 = FUN_0112c620(DAT_016e61a8);
  }
  ExceptionList = local_c;
  return CONCAT31((int3)(param_1 >> 8),1);
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_00a11a60 @ 0x00a11a60 (SporeApp(V2).c:970383) [code_label, frame, regvars]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int *)GIMG(0x16e61a8))
undefined4 FUN_00a11a60(void *this, uint param_1, float *param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_01217d98();
  undefined3 uVar2;
  undefined4 uVar1;
  float fVar3;
#define local_14 GHIDRA_FVAR(double, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01217d98;
  local_c = ExceptionList;
  uVar2 = (undefined3)((uint)param_2 >> 8);
  if (param_1 < 0x49eb68dc) {
    if (param_1 == 0x49eb68db) {
      *param_2 = *(float *)((int)this + 0xd34);
      return 0x49eb6801;
    }
    if (0xf616b72 < param_1) {
      if (param_1 != 0x12d2a4d4) {
        if (param_1 == 0x2406a047) {
          *param_2 = *(float *)((int)this + 0xd44);
          return CONCAT31(uVar2,1);
        }
        if (param_1 == 0x25df0108) {
          *param_2 = *(float *)((int)this + 0xd30);
          return 0x25df0101;
        }
        goto LAB_00a11d4c;
      }
      if ((*(byte *)((int)this + 0xd84) & 4) != 0) {
        *param_2 = 1.0;
        return 0x12d2a401;
      }
LAB_00a11bc3: ;
      fVar3 = 0.0;
LAB_00a11bc6: ;
      *param_2 = fVar3;
      return CONCAT31((int3)(param_1 >> 8),1);
    }
    if (param_1 == 0xf616b72) {
      fVar3 = *(float *)((int)this + 0xd48);
    }
    else {
      if (0x50c5d66 < param_1) {
        if (param_1 == 0x50c5d67) {
          *param_2 = *(float *)((int)this + 0xd38);
          return CONCAT31(uVar2,1);
        }
LAB_00a11d4c: ;
        ExceptionList = &local_c;
        uVar1 = FUN_00a33fd0((void *)((int)this + 0x38c),param_1,(int *)param_2);
        ExceptionList = local_c;
        return uVar1;
      }
      if (param_1 == 0x50c5d66) {
        *param_2 = *(float *)((int)this + 0xd3c);
        return 0x50c5d01;
      }
      if (param_1 != 0x3593710) {
        if (param_1 == 0x50c5d65) {
          *param_2 = *(float *)((int)this + 0xd40);
          return CONCAT31(uVar2,1);
        }
        goto LAB_00a11d4c;
      }
      fVar3 = *(float *)((int)this + 0xd4c);
    }
  }
  else {
    if (param_1 < 0x8f678118) {
      if (param_1 == 0x8f678117) {
        *param_2 = *(float *)((int)this + 0xd68);
        return CONCAT31(uVar2,1);
      }
      if (0x82beafe0 < param_1) {
        if (param_1 != 0x893f8476) goto LAB_00a11d4c;
        if (*(int *)((int)this + 0xd6c) == 0) {
          *param_2 = 0.0;
          return 0x893f8401;
        }
        ExceptionList = &local_c;
        FUN_00a11350(&param_2);
        local_4 = 0;
        param_1 = FUN_0112cca0(*(void **)((int)this + 0xd6c),1,&local_14);
        *param_2 = (float)local_14;
        local_4 = 0xffffffff;
        if (DAT_016e61a8 != 0) {
          uVar1 = FUN_0112c620(DAT_016e61a8);
          ExceptionList = local_c;
          return CONCAT31((int3)((uint)uVar1 >> 8),1);
        }
        goto LAB_00a11dbb;
      }
      if (param_1 == 0x82beafe0) {
        *param_2 = *(float *)((int)this + 0xd58);
        return 0x82beaf01;
      }
      if (param_1 != 0x6dd08218) {
        if (param_1 == 0x71bc3009) {
          *param_2 = *(float *)((int)this + 0xd2c);
          return CONCAT31(uVar2,1);
        }
        goto LAB_00a11d4c;
      }
      if ((*(byte *)((int)this + 0xd84) & 8) != 0) {
        fVar3 = 1.0;
        goto LAB_00a11bc6;
      }
      goto LAB_00a11bc3;
    }
    if (param_1 != 0xba03d0cd) {
      if (param_1 == 0xc2d1f579) {
        *param_2 = *(float *)((int)this + 0xd54);
        return CONCAT31(uVar2,1);
      }
      if (param_1 == 0xd24d4aff) {
        *param_2 = *(float *)((int)this + 0xd60);
        return 0xd24d4a01;
      }
      goto LAB_00a11d4c;
    }
    fVar3 = *(float *)((int)this + 0xd64);
  }
  *param_2 = fVar3;
LAB_00a11dbb: ;
  ExceptionList = local_c;
  return CONCAT31((int3)(param_1 >> 8),1);
}
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_00a11f50 @ 0x00a11f50 (SporeApp(V2).c:970517) [code_label, regvars, vcall_this]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int *)GIMG(0x16e61a8))
void FUN_00a11f50(void *this, undefined4 param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  extern uint LAB_00a12092();
  extern uint LAB_00a1209b();
  extern uint LAB_00a120d9();
  extern uint LAB_00a120f5();
  extern uint LAB_01217db8();
  undefined4 uVar1;
  float fVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01217db8;
  local_c = ExceptionList;
  if ((*(byte *)((int)this + 0xd84) & 0x20) == 0) {
    return;
  }
  ExceptionList = &local_c;
  if (DAT_016e61a8 != 0) {
    ExceptionList = &local_c;
    FUN_0112c600(DAT_016e61a8);
  }
  local_4 = 0;
  if (*(char *)((int)this + 0xd29) != '\0') {
    *(undefined1 *)((int)this + 0xd29) = 0;
    if (*(void **)((int)this + 0xd80) != (void *)0x0) {
      if (*(char *)((int)this + 0xd28) == '\0') {
        uVar1 = 0;
      }
      else {
        uVar1 = 0x3f800000;
      }
      FUN_0112ccf0(*(void **)((int)this + 0xd80),0,uVar1);
    }
  }
  if (((*(uint *)((int)this + 0xd84) & 4) != 0) &&
     ((param_2 != '\0' || ((*(uint *)((int)this + 0xd84) & 0x40) != 0)))) {
    (**(code **)(*(int *)this + 0x68))((void *)(this), (int)this + 0xd38);
  }
  if (((*(uint *)((int)this + 0xd88) & 0x100) != 0) || ((*(uint *)((int)this + 0xd88) & 1) != 0)) {
    *(uint *)((int)this + 0xd88) = *(uint *)((int)this + 0xd88) & 0xfffffeff;
    FUN_00a33ee0((void *)((int)this + 0x38c),0x49eb68db,
                 *(float *)((int)this + 0xd34) * *(float *)((int)this + 0xd30));
  }
  if ((param_2 == '\0') && ((*(byte *)((int)this + 0xd88) & 0x81) == 0)) {
LAB_00a12092: ;
    if ((*(byte *)((int)this + 0xd88) & 0xc) != 0) goto LAB_00a1209b;
LAB_00a120d9: ;
    if ((*(byte *)((int)this + 0xd88) & 8) == 0) goto LAB_00a120f5;
  }
  else {
    if ((*(uint *)((int)this + 0xd84) & 0x100) == 0) {
      *(undefined4 *)((int)this + 0xd54) = *(undefined4 *)((int)this + 0xd30);
    }
    else {
      *(float *)((int)this + 0xd54) = *(float *)((int)this + 0xd50) * *(float *)((int)this + 0xd30);
    }
    (**(code **)(*(int *)this + 100))((void *)(this), *(undefined4 *)((int)this + 0xd54));
    if (param_2 == '\0') goto LAB_00a12092;
LAB_00a1209b: ;
    if (*(int *)((int)this + 0xd24) < 2) {
      fVar2 = *(float *)((int)this + 0xd2c);
    }
    else {
      fVar2 = *(float *)((int)this + 0xd58) * *(float *)((int)this + 0xd2c);
    }
    (**(code **)(*(int *)this + 0x60))((void *)(this), fVar2);
    if (param_2 == '\0') goto LAB_00a120d9;
  }
  (**(code **)(*(int *)this + 0x6c))((void *)(this), *(undefined4 *)((int)this + 0xd58));
LAB_00a120f5: ;
  local_4 = 0xffffffff;
  if (DAT_016e61a8 != 0) {
    FUN_0112c620(DAT_016e61a8);
  }
  ExceptionList = local_c;
  return;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_00a124a0 @ 0x00a124a0 (SporeApp(V2).c:970718) [ci_lift, code_label, regvars]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int *)GIMG(0x16e61a8))
undefined4 FUN_00a124a0_ghidra(int param_1)
{
  extern uint LAB_01219558();
  int iVar1;
  void *unaff_EBX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219558;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (DAT_016e61a8 != 0) {
    ExceptionList = &pvStack_c;
    FUN_0112c600(DAT_016e61a8);
  }
  local_4 = 0;
  if (DAT_016e61a8 != 0) {
    *(undefined4 *)(param_1 + 0xcec) = *(undefined4 *)(DAT_016e61a8 + 0xe0);
  }
  iVar1 = *(int *)(param_1 + 0x394);
  if (iVar1 != *(int *)(param_1 + 0x398)) {
    FUN_00a34890((int *)(param_1 + 0x38c));
    FUN_0112ccc0((int *)**(undefined4 **)(param_1 + 0x390));
    iVar1 = FUN_00a343e0((int *)(param_1 + 0x38c));
  }
  *(uint *)(param_1 + 0xd84) = *(uint *)(param_1 + 0xd84) & 0xffffffef;
  *(undefined4 *)(param_1 + 0xd6c) = 0;
  *(undefined4 *)(param_1 + 0xd70) = 0;
  *(undefined4 *)(param_1 + 0xd74) = 0;
  *(undefined4 *)(param_1 + 0xd78) = 0;
  *(undefined4 *)(param_1 + 0xd80) = 0;
  pvStack_c = (void *)0xffffffff;
  if (DAT_016e61a8 != 0) {
    iVar1 = FUN_0112c620(DAT_016e61a8);
  }
  ExceptionList = unaff_EBX;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_00a12640 @ 0x00a12640 (SporeApp(V2).c:970777) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_00a12640_ghidra(int param_1)
{
  undefined4 stack0xffffffe4;
  undefined4 stack0xffffffe8;
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined3 uVar5;
  void *this;
  undefined3 extraout_var;
  uint *puVar6;
  
  *(undefined1 *)(param_1 + 0xd2a) = 0;
  piVar1 = (int *)EA_Audio_GetSystemAT();
  piVar3 = *(int **)(param_1 + 0x378);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x378) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = *(int **)(param_1 + 0x380);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x380) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  uVar2 = (**(code **)(*piVar1 + 0x194))
                    ((void *)(piVar1), param_1 + 0xcf0,(undefined4 *)(param_1 + 0x380),(undefined4 *)(param_1 + 0x378)
                    );
  if ((char)uVar2 == '\0') {
    return uVar2;
  }
  piVar3 = (int *)EA_Audio_GetSystemAT();
  iVar4 = (**(code **)(*piVar3 + 0x188))((void *)(piVar3), &stack0xffffffe8);
  uVar5 = (undefined3)((uint)iVar4 >> 8);
  *(bool *)(param_1 + 0x388) = iVar4 != 0;
  if (iVar4 != 0) {
    puVar6 = (uint *)&stack0xffffffe4;
    this = (void *)EA_Audio_GetSystemAT();
    FUN_00a28a20(this,puVar6);
    piVar1 = (int *)EA_Audio_GetSystemAT();
    piVar3 = *(int **)(param_1 + 0x37c);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x37c) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    piVar3 = *(int **)(param_1 + 900);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 900) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    (**(code **)(*piVar1 + 0x194))
              ((void *)(piVar1), &stack0xffffffe4,(undefined4 *)(param_1 + 900),(undefined4 *)(param_1 + 0x37c));
    uVar5 = extraout_var;
  }
  return CONCAT31(uVar5,1);
}

// FUN_00a12d80 @ 0x00a12d80 (SporeApp(V2).c:970952) [code_label, regvars]
undefined4 * FUN_00a12d80(undefined4 *param_1)
{
  extern uint LAB_01217edc();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01217edc;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_purecall_01453e50;
  param_1[1] = &PTR_purecall_0144933c;
  param_1[2] = &PTR_FUN_013ef094;
  LOCK();
  param_1[3] = 0;
  UNLOCK();
  local_4 = 0;
  *param_1 = &PTR_FUN_01449350;
  param_1[1] = &PTR_LAB_01453454;
  param_1[2] = &PTR_LAB_01449348;
  sym_0ResponseCurve(param_1 + 4);
  param_1[0xdd] = 0;
  param_1[0xde] = 0;
  param_1[0xdf] = 0;
  param_1[0xe0] = 0;
  param_1[0xe1] = 0;
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),6);
  *(undefined1 *)(param_1 + 0xe2) = 0;
  FUN_00a34760(param_1 + 0xe3);
  param_1[0x33b] = 0;
  param_1[0x33c] = 0;
  param_1[0x33d] = 0;
  param_1[0x33e] = 0;
  param_1[0x341] = &DAT_01667bae;
  param_1[0x33f] = &_Src_01667bac;
  param_1[0x340] = &_Src_01667bac;
  *(undefined8 *)(param_1 + 0x346) = 0;
  param_1[0x34b] = 0x3f800000;
  param_1[0x34c] = 0x3f800000;
  param_1[0x343] = 0;
  param_1[0x345] = 0x2ea8fb98;
  param_1[0x348] = 0;
  param_1[0x349] = 2;
  *(undefined1 *)(param_1 + 0x34a) = 0;
  *(undefined1 *)((int)param_1 + 0xd29) = 0;
  *(undefined1 *)((int)param_1 + 0xd2a) = 1;
  param_1[0x34d] = 0;
  param_1[0x34e] = 0;
  param_1[0x34f] = 0;
  param_1[0x350] = 0;
  param_1[0x351] = 0x3f800000;
  param_1[0x352] = 0x3f800000;
  param_1[0x354] = 0x3f800000;
  param_1[0x355] = 0x3f800000;
  param_1[0x356] = 0x3f800000;
  param_1[0x353] = 0x41200000;
  param_1[0x357] = 0;
  param_1[0x358] = 0xbf800000;
  param_1[0x359] = 0xbf800000;
  param_1[0x35a] = 0xbf800000;
  param_1[0x35b] = 0;
  param_1[0x35c] = 0;
  param_1[0x35d] = 0;
  param_1[0x35e] = 0;
  param_1[0x35f] = 0;
  param_1[0x360] = 0;
  param_1[0x361] = 0;
  param_1[0x362] = 0;
  param_1[0x372] = 0;
  ExceptionList = local_c;
  return param_1;
}

// FUN_00a13300 @ 0x00a13300 (SporeApp(V2).c:971206) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int *)GIMG(0x16e61a8))
bool FUN_00a13300_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_01217f20();
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *unaff_EDI;
#define uStack_34 GHIDRA_FVAR(int *, 0x34)
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define pvStack_20 GHIDRA_FVAR(void *, 0x20)
#define pvStack_1c GHIDRA_FVAR(void *, 0x1c)
#define aiStack_18 GHIDRA_FARR(int, [3], 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01217f20;
  local_c = ExceptionList;
  if ((int *)param_1[0xdd] != (int *)0x0) {
    piStack_30 = (int *)0xa13338;
    ExceptionList = &local_c;
    cVar1 = (**(code **)(*(int *)param_1[0xdd] + 0x18))();
    if (cVar1 != '\0') {
      piStack_30 = aiStack_18;
      aiStack_18[0] = 0;
      aiStack_18[1] = 0;
      aiStack_18[2] = 0;
      uStack_34 = (int *)0x544e850b;
      (**(code **)(*(int *)param_1[0xdd] + 0x34))();
      pvStack_1c = (void *)0x29e333b;
      aiStack_18[0] = 0x21407ee;
      local_c = (void *)0x0;
      piVar2 = (int *)EA_Audio_GetSystemAT();
      cVar1 = (**(code **)(*piVar2 + 0x18c))((void *)(piVar2), &pvStack_20);
      if (cVar1 == '\0') {
        aiStack_18[1] = 0xffffffff;
        if (unaff_EDI != (int *)0x0) {
          (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
        }
        ExceptionList = pvStack_1c;
        return false;
      }
      param_1[0x361] = param_1[0x361] | 0x10;
      piVar2 = param_1 + 0xe3;
      uVar3 = FUN_00a12f90(unaff_EDI,param_1[0x344],piVar2);
      if ((char)uVar3 != '\0') {
        cVar1 = (**(code **)(*(int *)param_1[0xdd] + 0x18))(0x2fe09c83);
        if ((cVar1 != '\0') &&
           (iVar4 = (**(code **)(*(int *)param_1[0xdd] + 0x3c))(0x2fe09c83), iVar4 != 0)) {
          piVar5 = (int *)EA_Audio_GetSystemAT();
          uVar3 = (**(code **)(*piVar5 + 0xf0))((void *)(piVar5), iVar4);
          FUN_00a34d70(piVar2,uVar3);
        }
        if (param_1[0xe5] != param_1[0xe6]) {
          FUN_00a11350((int)&uStack_34 + 3);
          GHIDRA_PART(uchar, aiStack_18[0], 0) = 1;
          FUN_00a342c0(piVar2,0);
          aiStack_18[0] = (uint)GHIDRA_PART(uint3, aiStack_18[0], 1) << 8;
          if (DAT_016e61a8 != 0) {
            FUN_0112c620(DAT_016e61a8);
          }
          (**(code **)(*param_1 + 0x7c))((void *)(param_1), param_1[0x349]);
          iVar4 = FUN_00a34230(piVar2,0x536e5031);
          param_1[0x35b] = iVar4;
          iVar4 = FUN_00a34230(piVar2,0x52737030);
          param_1[0x35c] = iVar4;
          if (param_1[0xe4] != 0) {
            param_1[0x35d] =
                 *(int *)(param_1[0xe4] + -4 + ((param_1[0xe6] - param_1[0xe5]) / 0xc) * 4);
          }
          iVar4 = FUN_00a34230(piVar2,0x54537430);
          param_1[0x35e] = iVar4;
          iVar6 = FUN_00a34230(piVar2,0x50617530);
          iVar4 = param_1[0x35b];
          param_1[0x360] = iVar6;
          pvStack_1c = (void *)0xffffffff;
          if (uStack_34 != (int *)0x0) {
            (**(code **)(*uStack_34 + 4))((void *)(uStack_34));
          }
          ExceptionList = (void *)0x0;
          return iVar4 != 0;
        }
        aiStack_18[0] = -1;
        if (piStack_30 != (int *)0x0) {
          (**(code **)(*piStack_30 + 4))((void *)(piStack_30));
        }
        ExceptionList = pvStack_20;
        return false;
      }
      aiStack_18[1] = 0xffffffff;
      if (unaff_EDI != (int *)0x0) {
        (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
      }
      ExceptionList = pvStack_1c;
      return false;
    }
  }
  ExceptionList = local_c;
  return false;
}
#undef uStack_34
#undef piStack_30
#undef pvStack_20
#undef pvStack_1c
#undef aiStack_18
#undef local_c
#undef puStack_8
#undef uStack_4
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))
