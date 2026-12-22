/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00edb120 @ 0x00edb120 (SporeApp(V2).c:1725322) [ci_lift, frame, regvars, ret_tailcall, stackref, unknown_ret, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00edb120_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x60);
  undefined4 stack0xffffffac;
  undefined4 stack0xffffffb8;
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 unaff_EBX;
  int unaff_ESI;
  char cVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
#define puStack_5c GHIDRA_FVAR(undefined *, 0x5c)
#define puStack_58 GHIDRA_FVAR(undefined *, 0x58)
#define auStack_2c GHIDRA_FARR(undefined1, [24], 0x2c)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00edabf0(param_1);
  puStack_58 = (undefined *)0xedb13b;
  FUN_00edabf0(param_1);
  iVar2 = FUN_00f04060(*(int *)(DAT_016c7aa4 + 0xd8));
  puStack_58 = (undefined *)0xedb186;
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),param_1 + 0x7c7a720,'\x01');
  puStack_58 = (undefined *)0xedb19b;
  piVar4 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3));
  if (piVar4 != (int *)0x0) {
    puStack_58 = (undefined *)uStack_4;
    puStack_5c = (undefined *)0x2;
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4));
  }
  puStack_58 = (undefined *)0x1;
  puStack_5c = (undefined *)0x447b968;
  piVar4 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3));
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,uStack_4);
  }
  iVar12 = 0x771fb08;
  piVar4 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3), 0x771fb08,1);
  iVar6 = *(int *)((int)this + param_1 * 4 + 0x7c);
  iStack_14 = 0x7736327;
  if (iVar6 == -3) {
    *(undefined4 *)((int)this + param_1 * 4 + 0xbc) = 1;
    FUN_00807bb0(piVar4,(float *)&stack0xffffffb8,0xffffffff);
  }
  else if (iVar6 == -2) {
    *(undefined4 *)((int)this + param_1 * 4 + 0xbc) = 0;
    puVar5 = (undefined4 *)((int)this + param_1 * 0xc + 0x8c);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    iVar6 = FUN_005aacf0(*(int *)(DAT_016c7aa4 + 0x74));
    if (iVar6 != 0) {
      piVar7 = (int *)FUN_0067dd60();
      (**(code **)(*piVar7 + 0x2c))((void *)(piVar7), &stack0xffffffb8,iVar6);
      puVar5 = FUN_008060d0(unaff_ESI,unaff_EBX);
      FUN_008068d0(piVar4,(int)puVar5,0xffffffff);
    }
    iStack_14 = 0x7736328;
  }
  else if (iVar6 == -1) {
    puVar5 = (undefined4 *)((int)this + param_1 * 0xc + 0x8c);
    *(undefined4 *)((int)this + param_1 * 4 + 0xbc) = 3;
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    iStack_14 = 0x7736326;
  }
  else {
    *(undefined4 *)((int)this + param_1 * 4 + 0xbc) = 2;
    puVar5 = FUN_008060d0(*(int *)((int)this + param_1 * 0xc + 0x8c),
                          *(undefined4 *)((int)this + param_1 * 0xc + 0x94));
    FUN_008068d0(piVar4,(int)puVar5,0xffffffff);
  }
  if (param_1 == 0) {
    iStack_14 = 0x7736325;
  }
  SP_cString_cString_df0910(auStack_2c,0xc4f86ae0,iStack_14);
  uVar11 = 0;
  uVar10 = 0xffffffff;
  uVar8 = SP_cString_c_str((int)auStack_2c);
  cVar9 = 'P';
  piVar4 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3), 0x7e08150,1,uVar8,uVar10,uVar11);
  FUN_00806de0(piVar4,cVar9);
  iVar6 = *(int *)((int)this + param_1 * 4 + 0xbc);
  piVar4 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3), 0x7d0d800,1);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,iVar6 == 0);
  }
  piVar4 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3), 0x771fb08,1);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,iVar6 != 3);
  }
  auStack_2c[0] = -1 < *(int *)((int)this + param_1 * 4 + 0x7c);
  piVar4 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3), 0x447c040,1);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,iVar2);
  }
  puStack_5c = &_Src_01667bac;
  puStack_58 = &_Src_01667bac;
  FUN_0041e050(&puStack_5c,L"%d/%d");
  puVar1 = puStack_5c;
  piVar3 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3), 0x447ca18,1);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x80))((void *)(piVar3), puVar1);
  }
  if ((2 < (int)((int)puStack_5c - iVar12 & 0xfffffffeU)) && (iVar12 != 0)) {
    FUN_00f47380(iVar12);
  }
  return (undefined4)SP_cString_cString((int *)&stack0xffffffac);
  return GHIDRA_UNKNOWN_RET;
}
#undef puStack_5c
#undef puStack_58
#undef auStack_2c
#undef iStack_14
#undef uStack_4
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00edb750 @ 0x00edb750 (SporeApp(V2).c:1725570) [ci_lift, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00edb750_ghidra(void *this, undefined4 param_1, int param_2)
{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = *(int *)(param_2 + 8);
  if (iVar7 == 0x4cab02d) {
    if (*(uint *)(param_2 + 0x10) < 10) {
      (**(code **)(**(int **)(DAT_016c7aa4 + 0x74) + 0xc))
                ((void *)(*(int *)(DAT_016c7aa4 + 0x74)), (&DAT_015ac448)[*(uint *)(param_2 + 0x10) * 3]);
    }
    piVar4 = (int *)EA_Audio_GetSystemAT();
    if (piVar4 == (int *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
    }
    uVar5 = FUN_00435ed0(0xe76c9b4f,uVar5);
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  if (iVar7 == 0x685a2b9) {
    piVar4 = (int *)EA_Audio_GetSystemAT();
    if (piVar4 == (int *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
    }
    FUN_00435ed0(0xe76c9b4f,uVar5);
  }
  else if (iVar7 == 0x287259f6) {
    iVar3 = (**(code **)(**(int **)(param_2 + 4) + 0x1c))((void *)(*(int *)(param_2 + 4)));
    iVar7 = *(int *)(param_2 + 0xc);
    iVar3 = iVar3 + -0x7c7a720;
    if (iVar7 == 0x447b968) {
      iVar6 = FUN_00edac70(iVar3);
      iVar7 = *(int *)((int)this + iVar3 * 4 + 0x7c);
      if (iVar7 == iVar6) {
        iVar7 = FUN_00edac50(iVar3);
        *(int *)((int)this + iVar3 * 4 + 0x7c) = iVar7;
      }
      else {
        *(int *)((int)this + iVar3 * 4 + 0x7c) = iVar7 + 1;
        if ((iVar3 == 0) && (*(int *)((int)this + 0x7c) == -1)) {
          *(undefined4 *)((int)this + 0x7c) = 0;
        }
      }
    }
    else {
      if (iVar7 != 0x447b980) {
        if (iVar7 == 0x447c040) {
          piVar4 = (int *)((int)this + iVar3 * 4 + 0x7c);
          bVar2 = FUN_00f066c0(*(void **)(DAT_016c7aa4 + 0xd8),piVar4,
                               (undefined4 *)((int)this + iVar3 * 0xc + 0x8c));
          if (!bVar2) {
            *piVar4 = (iVar3 != 0) - 2;
          }
          iVar7 = 0;
          do {
            if (iVar7 != iVar3) {
              iVar6 = *(int *)((int)this + iVar7 * 4 + 0x7c);
              if (((*piVar4 < iVar6) &&
                  (*(int *)((int)this + iVar7 * 4 + 0x7c) = iVar6 + -1, iVar7 == 0)) &&
                 (*(int *)((int)this + 0x7c) == -1)) {
                *(undefined4 *)((int)this + 0x7c) = 0xfffffffe;
              }
              FUN_00f03ff0(*(void **)(DAT_016c7aa4 + 0xd8),*(uint *)((int)this + iVar7 * 4 + 0x7c),
                           (int)this + iVar7 * 0xc + 0x8c,'\0');
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 < 4);
          piVar4 = (int *)EA_Audio_GetSystemAT();
          if (piVar4 == (int *)0x0) {
            uVar5 = 0;
          }
          else {
            uVar5 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
          }
          FUN_00435ed0(0x29a5412f,uVar5);
          iVar7 = 0;
          do {
            uVar5 = FUN_00edb120(this,iVar7);
            iVar7 = iVar7 + 1;
          } while (iVar7 < 4);
          return CONCAT31((int3)((uint)uVar5 >> 8),1);
        }
        goto LAB_00edb944;
      }
      iVar6 = FUN_00edac50(iVar3);
      iVar7 = *(int *)((int)this + iVar3 * 4 + 0x7c);
      if (iVar7 == iVar6) {
        iVar7 = FUN_00edac70(iVar3);
        *(int *)((int)this + iVar3 * 4 + 0x7c) = iVar7;
      }
      else {
        *(int *)((int)this + iVar3 * 4 + 0x7c) = iVar7 + -1;
        if ((iVar3 == 0) && (*(int *)((int)this + 0x7c) == -1)) {
          *(undefined4 *)((int)this + 0x7c) = 0xfffffffe;
        }
      }
    }
    uVar1 = *(uint *)((int)this + iVar3 * 4 + 0x7c);
    if (-1 < (int)uVar1) {
      FUN_00f03ff0(*(void **)(DAT_016c7aa4 + 0xd8),uVar1,(int)this + iVar3 * 0xc + 0x8c,'\0');
    }
    uVar5 = FUN_00435e90();
    FUN_00435ed0(0xe10deda0,uVar5);
    uVar5 = FUN_00edb730(this);
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
LAB_00edb944: ;
  uVar5 = FUN_005c0100(this,param_1,param_2);
  return uVar5;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_0103bf70 @ 0x0103bf70 (SporeApp(V2).c:1946814) [ci_lift, code_label, frame, regvars, vcall_this]
bool FUN_0103bf70_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_0103c06f();
  void *pvVar1;
  ushort *puVar2;
  undefined4 unaff_EBP;
  undefined4 unaff_EDI;
  bool bVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  char cVar10;
#define uStack_30 GHIDRA_FVAR(uint, 0x30)
#define uStack_2c GHIDRA_FVAR(uint, 0x2c)
#define aiStack_28 GHIDRA_FARR(int, [5], 0x28)
#define aiStack_14 GHIDRA_FARR(int, [5], 0x14)
  
  cVar10 = '\0';
  iVar6 = 1;
  piVar4 = (int *)&DAT_00000001;
  piVar9 = param_1;
  pvVar1 = (void *)FUN_00b3d3d0();
  iVar6 = FUN_0103b950(pvVar1,piVar4,iVar6,piVar9,cVar10);
  cVar10 = '\0';
  iVar7 = 1;
  piVar4 = (int *)&DAT_00000001;
  piVar9 = param_2;
  pvVar1 = (void *)FUN_00b3d3d0();
  iVar7 = FUN_0103b950(pvVar1,piVar4,iVar7,piVar9,cVar10);
  if (((iVar6 == 4) || (iVar7 == 4)) && (iVar6 != iVar7)) {
    return iVar6 < iVar7;
  }
  if ((param_1[5] != 4) || (param_2[5] != 4)) {
    return param_1[5] < param_2[5];
  }
  piVar9 = (int *)param_1[0xc];
  if (piVar9 != (int *)0x0) {
    (**(code **)*piVar9)((void *)(piVar9));
  }
  piVar4 = (int *)param_2[0xc];
  if (piVar4 != (int *)0x0) {
    (**(code **)*piVar4)((void *)(piVar4));
  }
  uVar8 = 0x34f1a4f;
  uStack_30 = 0;
  uStack_2c = 0;
  piVar5 = piVar9;
  FUN_006a12a0(piVar9,0x34f1a4f,&uStack_30,unaff_EBP,unaff_EDI);
  FUN_006a12a0(piVar4,0x34f1a4f,&uStack_2c,piVar5,uVar8);
  if (uStack_30 < 0xb978c47b) {
    if (uStack_30 == 0xb978c47a) {
      uStack_30 = 1;
    }
    else if (uStack_30 == 0x82af541) {
      uStack_30 = 0;
    }
    else {
      if (uStack_30 == 0x4edcc2bf) goto LAB_0103c06f;
      if (uStack_30 == 0x7ecbe6f5) {
        uStack_30 = 3;
      }
    }
  }
  else if (uStack_30 == 0xc045a9a3) {
LAB_0103c06f: ;
    uStack_30 = 4;
  }
  else if (uStack_30 == 0xeb1a8062) {
    uStack_30 = 2;
  }
  if (uStack_2c < 0xb978c47b) {
    if (uStack_2c == 0xb978c47a) {
      uStack_2c = 1;
      goto LAB_0103c0d0;
    }
    if (uStack_2c == 0x82af541) {
      uStack_2c = 0;
      goto LAB_0103c0d0;
    }
    if (uStack_2c != 0x4edcc2bf) {
      if (uStack_2c == 0x7ecbe6f5) {
        uStack_2c = 3;
      }
      goto LAB_0103c0d0;
    }
  }
  else if (uStack_2c != 0xc045a9a3) {
    if (uStack_2c == 0xeb1a8062) {
      uStack_2c = 2;
    }
    goto LAB_0103c0d0;
  }
  uStack_2c = 4;
LAB_0103c0d0: ;
  bVar3 = uStack_30 < uStack_2c;
  if (uStack_30 == uStack_2c) {
    if (uStack_30 == 4) {
      uVar8 = 0x6009608;
      piVar5 = piVar9;
      FUN_006a12a0(piVar9,0x6009608,&uStack_30,unaff_EBP,unaff_EDI);
      FUN_006a12a0(piVar4,0x6009608,&uStack_2c,piVar5,uVar8);
    }
    bVar3 = uStack_30 < uStack_2c;
    if (uStack_30 == uStack_2c) {
      FUN_006b5060(aiStack_14);
      FUN_006b5060(aiStack_28);
      uVar8 = 0x3068d95d;
      piVar5 = piVar9;
      FUN_006a1360(piVar9,0x3068d95d,aiStack_14,unaff_EBP,unaff_EDI);
      FUN_006a1360(piVar4,0x3068d95d,aiStack_28,piVar5,uVar8);
      puVar2 = (ushort *)SP_cString_c_str((int)aiStack_14);
      uStack_30 = (uint)*puVar2;
      puVar2 = (ushort *)SP_cString_c_str((int)aiStack_28);
      uStack_2c = (uint)*puVar2;
      if (uStack_30 == uStack_2c) {
        uVar8 = 0x34f1a4a;
        piVar5 = piVar9;
        FUN_006a12a0(piVar9,0x34f1a4a,&uStack_30,unaff_EBP,unaff_EDI);
        FUN_006a12a0(piVar4,0x34f1a4a,&uStack_2c,piVar5,uVar8);
      }
      SP_cString_cString(aiStack_28);
      SP_cString_cString(aiStack_14);
      bVar3 = uStack_30 < uStack_2c;
    }
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  if (piVar9 != (int *)0x0) {
    (**(code **)(*piVar9 + 4))((void *)(piVar9));
  }
  return bVar3;
}
#undef uStack_30
#undef uStack_2c
#undef aiStack_28
#undef aiStack_14

// FUN_01064b60 @ 0x01064b60 (SporeApp(V2).c:1970207) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_01064b60_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffbc;
  undefined4 stack0xffffffc8;
  undefined4 stack0xffffffd0;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *unaff_ESI;
  undefined4 unaff_EDI;
  bool bVar4;
  int *piVar5;
  uint uVar6;
#define auStack_14 GHIDRA_FARR(undefined4, [5], 0x14)
  
  if (*(int *)(param_1 + 0x44) != 0) {
    FUN_00b3d3d0();
    piVar2 = (int *)PropertyManager();
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
  }
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x51a37b8,'\x01');
  FUN_006b5060(auStack_14);
  uVar3 = FUN_006a1360((int *)0x0,0x3068d95d,auStack_14,unaff_EDI,unaff_ESI);
  bVar4 = (char)uVar3 != '\0';
  if (bVar4) {
    iVar1 = *piVar2;
    SP_cString_c_str((int)auStack_14);
    (**(code **)(iVar1 + 0x80))();
  }
  uVar6 = (uint)bVar4;
  uVar3 = 1;
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x51a37b9,'\x01');
  FUN_006b5060((undefined4 *)&stack0xffffffd0);
  uVar3 = FUN_006a1360(unaff_ESI,0x4cad19b,&stack0xffffffd0,uVar3,uVar6);
  if ((char)uVar3 == '\0') {
    piVar5 = (int *)&DAT_00000001;
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
  }
  else {
    piVar5 = (int *)&DAT_00000001;
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
    iVar1 = *piVar2;
    uVar3 = SP_cString_c_str((int)&stack0xffffffc8);
    (**(code **)(iVar1 + 0x80))(uVar3);
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xf15f4bd);
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 1);
  }
  FUN_0082a500(*(void **)(param_1 + 0xb8),'\x01');
  SP_cString_cString((int *)&stack0xffffffbc);
  SP_cString_cString((int *)&stack0xffffffd0);
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  return;
}
#undef auStack_14

// FUN_01064f00 @ 0x01064f00 (SporeApp(V2).c:1970422) [ci_lift, vcall_this]
uint FUN_01064f00_ghidra(void *this, undefined4 param_1, undefined4 *param_2)
{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar1 = param_2[2];
  if (uVar1 == 0x1b) {
    uVar1 = (**(code **)(*(int *)*param_2 + 0x20))((void *)(*param_2));
    if (uVar1 == 0x51aff90) {
      piVar2 = (int *)EA_Audio_GetSystemAT();
      if (piVar2 != (int *)0x0) {
        uVar3 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
        uVar1 = FUN_00435ed0(0x8821b509,uVar3);
        return uVar1 & 0xffffff00;
      }
      uVar1 = FUN_00435ed0(0x8821b509,0);
      return uVar1 & 0xffffff00;
    }
  }
  else if (uVar1 == 0x287259f6) {
    uVar1 = (**(code **)(*(int *)*param_2 + 0x20))((void *)(*param_2));
    if (uVar1 == 0x51aff90) {
      uVar3 = (**(code **)(*(int *)*param_2 + 0x1c))((void *)(*param_2));
      *(undefined4 *)((int)this + 0x3c) = uVar3;
      piVar2 = (int *)EA_Audio_GetSystemAT();
      if (piVar2 == (int *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
      }
      FUN_00435ed0(0x806318da,uVar3);
      FUN_01064b60((int)this + -8);
      iVar4 = FUN_00b3d3f0();
      uVar1 = FUN_00e30a60(*(void **)(iVar4 + 0x5c),*(int *)((int)this + 0x3c));
    }
  }
  return uVar1 & 0xffffff00;
}
