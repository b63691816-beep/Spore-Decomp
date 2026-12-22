/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00889c80 @ 0x00889c80 (SporeApp(V2).c:712764) [frame, vcall_this]
#undef DAT_01651994
#define DAT_01651994 (*(undefined4 *)GIMG(0x1651994))
void FUN_00889c80(void)
{
  GHIDRA_FRAME(0x38);
  int *piVar1;
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_8 = (int *)EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  local_14 = 0x3f800000;
  local_10 = 0x40000000;
  local_4 = 0;
  local_1c = 1;
  local_20 = &DAT_0154df28;
  local_18 = 0;
  local_c = 0;
  EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  local_38 = (int *)0x0;
  local_34 = (int *)0x0;
  local_30 = 0;
  local_28 = 0;
  local_8 = (int *)GetAllocator_083300();
  local_2c = (int *)GetAllocator_083300();
  FUN_00889b40(&DAT_016519a8,&local_24);
  FUN_00889880(&DAT_01651994,(int *)&local_38);
  piVar1 = local_38;
  FUN_00888940(local_38,local_34);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*local_2c + 0xc))((void *)(local_2c), piVar1,((local_30 - (int)piVar1) / 0x14) * 0x14);
  }
  FUN_00889380(&local_24,(int)local_20,local_1c);
  local_18 = 0;
  if (1 < local_1c) {
    (**(code **)(*local_8 + 0xc))((void *)(local_8), local_20,local_1c * 4 + 4);
  }
  return;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_01651994
#define DAT_01651994 (*(int *)GIMG(0x1651994))

// FUN_008d4a10 @ 0x008d4a10 (SporeApp(V2).c:764974) [ci_lift, regvars]
char * FUN_008d4a10_ghidra(void)
{
  int iVar1;
  char *pcVar2;
  char *unaff_ESI;
  
  iVar1 = _stricmp(unaff_ESI,(char *)&_Str2_014365cc);
  if (iVar1 == 0) {
    return "xb";
  }
  iVar1 = _stricmp(unaff_ESI,"Xenon");
  if (iVar1 == 0) {
    return "xe";
  }
  iVar1 = _stricmp(unaff_ESI,(char *)&_Str2_014365b8);
  if (iVar1 == 0) {
    return "ps2";
  }
  iVar1 = _stricmp(unaff_ESI,(char *)&_Str2_014365b0);
  if (iVar1 == 0) {
    return "ps3";
  }
  iVar1 = _stricmp(unaff_ESI,"GameCube");
  if (iVar1 == 0) {
    return "gc";
  }
  iVar1 = _stricmp(unaff_ESI,"Windows");
  pcVar2 = "win32";
  if (iVar1 != 0) {
    pcVar2 = "";
  }
  return pcVar2;
}

// FUN_008d4ef0 @ 0x008d4ef0 (SporeApp(V2).c:765351) [ci_lift, regvars]
undefined4 FUN_008d4ef0_ghidra(uint *param_1)
{
  uint *this;
  char *pcVar1;
  char cVar2;
  undefined3 extraout_var;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  ulong uVar7;
  int iVar8;
  byte bVar9;
  byte *pbVar10;
  uint uVar3;
  
  if ((DAT_01667a78 & 1) == 0) {
    DAT_01667a78 = DAT_01667a78 | 1;
  }
  if ((DAT_01667a78 & 2) == 0) {
    DAT_01667a78 = DAT_01667a78 | 2;
  }
  if ((DAT_01667a78 & 4) == 0) {
    DAT_01667a78 = DAT_01667a78 | 4;
  }
  uVar3 = param_1[3];
  param_1[0xb] = uVar3;
  do {
    if (param_1[1] <= *param_1) {
      return uVar3 & 0xffffff00;
    }
    cVar2 = FUN_008d4c80(param_1);
    uVar3 = CONCAT31(extraout_var,cVar2);
  } while (cVar2 != '\0');
  cVar2 = FUN_00894e30(param_1,"//");
  if (cVar2 != '\0') {
    uVar4 = FUN_008950b0((int *)param_1);
    param_1[9] = 1;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  cVar2 = FUN_00894e30(param_1,"/*");
  if (cVar2 != '\0') {
    uVar4 = FUN_008951c0(param_1,"*/");
    param_1[9] = 1;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  pcVar6 = (char *)*param_1;
  pcVar1 = (char *)param_1[1];
  if (pcVar6 < pcVar1) {
    if (*pcVar6 == '\r') {
      pcVar5 = pcVar6 + 1;
      *param_1 = (uint)pcVar5;
      if ((pcVar5 < pcVar1) && (*pcVar5 == '\n')) {
        *param_1 = (uint)(pcVar6 + 2);
      }
      param_1[3] = param_1[3] + 1;
      param_1[2] = *param_1;
      param_1[9] = 1;
      return CONCAT31((int3)(*param_1 >> 8),1);
    }
    if ((pcVar6 < pcVar1) && (*pcVar6 == '\n')) {
      pcVar6 = pcVar6 + 1;
      param_1[3] = param_1[3] + 1;
      *param_1 = (uint)pcVar6;
      param_1[2] = (uint)pcVar6;
      param_1[9] = 1;
      return CONCAT31((int3)((uint)pcVar6 >> 8),1);
    }
  }
  this = param_1 + 4;
  if ((undefined1 *)param_1[4] != (undefined1 *)param_1[5]) {
    *(undefined1 *)param_1[4] = 0;
    param_1[5] = *this;
  }
  if ((char *)*param_1 < (char *)param_1[1]) {
    cVar2 = *(char *)*param_1;
    iVar8 = (int)cVar2;
    if (((iVar8 - 0x61U < 0x1a) || (iVar8 - 0x41U < 0x1a)) || (iVar8 == 0x5f)) {
      FUN_005306c0(this,cVar2);
      *param_1 = *param_1 + 1;
      iVar8 = FUN_008d4df0(param_1);
      pbVar10 = (byte *)*this;
      if (pbVar10 < (byte *)param_1[5]) {
        do {
          iVar8 = tolower((uint)*pbVar10);
          *pbVar10 = (byte)iVar8;
          pbVar10 = pbVar10 + 1;
        } while (pbVar10 < (byte *)param_1[5]);
      }
      param_1[9] = 2;
      return CONCAT31((int3)((uint)iVar8 >> 8),1);
    }
  }
  iVar8 = FUN_008d4e40(param_1,"0x");
  if (((char)iVar8 != '\0') || (iVar8 = FUN_008d4e40(param_1,"0X"), (char)iVar8 != '\0')) {
    if ((undefined1 *)*this != (undefined1 *)param_1[5]) {
      *(undefined1 *)*this = 0;
      param_1[5] = *this;
    }
    FUN_008d4ea0(param_1);
    iVar8 = 0x10;
LAB_008d5128: ;
    uVar7 = strtoul((char *)*this,(char **)0x0,iVar8);
    param_1[10] = uVar7;
    param_1[9] = 3;
    return CONCAT31((int3)(uVar7 >> 8),1);
  }
  pbVar10 = (byte *)*param_1;
  if (pbVar10 < (byte *)param_1[1]) {
    if ((int)(char)*pbVar10 - 0x30U < 10) {
      FUN_005306c0(this,*pbVar10);
      *param_1 = *param_1 + 1;
      FUN_00895770(param_1);
      iVar8 = 10;
      goto LAB_008d5128;
    }
    if (pbVar10 < (byte *)param_1[1]) {
      bVar9 = *pbVar10;
      *param_1 = (uint)(pbVar10 + 1);
      goto LAB_008d50c2;
    }
  }
  bVar9 = 0;
LAB_008d50c2: ;
  iVar8 = isprint((uint)bVar9);
  if (iVar8 == 0) {
    param_1[9] = 0xfffffc19;
    return 0;
  }
  uVar4 = FUN_005306c0(this,bVar9);
  param_1[9] = 4;
  param_1[10] = (int)(char)bVar9;
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}

// FUN_008d5160 @ 0x008d5160 (SporeApp(V2).c:765488) [regvars]
undefined4 FUN_008d5160(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  uint in_EAX;
  undefined4 uVar1;
  
  if ((*(int *)((int)this + 0x24) == 4) &&
     (in_EAX = (uint)param_1, *(uint *)((int)this + 0x28) == in_EAX)) {
    uVar1 = FUN_008d4ef0(this);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

// FUN_008d52f0 @ 0x008d52f0 (SporeApp(V2).c:765572)
undefined4 FUN_008d52f0(uint *param_1)
{
  uint uVar1;
  undefined4 uVar2;
  
  if ((undefined1 *)param_1[4] != (undefined1 *)param_1[5]) {
    *(undefined1 *)param_1[4] = 0;
    param_1[5] = param_1[4];
  }
  uVar1 = FUN_008d5180((int *)param_1,'\"');
  if ((char)uVar1 != '\0') {
    uVar1 = FUN_00932e50((byte *)param_1[4],param_1[5] - param_1[4],0x811c9dc5);
    param_1[10] = uVar1;
    uVar2 = FUN_008d4ef0(param_1);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}

// FUN_008d5340 @ 0x008d5340 (SporeApp(V2).c:765594) [ci_lift, code_label, frame, reloc_const]
undefined4 FUN_008d5340_ghidra(byte *param_1, byte *param_2)
{
  GHIDRA_FRAME(0x70);
  extern uint LAB_008d54e9();
  extern uint LAB_008d575f();
  extern uint LAB_008d5777();
  extern uint LAB_008d57f0();
  extern uint LAB_008d594b();
  extern uint LAB_008d5b7f();
  extern uint LAB_008d5b9d();
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  byte *pbVar4;
  int iVar5;
  char *pcVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  byte **ppbVar10;
  int iVar11;
  undefined1 uVar12;
  int *_Src;
  undefined2 uVar13;
  int *_Dst;
  byte *pbVar15;
  undefined4 *puVar16;
  ushort uVar17;
  uint uVar18;
  int *piVar19;
  bool bVar20;
#define local_6c GHIDRA_FVAR(byte *, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4 *, 0x68)
#define local_64 GHIDRA_FVAR(byte *, 0x64)
#define local_60 GHIDRA_FVAR(byte *, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(byte *, 0x54)
#define local_50 GHIDRA_FVAR(byte *, 0x50)
#define local_4c GHIDRA_FVAR(ushort, 0x4c)
#define local_4a GHIDRA_FVAR(undefined2, 0x4a)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_30 GHIDRA_FVAR(byte *, 0x30)
#define local_2c GHIDRA_FVAR(byte *, 0x2c)
#define local_28 GHIDRA_FVAR(byte *, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(byte *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(byte *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  uint uVar14;
  
  local_2c = param_2;
  pbVar2 = param_1;
  if (param_2 == (byte *)0x0) {
    do {
      local_2c = pbVar2;
      pbVar2 = local_2c + 1;
    } while (*local_2c != 0);
  }
  local_30 = param_1;
  local_28 = param_1;
  local_24 = 1;
  local_20 = &_Src_01667bac;
  local_1c = &_Src_01667bac;
  local_18 = &DAT_01667bad;
  local_10 = 0;
  param_1 = (byte *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),1);
  param_2 = (byte *)((uint)param_2 & 0xffffff00);
  local_44 = (int *)0x0;
  local_40 = (int *)0x0;
  local_3c = (int *)0x0;
  FUN_008d4ef0((uint *)&local_30);
  if (local_30 < local_2c) {
    _Src = (int *)0x0;
    do {
      uVar18 = 0;
      uVar17 = 0;
      uVar14 = 0;
      uVar13 = 0;
      local_64 = (byte *)0x0;
      local_6c = (byte *)0x0;
      local_68[3] = local_4;
      if (local_c == 1) {
LAB_008d5ab9: ;
        FUN_008d4ef0((uint *)&local_30);
      }
      else {
        iVar5 = local_c;
        if (local_c != 4) {
LAB_008d552d: ;
          if ((char)param_1 == '\0') {
            FUN_008950b0((int *)&local_30);
            goto LAB_008d5ab9;
          }
          if ((iVar5 == 4) && (local_8 == (byte *)0x28)) {
            FUN_008d4ef0((uint *)&local_30);
            local_6c = local_8;
            while ((local_c == 3 || (local_c == 2))) {
              param_2 = (byte *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),1);
              local_60 = (byte *)0x0;
              if (local_c == 3) {
                local_60 = local_8;
              }
              else if ((local_c == 2) &&
                      (uVar8 = FUN_008d4d70(local_68,(int *)&local_20,&local_60),
                      (char)uVar8 == '\0')) {
                if ((local_44 == (int *)0x0) || (_Dst = local_44, local_44[-1] == 0))
                goto LAB_008d5b6d;
                goto LAB_008d5b65;
              }
              if (_Src < local_3c) {
                local_40 = _Src + 1;
                if (_Src != (int *)0x0) {
                  *_Src = (int)local_60;
                }
              }
              else {
                eastl_sp_vector_allocator_DoInsertValue_012f30(&local_44,_Src,&local_60);
              }
              _Src = local_40;
              if (4 < (uint)((int)local_40 - (int)local_44 >> 2)) goto LAB_008d562c;
              FUN_008d4ef0((uint *)&local_30);
              if (local_c != 4) goto LAB_008d5b7f;
              if (local_8 != (byte *)0x2c) goto LAB_008d575f;
              FUN_008d4ef0((uint *)&local_30);
            }
            iVar5 = local_c;
            if ((char)param_2 == '\0') goto LAB_008d5777;
            if (local_c != 4) goto LAB_008d5b7f;
LAB_008d575f: ;
            if (local_8 != (byte *)0x29) {
LAB_008d5b7f: ;
              if (local_44 != (int *)0x0) {
                iVar5 = local_44[-1];
                _Dst = local_44;
                goto joined_r0x008d5b8f;
              }
              goto LAB_008d563f;
            }
            FUN_008d4ef0((uint *)&local_30);
            iVar5 = local_c;
          }
LAB_008d5777: ;
          if ((local_6c == (byte *)0x0) && ((char)param_2 == '\0')) {
            while( true ) {
              uVar17 = (ushort)uVar18;
              uVar13 = (undefined2)uVar14;
              if (iVar5 != 2) break;
              local_60 = local_20;
              FUN_008d4b90(&local_5c,((int)GIMG(0x154c3f0)),((int)GIMG(0x154c440)),&local_60);
              if (local_5c + 8 != local_58) {
LAB_008d57f0: ;
                cVar3 = FUN_00555020((int *)&local_20,"numpad");
                if (cVar3 != '\0') {
                  FUN_008d4ef0((uint *)&local_30);
                  uVar9 = FUN_008d4cd0(((int)GIMG(0x154c360)),local_20,&local_6c);
                  if ((char)uVar9 == '\0') {
                    if ((local_44 != (int *)0x0) && (local_44[-1] != 0)) {
                      FUN_00f47380((int)local_44);
                    }
                    uVar14 = FUN_008d4c60((int)&local_30);
                    return uVar14 & 0xffffff00;
                  }
                  goto LAB_008d5933;
                }
                break;
              }
              uVar8 = *(uint *)(local_5c + 4);
              FUN_008d4ef0((uint *)&local_30);
              iVar5 = local_c;
              if (uVar8 == 0) {
                if (local_c == 2) goto LAB_008d57f0;
                break;
              }
              uVar18 = uVar18 | uVar8;
              uVar14 = uVar14 | uVar8 >> 0x10;
            }
            if (((int)local_1c - (int)local_20 == 1) &&
               (iVar11 = isalnum((uint)*local_20), iVar5 = local_c, iVar11 != 0)) {
              local_6c = (byte *)toupper((uint)*local_20);
LAB_008d5933: ;
              FUN_008d4ef0((uint *)&local_30);
              iVar5 = local_c;
            }
            else {
              if (iVar5 == 3) {
                local_6c = local_8;
                goto LAB_008d5933;
              }
              if ((iVar5 == 2) || (iVar5 == 4)) {
                uVar14 = FUN_008d4d70(local_68,(int *)&local_20,&local_6c);
                if (((char)uVar14 == '\0') &&
                   (uVar9 = FUN_008d4d20(((int)GIMG(0x154bc08)),local_20,&local_6c), (char)uVar9 == '\0')) {
                  FUN_0068cd40(&local_20,0,"_");
                  pcVar6 = FUN_008d4a10();
                  FUN_0068cd40(&local_20,0,pcVar6);
                  uVar9 = FUN_008d4d20(((int)GIMG(0x154bc08)),local_20,&local_6c);
                  if ((char)uVar9 == '\0') goto LAB_008d5b9d;
                }
                goto LAB_008d5933;
              }
            }
            if (local_6c != (byte *)0x0) goto LAB_008d594b;
            if (local_44 != (int *)0x0) {
              iVar5 = local_44[-1];
joined_r0x008d5c12: ;
              if (iVar5 != 0) {
                FUN_00f47380((int)local_44);
              }
            }
          }
          else {
LAB_008d594b: ;
            if ((iVar5 == 4) && (local_8 == (byte *)0x3d)) {
              FUN_008d4ef0((uint *)&local_30);
              if (local_c == 4) {
                if (local_8 == (byte *)0x2d) {
                  FUN_008d4ef0((uint *)&local_30);
                  uVar17 = uVar17 | 0x800;
                  goto LAB_008d598a;
                }
LAB_008d59d8: ;
                if (local_8 != (byte *)0x22) {
LAB_008d5b9d: ;
                  FUN_004e1bf0((uint *)&local_44);
                  uVar14 = FUN_008d4c60((int)&local_30);
                  return uVar14 & 0xffffff00;
                }
                FUN_008d4ef0((uint *)&local_30);
                uVar9 = FUN_008d52f0((uint *)&local_30);
                if ((char)uVar9 == '\0') goto LAB_008d5b9d;
                local_64 = local_8;
                puVar16 = local_68;
              }
              else {
LAB_008d598a: ;
                puVar16 = local_68;
                if (local_c == 3) {
                  local_64 = local_8;
                  FUN_008d4ef0((uint *)&local_30);
                  puVar16 = local_68;
                }
                else {
                  if (local_c != 2) {
                    if (local_c != 4) goto LAB_008d5b9d;
                    goto LAB_008d59d8;
                  }
                  uVar14 = FUN_008d4d70(local_68,(int *)&local_20,&local_64);
                  if ((char)uVar14 == '\0') goto LAB_008d5b9d;
                  FUN_008d4ef0((uint *)&local_30);
                }
              }
              _Dst = local_44;
              if ((char)param_2 == '\0') {
                local_54 = local_6c;
                local_50 = local_64;
                local_48 = 0;
                local_4c = uVar17;
                local_4a = uVar13;
                FUN_008d48d0((void *)*puVar16,&local_54);
                puVar16[4] = puVar16[4] + 1;
                _Dst = local_44;
              }
              else {
                uVar14 = (int)_Src - (int)local_44 >> 2;
                FUN_008d4920((void *)*local_68,local_64,local_44,uVar14);
                for (piVar19 = _Dst; piVar19 != _Src; piVar19 = piVar19 + 1) {
                  iVar5 = FindEntry((void *)*local_68,*piVar19);
                  if (iVar5 == 0) {
                    if ((_Dst == (int *)0x0) || (_Dst[-1] == 0)) goto LAB_008d563f;
                    goto LAB_008d5637;
                  }
                  *(byte **)(iVar5 + 0xc) = local_64;
                }
                param_2 = (byte *)((uint)param_2 & 0xffffff00);
                memcpy(_Dst,_Src,0);
                _Src = _Src + -uVar14;
                local_40 = _Src;
              }
              if (local_c != 1) {
                if ((_Dst != (int *)0x0) && (_Dst[-1] != 0)) {
LAB_008d5b65: ;
                  FUN_00f47380((int)_Dst);
                }
LAB_008d5b6d: ;
                iVar11 = (int)local_18 - (int)local_20;
                iVar5 = iVar11 + -1;
                bVar20 = iVar5 == 0;
                goto LAB_008d564c;
              }
              goto LAB_008d5ab9;
            }
            if (local_44 != (int *)0x0) {
              iVar5 = local_44[-1];
              goto joined_r0x008d5c12;
            }
          }
          if ((1 < (int)local_18 - (int)local_20) && (local_20 != (byte *)0x0)) {
            uVar14 = FUN_00f47380((int)local_20);
            return uVar14 & 0xffffff00;
          }
          return (uint)local_20 & 0xffffff00;
        }
        if (local_8 != (byte *)0x5b) {
          if (local_8 == &DAT_00000023) {
            FUN_008d4ef0((uint *)&local_30);
            iVar5 = local_c;
            local_6c = local_8;
            if ((local_c == 2) && (cVar3 = FUN_00555020((int *)&local_20,"define"), cVar3 != '\0'))
            {
              FUN_008d4ef0((uint *)&local_30);
              puVar16 = local_68;
              if (local_c != 2) {
                if ((local_44 != (int *)0x0) && (local_44[-1] != 0)) {
                  FUN_00f47380((int)local_44);
                }
                if ((1 < (int)local_18 - (int)local_20) && (local_20 != (byte *)0x0)) {
                  uVar14 = FUN_00f47380((int)local_20);
                  return uVar14 & 0xffffff00;
                }
                return (uint)local_20 & 0xffffff00;
              }
              puVar7 = (undefined4 *)FUN_006a8340(local_68 + 7,(int *)&local_20);
              FUN_008d4ef0((uint *)&local_30);
              if (local_c == 3) {
                *puVar7 = local_8;
              }
              else if (local_c == 2) {
                uVar14 = FUN_008d4d70(puVar16,(int *)&local_20,puVar7);
                if ((char)uVar14 == '\0') {
LAB_008d55d4: ;
                  FUN_004e1bf0((uint *)&local_44);
                  uVar14 = FUN_008d4c60((int)&local_30);
                  return uVar14 & 0xffffff00;
                }
              }
              else {
                uVar9 = FUN_008d5160(&local_30,'\"');
                if (((char)uVar9 == '\0') ||
                   (uVar9 = FUN_008d52f0((uint *)&local_30), (char)uVar9 == '\0'))
                goto LAB_008d55d4;
                *puVar7 = local_8;
              }
              FUN_008d4ef0((uint *)&local_30);
              if (local_c == 1) goto LAB_008d5ab9;
              goto LAB_008d562c;
            }
          }
          goto LAB_008d552d;
        }
        FUN_008d4ef0((uint *)&local_30);
        puVar16 = local_68;
        uVar12 = 0;
        if (local_c != 2) {
          local_6c = (byte *)0xdb;
          _Src = local_40;
          iVar5 = local_c;
          goto LAB_008d552d;
        }
        do {
          pbVar2 = (byte *)puVar16[2];
          pbVar4 = pbVar2;
          do {
            bVar1 = *pbVar4;
            pbVar4 = pbVar4 + 1;
          } while (bVar1 != 0);
          pbVar4 = pbVar4 + -(int)(pbVar2 + 1);
          pbVar15 = local_1c + -(int)local_20;
          local_60 = pbVar15;
          ppbVar10 = &param_1;
          if ((int)pbVar15 <= (int)pbVar4) {
            ppbVar10 = &local_60;
          }
          param_1 = pbVar4;
          iVar5 = eastl_CompareI(local_20,pbVar2,(int)*ppbVar10);
          if (((iVar5 == 0) && ((int)pbVar4 <= (int)pbVar15)) && ((int)pbVar15 <= (int)pbVar4)) {
LAB_008d54ad: ;
            uVar12 = 1;
          }
          else {
            pcVar6 = FUN_008d4a10();
            cVar3 = FUN_00555020((int *)&local_20,pcVar6);
            if ((cVar3 != '\0') || (cVar3 = FUN_00555020((int *)&local_20,"all"), cVar3 != '\0'))
            goto LAB_008d54ad;
          }
          FUN_008d4ef0((uint *)&local_30);
          if (local_c != 4) goto LAB_008d562c;
          if (local_8 != (byte *)0x2c) goto LAB_008d54e9;
          FUN_008d4ef0((uint *)&local_30);
        } while (local_c == 2);
        if (local_c != 4) {
LAB_008d562c: ;
          if (local_44 != (int *)0x0) {
            iVar5 = local_44[-1];
            _Dst = local_44;
joined_r0x008d5b8f: ;
            local_44 = _Dst;
            if (iVar5 != 0) {
LAB_008d5637: ;
              FUN_00f47380((int)_Dst);
            }
          }
LAB_008d563f: ;
          iVar11 = (int)local_18 - (int)local_20;
          iVar5 = iVar11 + -1;
          bVar20 = iVar11 == 1;
LAB_008d564c: ;
          if ((!bVar20 && SBORROW4(iVar11,1) == iVar5 < 0) && (local_20 != (byte *)0x0)) {
            local_20 = (byte *)FUN_00f47380((int)local_20);
          }
          return (uint)local_20 & 0xffffff00;
        }
LAB_008d54e9: ;
        if ((local_8 != (byte *)0x5d) || (FUN_008d4ef0((uint *)&local_30), local_c != 1))
        goto LAB_008d562c;
        FUN_008d4ef0((uint *)&local_30);
        param_1 = (byte *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),uVar12);
        _Src = local_40;
      }
    } while (local_30 < local_2c);
  }
  if ((local_44 != (int *)0x0) && (local_44[-1] != 0)) {
    FUN_00f47380((int)local_44);
  }
  if ((1 < (int)local_18 - (int)local_20) && (local_20 != (byte *)0x0)) {
    local_20 = (byte *)FUN_00f47380((int)local_20);
  }
  return CONCAT31((int3)((uint)local_20 >> 8),1);
}
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_4a
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_008d5c50 @ 0x008d5c50 (SporeApp(V2).c:766029) [ci_lift, reloc_const]
undefined4 FUN_008d5c50_ghidra(undefined4 param_1, byte *param_2, byte *param_3)
{
  FUN_008d5340(param_2,param_3);
  FUN_006a85b0(((int)GIMG(0x154df28)),1);
  return 0;
}
