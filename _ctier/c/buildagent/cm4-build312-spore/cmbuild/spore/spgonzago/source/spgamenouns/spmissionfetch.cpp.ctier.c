/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c4ea70 @ 0x00c4ea70 (SporeApp(V2).c:1336716) [ci_lift]
void FUN_00c4ea70_ghidra(void *this, int *param_1)
{
  void *this_00;
  int iVar1;
  int iVar2;
  
  this_00 = (void *)((int)this + 0x14c);
  if (((*(int *)((int)this + 0x14c) == *(int *)((int)this + 0x150)) &&
      (*(int *)((int)this + 0x1f0) == 0)) && (*(int *)((int)this + 0x78) == 0x398aca5e)) {
    iVar1 = FUN_01021080();
    if (iVar1 == 1) {
      iVar1 = FUN_010212a0();
      if (iVar1 != 0) {
        iVar2 = FUN_00970b30((int)this);
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = FUN_00970b30((int)this);
          iVar2 = *(int *)(iVar2 + 0x13c);
        }
        if (iVar1 == iVar2) {
          FUN_00c487d0(this);
          FUN_0057cb60(this_00,param_1);
          return;
        }
      }
      iVar1 = FUN_01021240();
      iVar2 = FUN_00970b30((int)this);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_00970b30((int)this);
        iVar2 = FUN_00b8de30(*(int *)(iVar2 + 0x13c));
      }
      if ((iVar1 != 0) && (iVar1 == iVar2)) {
        FUN_00c487d0(this);
        FUN_0057cb60(this_00,param_1);
        return;
      }
    }
    else {
      iVar1 = FUN_01021080();
      if (iVar1 == 0) {
        iVar1 = FUN_010212a0();
        if (iVar1 != 0) {
          iVar2 = FUN_00970b30((int)this);
          if (iVar2 == 0) {
            iVar2 = 0;
          }
          else {
            iVar2 = FUN_00970b30((int)this);
            iVar2 = *(int *)(iVar2 + 0x13c);
          }
          if (iVar1 == iVar2) {
            FUN_00c487d0(this);
            FUN_0057cb60(this_00,param_1);
            return;
          }
        }
      }
    }
  }
  FUN_00c48d40(this,param_1);
  return;
}

// FUN_00c520d0 @ 0x00c520d0 (SporeApp(V2).c:1338885) [vcall_this]
int FUN_00c520d0(int *param_1)
{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x60))((void *)(param_1));
  if (iVar1 == 3) {
    switch(param_1[0x7c]) {
    case 0: ;
      return 0x1a2b6f64;
    case 1: ;
      return 0xedce0cd;
    case 2: ;
      return 0x11965a4d;
    case 3: ;
      return 0x11fd3bf3;
    }
  }
  iVar1 = FUN_00c44cb0(param_1);
  return iVar1;
}

// FUN_00c52160 @ 0x00c52160 (SporeApp(V2).c:1338909) [ci_lift]
void FUN_00c52160_ghidra(int *param_1)
{
  int iVar1;
  bool bVar2;
  
  bVar2 = FUN_00c44c80((int)param_1);
  if (bVar2) {
    iVar1 = param_1[0x7c];
    if (iVar1 == 0) {
      FUN_00c487d0(param_1);
    }
    else {
      if (iVar1 == 2) {
        FUN_00c487d0(param_1);
        return;
      }
      if (iVar1 == 3) {
        FUN_00c487d0(param_1);
        return;
      }
    }
  }
  return;
}

// FUN_00c521c0 @ 0x00c521c0 (SporeApp(V2).c:1338937) [ci_lift]
void FUN_00c521c0_ghidra(int *param_1)
{
  int iVar1;
  bool bVar2;
  
  bVar2 = FUN_00c44c80((int)param_1);
  if (bVar2) {
    iVar1 = param_1[0x7c];
    if (iVar1 == 0) {
      FUN_00c487d0(param_1);
    }
    else {
      if (iVar1 == 2) {
        FUN_00c487d0(param_1);
        return;
      }
      if (iVar1 == 3) {
        FUN_00c487d0(param_1);
        return;
      }
    }
  }
  return;
}

// FUN_00c52580 @ 0x00c52580 (SporeApp(V2).c:1339007) [ci_lift, frame, vcall_unknown_this]
void FUN_00c52580_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
  undefined4 **ppuVar3;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  *(undefined1 *)(param_1 + 0x92) = 0;
  local_4 = param_1;
  if ((int *)param_1[0x60] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[0x60] + 0x24))(0x56242c6,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 1)) {
      puVar2 = FUN_0041e920(local_4);
      *(undefined1 *)(param_1 + 0x92) = *(undefined1 *)puVar2;
    }
  }
  if ((int *)param_1[0x60] != (int *)0x0) {
    ppuVar3 = &local_4;
    cVar1 = (**(code **)(*(int *)param_1[0x60] + 0x24))(0x56242c7);
    if ((cVar1 != '\0') && (*(short *)((int)ppuVar3 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(ppuVar3);
      param_1[0x93] = *puVar2;
    }
  }
  return;
}
#undef local_4

// FUN_00c52930 @ 0x00c52930 (SporeApp(V2).c:1339061) [code_label]
#undef DAT_016907d4
#undef DAT_016907d8
#undef DAT_016907dc
#define DAT_016907d4 (*(int *)GIMG(0x16907d4))
#define DAT_016907d8 (*(undefined4 *)GIMG(0x16907d8))
#define DAT_016907dc (*(undefined4 * *)GIMG(0x16907dc))
int FUN_00c52930(int param_1)
{
  extern uint LAB_00c529e5();
  uint3 uVar3;
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 500);
  uVar3 = (uint3)((uint)iVar1 >> 8);
  if (iVar1 < 0x2dc6912a) {
    if (iVar1 != 0x2dc69129) {
      if (0x6d5c48c < iVar1) {
        if (iVar1 == 0x19ec2c8b) {
          iVar1 = FUN_005f78f0((int *)(param_1 + 0x1f8),&DAT_016907d4);
          return iVar1;
        }
        if (iVar1 == 0x23da98ff) {
          return CONCAT31((int3)((uint)*(int *)(param_1 + 0x234) >> 8),
                          *(int *)(param_1 + 0x234) != *(int *)(param_1 + 0x238));
        }
        goto LAB_00c52a64;
      }
      if (iVar1 == 0x6d5c48c) {
        iVar1 = FUN_005f78f0((int *)(param_1 + 0x210),&DAT_016907d4);
        return iVar1;
      }
      if (iVar1 == -0x404bb334) {
        iVar1 = FUN_005f78f0((int *)(param_1 + 0x228),&DAT_016907d4);
        return iVar1;
      }
      if (iVar1 != -0x4c4e9cb) {
        return (uint)uVar3 << 8;
      }
    }
LAB_00c529e5: ;
    if (((*(int *)(param_1 + 0x21c) == DAT_016907d4) && (*(int *)(param_1 + 0x220) == DAT_016907d8))
       && (*(int *)(param_1 + 0x224) == DAT_016907dc)) {
      return 0;
    }
    return 1;
  }
  if (iVar1 < 0x736c4180) {
    if (iVar1 == 0x736c417f) {
      if (*(int *)(param_1 + 0x210) != DAT_016907d4) {
        return 1;
      }
      if (*(int *)(param_1 + 0x214) != DAT_016907d8) {
        return 1;
      }
      if (*(int *)(param_1 + 0x218) != DAT_016907dc) {
        return 1;
      }
      uVar2 = FUN_005f78f0((int *)(param_1 + 0x21c),&DAT_016907d4);
      if ((char)uVar2 != '\0') {
        return 1;
      }
      return 0;
    }
    if ((iVar1 == 0x3e994b2b) || (iVar1 == 0x69412983)) goto LAB_00c529e5;
  }
  else if (iVar1 == 0x7ecbe6f5) {
    return 0x7ecbe601;
  }
LAB_00c52a64: ;
  return (uint)uVar3 << 8;
}
#undef DAT_016907d4
#undef DAT_016907d8
#undef DAT_016907dc
#define DAT_016907d4 (*(undefined4 *)GIMG(0x16907d4))
#define DAT_016907d8 (*(int *)GIMG(0x16907d8))
#define DAT_016907dc (*(int *)GIMG(0x16907dc))

// FUN_00c52a70 @ 0x00c52a70 (SporeApp(V2).c:1339130) [ci_lift, code_label, vcall_this]
#undef DAT_016907d4
#undef DAT_016907d8
#undef DAT_016907dc
#define DAT_016907d4 (*(int *)GIMG(0x16907d4))
#define DAT_016907d8 (*(undefined4 *)GIMG(0x16907d8))
#define DAT_016907dc (*(undefined4 * *)GIMG(0x16907dc))
bool FUN_00c52a70_ghidra(int param_1)
{
  extern uint LAB_00c52bf3();
  char *pcVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  int local_4;
  
  iVar3 = FUN_01002bd0();
  piVar4 = (int *)FUN_00a1ad60(iVar3);
  if (piVar4 == (int *)0x0) {
    return false;
  }
  iVar3 = *(int *)(param_1 + 500);
  if (iVar3 < 0x2dc6912a) {
    if (iVar3 != 0x2dc69129) {
      if (0x6d5c48c < iVar3) {
        if (iVar3 != 0x19ec2c8b) {
          if (iVar3 != 0x23da98ff) {
            return false;
          }
          iVar3 = 0;
          iVar8 = *(int *)(param_1 + 0x238) - *(int *)(param_1 + 0x234) >> 4;
          local_4 = 0;
          if (0 < iVar8) {
            do {
              pcVar1 = (char *)(*(int *)(param_1 + 0x234) + iVar3);
              iVar5 = (**(code **)(*piVar4 + 100))((void *)(piVar4), *pcVar1 != '\0',pcVar1 + 4);
              if (iVar5 == -1) {
                return false;
              }
              local_4 = local_4 + 1;
              iVar3 = iVar3 + 0x10;
            } while (local_4 < iVar8);
          }
          return true;
        }
        iVar3 = param_1 + 0x1f8;
        uVar9 = 5;
LAB_00c52b4b: ;
        iVar3 = (**(code **)(*piVar4 + 100))((void *)(piVar4), uVar9,iVar3);
        return iVar3 != -1;
      }
      if (iVar3 != 0x6d5c48c) {
        if (iVar3 != -0x404bb334) {
          if (iVar3 != -0x4c4e9cb) {
            return false;
          }
          goto LAB_00c52b83;
        }
        iVar3 = param_1 + 0x228;
        uVar9 = 4;
        goto LAB_00c52b4b;
      }
    }
  }
  else {
    if (0x736c417f < iVar3) {
      if (iVar3 == 0x7ecbe6f5) {
        iVar3 = (**(code **)(*piVar4 + 0x5c))((void *)(piVar4));
        iVar8 = 0;
        if (0 < iVar3) {
          do {
            piVar7 = (int *)(**(code **)(*piVar4 + 0x60))((void *)(piVar4), iVar8);
            if (piVar7 != (int *)0x0) {
              puVar6 = (undefined4 *)(**(code **)(*piVar7 + 0x18))((void *)(piVar7));
              bVar2 = FUN_0103a3c0(puVar6);
              if (bVar2) {
                return true;
              }
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 < iVar3);
        }
      }
      return false;
    }
    if (iVar3 != 0x736c417f) {
      if ((iVar3 != 0x3e994b2b) && (iVar3 != 0x69412983)) {
        return false;
      }
LAB_00c52b83: ;
      iVar3 = (**(code **)(*piVar4 + 100))((void *)(piVar4), 6,param_1 + 0x21c);
      return iVar3 != -1;
    }
  }
  piVar7 = (int *)(param_1 + 0x21c);
  iVar3 = -1;
  if (((*piVar7 == DAT_016907d4) && (*(int *)(param_1 + 0x220) == DAT_016907d8)) &&
     (*(int *)(param_1 + 0x224) == DAT_016907dc)) {
    piVar7 = (int *)(param_1 + 0x210);
    if (((*piVar7 == DAT_016907d4) && (*(int *)(param_1 + 0x214) == DAT_016907d8)) &&
       (*(int *)(param_1 + 0x218) == DAT_016907dc)) goto LAB_00c52bf3;
    uVar9 = 0;
  }
  else {
    uVar9 = 1;
  }
  iVar3 = (**(code **)(*piVar4 + 100))((void *)(piVar4), uVar9,piVar7);
LAB_00c52bf3: ;
  return iVar3 != -1;
}
#undef DAT_016907d4
#undef DAT_016907d8
#undef DAT_016907dc
#define DAT_016907d4 (*(undefined4 *)GIMG(0x16907d4))
#define DAT_016907d8 (*(int *)GIMG(0x16907d8))
#define DAT_016907dc (*(int *)GIMG(0x16907dc))

// FUN_00c52ea0 @ 0x00c52ea0 (SporeApp(V2).c:1339323) [vcall_this]
void FUN_00c52ea0(int *param_1)
{
  int *piVar1;
  void *this;
  int iVar2;
  int iVar3;
  
  if ((param_1[0x7c] != 0) && (param_1[0x7c] != 1)) {
    return;
  }
  (**(code **)(*param_1 + 0x6c))((void *)(param_1));
  if (param_1[0x7c] != 2) {
    param_1[0x7c] = 2;
    FUN_00c47d80((int)param_1);
  }
  if (((char)param_1[0x92] != '\0') && (param_1[0x1e] == -0x44bb766e)) {
    piVar1 = (int *)param_1[0x5f];
    if ((int *)param_1[0x5f] == (int *)0x0) {
      piVar1 = param_1;
    }
    iVar3 = -1;
    iVar2 = -1;
    this = (void *)FUN_00b3d4a0();
    FUN_00aea720(this,iVar2,iVar3,(int)piVar1);
  }
  FUN_00c472e0(param_1);
  FUN_00c471c0(param_1);
  return;
}

// FUN_00c53720 @ 0x00c53720 (SporeApp(V2).c:1339474) [ci_lift, code_label]
void FUN_00c53720_ghidra(void *this, int *param_1)
{
  extern uint LAB_00c537c7();
  int *this_00;
  int iVar1;
  uint uVar2;
  
  this_00 = (int *)((int)this + 0x14c);
  if (*(int *)((int)this + 0x14c) != *(int *)((int)this + 0x150)) {
    if (this_00 == param_1) {
      return;
    }
    FUN_00423650(param_1,(void *)*this_00,*(undefined2 **)((int)this + 0x150));
    return;
  }
  iVar1 = *(int *)((int)this + 0x1f0);
  if (iVar1 == 0) {
    if ((*(int *)((int)this + 0x78) == -0x7f654fb6) &&
       ((((iVar1 = FUN_01021080(), iVar1 != 1 || (iVar1 = FUN_01021240(), iVar1 == 0)) ||
         (uVar2 = FUN_00bba900(iVar1), (char)uVar2 == '\0')) &&
        ((iVar1 = FUN_01021080(), iVar1 == 0 && (iVar1 = FUN_010212a0(), iVar1 != 0)))))) {
      FUN_00bb9d40(iVar1);
    }
  }
  else if ((iVar1 != 2) && (iVar1 != 3)) goto LAB_00c537c7;
  FUN_00c487d0(this);
LAB_00c537c7: ;
  if (param_1 != this_00) {
    FUN_00423650(this_00,(void *)*param_1,(undefined2 *)param_1[1]);
  }
  return;
}

// FUN_00c53800 @ 0x00c53800 (SporeApp(V2).c:1339511) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_016907d4
#undef DAT_016907d8
#undef DAT_016907dc
#define DAT_016907d4 (*(int *)GIMG(0x16907d4))
#define DAT_016907d8 (*(undefined4 *)GIMG(0x16907d8))
#define DAT_016907dc (*(undefined4 * *)GIMG(0x16907dc))
void FUN_00c53800_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffbc;
  short sVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  void *pvVar5;
  short *psVar6;
  int *piVar7;
  short *psVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint *puVar11;
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FARR(undefined4, [2], 0x38)
#define aiStack_30 GHIDRA_FARR(int, [4], 0x30)
#define aiStack_20 GHIDRA_FARR(int, [3], 0x20)
#define local_14 GHIDRA_FARR(undefined4, [3], 0x14)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
  
  iVar2 = *(int *)((int)this + 500);
  if (iVar2 < 0x2dc6912a) {
    if (iVar2 != 0x2dc69129) {
      if (0x6d5c48c < iVar2) {
        if (iVar2 != 0x19ec2c8b) {
          return;
        }
        local_3c = 0;
        FUN_006b5060(local_14);
        piVar3 = (int *)PropertyManager();
        piVar7 = &local_3c;
        uVar9 = *(undefined4 *)((int)this + 0x1f8);
        uVar10 = 0x37d494e;
        (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
        FUN_006a1360(piVar7,0x3068d95d,aiStack_20,uVar9,uVar10);
        psVar8 = (short *)SP_cString_c_str((int)aiStack_20);
        local_3c = 0;
        FUN_00579a90(&stack0xffffffbc,psVar8);
        if (&stack0xffffffbc != puStack_8) {
          FUN_00423650(puStack_8,(void *)0x0,(undefined2 *)0x0);
        }
        SP_cString_cString(aiStack_20);
        return;
      }
      if (iVar2 != 0x6d5c48c) {
        if (iVar2 == -0x404bb334) {
          FUN_006b5060(local_38);
          piVar3 = (int *)PropertyManager();
          piVar7 = &local_3c;
          uVar9 = *(undefined4 *)((int)this + 0x228);
          uVar10 = 0x34d97fa;
          (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
          FUN_006a1360(piVar7,0x3068d95d,&stack0xffffffbc,uVar9,uVar10);
          psVar8 = (short *)SP_cString_c_str((int)&stack0xffffffbc);
          puVar4 = FUN_0041df50(aiStack_30,psVar8);
          FUN_0057cb60(puStack_8,puVar4);
          FUN_00933960(aiStack_30);
          SP_cString_cString((int *)&stack0xffffffbc);
          return;
        }
        if (iVar2 != -0x4c4e9cb) {
          return;
        }
      }
    }
  }
  else if (((iVar2 != 0x3e994b2b) && (iVar2 != 0x69412983)) && (iVar2 != 0x736c417f)) {
    return;
  }
  puVar11 = (uint *)((int)this + 0x21c);
  if (((*(int *)((int)this + 0x21c) == DAT_016907d4) &&
      (*(int *)((int)this + 0x220) == DAT_016907d8)) &&
     (*(int *)((int)this + 0x224) == DAT_016907dc)) {
    puVar11 = (uint *)((int)this + 0x210);
    if (((*(int *)((int)this + 0x210) != DAT_016907d4) ||
        (*(int *)((int)this + 0x214) != DAT_016907d8)) ||
       (*(int *)((int)this + 0x218) != DAT_016907dc)) {
      pvVar5 = (void *)FUN_00b3d420();
      piVar7 = (int *)FUN_00b90410(pvVar5,puVar11);
      if (piVar7 != (int *)0x0) {
        psVar8 = (short *)(**(code **)(*piVar7 + 0x28))((void *)(piVar7));
        FUN_005c3d90(param_1,psVar8);
      }
    }
  }
  else {
    pvVar5 = (void *)FUN_00401090();
    pvVar5 = FUN_004df550(pvVar5,puVar11);
    if (pvVar5 != (void *)0x0) {
      psVar8 = *(short **)((int)pvVar5 + 0x51c);
      sVar1 = *psVar8;
      psVar6 = psVar8;
      while (sVar1 != 0) {
        psVar6 = psVar6 + 1;
        sVar1 = *psVar6;
      }
      FUN_00423650(param_1,psVar8,psVar8 + ((int)psVar6 - (int)psVar8 >> 1));
      return;
    }
  }
  return;
}
#undef local_3c
#undef local_38
#undef aiStack_30
#undef aiStack_20
#undef local_14
#undef puStack_8
#undef DAT_016907d4
#undef DAT_016907d8
#undef DAT_016907dc
#define DAT_016907d4 (*(undefined4 *)GIMG(0x16907d4))
#define DAT_016907d8 (*(int *)GIMG(0x16907d8))
#define DAT_016907dc (*(int *)GIMG(0x16907dc))

// FUN_00c53bc0 @ 0x00c53bc0 (SporeApp(V2).c:1339656) [code_label, frame, vcall_this]
#undef DAT_016907d4
#undef DAT_016907d8
#undef DAT_016907dc
#define DAT_016907d4 (*(int *)GIMG(0x16907d4))
#define DAT_016907d8 (*(undefined4 *)GIMG(0x16907d8))
#define DAT_016907dc (*(undefined4 * *)GIMG(0x16907dc))
uint FUN_00c53bc0(int param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00c53e8c();
  extern uint LAB_00c5403f();
  extern uint LAB_00c5407f();
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  void *pvVar6;
  undefined4 *puVar7;
  int iVar8;
  uint *puVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar7 = *(undefined4 **)(param_1 + 500);
  if ((int)puVar7 < 0x2dc6912a) {
    if (puVar7 == (undefined4 *)0x2dc69129) {
      *(int *)(param_1 + 0x21c) = DAT_016907d4;
      *(int *)(param_1 + 0x220) = DAT_016907d8;
      *(undefined4 **)(param_1 + 0x224) = DAT_016907dc;
      if ((((*(int *)(param_1 + 0x78) != -0x44bb766e) || (*(int **)(param_1 + 0x17c) == (int *)0x0))
          || (piVar10 = (int *)(**(code **)(**(int **)(param_1 + 0x17c) + 0xc))((void *)(*(int *)(param_1 + 0x17c)), 0x422227d),
             piVar10 == (int *)0x0)) ||
         (pvVar6 = (void *)(**(code **)(*piVar10 + 0xb0))((void *)(piVar10)), pvVar6 == (void *)0x0)) {
        iVar4 = FUN_00970b30(param_1);
        pvVar6 = FUN_00c70c10(iVar4);
        puVar7 = (undefined4 *)0x0;
        if (pvVar6 == (void *)0x0) goto LAB_00c5407f;
      }
      *(undefined4 *)(param_1 + 0x21c) = *(undefined4 *)((int)pvVar6 + 0x504);
      *(undefined4 *)(param_1 + 0x220) = *(undefined4 *)((int)pvVar6 + 0x508);
      puVar7 = *(undefined4 **)((int)pvVar6 + 0x50c);
      *(undefined4 **)(param_1 + 0x224) = puVar7;
    }
    else if ((int)puVar7 < 0x6d5c48d) {
      if (puVar7 == (undefined4 *)0x6d5c48c) goto LAB_00c5403f;
      if (puVar7 == (undefined4 *)0xbfb44ccc) {
        iVar4 = FUN_00970b30(param_1);
        puVar7 = (undefined4 *)FUN_00b8dad0(*(int *)(iVar4 + 0x13c));
        *(undefined4 *)(param_1 + 0x228) = *puVar7;
        *(undefined4 *)(param_1 + 0x22c) = puVar7[1];
        puVar7 = (undefined4 *)puVar7[2];
        *(undefined4 **)(param_1 + 0x230) = puVar7;
        goto LAB_00c53c2e;
      }
      if (puVar7 == (undefined4 *)0xfb3b1635) goto LAB_00c53e8c;
    }
    else if (puVar7 == (undefined4 *)0x19ec2c8b) {
      puVar7 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x180) + 0x28))((void *)(*(int *)(param_1 + 0x180)), 0x781900a6);
      if ((*(byte *)(puVar7 + 4) & 0x30) == 0) {
        if (*(short *)((int)puVar7 + 0x12) != 0) {
          uVar11 = 1;
          goto LAB_00c53d8c;
        }
      }
      else {
        uVar11 = puVar7[2];
        if (0 < (int)uVar11) {
LAB_00c53d8c: ;
          puVar7 = FUN_00446ff0(puVar7);
          iVar4 = FUN_00a68fb0(&DAT_01601760,uVar11);
          *(undefined4 *)(param_1 + 0x1f8) = puVar7[iVar4 * 3];
          *(undefined4 *)(param_1 + 0x1fc) = 0;
          *(undefined4 *)(param_1 + 0x200) = 0;
          return 1;
        }
      }
    }
    else if (puVar7 == (undefined4 *)0x23da98ff) {
      puVar1 = (undefined4 *)(param_1 + 0x234);
      FUN_00c53a90(puVar1);
      iVar4 = FUN_00970b30(param_1);
      iVar4 = *(int *)(iVar4 + 0x13c);
      local_18 = (*(int *)(iVar4 + 0xd4) - *(int *)(iVar4 + 0xd0)) / 0xc;
      local_14 = *(int *)(iVar4 + 0xc0) - *(int *)(iVar4 + 0xbc);
      puVar7 = (undefined4 *)(local_14 * 0x2aaaaaab);
      local_14 = local_14 / 0xc;
      if (0 < local_18) {
        iVar12 = 0;
        do {
          iVar2 = *(int *)(iVar4 + 0xd0);
          local_c = *(undefined4 *)(iVar2 + iVar12);
          local_8 = *(undefined4 *)(iVar2 + 4 + iVar12);
          local_4 = *(undefined4 *)(iVar2 + iVar12 + 8);
          local_10 = CONCAT31(GHIDRA_PART(uint3, local_10, 1),1);
          puVar7 = (undefined4 *)FUN_00c53a50(puVar1,&local_10);
          iVar12 = iVar12 + 0xc;
          local_18 = local_18 + -1;
        } while (local_18 != 0);
      }
      if (0 < local_14) {
        local_18 = 0;
        do {
          puVar5 = (uint *)(*(int *)(iVar4 + 0xbc) + local_18);
          puVar9 = *(uint **)(param_1 + 0x238);
          local_c = *puVar5;
          local_8 = puVar5[1];
          local_4 = puVar5[2];
          local_10 = local_10 & 0xffffff00;
          if (puVar9 < *(uint **)(param_1 + 0x23c)) {
            *(uint **)(param_1 + 0x238) = puVar9 + 4;
            if (puVar9 != (uint *)0x0) {
              *puVar9 = local_10;
              puVar9[1] = local_c;
              puVar9[2] = local_8;
              puVar9[3] = local_4;
            }
          }
          else {
            local_4 = FUN_00c19d10(puVar1,puVar9,&local_10);
          }
          local_18 = local_18 + 0xc;
          local_14 = local_14 + -1;
        } while (local_14 != 0);
        return CONCAT31((int3)(local_4 >> 8),1);
      }
      goto LAB_00c53c2e;
    }
  }
  else if ((int)puVar7 < 0x736c4180) {
    if (puVar7 == (undefined4 *)0x736c417f) {
      iVar4 = FUN_00970b30(param_1);
      iVar4 = *(int *)(iVar4 + 0x13c);
      iVar12 = (*(int *)(iVar4 + 0xd4) - *(int *)(iVar4 + 0xd0)) / 0xc;
      iVar2 = (*(int *)(iVar4 + 0xc0) - *(int *)(iVar4 + 0xbc)) / 0xc;
      iVar8 = FUN_00970b30(param_1);
      pvVar6 = (void *)EA_ArgScript_cParser_LineLocationInfo(iVar8);
      if (pvVar6 != (void *)0x0) {
        if (0 < iVar12) {
          local_18 = 0;
          local_14 = iVar12;
          do {
            puVar9 = (uint *)(*(int *)(iVar4 + 0xd0) + local_18);
            pvVar6 = (void *)FUN_00401090();
            pvVar6 = FUN_004df550(pvVar6,puVar9);
            local_18 = local_18 + 0xc;
            local_14 = local_14 + -1;
          } while (local_14 != 0);
        }
        if (0 < iVar2) {
          local_18 = 0;
          local_14 = iVar2;
          do {
            puVar9 = (uint *)(*(int *)(iVar4 + 0xbc) + local_18);
            pvVar6 = (void *)FUN_00b3d420();
            piVar10 = (int *)FUN_00b90410(pvVar6,puVar9);
            pvVar6 = (void *)0x0;
            if (piVar10 != (int *)0x0) {
              pvVar6 = (void *)(**(code **)(*piVar10 + 0x28))((void *)(piVar10));
            }
            local_18 = local_18 + 0xc;
            local_14 = local_14 + -1;
          } while (local_14 != 0);
        }
      }
      puVar7 = (undefined4 *)CONCAT31((int3)((uint)pvVar6 >> 8),0 < iVar12);
      if (0 < iVar12) {
        if (iVar2 < 1) {
          iVar4 = FUN_00970b30(param_1);
          pvVar6 = FUN_00c70c10(iVar4);
          puVar7 = (undefined4 *)0x0;
          if (pvVar6 != (void *)0x0) {
            *(undefined4 *)(param_1 + 0x21c) = *(undefined4 *)((int)pvVar6 + 0x504);
            *(undefined4 *)(param_1 + 0x220) = *(undefined4 *)((int)pvVar6 + 0x508);
            puVar7 = *(undefined4 **)((int)pvVar6 + 0x50c);
            *(undefined4 **)(param_1 + 0x224) = puVar7;
          }
        }
        else {
          iVar4 = FUN_00a68fb0(&DAT_01601760,100);
          if (iVar4 < 0x33) goto LAB_00c5403f;
          iVar4 = FUN_00970b30(param_1);
          pvVar6 = FUN_00c70c10(iVar4);
          puVar7 = (undefined4 *)0x0;
          if (pvVar6 != (void *)0x0) {
            *(undefined4 *)(param_1 + 0x21c) = *(undefined4 *)((int)pvVar6 + 0x504);
            *(undefined4 *)(param_1 + 0x220) = *(undefined4 *)((int)pvVar6 + 0x508);
            puVar7 = *(undefined4 **)((int)pvVar6 + 0x50c);
            *(undefined4 **)(param_1 + 0x224) = puVar7;
          }
        }
      }
      else if (iVar2 >= 1) {
LAB_00c5403f: ;
        iVar4 = FUN_00970b30(param_1);
        piVar10 = (int *)FUN_00c70c90(iVar4);
        puVar7 = (undefined4 *)0x0;
        if (piVar10 != (int *)0x0) {
          puVar7 = (undefined4 *)(**(code **)(*piVar10 + 0x18))((void *)(piVar10));
          *(undefined4 *)(param_1 + 0x210) = *puVar7;
          *(undefined4 *)(param_1 + 0x214) = puVar7[1];
          puVar7 = (undefined4 *)puVar7[2];
          *(undefined4 **)(param_1 + 0x218) = puVar7;
        }
      }
    }
    else if ((puVar7 == (undefined4 *)0x3e994b2b) || (puVar7 == (undefined4 *)0x69412983)) {
LAB_00c53e8c: ;
      puVar7 = (undefined4 *)FUN_00970b30(param_1);
      if ((puVar7 != (undefined4 *)0x0) && (puVar7[0x4f] != 0)) {
        puVar7 = (undefined4 *)FUN_00b8e090(puVar7[0x4f]);
        *(undefined4 *)(param_1 + 0x21c) = *puVar7;
        *(undefined4 *)(param_1 + 0x220) = puVar7[1];
        uVar3 = puVar7[2];
        *(undefined4 *)(param_1 + 0x224) = uVar3;
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
      goto LAB_00c53c2e;
    }
  }
  else if (puVar7 == (undefined4 *)0x7ecbe6f5) goto LAB_00c53c2e;
LAB_00c5407f: ;
  puVar1 = DAT_016907dc;
  if ((((*(int *)(param_1 + 0x1f8) == DAT_016907d4) && (*(int *)(param_1 + 0x1fc) == DAT_016907d8))
      && ((puVar7 = DAT_016907dc, *(undefined4 **)(param_1 + 0x200) == DAT_016907dc &&
          ((((*(int *)(param_1 + 0x21c) == DAT_016907d4 &&
             (*(int *)(param_1 + 0x220) == DAT_016907d8)) &&
            (*(undefined4 **)(param_1 + 0x224) == DAT_016907dc)) &&
           ((*(int *)(param_1 + 0x210) == DAT_016907d4 &&
            (*(int *)(param_1 + 0x214) == DAT_016907d8)))))))) &&
     (*(undefined4 **)(param_1 + 0x218) == DAT_016907dc)) {
    *(undefined4 *)(param_1 + 500) = 0xffffffff;
    return (uint)puVar1 & 0xffffff00;
  }
LAB_00c53c2e: ;
  return CONCAT31((int3)((uint)puVar7 >> 8),1);
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016907d4
#undef DAT_016907d8
#undef DAT_016907dc
#define DAT_016907d4 (*(undefined4 *)GIMG(0x16907d4))
#define DAT_016907d8 (*(int *)GIMG(0x16907d8))
#define DAT_016907dc (*(int *)GIMG(0x16907dc))

// FUN_00c54380 @ 0x00c54380 (SporeApp(V2).c:1339894) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined4 FUN_00c54380_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_00c54491();
  extern uint LAB_00c54495();
  extern uint LAB_00c544b8();
  extern uint LAB_00c544dd();
  undefined4 stack0xffffffac;
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  void *pvVar4;
  undefined4 unaff_ESI;
  int iVar5;
#define auStack_48 GHIDRA_FARR(uint, [3], 0x48)
#define uStack_3b GHIDRA_FVAR(undefined1, 0x3b)
#define uStack_3a GHIDRA_FVAR(undefined1, 0x3a)
  
  uVar1 = FUN_00c4ad50(param_1);
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  (**(code **)(*param_1 + 0x16c))((void *)(param_1));
  iVar5 = 0;
  uVar2 = FUN_006a1250((int *)param_1[0x60],0xac10e58a,&stack0xffffffac,unaff_ESI,0);
  if ((char)uVar2 != '\0') {
    param_1[0x7d] = iVar5;
  }
  FUN_00c52580(param_1);
  iVar5 = FUN_00c45b40((int)param_1);
  if (iVar5 == 0x2ca33bdb) {
    if (param_1[0x1e] == -0x7f654fb6) {
      FUN_00ba7bd0(auStack_48);
      auStack_48[0] = 0x38;
      auStack_48[2] = 2;
      iVar5 = FUN_00c47e20(param_1,auStack_48);
      if (iVar5 != 0) {
        pvVar4 = (void *)FUN_00b3d3d0();
        FUN_0103aa00(pvVar4,iVar5);
      }
      goto LAB_00c54563;
    }
  }
  else {
    piVar3 = (int *)FUN_00c474b0(param_1,iVar5);
    if (piVar3 != (int *)0x0) {
      FUN_00c47180(param_1,piVar3);
    }
    if (param_1[0x1e] == -0x44bb766e) {
      piVar3 = param_1 + 0x87;
      iVar5 = FUN_00c45b60((int)param_1);
      FUN_00c47610(param_1,iVar5,piVar3);
    }
    iVar5 = FUN_00970b30((int)param_1);
    if (iVar5 == 0) {
      FUN_00ba7bd0(auStack_48);
      iVar5 = param_1[0x7d];
      auStack_48[0] = 0x38;
      if (iVar5 < 0x2dc6912a) {
        if (iVar5 == 0x2dc69129) {
          uStack_3a = 1;
        }
        else if (iVar5 < 0x6d5c48d) {
          if (iVar5 == 0x6d5c48c) goto LAB_00c54495;
          if (iVar5 == -0x404bb334) {
LAB_00c544b8: ;
            auStack_48[1] = 0x20;
            auStack_48[2] = 0x20;
          }
          else if (iVar5 == -0x4c4e9cb) {
            auStack_48[1] = 4;
            auStack_48[2] = 4;
          }
        }
        else {
          if (iVar5 == 0x19ec2c8b) goto LAB_00c544dd;
          if (iVar5 == 0x23da98ff) goto LAB_00c54491;
        }
      }
      else if (iVar5 < 0x736c4180) {
        if (iVar5 == 0x736c417f) {
LAB_00c54491: ;
          uStack_3a = 1;
LAB_00c54495: ;
          uStack_3b = 1;
        }
        else if (iVar5 == 0x3e994b2b) {
          auStack_48[1] = 0x10;
          auStack_48[2] = 0x10;
        }
        else if (iVar5 == 0x69412983) goto LAB_00c544b8;
      }
      else if (iVar5 == 0x7ecbe6f5) {
LAB_00c544dd: ;
        auStack_48[0] = 0x3c;
      }
      piVar3 = (int *)FUN_00c47e20(param_1,auStack_48);
      if (piVar3 == (int *)0x0) {
        uVar2 = FUN_00ba8220((int)auStack_48);
        goto LAB_00c544fe;
      }
      FUN_00c47180(param_1,piVar3);
      pvVar4 = (void *)FUN_00970b30((int)param_1);
      FUN_00b3d430();
      FUN_00bc1b10(pvVar4);
LAB_00c54563: ;
      FUN_00ba8220((int)auStack_48);
    }
  }
  iVar5 = FUN_00c52930((int)param_1);
  if ((char)iVar5 == '\0') {
    uVar2 = FUN_00c53bc0((int)param_1);
    if ((char)uVar2 == '\0') goto LAB_00c544fe;
  }
  (**(code **)(*param_1 + 0x188))((void *)(param_1));
  uVar2 = (**(code **)(*param_1 + 0x128))((void *)(param_1));
  if ((char)uVar2 != '\0') {
    if (param_1[0x7d] == 0x69412983) {
      iVar5 = FUN_00970b30((int)param_1);
      piVar3 = (int *)FUN_00c71e30(iVar5);
      FUN_00c45250(param_1,piVar3);
    }
    FUN_00c4a0c0(param_1);
    uVar1 = (**(code **)(*param_1 + 0x170))((void *)(param_1));
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
LAB_00c544fe: ;
  return uVar2 & 0xffffff00;
}
#undef auStack_48
#undef uStack_3b
#undef uStack_3a

// FUN_00c54f90 @ 0x00c54f90 (SporeApp(V2).c:1340077) [ci_lift, code_label, vcall_unknown_this]
#undef DAT_016907d4
#define DAT_016907d4 (*(int *)GIMG(0x16907d4))
uint FUN_00c54f90_ghidra(void *this, float *param_1, undefined4 *param_2)
{
  extern uint LAB_00c54ff5();
  int *piVar1;
  int *piVar2;
  uint uVar3;
  void *pvVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  float *pfVar7;
  
  piVar1 = (int *)FUN_01021080();
  if (piVar1 == (int *)0x0) {
    piVar2 = (int *)FUN_00970b30((int)this);
    piVar1 = (int *)FUN_01021260();
    if ((piVar1 != piVar2) || (*(int *)((int)this + 0x1f0) != 0)) return (uint)piVar1 & 0xffffff00;
    piVar1 = *(int **)((int)this + 500);
    if ((int)piVar1 < 0x3e994b2c) {
      if (piVar1 != (int *)0x3e994b2b) {
        if (piVar1 != (int *)0xfb3b1635) {
          if (piVar1 == (int *)0x6d5c48c) {
            uVar3 = FUN_00c52f20((uint *)((int)this + 0x250),param_2);
            return uVar3;
          }
          if (piVar1 == (int *)0x2dc69129) goto LAB_00c54ff5;
          return (uint)piVar1 & 0xffffff00;
        }
        pvVar4 = (void *)FUN_00b3d300();
        piVar1 = (int *)FUN_00acd9d0(pvVar4);
        if (*piVar1 == piVar1[1]) return (uint)piVar1 & 0xffffff00;
        puVar5 = (undefined4 *)FUN_00c52f80(piVar1,param_1);
        piVar1 = FUN_00572660(&param_1,puVar5);
        pfVar7 = param_1;
        if (param_1 == (float *)0x0) return (uint)piVar1 & 0xffffff00;
        puVar5 = (undefined4 *)(**(code **)((int)param_1[0x48] + 0x2c))();
        goto LAB_00c55100;
      }
    }
    else if (piVar1 != (int *)0x69412983) {
      if (piVar1 == (int *)0x736c417f) {
        uVar6 = FUN_005f78f0((int *)((int)this + 0x210),&DAT_016907d4);
        if ((char)uVar6 != '\0') {
          uVar3 = FUN_00c52f20((uint *)((int)this + 0x250),param_2);
          return uVar3;
        }
LAB_00c54ff5: ;
        uVar3 = FUN_00c54e50((int *)((int)this + 0x21c),param_2);
        return uVar3;
      }
      return (uint)piVar1 & 0xffffff00;
    }
    pvVar4 = (void *)FUN_00b3d300();
    piVar1 = (int *)FUN_00ace2c0(pvVar4);
    if (*piVar1 != piVar1[1]) {
      puVar5 = (undefined4 *)FUN_00ac9dd0(piVar1,param_1);
      piVar1 = FUN_00572660(&param_1,puVar5);
      pfVar7 = param_1;
      if (param_1 != (float *)0x0) {
        puVar5 = (undefined4 *)(**(code **)((int)param_1[0x48] + 0x2c))();
LAB_00c55100: ;
        *param_2 = *puVar5;
        param_2[1] = puVar5[1];
        param_2[2] = puVar5[2];
        uVar6 = (**(code **)((int)*pfVar7 + 4))();
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
    }
  }
  return (uint)piVar1 & 0xffffff00;
}
#undef DAT_016907d4
#define DAT_016907d4 (*(undefined4 *)GIMG(0x16907d4))

// FUN_01342770 @ 0x01342770 (SporeApp(V2).c:2459259) [code_label, frame]
void FUN_01342770(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_0057ce00();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00692ff0();
  extern uint LAB_00693090();
  extern uint LAB_006930b0();
  extern uint LAB_00693150();
  extern uint LAB_00ac8750();
  extern uint LAB_00ac8780();
  extern uint LAB_00ac88f0();
  extern uint LAB_00acbb80();
  extern uint LAB_00ae3430();
  extern uint LAB_00ae3450();
  extern uint LAB_00ae5720();
  extern uint LAB_00c52c60();
  extern uint LAB_00c52cf0();
  extern uint LAB_00c53ac0();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mFetchMissionState";
  local_3c[1] = (char *)0x385389d;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x1f0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01575bd8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[0] = "mTypeOfFetch";
  local_3c[1] = (char *)0x385389e;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_3c[2] = (char *)0x1f4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01575c14;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mFetchArtifactCargoItemID";
  local_3c[1] = (char *)0x385389f;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ae3430;
  local_14 = &LAB_00ae3450;
  local_10 = (code *)&LAB_00693150;
  local_c = FUN_00695080;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00ae5720;
  local_3c[2] = (char *)0x1f8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01575c50;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mFetchPlantSpeciesKey";
  local_3c[1] = (char *)0x3f69492;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ae3430;
  local_14 = &LAB_00ae3450;
  local_10 = (code *)&LAB_00693150;
  local_c = FUN_00695080;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00ae5720;
  local_3c[2] = (char *)0x210;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01575c8c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mFetchAnimalSpeciesKey";
  local_3c[1] = (char *)0x3f69497;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ae3430;
  local_14 = &LAB_00ae3450;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00ae5720;
  local_10 = (code *)&LAB_00693150;
  local_c = FUN_00695080;
  local_3c[2] = (char *)0x21c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01575cc8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00ae5720;
  local_3c[0] = "mFetchCommodityKey";
  local_3c[1] = (char *)0x3f69498;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ae3430;
  local_14 = &LAB_00ae3450;
  local_10 = (code *)&LAB_00693150;
  local_c = FUN_00695080;
  local_3c[2] = (char *)0x228;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01575d04;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mSamplerPlate";
  local_3c[1] = (char *)0x38538a3;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00c53ac0;
  local_14 = &LAB_00c52c60;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00c52cf0;
  local_4 = FUN_00ca8710;
  local_3c[2] = (char *)0x234;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01575d40;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mDropOffRequired";
  local_3c[1] = (char *)0x3f69499;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ac8750;
  local_14 = &LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0x248;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01575d7c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mDropOffDistance";
  local_3c[1] = (char *)0x3f69500;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x24c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01575db8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
