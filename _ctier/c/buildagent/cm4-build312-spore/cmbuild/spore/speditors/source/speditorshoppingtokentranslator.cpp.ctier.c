/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005ccbb0 @ 0x005ccbb0 (SporeApp(V2).c:226899)
undefined4 * FUN_005ccbb0(undefined4 *param_1)
{
  FUN_006b5870(param_1);
  *param_1 = &PTR_FUN_013f8798;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  FUN_00579a90(param_1 + 2,L"UnsetName");
  param_1[6] = &_Src_01667bac;
  param_1[7] = &_Src_01667bac;
  param_1[8] = &DAT_01667bae;
  param_1[0x1a] = &_Src_01667bac;
  param_1[0x1b] = &_Src_01667bac;
  param_1[0x1c] = &DAT_01667bae;
  return param_1;
}

// FUN_005ccc90 @ 0x005ccc90 (SporeApp(V2).c:226955) [frame]
undefined4 FUN_005ccc90(void *this, ushort *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0xc0);
  double dVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
#define local_c0 GHIDRA_FARR(wchar_t, [63], 0xc0)
#define local_42 GHIDRA_FVAR(undefined2, 0x42)
  
  uVar2 = EA_Hash_FNV1_String16(param_1,0x811c9dc5,1);
  if (uVar2 < 0x4c770a97) {
    if (uVar2 == 0x4c770a96) {
      puVar5 = (undefined4 *)((int)this + 0x18);
LAB_005ccf30: ;
      if (puVar5 != param_2) {
        piVar4 = FUN_00423650(param_2,(void *)*puVar5,(undefined2 *)puVar5[1]);
        return CONCAT31((int3)((uint)piVar4 >> 8),1);
      }
      goto LAB_005cd122;
    }
    if (uVar2 < 0x2c681635) {
      if (uVar2 == 0x2c681634) {
        FUN_005c3d90(param_2,&DAT_013ec468);
        dVar1 = (double)*(int *)((int)this + 0x44);
        if (*(int *)((int)this + 0x44) < 0) {
          dVar1 = dVar1 + 4294967296.0;
        }
        FUN_00881ea0(dVar1,local_c0,0x40,0);
        local_42 = 0;
        uVar3 = FUN_005c3d90(param_2,local_c0);
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
      if (uVar2 < 0x123e4a37) {
        if (uVar2 == 0x123e4a36) {
          FUN_005c3d90(param_2,&DAT_013ec468);
          dVar1 = (double)*(int *)((int)this + 0x28);
          if (*(int *)((int)this + 0x28) < 0) {
            dVar1 = dVar1 + 4294967296.0;
          }
          FUN_00881ea0(dVar1,local_c0,0x40,0);
          local_42 = 0;
          uVar3 = FUN_005c3d90(param_2,local_c0);
          return CONCAT31((int3)((uint)uVar3 >> 8),1);
        }
        if (uVar2 == 0x378e33c) {
          FUN_005c3d90(param_2,&DAT_013ec468);
          dVar1 = (double)*(int *)((int)this + 0x34);
          if (*(int *)((int)this + 0x34) < 0) {
            dVar1 = dVar1 + 4294967296.0;
          }
          FUN_00881ea0(dVar1,local_c0,0x40,0);
          local_42 = 0;
          uVar3 = FUN_005c3d90(param_2,local_c0);
          return CONCAT31((int3)((uint)uVar3 >> 8),1);
        }
        if (uVar2 != 0x5528f5a) {
          return uVar2 & 0xffffff00;
        }
        FUN_005c3d90(param_2,&DAT_013ec468);
        dVar1 = (double)*(int *)((int)this + 0x30);
        iVar7 = *(int *)((int)this + 0x30);
      }
      else {
        if (uVar2 != 0x12952639) return uVar2 & 0xffffff00;
        FUN_005c3d90(param_2,&DAT_013ec468);
        dVar1 = (double)*(int *)((int)this + 0x54);
        iVar7 = *(int *)((int)this + 0x54);
      }
    }
    else {
      if (0x3e3b70e9 < uVar2) {
        if (uVar2 == 0x3ec5c09c) {
          FUN_005c3d90(param_2,&DAT_013ec468);
          dVar1 = (double)*(int *)((int)this + 0x48);
          if (*(int *)((int)this + 0x48) < 0) {
            dVar1 = dVar1 + 4294967296.0;
          }
          FUN_00881ea0(dVar1,local_c0,0x40,0);
          local_42 = 0;
          uVar3 = FUN_005c3d90(param_2,local_c0);
          return CONCAT31((int3)((uint)uVar3 >> 8),1);
        }
        return uVar2 & 0xffffff00;
      }
      if (uVar2 != 0x3e3b70e9) {
        if (uVar2 != 0x2eb181ff) {
          if (uVar2 == 0x2f199e6e) {
            uVar3 = FUN_005c3d90(param_2,*(short **)((int)this + 0x40));
            return CONCAT31((int3)((uint)uVar3 >> 8),1);
          }
          return uVar2 & 0xffffff00;
        }
        FUN_005c3d90(param_2,&DAT_013ec468);
        iVar7 = *(int *)((int)this + 100);
        iVar6 = iVar7 >> 0x1f;
        goto LAB_005cce8a;
      }
      FUN_005c3d90(param_2,&DAT_013ec468);
      dVar1 = (double)*(int *)((int)this + 0x50);
      iVar7 = *(int *)((int)this + 0x50);
    }
  }
  else if (uVar2 < 0xd7f0f12e) {
    if (uVar2 == 0xd7f0f12d) {
      puVar5 = (undefined4 *)((int)this + 8);
      goto LAB_005ccf30;
    }
    if (0x9b8bc62e < uVar2) {
      if (uVar2 != 0xb90a7c17) return uVar2 & 0xffffff00;
      FUN_005c3d90(param_2,&DAT_013ec468);
      iVar7 = *(int *)((int)this + 0x60);
      iVar6 = 0;
LAB_005cce8a: ;
      FUN_00881ae0(iVar7,iVar6,local_c0,0x40);
LAB_005cce92: ;
      local_42 = 0;
      uVar3 = FUN_005c3d90(param_2,local_c0);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    if (uVar2 == 0x9b8bc62e) {
      uVar3 = FUN_005c3d90(param_2,*(short **)((int)this + 0x5c));
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    if (uVar2 != 0x78c71409) {
      if (uVar2 == 0x8074d8d6) {
        puVar5 = FUN_0057cb60(param_2,(undefined4 *)((int)this + 0x68));
        return CONCAT31((int3)((uint)puVar5 >> 8),1);
      }
      return uVar2 & 0xffffff00;
    }
    FUN_005c3d90(param_2,&DAT_013ec468);
    dVar1 = (double)*(int *)((int)this + 0x3c);
    iVar7 = *(int *)((int)this + 0x3c);
  }
  else if (uVar2 < 0xe0ebb94c) {
    if (uVar2 == 0xe0ebb94b) {
      FUN_005c3d90(param_2,&DAT_013ec468);
      dVar1 = (double)*(int *)((int)this + 0x38);
      if (*(int *)((int)this + 0x38) < 0) {
        dVar1 = dVar1 + 4294967296.0;
      }
      FUN_00881ea0(dVar1,local_c0,0x40,0);
      goto LAB_005cce92;
    }
    if (uVar2 == 0xdd2e337d) {
      FUN_005c3d90(param_2,&DAT_013ec468);
      dVar1 = (double)*(int *)((int)this + 0x58);
      if (*(int *)((int)this + 0x58) < 0) {
        dVar1 = dVar1 + 4294967296.0;
      }
      FUN_00881ea0(dVar1,local_c0,0x40,0);
      local_42 = 0;
      uVar3 = FUN_005c3d90(param_2,local_c0);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    if (uVar2 != 0xdec2041a) return uVar2 & 0xffffff00;
    FUN_005c3d90(param_2,&DAT_013ec468);
    dVar1 = (double)*(int *)((int)this + 0x4c);
    iVar7 = *(int *)((int)this + 0x4c);
  }
  else {
    if (uVar2 != 0xea2eddc2) return uVar2 & 0xffffff00;
    FUN_005c3d90(param_2,&DAT_013ec468);
    dVar1 = (double)*(int *)((int)this + 0x2c);
    iVar7 = *(int *)((int)this + 0x2c);
  }
  if (iVar7 < 0) {
    dVar1 = dVar1 + 4294967296.0;
  }
  FUN_00881ea0(dVar1,local_c0,0x40,0);
  local_42 = 0;
  puVar5 = (undefined4 *)FUN_005c3d90(param_2,local_c0);
LAB_005cd122: ;
  return CONCAT31((int3)((uint)puVar5 >> 8),1);
}
#undef local_c0
#undef local_42

// FUN_005cd130 @ 0x005cd130 (SporeApp(V2).c:227138)
void FUN_005cd130(void *this, short *param_1)
{
  short sVar1;
  short *psVar2;
  
  sVar1 = *param_1;
  psVar2 = param_1;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  FUN_00423650((void *)((int)this + 8),param_1,param_1 + ((int)psVar2 - (int)param_1 >> 1));
  return;
}

// FUN_005cd160 @ 0x005cd160 (SporeApp(V2).c:227156)
void FUN_005cd160(void *this, short *param_1)
{
  short sVar1;
  short *psVar2;
  
  sVar1 = *param_1;
  psVar2 = param_1;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  FUN_00423650((void *)((int)this + 0x18),param_1,param_1 + ((int)psVar2 - (int)param_1 >> 1));
  return;
}

// FUN_005cd190 @ 0x005cd190 (SporeApp(V2).c:227174) [frame]
void FUN_005cd190(undefined4 param_1, void *param_2, int param_3_)
{
  GHIDRA_FRAME(0x118);
  char param_3 = (char)param_3_;
  short sVar1;
  short *psVar2;
  int iVar3;
  wchar_t *pwVar4;
  short *psVar5;
#define local_114 GHIDRA_FARR(int, [5], 0x114)
#define local_100 GHIDRA_FVAR(wchar_t, 0x100)
#define local_fe GHIDRA_FARR(wchar_t, [127], 0xfe)
  
  if (param_3 == '\0') {
    iVar3 = 1;
    switch(param_1) {
    case 1: ;
      iVar3 = 7;
      break;
    case 3: ;
      iVar3 = 2;
      break;
    case 4: ;
      iVar3 = 3;
      break;
    case 5: ;
      iVar3 = 4;
      break;
    case 6: ;
      iVar3 = 5;
      break;
    case 7: ;
      iVar3 = 6;
    }
    iVar3 = FUN_00880910(0xb,iVar3,&local_100,0x80,(int *)&PTR_DAT_01517d44);
    if (iVar3 != -1) {
      pwVar4 = &local_100;
      while (local_100 != L'\0') {
        pwVar4 = pwVar4 + 1;
        local_100 = *pwVar4;
      }
      FUN_00423650(param_2,&local_100,local_fe + ((int)pwVar4 - (int)&local_100 >> 1) + -1);
    }
    return;
  }
  FUN_006b5060(local_114);
  switch(param_1) {
  case 1: ;
    iVar3 = 0x5b175e8;
    break;
  case 2: ;
    iVar3 = 0x5b175e9;
    break;
  case 3: ;
    iVar3 = 0x5b175ea;
    break;
  case 4: ;
    iVar3 = 0x5b175eb;
    break;
  case 5: ;
    iVar3 = 0x5b175ec;
    break;
  case 6: ;
    iVar3 = 0x5b175ed;
    break;
  case 7: ;
    iVar3 = 0x5b175ee;
    break;
  default: ;
    goto switchD_005cd1b9_default;
  }
  FUN_006b54b0(local_114,0x7c6511a1,iVar3);
switchD_005cd1b9_default: ;
  psVar2 = (short *)SP_cString_c_str((int)local_114);
  sVar1 = *psVar2;
  psVar5 = psVar2;
  while (sVar1 != 0) {
    psVar5 = psVar5 + 1;
    sVar1 = *psVar5;
  }
  FUN_00423650(param_2,psVar2,psVar2 + ((int)psVar5 - (int)psVar2 >> 1));
  SP_cString_cString(local_114);
  return;
}
#undef local_114
#undef local_100
#undef local_fe

// FUN_005cd340 @ 0x005cd340 (SporeApp(V2).c:227260) [ci_lift, code_label, frame, regvars]
#undef DAT_015ee298
#define DAT_015ee298 (*(int * *)GIMG(0x15ee298))
undefined4 FUN_005cd340_ghidra(int param_1, int param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x138);
  extern uint LAB_005cd618();
  uint in_EAX;
  short *psVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int iVar12;
  undefined8 *puVar13;
  char cVar14;
#define local_138 GHIDRA_FVAR(undefined8, 0x138)
#define local_130 GHIDRA_FVAR(undefined2 *, 0x130)
#define local_124 GHIDRA_FVAR(longlong, 0x124)
#define local_11c GHIDRA_FVAR(uint, 0x11c)
#define local_118 GHIDRA_FVAR(uint, 0x118)
#define local_114 GHIDRA_FARR(int, [5], 0x114)
#define local_100 GHIDRA_FARR(wchar_t, [128], 0x100)
  
  if ((param_2 < 0) || ((param_2 < 1 && (param_1 == 0)))) {
    return in_EAX & 0xffffff00;
  }
  FUN_0092e3d0(&local_11c,2);
  local_124 = FUN_0092e5a0();
  local_124 = local_124 + CONCAT44(param_2,param_1);
  uVar5 = (uint)local_124;
  uVar6 = (uint)((ulonglong)local_124 >> 0x20);
  uVar4 = local_11c - uVar5;
  uVar3 = (local_118 - uVar6) - (uint)(local_11c < uVar5);
  local_138 = __alldiv(local_11c,local_118,0x93a80,0);
  lVar7 = __alldiv(uVar5,uVar6,0x93a80,0);
  uVar2 = (undefined4)lVar7;
  if ((undefined2 *)*param_3 != (undefined2 *)param_3[1]) {
    *(undefined2 *)*param_3 = 0;
    param_3[1] = *param_3;
  }
  if ((int)uVar3 < 1) {
    if ((int)uVar3 < 0) goto LAB_005cd618;
    if ((int)uVar3 < 1) {
      if (((int)uVar3 < 0) || (uVar4 < 0x3c)) {
        *(uint *)(DAT_015ee298 + 0x44) = uVar4;
        FUN_006b5060((undefined4 *)&local_138);
        iVar12 = 0x5b175f0;
        goto LAB_005cd48c;
      }
      if ((int)uVar3 < 1) {
        if (((int)uVar3 < 0) || (uVar4 < 0xe10)) {
          uVar8 = __alldiv(uVar4,uVar3,0x3c,0);
          *(int *)(DAT_015ee298 + 0x48) = (int)uVar8;
          FUN_006b5060((undefined4 *)&local_138);
          iVar12 = 0x5b175f1;
LAB_005cd48c: ;
          FUN_006b54b0(&local_138,0x7c6511a1,iVar12);
          psVar1 = (short *)SP_cString_c_str((int)&local_138);
          FUN_005c3d90(param_3,psVar1);
          uVar2 = SP_cString_cString((int *)&local_138);
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
        if (((int)uVar3 < 1) && (((int)uVar3 < 0 || (uVar4 < 0x15180)))) {
          uVar8 = __alldiv(uVar4,uVar3,0xe10,0);
          *(int *)(DAT_015ee298 + 0x4c) = (int)uVar8;
          FUN_006b5060((undefined4 *)&local_138);
          iVar12 = 0x5b175f2;
          goto LAB_005cd48c;
        }
      }
    }
  }
  if (lVar7 == local_138) {
    local_138 = 0x1667bac01667bac;
    cVar14 = '\0';
    puVar13 = &local_138;
    local_130 = &DAT_01667bae;
    uVar9 = FUN_0092df80(&local_124,7);
    FUN_005cd190((int)uVar9,puVar13,cVar14);
    FUN_0041e050(param_3,&DAT_013f5c04);
    uVar2 = FUN_00933960((int *)&local_138);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  if (lVar7 == CONCAT44(GHIDRA_PART(uint, local_138, 4) - (uint)((int)local_138 == 0),(int)local_138 + -1)) {
    cVar14 = '\x01';
    puVar13 = &local_138;
    local_138 = 0x1667bac01667bac;
    local_130 = &DAT_01667bae;
    uVar9 = FUN_0092df80(&local_124,7);
    FUN_005cd190((int)uVar9,puVar13,cVar14);
    *(int *)(DAT_015ee298 + 0x40) = (int)local_138;
    FUN_006b5060(local_114);
    FUN_006b54b0(local_114,0x7c6511a1,0x5b175ef);
    psVar1 = (short *)SP_cString_c_str((int)local_114);
    FUN_005c3d90(param_3,psVar1);
    SP_cString_cString(local_114);
    uVar2 = FUN_00933960((int *)&local_138);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  uVar9 = FUN_0092df80(&local_124,2);
  uVar10 = FUN_0092df80(&local_124,6);
  uVar11 = FUN_0092df80(&local_124,1);
  iVar12 = FUN_00881720((long)uVar10,(long)uVar9,(int)uVar11,local_100,0x80,0);
  if (iVar12 == -1) {
    return 0xffffff00;
  }
  uVar2 = FUN_005c3d90(param_3,local_100);
LAB_005cd618: ;
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef local_138
#undef local_130
#undef local_124
#undef local_11c
#undef local_118
#undef local_114
#undef local_100
#undef DAT_015ee298
#define DAT_015ee298 (*(int *)GIMG(0x15ee298))
