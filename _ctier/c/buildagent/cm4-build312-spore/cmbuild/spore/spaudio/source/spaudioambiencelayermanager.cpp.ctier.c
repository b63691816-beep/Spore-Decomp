/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005439d0 @ 0x005439d0 (SporeApp(V2).c:150089) [code_label, frame]
void FUN_005439d0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_00543a6d();
  extern uint LAB_00543add();
  wchar_t wVar1;
  wchar_t *pwVar2;
  int *piVar3;
  bool bVar4;
#define local_78 GHIDRA_FVAR(int, 0x78)
#define local_70 GHIDRA_FVAR(wchar_t *, 0x70)
#define local_6c GHIDRA_FVAR(wchar_t *, 0x6c)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_5c GHIDRA_FVAR(wchar_t *, 0x5c)
#define local_58 GHIDRA_FVAR(wchar_t *, 0x58)
#define local_30 GHIDRA_FARR(ulong, [2], 0x30)
#define local_28 GHIDRA_FARR(int, [4], 0x28)
#define local_18 GHIDRA_FVAR(wchar_t *, 0x18)
#define local_14 GHIDRA_FVAR(wchar_t *, 0x14)
#define local_10 GHIDRA_FVAR(wchar_t *, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  if (*(int *)((int)this + 0x28) != 0) {
    local_8 = param_1;
    pwVar2 = local_10;
    while (local_10 = pwVar2, *local_8 != 0) {
      local_18 = (wchar_t *)*local_8;
      local_14 = (wchar_t *)local_8[1];
      local_8 = local_8 + 2;
      local_58 = L"term";
      local_5c = local_18;
      do {
        wVar1 = *local_5c;
        bVar4 = (ushort)wVar1 < (ushort)*local_58;
        if (wVar1 != *local_58) {
LAB_00543a6d: ;
          local_64 = (1 - (uint)bVar4) - (uint)(bVar4 != 0);
          goto LAB_00543a75;
        }
        if (wVar1 == L'\0') break;
        wVar1 = local_5c[1];
        bVar4 = (ushort)wVar1 < (ushort)local_58[1];
        if (wVar1 != local_58[1]) goto LAB_00543a6d;
        local_5c = local_5c + 2;
        local_58 = local_58 + 2;
      } while (wVar1 != L'\0');
      local_64 = 0;
LAB_00543a75: ;
      pwVar2 = local_14;
      if (local_64 != 0) {
        local_6c = L"scheme";
        local_70 = local_18;
        do {
          wVar1 = *local_70;
          bVar4 = (ushort)wVar1 < (ushort)*local_6c;
          if (wVar1 != *local_6c) {
LAB_00543add: ;
            local_78 = (1 - (uint)bVar4) - (uint)(bVar4 != 0);
            goto LAB_00543ae5;
          }
          if (wVar1 == L'\0') break;
          wVar1 = local_70[1];
          bVar4 = (ushort)wVar1 < (ushort)local_6c[1];
          if (wVar1 != local_6c[1]) goto LAB_00543add;
          local_70 = local_70 + 2;
          local_6c = local_6c + 2;
        } while (wVar1 != L'\0');
        local_78 = 0;
LAB_00543ae5: ;
        pwVar2 = local_10;
        if (local_78 == 0) {
          local_c = EA_Hash_FNV1_String16((ushort *)local_14,0x811c9dc5,1);
          pwVar2 = local_10;
        }
      }
    }
    if (local_c == 0x326cb657) {
      piVar3 = FUN_0041df50(local_28,local_10);
      FUN_00546a60((void *)(*(int *)((int)this + 0x28) + 0xe0),piVar3);
      FUN_004237d0(local_28);
    }
    else if (local_c == 0x9a5acf10) {
      local_30[0] = wcstoul(local_10,(wchar_t **)0x0,0x10);
      FUN_00546b00((void *)(*(int *)((int)this + 0x28) + 0xf8),local_30);
    }
  }
  return;
}
#undef local_78
#undef local_70
#undef local_6c
#undef local_64
#undef local_5c
#undef local_58
#undef local_30
#undef local_28
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00b7b590 @ 0x00b7b590 (SporeApp(V2).c:1195438) [ci_lift, frame, vcall_this]
#undef DAT_01687ad4
#undef DAT_01687ad8
#undef DAT_01687adc
#define DAT_01687ad4 (*(int *)GIMG(0x1687ad4))
#define DAT_01687ad8 (*(int *)GIMG(0x1687ad8))
#define DAT_01687adc (*(int *)GIMG(0x1687adc))
void FUN_00b7b590_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  void *this_00;
  int iVar4;
  float *pfVar5;
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (*(int *)((int)this + 0x4908) != *(int *)((int)this + 0x490c)) {
    piVar3 = (int *)FUN_0067dd10();
    piVar3 = (int *)(**(code **)(*piVar3 + 0x50))((void *)(piVar3));
    this_00 = (void *)(**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
    if (this_00 != (void *)0x0) {
      fStack_30 = DAT_01687ad4;
      fStack_2c = DAT_01687ad8;
      fStack_28 = DAT_01687adc;
      fStack_c = DAT_01687ad4;
      fStack_8 = DAT_01687ad8;
      fStack_4 = DAT_01687adc;
      fStack_18 = DAT_01687ad4;
      fStack_14 = DAT_01687ad8;
      fStack_10 = DAT_01687adc;
      fStack_24 = DAT_01687ad4;
      fStack_20 = DAT_01687ad8;
      fStack_1c = DAT_01687adc;
      FUN_007c3d30(this_00,&fStack_30,&fStack_c,&fStack_18,&fStack_24);
      pfVar5 = *(float **)((int)this + 0x4908);
      if (pfVar5 != *(float **)((int)this + 0x490c)) {
        do {
          if ((((*pfVar5 != DAT_01687ad4) || (pfVar5[1] != DAT_01687ad8)) ||
              (pfVar5[2] != DAT_01687adc)) && (pfVar5[3] != 0.0)) {
            FUN_00b7b070(this,&fStack_30,pfVar5);
          }
          pfVar5 = pfVar5 + 6;
        } while (pfVar5 != *(float **)((int)this + 0x490c));
      }
      FUN_00b76e00(this,param_1);
    }
    puVar1 = *(undefined4 **)((int)this + 0x4908);
    puVar2 = *(undefined4 **)((int)this + 0x490c);
    FUN_00720250(puVar2,puVar2,puVar1);
    iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x2aaaaaab) >> 0x20);
    *(int *)((int)this + 0x490c) =
         *(int *)((int)this + 0x490c) + ((iVar4 >> 2) - (iVar4 >> 0x1f)) * 0x18;
  }
  return;
}
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_01687ad4
#undef DAT_01687ad8
#undef DAT_01687adc
#define DAT_01687ad4 (*(undefined4 *)GIMG(0x1687ad4))
#define DAT_01687ad8 (*(undefined4 *)GIMG(0x1687ad8))
#define DAT_01687adc (*(undefined4 *)GIMG(0x1687adc))

// FUN_00e9dd80 @ 0x00e9dd80 (SporeApp(V2).c:1686614)
void FUN_00e9dd80(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0x68);
  puVar1 = *(undefined4 **)(param_1 + 0x6c);
  *(undefined4 **)(param_1 + 0x7c) = puVar2;
  for (; puVar2 != puVar1; puVar2 = puVar2 + 1) {
    *(uint *)*puVar2 = *(uint *)*puVar2 & 0xfffffffe;
  }
  *(undefined4 *)(param_1 + 0x7d4) = *(undefined4 *)(param_1 + 0xc4);
  *(undefined4 *)(param_1 + 0x7d8) = *(undefined4 *)(param_1 + 200);
  return;
}

// FUN_00e9de00 @ 0x00e9de00 (SporeApp(V2).c:1686653) [vcall_this]
void FUN_00e9de00(void *param_1)
{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  void *pvVar6;
  
  pvVar6 = param_1;
  uVar1 = HasFlag(param_1,(char *)&_Str2_01401ac4);
  if ((char)uVar1 == '\0') {
    uVar1 = HasFlag(pvVar6,"dbg");
    if ((char)uVar1 == '\0') {
      uVar1 = FUN_00837ee0(pvVar6,"dbglayer");
      if ((char)uVar1 != '\0') {
        puVar4 = (undefined4 *)OptionArguments(pvVar6,"dbglayer",(int *)&param_1,1,0x7fffffff);
        uVar5 = EA_Hash_FNV1_String8((byte *)*puVar4,0x811c9dc5,1);
        piVar2 = (int *)FUN_0067cb00();
        pvVar6 = (void *)(**(code **)(*piVar2 + 0x24))((void *)(piVar2));
        FUN_00e9dac0(pvVar6,uVar5);
        return;
      }
      uVar1 = FUN_00837ee0(pvVar6,"enable");
      if ((char)uVar1 != '\0') {
        piVar2 = (int *)FUN_0067cb00();
        piVar2 = (int *)(**(code **)(*piVar2 + 0x24))((void *)(piVar2));
        (**(code **)(*piVar2 + 0x10))((void *)(piVar2), 1);
      }
      uVar1 = FUN_00837ee0(pvVar6,"disable");
      if ((char)uVar1 != '\0') {
        piVar2 = (int *)FUN_0067cb00();
        piVar2 = (int *)(**(code **)(*piVar2 + 0x24))((void *)(piVar2));
        param_1 = (void *)0x0;
                    // WARNING: Could not recover jumptable at 0x00e9def6. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
        return;
      }
    }
    else {
      piVar2 = (int *)FUN_0067cb00();
      iVar3 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2));
      *(bool *)(iVar3 + 0x7b8) = *(char *)(iVar3 + 0x7b8) == '\0';
    }
  }
  return;
}

// FUN_00e9df00 @ 0x00e9df00 (SporeApp(V2).c:1686705) [vcall_this]
uint FUN_00e9df00(int *param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  (**(code **)(*param_1 + 0x14))((void *)(param_1));
  piVar1 = param_1 + 1;
  piVar2 = (int *)GetServer();
  param_1[5] = (int)piVar2;
  param_1[6] = (int)piVar1;
  param_1[7] = (int)&DAT_014870f8;
  param_1[8] = 0xe;
  param_1[9] = 0;
  if ((piVar2 != (int *)0x0) && (piVar1 != (int *)0x0)) {
    uVar5 = 0;
    do {
      (**(code **)(*piVar2 + 0x24))((void *)(piVar2), piVar1,*(undefined4 *)((int)&DAT_014870f8 + uVar5));
      uVar5 = uVar5 + 4;
    } while (uVar5 < 0x38);
  }
  iVar3 = FUN_0067de20();
  uVar5 = 0;
  if (iVar3 != 0) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Audio",0);
    uVar5 = 0;
    if (puVar4 != (undefined4 *)0x0) {
      uVar5 = EA_ArgScript_cCommandBase_cCommandBase_022040(puVar4);
      *puVar4 = &PTR_FUN_014870d0;
    }
  }
  return uVar5 & 0xffffff00;
}

// FUN_00e9dfa0 @ 0x00e9dfa0 (SporeApp(V2).c:1686744) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined1 FUN_00e9dfa0_ghidra(void *this, uint param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffdc;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  char cVar5;
  bool bVar6;
  int *piVar7;
  void *this_00;
  undefined *puVar8;
  int unaff_EBX;
  int unaff_EBP;
  undefined4 uVar9;
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  puVar3 = param_2;
  if (param_1 < 0x279a67d) {
    if (param_1 != 0x279a67c) {
      if (0x20c089c < param_1) {
        if (param_1 != 0x279a5da) {
          return 0;
        }
        *(uint *)((int)this + 0x7c8) = *(uint *)((int)this + 0x7c8) & 0xfffffffb;
        return 0;
      }
      if (param_1 != 0x20c089c) {
        if (param_1 != 0xff0ec1) {
          if (param_1 != 0xff0ed1) {
            return 0;
          }
          uVar4 = (**(code **)(*(int *)((int)this + -4) + 0x2c))((void *)((int)this + -4), param_2[2]);
          return uVar4;
        }
        if ((((uint)param_2[0x22] >> 1 & 1) != 0) && (iVar1 = param_2[4], iVar1 != 0)) {
          param_2 = (undefined4 *)0x0;
          piVar7 = (int *)EA_Audio_GetSystemAT();
          iVar2 = *piVar7;
          uVar9 = 0x21407ee;
          piVar7 = FUN_00a16f40((int *)&param_2);
          cVar5 = (**(code **)(iVar2 + 0x14))(iVar1,piVar7,uVar9);
          if (cVar5 != '\0') {
            cVar5 = (**(code **)(*piStack_4 + 0x34))((void *)(piStack_4), DAT_015a8b70,&stack0xffffffdc);
            if ((cVar5 == '\0') || (unaff_EBX != DAT_015a8b6c)) {
              if (local_c == (int *)0x0) {
                return 0;
              }
              (**(code **)(*local_c + 4))((void *)(local_c));
              return 0;
            }
            cVar5 = (**(code **)(*local_c + 0x2c))((void *)(local_c), DAT_015a8b74,&local_10);
            if (cVar5 != '\0') {
              uVar4 = (**(code **)(*(int *)(unaff_EBP + -4) + 0x28))
                                ((void *)(unaff_EBP + -4), puVar3[6],puVar3[0xc],puVar3[0xe],puVar3[0x10],uStack_8);
              if (local_18 != (int *)0x0) {
                (**(code **)(*local_18 + 4))((void *)(local_18));
              }
              return uVar4;
            }
          }
          if (piStack_4 != (int *)0x0) {
            (**(code **)(*piStack_4 + 4))((void *)(piStack_4));
          }
          return 0;
        }
        return 0;
      }
      this_00 = (void *)FUN_00b3d350();
      if (this_00 == (void *)0x0) {
        return 0;
      }
      bVar6 = FUN_00b7ec40((int)this_00);
      if (!bVar6) {
        return 0;
      }
      local_18 = (int *)*param_2;
      local_14 = param_2[1];
      local_10 = param_2[2];
      FUN_00b815a0(this_00,(float *)&local_c,(float *)&local_18);
      FUN_00e9da50((void *)((int)this + -4),(float *)&local_c);
      return 0;
    }
  }
  else if ((param_1 != 0x279a680) && (param_1 != 0x281d424)) {
    if (param_1 != 0x60e4e46e) {
      return 0;
    }
    puVar8 = (undefined *)FUN_00b5b800();
    if ((puVar8 != &DAT_01654c01) && (puVar8 != &DAT_01654c10)) {
      *(float *)((int)this + 0xd4) = (float)param_2[2] / (float)param_2[4];
      return 0;
    }
    *(undefined4 *)((int)this + 0xd4) = 0;
    return 0;
  }
  *(uint *)((int)this + 0x7c8) = *(uint *)((int)this + 0x7c8) | 4;
  return 0;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef uStack_8
#undef piStack_4

// FUN_00e9e220 @ 0x00e9e220 (SporeApp(V2).c:1686851) [ci_lift, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00e9e220_ghidra(int param_1)
{
  int *piVar1;
  
  if (*(int *)(param_1 + 0xb0) != *(int *)(param_1 + 0xb4)) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0xb4) + -4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
      *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + -4;
      if ((int *)**(int **)(param_1 + 0xb4) != (int *)0x0) {
        (**(code **)(*(int *)**(int **)(param_1 + 0xb4) + 0xc))();
      }
      FUN_00a35f70(piVar1);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
      }
    } while (*(int *)(param_1 + 0xb0) != *(int *)(param_1 + 0xb4));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e9e290 @ 0x00e9e290 (SporeApp(V2).c:1686877) [vcall_this]
uint FUN_00e9e290(int param_1)
{
  int *piVar1;
  uint uVar2;
  
  *(uint *)(param_1 + 0x7cc) = *(uint *)(param_1 + 0x7cc) | 1;
  piVar1 = (int *)FUN_0067de20();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), &DAT_01487130);
  }
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x18),*(int *)(param_1 + 0x1c),
                 *(uint *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24));
  }
  uVar2 = FUN_00e9e220(param_1);
  return uVar2 & 0xffffff00;
}

// FUN_00e9e2f0 @ 0x00e9e2f0 (SporeApp(V2).c:1686900) [frame]
#undef DAT_016c6a04
#define DAT_016c6a04 (*(int * *)GIMG(0x16c6a04))
uint FUN_00e9e2f0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  uint uVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  sym_1_find_5c3d00((void *)((int)this + 0x80),(int *)&local_4,&param_1);
  if ((local_4 != (void *)((int)this + 0x84)) &&
     (puVar1 = *(undefined4 **)((int)local_4 + 0x14), puVar1 != (undefined4 *)0x0)) {
    uVar2 = FUN_00e9dcc0(this,(int)puVar1);
    *puVar1 = DAT_016c6a04;
    DAT_016c6a04 = puVar1;
    return CONCAT31((int3)(uVar2 >> 8),1);
  }
  return (uint)local_4 & 0xffffff00;
}
#undef local_4
#undef DAT_016c6a04
#define DAT_016c6a04 (*(undefined4 * *)GIMG(0x16c6a04))

// FUN_00e9e350 @ 0x00e9e350 (SporeApp(V2).c:1686921)
void FUN_00e9e350(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = *(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c) >> 2;
  if (0 < iVar2) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x2c) + iVar3 * 4);
      if (piVar1 != (int *)0x0) {
        if (*piVar1 != 0) {
          FUN_00f47380(*piVar1);
        }
        FUN_00f47380((int)piVar1);
      }
      *(undefined4 *)(*(int *)(param_1 + 0x2c) + iVar3 * 4) = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  return;
}

// FUN_00e9e4f0 @ 0x00e9e4f0 (SporeApp(V2).c:1687001)
void FUN_00e9e4f0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 3;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-3];
      puVar1[1] = puVar1[-2];
      puVar1[2] = puVar1[-1];
    }
    puVar1 = *(undefined4 **)((int)this + 4);
    puVar2 = *(undefined4 **)((int)this + 4);
    while (puVar2 + -3 != param_1) {
      puVar1[-3] = puVar2[-6];
      puVar1[-2] = puVar2[-5];
      puVar1[-1] = puVar2[-4];
      puVar1 = puVar1 + -3;
      puVar2 = puVar2 + -3;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc;
    return;
  }
  iVar4 = ((int)puVar1 - *(int *)this) / 0xc;
  if (iVar4 == 0) {
    iVar4 = 1;
  }
  else {
    iVar4 = iVar4 * 2;
    if (iVar4 == 0) {
      puVar1 = (undefined4 *)0x0;
      goto LAB_00e9e5b5;
    }
  }
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(iVar4 * 0xc,"Simulator",0);
LAB_00e9e5b5: ;
  puVar2 = (undefined4 *)FUN_00a11310(*(undefined4 **)this,param_1,puVar1);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_2;
    puVar2[1] = param_2[1];
    puVar2[2] = param_2[2];
  }
  uVar3 = FUN_00a11310(param_1,*(undefined4 **)((int)this + 4),puVar2 + 3);
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(undefined4 **)this = puVar1;
  *(undefined4 *)((int)this + 4) = uVar3;
  *(undefined4 **)((int)this + 8) = puVar1 + iVar4 * 3;
  return;
}

// FUN_00e9e620 @ 0x00e9e620 (SporeApp(V2).c:1687065)
void FUN_00e9e620(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 3;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-3];
      puVar1[1] = puVar1[-2];
      puVar1[2] = puVar1[-1];
    }
    puVar1 = *(undefined4 **)((int)this + 4);
    puVar2 = *(undefined4 **)((int)this + 4);
    while (puVar2 + -3 != param_1) {
      puVar1[-3] = puVar2[-6];
      puVar1[-2] = puVar2[-5];
      puVar1[-1] = puVar2[-4];
      puVar1 = puVar1 + -3;
      puVar2 = puVar2 + -3;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc;
    return;
  }
  iVar4 = ((int)puVar1 - *(int *)this) / 0xc;
  if (iVar4 == 0) {
    iVar4 = 1;
  }
  else {
    iVar4 = iVar4 * 2;
    if (iVar4 == 0) {
      puVar1 = (undefined4 *)0x0;
      goto LAB_00e9e6e5;
    }
  }
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(iVar4 * 0xc,"Simulator",0);
LAB_00e9e6e5: ;
  puVar2 = (undefined4 *)FUN_007ec550(*(undefined4 **)this,param_1,puVar1);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_2;
    puVar2[1] = param_2[1];
    puVar2[2] = param_2[2];
  }
  uVar3 = FUN_007ec550(param_1,*(undefined4 **)((int)this + 4),puVar2 + 3);
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(undefined4 **)this = puVar1;
  *(undefined4 *)((int)this + 4) = uVar3;
  *(undefined4 **)((int)this + 8) = puVar1 + iVar4 * 3;
  return;
}

// FUN_00e9e750 @ 0x00e9e750 (SporeApp(V2).c:1687129)
undefined4 * FUN_00e9e750(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ef094;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_01487148;
  param_1[1] = &PTR_LAB_01487138;
  param_1[2] = &PTR_LAB_01487134;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  puVar1 = param_1 + 0x21;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  *puVar1 = puVar1;
  param_1[0x22] = puVar1;
  param_1[0x23] = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  param_1[0x25] = 0;
  param_1[0x27] = DAT_016c6964;
  param_1[0x28] = DAT_016c6968;
  param_1[0x29] = DAT_016c696c;
  param_1[0x2a] = 0;
  *(undefined1 *)(param_1 + 0x2b) = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0x41200000;
  param_1[0x39] = 0x41200000;
  param_1[0x3a] = 0;
  sym_0ResponseCurve(param_1 + 0x3b);
  sym_0ResponseCurve(param_1 + 0x114);
  *(undefined1 *)(param_1 + 0x1ee) = 0;
  param_1[0x1ed] = 0x40000000;
  param_1[0x1ef] = &_Src_01667bac;
  param_1[0x1f0] = &_Src_01667bac;
  param_1[0x1f1] = &DAT_01667bad;
  param_1[499] = 0;
  param_1[500] = 0;
  return param_1;
}

// FUN_00e9ea40 @ 0x00e9ea40 (SporeApp(V2).c:1687283) [frame]
void FUN_00e9ea40(int param_1)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
  byte bVar2;
  byte bVar3;
  int *piVar4;
  int *piVar5;
  float fVar6;
  int iVar7;
  void *this;
  int iVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float *pfVar13;
  float *pfVar14;
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FARR(float, [4], 0x18)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_009e0480((void *)(param_1 + 0x40),*(undefined4 **)(param_1 + 0x40),
               *(undefined4 **)(param_1 + 0x44));
  iVar7 = FUN_00b3d350();
  if (iVar7 != 0) {
    local_44 = 0;
    do {
      iVar7 = *(int *)(param_1 + 0x28);
      local_48 = 0;
      if (0 < iVar7) {
        do {
          local_4c = 0;
          if (0 < iVar7) {
            iVar1 = ((int)local_44 >> 1) * 4;
            do {
              fVar11 = ((float)local_48 + 0.5) * (1.0 / (float)iVar7) * 2.0 - 1.0;
              fVar10 = ((float)local_4c + 0.5) * (1.0 / (float)iVar7) * 2.0 - 1.0;
              fVar6 = 1.0 / SQRT(fVar10 * fVar10 + fVar11 * fVar11 + 1.0);
              fVar12 = fVar6;
              if ((local_44 & 1) != 0) {
                fVar12 = -fVar6;
              }
              bVar2 = (&DAT_0148707d)[iVar1];
              bVar3 = (&DAT_0148707e)[iVar1];
              local_18[(byte)(&DAT_0148707c)[iVar1]] = fVar12 * fVar10;
              local_18[bVar2] = fVar6 * fVar11;
              pfVar14 = local_18;
              pfVar13 = local_18 + 3;
              local_18[bVar3] = fVar12;
              local_24 = local_4c;
              local_20 = local_48;
              local_1c = local_44;
              this = (void *)FUN_00b3d350();
              FUN_00b815a0(this,pfVar13,pfVar14);
              fVar6 = local_18[3] - *(float *)(param_1 + 0x9c);
              fVar12 = local_8 - *(float *)(param_1 + 0xa0);
              fVar10 = local_4 - *(float *)(param_1 + 0xa4);
              if (SQRT(fVar10 * fVar10 + fVar12 * fVar12 + fVar6 * fVar6) <
                  *(float *)(param_1 + 0xa8)) {
                piVar4 = *(int **)(param_1 + 0x44);
                if (piVar4 < *(int **)(param_1 + 0x48)) {
                  *(int **)(param_1 + 0x44) = piVar4 + 3;
                  iVar7 = local_48;
                  iVar8 = local_4c;
                  uVar9 = local_44;
                  if (piVar4 != (int *)0x0) {
                    *piVar4 = local_4c;
                    piVar4[1] = local_48;
                    piVar4[2] = local_44;
                  }
                }
                else {
                  FUN_00e9e4f0((void *)(param_1 + 0x40),piVar4,&local_24);
                  iVar7 = local_20;
                  iVar8 = local_24;
                  uVar9 = local_1c;
                }
                piVar4 = *(int **)(*(int *)(param_1 + 0x2c) +
                                  ((*(int *)(param_1 + 0x28) * uVar9 + iVar7) *
                                   *(int *)(param_1 + 0x28) + iVar8) * 4);
                iVar7 = piVar4[1] - *piVar4 >> 2;
                local_40 = 0;
                if (0 < iVar7) {
                  do {
                    iVar8 = *(int *)(*piVar4 + local_40 * 4);
                    fVar6 = *(float *)(iVar8 + 8) - *(float *)(param_1 + 0x9c);
                    fVar12 = *(float *)(iVar8 + 0xc) - *(float *)(param_1 + 0xa0);
                    fVar10 = *(float *)(iVar8 + 0x10) - *(float *)(param_1 + 0xa4);
                    if (SQRT(fVar10 * fVar10 + fVar12 * fVar12 + fVar6 * fVar6) <
                        *(float *)(param_1 + 0xa8)) {
                      piVar5 = *(int **)(param_1 + 0x58);
                      local_28 = iVar8;
                      if (piVar5 < *(int **)(param_1 + 0x5c)) {
                        *(int **)(param_1 + 0x58) = piVar5 + 1;
                        if (piVar5 != (int *)0x0) {
                          *piVar5 = iVar8;
                        }
                      }
                      else {
                        FUN_00ea9440((void *)(param_1 + 0x54),piVar5,&local_28);
                      }
                    }
                    local_40 = local_40 + 1;
                  } while (local_40 < iVar7);
                }
              }
              iVar7 = *(int *)(param_1 + 0x28);
              local_4c = local_4c + 1;
            } while (local_4c < iVar7);
          }
          iVar7 = *(int *)(param_1 + 0x28);
          local_48 = local_48 + 1;
        } while (local_48 < iVar7);
      }
      local_44 = local_44 + 1;
    } while ((int)local_44 < 6);
  }
  return;
}
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_8
#undef local_4

// FUN_00e9ed80 @ 0x00e9ed80 (SporeApp(V2).c:1687464) [frame, vcall_this]
void FUN_00e9ed80(int param_1)
{
  GHIDRA_FRAME(0x90);
  void *this;
  int *piVar1;
  void *this_00;
  float *pfVar2;
  int iVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  double dVar15;
#define iStack_90 GHIDRA_FVAR(int, 0x90)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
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
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_009e0480((void *)(param_1 + 0xc4),*(undefined4 **)(param_1 + 0xc4),
               *(undefined4 **)(param_1 + 200));
  *(undefined4 *)(param_1 + 0xdc) = 0;
  this = (void *)FUN_00b3d350();
  if ((((this != (void *)0x0) && (piVar1 = (int *)FUN_0067dd10(), piVar1 != (int *)0x0)) &&
      (piVar1 = (int *)(**(code **)(*piVar1 + 0x50))((void *)(piVar1)), piVar1 != (int *)0x0)) &&
     (this_00 = (void *)(**(code **)(*piVar1 + 0x1c))((void *)(piVar1)), this_00 != (void *)0x0)) {
    FUN_007c3d30(this_00,(undefined4 *)0x0,&fStack_60,&fStack_48,&fStack_54);
    fVar9 = 1.0 / SQRT(fStack_60 * fStack_60 + fStack_58 * fStack_58 + fStack_5c * fStack_5c + 1e-08
                      );
    fStack_5c = fStack_5c * fVar9;
    fStack_58 = fStack_58 * fVar9;
    fStack_60 = fVar9 * fStack_60;
    fVar9 = 1.0 / SQRT(fStack_54 * fStack_54 + fStack_50 * fStack_50 + fStack_4c * fStack_4c + 1e-08
                      );
    fVar14 = fVar9 * fStack_54;
    fVar5 = fStack_50 * fVar9;
    fVar9 = fStack_4c * fVar9;
    fStack_68 = SQRT(*(float *)(param_1 + 0x9c) * *(float *)(param_1 + 0x9c) +
                     *(float *)(param_1 + 0xa0) * *(float *)(param_1 + 0xa0) +
                     *(float *)(param_1 + 0xa4) * *(float *)(param_1 + 0xa4));
    fStack_54 = fVar14;
    fStack_50 = fVar5;
    fStack_4c = fVar9;
    if (fStack_68 <= 0.01) {
      pfVar2 = FUN_00449c20(&fStack_1c,&fStack_48);
      fStack_70 = *pfVar2;
      fStack_6c = pfVar2[1];
      fStack_68 = pfVar2[2];
    }
    else {
      fStack_68 = 1.0 / fStack_68;
      fStack_70 = *(float *)(param_1 + 0x9c) * fStack_68;
      fStack_6c = *(float *)(param_1 + 0xa0) * fStack_68;
      fStack_68 = *(float *)(param_1 + 0xa4) * fStack_68;
    }
    fStack_44 = fStack_6c;
    fVar11 = fStack_6c * fVar9 - fStack_68 * fVar5;
    fVar5 = fVar5 * fStack_70 - fStack_6c * fVar14;
    fStack_40 = fStack_68;
    fVar14 = fStack_68 * fVar14 - fVar9 * fStack_70;
    fStack_48 = fStack_70;
    fVar9 = 1.0 / SQRT(fVar14 * fVar14 + fVar5 * fVar5 + fVar11 * fVar11 + 1e-08);
    dVar15 = ceil((double)(*(float *)(param_1 + 0xe0) / *(float *)(param_1 + 0xe4)));
    fStack_38 = *(float *)(param_1 + 0xe0) / (float)dVar15;
    iStack_90 = (int)dVar15;
    if (0 < iStack_90) {
      fVar12 = 1.0 / fStack_38;
      fVar10 = fStack_38;
      fVar13 = DAT_016c69c0;
      fStack_2c = fVar12;
      fStack_28 = fStack_38;
      do {
        fStack_80 = 0.0;
        iVar3 = (int)(fVar12 * fVar13 * fStack_38);
        fStack_24 = fVar13 / (float)iVar3;
        if (0 < iVar3) {
          fVar6 = fVar9 * fVar11 * fStack_38;
          fVar7 = fVar14 * fVar9 * fStack_38;
          fVar8 = fVar5 * fVar9 * fStack_38;
          do {
            fVar4 = (float10)fsin((float10)fStack_80 * (float10)0.5);
            fVar10 = (float)fVar4;
            fVar4 = (float10)fcos((float10)fStack_80 * (float10)0.5);
            fVar13 = fStack_40 * fVar10;
            fStack_20 = fStack_44 * fVar10;
            fVar10 = fVar10 * fStack_48;
            fStack_34 = fStack_20 * fStack_20;
            fStack_3c = fVar13 * fStack_20;
            fStack_30 = fStack_20 * fVar10;
            fStack_4 = (float)fVar4;
            fStack_20 = fStack_4 * fStack_20;
            fStack_64 = 1.0 - (fVar13 * fVar13 + fVar10 * fVar10) * 2.0;
            fStack_18 = ((fStack_4 * fVar13 + fStack_30) * fVar6 +
                        (fStack_3c - fStack_4 * fVar10) * fVar8) * 2.0 + fStack_64 * fVar7 +
                        *(float *)(param_1 + 0xa0);
            fStack_14 = ((fVar13 * fVar10 - fStack_20) * fVar6 +
                        (fStack_4 * fVar10 + fStack_3c) * fVar7) * 2.0 +
                        (1.0 - (fVar10 * fVar10 + fStack_34) * 2.0) * fVar8 +
                        *(float *)(param_1 + 0xa4);
            fStack_1c = *(float *)(param_1 + 0x9c) +
                        ((fStack_20 + fVar13 * fVar10) * fVar8 +
                        (fStack_30 - fStack_4 * fVar13) * fVar7) * 2.0 +
                        (1.0 - (fVar13 * fVar13 + fStack_34) * 2.0) * fVar6;
            FUN_00b81630(this,&fStack_70,&fStack_1c);
            pfVar2 = *(float **)(param_1 + 200);
            if (pfVar2 < *(float **)(param_1 + 0xcc)) {
              *(float **)(param_1 + 200) = pfVar2 + 3;
              if (pfVar2 != (float *)0x0) {
                *pfVar2 = fStack_70;
                pfVar2[1] = fStack_6c;
                pfVar2[2] = fStack_68;
              }
            }
            else {
              FUN_00e9e620((void *)(param_1 + 0xc4),pfVar2,&fStack_70);
            }
            *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + 1;
            iVar3 = iVar3 + -1;
            fStack_80 = fStack_24 + fStack_80;
            fVar10 = fStack_28;
            fVar13 = DAT_016c69c0;
            fVar12 = fStack_2c;
          } while (iVar3 != 0);
        }
        iStack_90 = iStack_90 + -1;
        fStack_38 = fStack_38 + fVar10;
      } while (iStack_90 != 0);
    }
  }
  return;
}
#undef iStack_90
#undef fStack_80
#undef fStack_70
#undef fStack_6c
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
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_4

// FUN_00e9f3d0 @ 0x00e9f3d0 (SporeApp(V2).c:1687627) [ci_lift, unknown_ret]
#undef DAT_016c6a04
#define DAT_016c6a04 (*(int * *)GIMG(0x16c6a04))
undefined4 FUN_00e9f3d0_ghidra(void *this, int *param_1, uint *param_2, uint param_3)
{
  undefined4 *puVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  
  piVar3 = param_1;
  if (*param_1 == *(int *)((int)this + 0x6c)) {
    do {
      piVar6 = DAT_016c6a04;
      if (DAT_016c6a04 != (int *)0x0) {
        piVar4 = (int *)*DAT_016c6a04;
        *DAT_016c6a04 = 0;
        DAT_016c6a04 = piVar4;
        piVar6[1] = 0;
        piVar6[5] = 0;
        goto LAB_00e9f3fb;
      }
      uVar5 = FUN_00926650(&DAT_016c69f4,(int *)0x0,0);
    } while ((char)uVar5 != '\0');
    piVar6 = (int *)0x0;
LAB_00e9f3fb: ;
    puVar1 = *(undefined4 **)((int)this + 0x6c);
    if (puVar1 < *(undefined4 **)((int)this + 0x70)) {
      *(undefined4 **)((int)this + 0x6c) = puVar1 + 1;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = piVar6;
      }
    }
    else {
      param_1 = piVar6;
      FUN_00ea9440((void *)((int)this + 0x68),puVar1,&param_1);
    }
    *piVar3 = *(int *)((int)this + 0x6c) + -4;
  }
  puVar2 = *(uint **)*piVar3;
  *puVar2 = *puVar2 | 1;
  *piVar3 = *piVar3 + 4;
  puVar2[2] = *param_2;
  puVar2[3] = param_2[1];
  puVar2[4] = param_2[2];
  puVar2[1] = param_3;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016c6a04
#define DAT_016c6a04 (*(undefined4 * *)GIMG(0x16c6a04))

// FUN_00e9f480 @ 0x00e9f480 (SporeApp(V2).c:1687678) [ci_lift, frame, regvars, vcall_this]
void FUN_00e9f480_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x450);
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  void *this;
  undefined4 uVar5;
  void *unaff_EBX;
  int *piVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  undefined1 **ppuVar12;
  uint uVar13;
  char cVar14;
  float *pfVar15;
  uint uVar16;
  int *piVar17;
  LARGE_INTEGER LStack_458;
#define local_450 GHIDRA_FVAR(float, 0x450)
#define local_44c GHIDRA_FVAR(int *, 0x44c)
#define local_438 GHIDRA_FARR(undefined1, [8], 0x438)
#define uStack_430 GHIDRA_FVAR(uint, 0x430)
#define iStack_42c GHIDRA_FVAR(int, 0x42c)
#define puStack_428 GHIDRA_FVAR(undefined1 *, 0x428)
#define puStack_424 GHIDRA_FVAR(undefined1 *, 0x424)
#define puStack_420 GHIDRA_FVAR(undefined1 *, 0x420)
#define uStack_414 GHIDRA_FVAR(undefined4, 0x414)
#define auStack_410 GHIDRA_FARR(undefined1, [1024], 0x410)
#define auStack_10 GHIDRA_FARR(undefined1, [16], 0x10)
  
  FUN_0093a560(local_438,3,'\0');
  FUN_0093a480(local_438,500,'\x01');
  local_450 = (float)FUN_00b3d350();
  if (local_450 != 0.0) {
    iVar1 = FUN_00b3d350();
    piVar6 = *(int **)(iVar1 + 0x24);
    if (piVar6 != (int *)0x0) {
      local_44c = piVar6;
      piVar2 = (int *)FUN_0067ddd0();
      piVar17 = (int *)0x0;
      piVar2 = (int *)(**(code **)(*piVar2 + 0x8c))((void *)(piVar2), 0x2c9c762);
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      piVar3 = (int *)FUN_0067ddd0();
      piVar4 = (int *)(**(code **)(*piVar3 + 0x8c))((void *)(piVar3), 0x1c8a626,0);
      piVar3 = piVar4;
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      fVar8 = *(float *)((int)param_1 + 0xe0);
      pfVar15 = (float *)0x0;
      puStack_428 = auStack_410;
      cVar14 = '\0';
      puStack_420 = auStack_10;
      uVar13 = 7;
      ppuVar12 = &puStack_428;
      pfVar11 = (float *)((int)param_1 + 0x9c);
      uStack_414 = 0;
      puStack_424 = puStack_428;
      this = (void *)FUN_00b3d3c0();
      FUN_00b79c30(this,pfVar11,ppuVar12,uVar13,fVar8,cVar14,pfVar15);
      uVar13 = (int)puStack_424 - (int)puStack_428 >> 2;
      if (*(int *)((int)param_1 + 0x7d4) != *(int *)((int)param_1 + 0x7d8)) {
        do {
          QueryPerformanceCounter(&LStack_458);
          local_44c = (int *)((iStack_42c - GHIDRA_PART(uint, LStack_458, 4)) -
                             (uint)(uStack_430 < LStack_458.s.LowPart));
          if ((int)local_44c < 0) break;
          pfVar11 = *(float **)((int)param_1 + 0x7d4);
          uVar5 = FUN_00b7e3e0(unaff_EBX,pfVar11);
          if ((char)uVar5 == '\0') {
            iVar1 = (**(code **)(*piVar6 + 0xc))((void *)(piVar6));
            local_450 = (*(float *)(iVar1 + 0x44) + *(float *)(iVar1 + 0x3c)) *
                        *(float *)(iVar1 + 0x38) + *(float *)(iVar1 + 0x34);
            pfVar15 = pfVar11;
            iVar1 = (**(code **)(*piVar6 + 0xc))((void *)(piVar6));
            fVar7 = FUN_00f927c0(iVar1,pfVar15);
            piVar4 = piVar3;
            if (fVar7 < (float10)local_450) {
              uVar16 = 0x9a1731dc;
              goto LAB_00e9f621;
            }
          }
          else {
            uVar16 = 0x9e3c3dfa;
LAB_00e9f621: ;
            FUN_00e9f3d0(param_1,(int *)((int)param_1 + 0x7c),(uint *)pfVar11,uVar16);
            piVar4 = piVar3;
          }
          uVar16 = 0;
          if (uVar13 != 0) {
            do {
              iVar1 = *(int *)(puStack_428 + uVar16 * 4);
              fVar10 = *(float *)(iVar1 + 0x40) - pfVar11[2];
              fVar9 = *(float *)(iVar1 + 0x3c) - pfVar11[1];
              fVar8 = *(float *)(iVar1 + 0x38) - *pfVar11;
              if (fVar10 * fVar10 + fVar9 * fVar9 + fVar8 * fVar8 <
                  *(float *)(iVar1 + 0x48) * *(float *)(iVar1 + 0x48)) {
                FUN_00e9f3d0(param_1,(int *)((int)param_1 + 0x7c),(uint *)pfVar11,0x6d5c48c);
              }
              uVar16 = uVar16 + 1;
            } while (uVar16 < uVar13);
          }
          if ((((piVar17 != (int *)0x0) &&
               (fVar7 = (float10)(**(code **)(*piVar17 + 0x20))((void *)(piVar17), pfVar11), fVar7 == (float10)1)) &&
              (piVar4 != (int *)0x0)) &&
             (fVar7 = (float10)(**(code **)(*piVar4 + 0x20))((void *)(piVar4), pfVar11), fVar7 == (float10)1)) {
            FUN_00e9f3d0(param_1,(int *)((int)param_1 + 0x7c),(uint *)pfVar11,0xfd3d2ed9);
          }
          *(int *)((int)param_1 + 0x7d4) = *(int *)((int)param_1 + 0x7d4) + 0xc;
          piVar6 = piVar2;
          piVar3 = piVar4;
        } while (*(int *)((int)param_1 + 0x7d4) != *(int *)((int)param_1 + 0x7d8));
      }
      FUN_00e9f3d0(param_1,(int *)((int)param_1 + 0x7c),(uint *)((int)param_1 + 0x9c),0x76822486);
      if ((puStack_428 != (undefined1 *)0x0) && (*(int *)(puStack_428 + -4) != 0)) {
        FUN_00f47380((int)puStack_428);
      }
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      if (piVar17 != (int *)0x0) {
        (**(code **)(*piVar17 + 4))((void *)(piVar17));
      }
    }
    if (*(int *)((int)param_1 + 0x7d4) == *(int *)((int)param_1 + 0x7d8)) {
      *(undefined4 *)((int)param_1 + 2000) = 2;
    }
  }
  return;
}
#undef local_450
#undef local_44c
#undef local_438
#undef uStack_430
#undef iStack_42c
#undef puStack_428
#undef puStack_424
#undef puStack_420
#undef uStack_414
#undef auStack_410
#undef auStack_10

// FUN_00e9faa0 @ 0x00e9faa0 (SporeApp(V2).c:1687863) [ci_lift, regvars, vcall_this]
uint FUN_00e9faa0_ghidra(void *this, byte *param_1)
{
  int *piVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  byte *this_00;
  undefined4 extraout_EAX;
  undefined4 uVar6;
  float10 fVar7;
  
  pbVar2 = param_1;
  uVar3 = EA_Hash_FNV1_String8(param_1,0x811c9dc5,1);
  uVar4 = FUN_00e9dd20(this,uVar3);
  if (uVar4 != 0) {
    return uVar4 & 0xffffff00;
  }
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x298,"Audio",0);
  if (puVar5 == (undefined4 *)0x0) {
    this_00 = (byte *)0x0;
  }
  else {
    this_00 = (byte *)cAmbienceLayer_Construct(puVar5);
  }
  param_1 = this_00;
  if (this_00 != (byte *)0x0) {
    (**(code **)(*(int *)this_00 + 8))((void *)(this_00));
  }
  FUN_00a355e0(this_00,(char *)pbVar2);
  FUN_00ed4890(this_00,uVar3);
  uVar3 = FUN_00a36570(this_00);
  if ((char)uVar3 == '\0') {
    if (this_00 != (byte *)0x0) {
      uVar3 = (**(code **)(*(int *)this_00 + 0xc))((void *)(this_00));
    }
    return uVar3 & 0xffffff00;
  }
  piVar1 = *(int **)((int)this + 0xb4);
  if (piVar1 < *(int **)((int)this + 0xb8)) {
    *(int **)((int)this + 0xb4) = piVar1 + 1;
    if ((piVar1 != (int *)0x0) && (*piVar1 = (int)this_00, this_00 != (byte *)0x0)) {
      (**(code **)(*(int *)this_00 + 8))((void *)(this_00));
    }
  }
  else {
    FUN_00e9e8f0((void *)((int)this + 0xb0),piVar1,(int *)&param_1);
  }
  pbVar2 = param_1;
  fVar7 = Priority((int)param_1);
  param_1 = (byte *)ghidra_f2p((float)fVar7);
  if ((float10)*(float *)((int)this + 0xa8) < fVar7) {
    *(byte **)((int)this + 0xa8) = param_1;
  }
  uVar6 = extraout_EAX;
  if (pbVar2 != (byte *)0x0) {
    uVar6 = (**(code **)(*(int *)pbVar2 + 0xc))((void *)(pbVar2));
  }
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}

// FUN_00e9fca0 @ 0x00e9fca0 (SporeApp(V2).c:1687971) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined4 FUN_00e9fca0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00e9fd5e();
  undefined4 stack0xffffffe8;
  undefined4 *puVar1;
  undefined4 **ppuVar2;
  undefined4 **unaff_EBX;
  undefined4 *puVar3;
  undefined4 **ppuVar4;
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define ppuStack_c GHIDRA_FVAR(undefined4 **, 0xc)
#define uStack_4 GHIDRA_FVAR(ushort, 0x4)
#define sStack_2 GHIDRA_FVAR(short, 0x2)
  
  FUN_00e9e220((int)param_1);
  ppuVar2 = &local_14;
  (**(code **)(**(int **)((int)param_1 + 0x10) + 0x1c))((void *)(*(int *)((int)param_1 + 0x10)), 0xc49b97a3);
  if (ppuVar2 != (undefined4 **)0x0) {
    if ((uStack_4 & 0x30) == 0) {
      if (sStack_2 == 0) {
        return CONCAT31((int3)((uint)ppuVar2 >> 8),1);
      }
    }
    else if (ppuStack_c == (undefined4 **)0x0) goto LAB_00e9fd5e;
    puVar3 = local_14;
    if ((uStack_4 & 0x30) == 0) {
      ppuStack_c = (undefined4 **)(uint)(sStack_2 != 0);
      puVar3 = (undefined4 *)(-(uint)(sStack_2 != 0) & (uint)ppuVar2);
    }
    ppuVar2 = ppuStack_c;
    ppuVar4 = ppuVar2;
    if (0 < (int)ppuVar2) {
      do {
        puVar1 = ConvertToString8((undefined4 *)&stack0xffffffe8,puVar3);
        FUN_00e9faa0(param_1,(byte *)*puVar1);
        ppuVar2 = unaff_EBX;
        if ((1 < iStack_10 - (int)unaff_EBX) && (unaff_EBX != (undefined4 **)0x0)) {
          ppuVar2 = (undefined4 **)FUN_00f47380((int)unaff_EBX);
        }
        puVar3 = puVar3 + 4;
        ppuVar4 = (undefined4 **)((int)ppuVar4 - 1);
      } while (ppuVar4 != (undefined4 **)0x0);
    }
  }
LAB_00e9fd5e: ;
  return CONCAT31((int3)((uint)ppuVar2 >> 8),1);
}
#undef local_14
#undef iStack_10
#undef ppuStack_c
#undef uStack_4
#undef sStack_2

// FUN_00e9fd70 @ 0x00e9fd70 (SporeApp(V2).c:1688021) [ci_lift, vcall_this]
undefined1 FUN_00e9fd70_ghidra(void *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  
  piVar4 = (int *)EA_Audio_GetSystemAT();
  piVar2 = *(int **)((int)param_1 + 0x10);
  puVar1 = (undefined4 *)((int)param_1 + 0x10);
  if (piVar2 != (int *)0x0) {
    *puVar1 = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  cVar3 = (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x6ff1e689,puVar1,0x21407ee);
  if (cVar3 == '\0') {
    return 0;
  }
  *(undefined4 *)((int)param_1 + 0x28) = 10;
  (**(code **)(*(int *)*puVar1 + 0x28))((void *)(*puVar1), DAT_015a8b78,(undefined4 *)((int)param_1 + 0x28));
  (**(code **)(*(int *)*puVar1 + 0x30))((void *)(*puVar1), 0xf5a18499,(int)param_1 + 0x7b4);
  FUN_00a1a9d0((void *)((int)param_1 + 0xec),(int *)*puVar1,0xdc079eb6);
  FUN_00a1a9d0((void *)((int)param_1 + 0x450),(int *)*puVar1,0x2f826725);
  FUN_00e9fbc0((int)param_1);
  FUN_00e9fca0(param_1);
  return 1;
}
