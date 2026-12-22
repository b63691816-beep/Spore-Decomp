/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005e0000 @ 0x005e0000 (SporeApp(V2).c:237832) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_015fd91c
#define DAT_015fd91c (*(undefined4 *)GIMG(0x15fd91c))
uint FUN_005e0000_ghidra(void *this, uint param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_005e01b0();
  undefined4 stack0xffffffe4;
  void *this_00;
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined *puVar5;
  int *piVar6;
  undefined4 unaff_retaddr;
  char cVar7;
#define auStack_14 GHIDRA_FARR(undefined1, [8], 0x14)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar2 = FUN_00810070((int)this + 0x10);
  puVar1 = param_2;
  if ((((char)uVar2 == '\0') || (*(char *)((int)this + 0x9d) == '\0')) ||
     (*(char *)((int)this + 0x9e) != '\0')) {
    return uVar2 & 0xffffff00;
  }
  uVar2 = param_2[2];
  if (uVar2 == 0x9a1552d3) {
    uVar3 = 0x9a1552d3;
    if (param_2[3] == 0x503517b0) {
      uVar3 = (**(code **)(**(int **)((int)this + 0x70) + 0xa4))((void *)(*(int *)((int)this + 0x70)), &param_1,&param_2);
      if ((char)uVar3 != '\0') {
        uVar3 = (**(code **)(**(int **)((int)this + 0x70) + 0x1c4))((void *)(*(int *)((int)this + 0x70)), uStack_4,unaff_retaddr);
        *(undefined4 *)(*(int *)(*(int *)((int)this + 0x58) + 0x98) + 0x58) = uVar3;
      }
    }
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  if (uVar2 == 0x287259f6) {
    this_00 = (void *)((int)this + -4);
    piVar4 = (int *)(**(code **)(*(int *)*param_2 + 0x20))((void *)(*param_2));
    uVar3 = FUN_005dfd00(this_00,piVar4);
    piVar4 = DAT_015fd91c;
    if ((char)uVar3 != '\0') {
LAB_005e0290: ;
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    uVar2 = puVar1[3];
    if ((int)uVar2 < 0x447c4e9) {
      if (uVar2 != 0x447c4e8) {
        if ((int)uVar2 < 0x3f67721) {
          if (uVar2 != 0x3f67720) {
            if ((int)uVar2 < -0xfe63d18) {
              if (uVar2 == 0xf019c2e7) {
                uVar3 = FUN_005dda30(this_00,0);
                return CONCAT31((int3)((uint)uVar3 >> 8),1);
              }
              if (uVar2 == 0xb006ef6e) {
                FUN_004a88d0(0xc355901a);
                uVar3 = FUN_0058a5a0(*(void **)((int)this + 0x58),'\x01','\x01');
                return CONCAT31((int3)((uint)uVar3 >> 8),1);
              }
              if (uVar2 == 0xf006efa5) {
                FUN_004a88d0(0x677f1fb8);
                uVar3 = FUN_0058a950(*(void **)((int)this + 0x58));
                return CONCAT31((int3)((uint)uVar3 >> 8),1);
              }
            }
            else if (uVar2 == 0xf019c2f3) {
              uVar3 = FUN_005dda30(this_00,1);
              return CONCAT31((int3)((uint)uVar3 >> 8),1);
            }
            return uVar2 & 0xffffff00;
          }
        }
        else if (((uVar2 != 0x447b968) && (uVar2 != 0x447b980)) && (uVar2 + 0xfbb83fc0 != 0)) {
          return uVar2 + 0xfbb83fc0 & 0xffffff00;
        }
      }
LAB_005e01b0: ;
      uVar3 = (**(code **)(**(int **)(*(int *)(*(int *)((int)this + 0x58) + 0x7c) + 0xc) + 0x18))
                        ((void *)(*(int *)(*(int *)(*(int *)((int)this + 0x58) + 0x7c) + 0xc)), param_1,puVar1);
      return uVar3;
    }
    if ((int)uVar2 < 0x864a769) {
      if (uVar2 == 0x864a768) {
        param_2 = (undefined4 *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),1);
        FUN_005dd750(auStack_14,(undefined1 *)&param_2);
        (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x87c4363,auStack_14);
        if ((uStack_c & 4) != 0) {
          FUN_0093db80(&stack0xffffffe4,'\0');
        }
        cVar7 = '\0';
        puVar5 = FUN_006b1f90();
        uVar2 = FUN_006b1d50(piVar4,(int)puVar5,cVar7);
        *(undefined1 *)((int)this + 0x108) = 1;
        if (*(void **)((int)this + 0x58) != (void *)0x0) {
          uVar2 = FUN_0057c590(*(void **)((int)this + 0x58),'\0');
          return uVar2 & 0xffffff00;
        }
      }
      else {
        if (uVar2 == 0x47bc978) {
          FUN_004a88d0(0xa03e74b2);
          uVar3 = FUN_006035d0(&DAT_00dbdba1);
          return CONCAT31((int3)((uint)uVar3 >> 8),1);
        }
        if ((uVar2 == 0x56be960) || (uVar2 == 0x5adbea8)) goto LAB_005e01b0;
      }
    }
    else {
      if (uVar2 == 0x864a771) {
        *(undefined1 *)((int)this + 0x108) = 1;
        return 0;
      }
      if (uVar2 == 0x864a77d) {
        piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10c),0x864a768,'\x01');
        uVar2 = 0;
        if (piVar4 != (int *)0x0) {
          piVar6 = (int *)FUN_005ca960(piVar4);
          uVar2 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
          uVar3 = CONCAT31((int3)((uint)this_00 >> 8),(uVar2 >> 1 & 1) == 0);
          param_1 = CONCAT31(GHIDRA_PART(uint3, param_1, 1),(char)(uVar2 >> 1)) & 0xffffff01;
          (**(code **)(*piVar6 + 0x28))((void *)(piVar6), 1,uVar3);
          (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,uVar3);
          uVar2 = (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 0x10,uStack_c);
          return uVar2 & 0xffffff00;
        }
      }
      else {
        uVar2 = uVar2 + 0x8fde79be;
        if (uVar2 == 0) {
          uVar3 = FUN_005dda30(this_00,2);
          goto LAB_005e0290;
        }
      }
    }
  }
  else if ((uVar2 == 0x1c) && (param_2[3] == 1)) {
    piVar4 = (int *)FUN_00957f30();
    uVar2 = (**(code **)(*piVar4 + 4))((void *)(piVar4));
    if (puVar1[6] == uVar2) {
      uVar2 = SP_cAppModeEditorBase_ShowCursor(*(int *)((int)this + 0x58));
      if ((*(uint *)((int)*(void **)((int)this + 0x58) + 0x3c) & 0x100) != 0) {
        uVar2 = FUN_00573c00(*(void **)((int)this + 0x58),(int *)0x0,-1);
      }
    }
  }
  return uVar2 & 0xffffff00;
}
#undef auStack_14
#undef uStack_c
#undef uStack_4
#undef DAT_015fd91c
#define DAT_015fd91c (*(int * *)GIMG(0x15fd91c))

// FUN_005fea60 @ 0x005fea60 (SporeApp(V2).c:258876) [ci_lift, code_label, frame, vcall_this]
void FUN_005fea60_ghidra(void *this, int param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_005fe970();
  undefined4 *puVar1;
  int *piVar2;
  void *this_00;
  int *piVar3;
  int iVar4;
  uint uVar5;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
  if (puVar1 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)cSPUILayout_cSPUILayout(puVar1);
  }
  piVar3 = *(int **)((int)this + 0xc);
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *(int **)((int)this + 0xc) = piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
  }
  local_c[0] = -0x6f5a8406;
  local_c[1] = 0x510a95b;
  local_c[2] = 0x40464100;
  cSPUILayout_Init(*(void **)((int)this + 0xc),local_c,'\x01',0x5b598fa);
  FUN_00810090(*(void **)((int)this + 0xc),&LAB_005fe970,this);
  uVar5 = 0x5b598f7;
  this_00 = (void *)thunk_FUN_0080fee0();
  piVar2 = (int *)cSPUILayoutManager_GetWorldMainWindow(this_00,uVar5);
  FUN_008121b0(*(void **)((int)this + 0xc),piVar2,'\x01',0x5b598fa);
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x61b2daa,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x104))((void *)(piVar3), this);
    FUN_00807340(piVar2);
  }
  piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x61f3c8b,'\x01');
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,param_2);
  }
  if (param_1 != 0) {
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x62e9622,'\x01');
    if (piVar2 != (int *)0x0) {
      iVar4 = FUN_008061c0(*(void **)((int)this + 0xc),param_1);
      FUN_008068d0(piVar2,iVar4,0xffffffff);
    }
  }
  return;
}
#undef local_c

// FUN_00de5950 @ 0x00de5950 (SporeApp(V2).c:1568574) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_015fd91c
#define DAT_015fd91c (*(undefined4 *)GIMG(0x15fd91c))
void FUN_00de5950_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x28);
  void *this;
  char cVar1;
  uint uVar2;
  int *piVar3;
  undefined *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  float *pfVar7;
  undefined4 uVar8;
  int iVar9;
  wchar_t *pwVar10;
#define puStack_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define auStack_20 GHIDRA_FARR(uint, [8], 0x20)
  
  uVar2 = FUN_00685520(2);
  this = (void *)((int)param_1 + 0x144);
  pwVar10 = DAT_016a0d34;
  if ((char)uVar2 != '\0') {
    pwVar10 = DAT_016a0d44;
  }
  cSPUILayout_Init_fb5740(this,pwVar10,0x40464100,'\x01',0x5b598fa);
  auStack_20[3] = 0x615b966;
  auStack_20[4] = 0x61dd69b;
  auStack_20[5] = 0x615b616;
  auStack_20[6] = 0x70d74e7;
  auStack_20[7] = 0x70d7509;
  uVar2 = 0;
  do {
    if (param_1 == (void *)0x0) {
      iVar9 = 0;
    }
    else {
      iVar9 = (int)param_1 + 4;
    }
    piVar3 = cSPUILayout_FindWindowByID(this,auStack_20[uVar2 + 3],'\x01');
    (**(code **)(*piVar3 + 0x104))((void *)(piVar3), iVar9);
    uVar2 = uVar2 + 1;
  } while (uVar2 < 3);
  uVar2 = FUN_00685520(2);
  if ((char)uVar2 != '\0') {
    uVar2 = 3;
    do {
      if (param_1 == (void *)0x0) {
        iVar9 = 0;
      }
      else {
        iVar9 = (int)param_1 + 4;
      }
      piVar3 = cSPUILayout_FindWindowByID(this,auStack_20[uVar2 + 3],'\x01');
      (**(code **)(*piVar3 + 0x104))((void *)(piVar3), iVar9);
      piVar3 = DAT_015fd91c;
      uVar2 = uVar2 + 1;
    } while (uVar2 < 5);
    *(undefined1 *)((int)param_1 + 0x271) = 1;
    if (((piVar3 != (int *)0x0) &&
        (cVar1 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3), 0x8069a6c,&puStack_24), cVar1 != '\0')) &&
       (*(short *)((int)puStack_24 + 0x12) == 1)) {
      if ((*(byte *)(puStack_24 + 4) & 0x30) != 0) {
        puStack_24 = (undefined4 *)*puStack_24;
      }
      *(undefined1 *)((int)param_1 + 0x271) = *(undefined1 *)puStack_24;
    }
    if (*(char *)((int)param_1 + 0x271) != '\0') {
      auStack_20[7] = 0x10000;
      auStack_20[3] = auStack_20[3] & 0xffffff00;
      (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x8069a6c,auStack_20 + 3);
      if ((auStack_20[7] & 4) != 0) {
        FUN_0093db80(auStack_20 + 3,'\0');
      }
      cVar1 = '\0';
      puVar4 = FUN_006b1f90();
      FUN_006b1d50(piVar3,(int)puVar4,cVar1);
    }
  }
  FUN_00de4910((int)param_1);
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x68,"UI/GGE/GlobalUI",0);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = FUN_00e03ab0(puVar5);
  }
  *(undefined4 **)((int)param_1 + 0x184) = puVar5;
  *(undefined1 *)((int)param_1 + 0x103) = 1;
  auStack_20[0] = EA_Hash_FNV1_String16(DAT_016a0d24,0x811c9dc5,1);
  auStack_20[1] = 0x510a95b;
  auStack_20[2] = 0x40464100;
  cVar1 = (**(code **)(**(int **)((int)param_1 + 0x184) + 8))((void *)(*(int *)((int)param_1 + 0x184)), auStack_20);
  if (cVar1 != '\0') {
    piVar3 = FUN_00e012b0(*(void **)((int)param_1 + 0x184),-1);
    (**(code **)(*piVar3 + 0x104))((void *)(piVar3), (int)param_1 + 4);
    piVar3 = FUN_00e012b0(*(void **)((int)param_1 + 0x184),0x36c4a10);
    if (piVar3 != (int *)0x0) {
      piVar6 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
      (**(code **)(*piVar6 + 0xe0))((void *)(piVar6), piVar3);
    }
  }
  FUN_00de5040(param_1,'\x01');
  FUN_00de41b0((int)param_1);
  piVar3 = FUN_00e012b0(*(void **)((int)param_1 + 0x184),0x4810f47);
  if (piVar3 != (int *)0x0) {
    pfVar7 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
    *(float *)((int)param_1 + 0x194) = pfVar7[2] - *pfVar7;
  }
  piVar3 = FUN_00e012b0(*(void **)((int)param_1 + 0x184),0x10ed852);
  if ((piVar3 != (int *)0x0) &&
     (piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a), piVar3 != (int *)0x0)) {
    puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"UI/NetworkActivityProc",0);
    if (puVar5 == (undefined4 *)0x0) {
      uVar8 = 0;
    }
    else {
      uVar8 = FUN_00e01690(puVar5);
    }
    piVar3 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
    (**(code **)(*piVar3 + 0x104))((void *)(piVar3), uVar8);
  }
  piVar3 = (int *)WindowManager();
  piVar6 = (int *)WindowManager();
  iVar9 = *piVar6;
  uVar8 = (**(code **)(*piVar3 + 4))((void *)(piVar3));
  (**(code **)(iVar9 + 0x4c))(1,uVar8);
  piVar3 = (int *)FUN_0067dd00();
  cVar1 = (**(code **)(*piVar3 + 0x54))((void *)(piVar3));
  if ((cVar1 == '\0') &&
     (piVar3 = FUN_00e012b0(*(void **)((int)param_1 + 0x184),0x3e30d88), piVar3 != (int *)0x0)) {
    piVar3 = FUN_00e012b0(*(void **)((int)param_1 + 0x184),0x3e30d88);
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
  }
  return;
}
#undef puStack_24
#undef auStack_20
#undef DAT_015fd91c
#define DAT_015fd91c (*(int * *)GIMG(0x15fd91c))

// FUN_00eda2f0 @ 0x00eda2f0 (SporeApp(V2).c:1724689) [ci_lift, code_label, regvars, reloc_const, vcall_this]
#undef DAT_016065d8
#undef DAT_016065f8
#undef DAT_016c7aa4
#define DAT_016065d8 (*(undefined4 *)GIMG(0x16065d8))
#define DAT_016065f8 (*(undefined1 *)GIMG(0x16065f8))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00eda2f0_ghidra(void *this, uint param_1, int *param_2)
{
  extern uint LAB_00eda4f9();
  undefined *puVar1;
  char cVar2;
  uint in_EAX;
  int iVar3;
  undefined3 extraout_var;
  undefined3 uVar6;
  undefined4 uVar4;
  int *piVar5;
  bool bVar7;
  
  puVar1 = PTR_PTR_015ad298;
  if ((DAT_016065f8 == '\0') ||
     (in_EAX = (**(code **)(*(int *)PTR_PTR_015ad298 + 0x38))((void *)(PTR_PTR_015ad298)), (char)in_EAX != '\0')) {
    bVar7 = false;
  }
  else {
    bVar7 = true;
    in_EAX = FUN_008d2fb0(1000);
    if ((((char)in_EAX == '\0') && (in_EAX = FUN_008d2fb0(0x3ea), (char)in_EAX == '\0')) &&
       (in_EAX = FUN_008d2fb0(0x3e9), (char)in_EAX == '\0')) {
      piVar5 = (int *)FUN_0067dd10();
      piVar5 = (int *)(**(code **)(*piVar5 + 0x50))((void *)(piVar5));
      piVar5 = (int *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
      in_EAX = 0;
      if (piVar5 != (int *)0x0) {
        iVar3 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x11966ed);
        in_EAX = 0;
        if (iVar3 != 0) {
          cVar2 = FUN_00b0f9a0(iVar3);
          in_EAX = CONCAT31(extraout_var,cVar2);
          bVar7 = cVar2 == '\0';
        }
      }
    }
    else {
      bVar7 = false;
    }
  }
  piVar5 = (int *)(in_EAX & 0xffffff00);
  uVar6 = (undefined3)(in_EAX >> 8);
  if (param_1 < 0x620271d) {
    if (param_1 == 0x620271c) {
LAB_00eda52c: ;
      uVar4 = FUN_00ed9bd0();
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    if (param_1 < 0x3a127dd) {
      if (param_1 == 0x3a127dc) {
        piVar5 = param_2;
        if ((param_2[2] == 0x3a129ee) && (param_2[4] == *(int *)((int)this + 0x6c))) {
          *(undefined4 *)((int)this + 0x6c) = 0;
          uVar4 = FUN_005ca880();
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
      }
      else if (param_1 < 0x238de9d) {
        if (param_1 == 0x238de9c) {
          *(undefined1 *)((int)this + 0x51) = 1;
          return CONCAT31(uVar6,1);
        }
        if (param_1 == 0x101) {
          if ((bVar7) && (*(void **)(DAT_016c7aa4 + 0x14) != (void *)0x0)) {
            uVar4 = FUN_00ed76e0(*(void **)(DAT_016c7aa4 + 0x14),2);
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
        }
        else {
          if (param_1 != 0x106) {
            return piVar5;
          }
          if ((bVar7) && (*(int *)(DAT_016c7aa4 + 0x14) != 0)) {
            uVar4 = FUN_00ed4b60(*(int *)(DAT_016c7aa4 + 0x14));
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
        }
      }
      else if (param_1 == 0x24ce123) {
        if ((undefined **)PTR_PTR_015ad298 == &PTR_PTR_015ad328) {
          uVar4 = FUN_00efc860();
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
      }
      else {
        if (param_1 != 0x24ce124) {
          return piVar5;
        }
        bVar7 = (undefined **)PTR_PTR_015ad298 == &PTR_PTR_015ad328;
        piVar5 = (int *)FUN_00809970();
        if (((char)piVar5 == '\0') && (bVar7)) {
          uVar4 = FUN_00f01f40(&PTR_PTR_015ad328,0x24ce124,param_2);
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
      }
    }
    else {
      if (0x522f9cd < param_1) {
        if (param_1 == 0x522f9ce) {
          uVar4 = FUN_00ed9b40((int)this);
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
        if (param_1 != 0x620222b) {
          return piVar5;
        }
        goto LAB_00eda52c;
      }
      if (param_1 == 0x522f9cd) {
        uVar4 = FUN_00ed9f10(this,param_2);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      if ((param_1 != 0x44eaa93) && (param_1 != 0x452e0ca)) {
        return piVar5;
      }
      uVar4 = FUN_00435e90();
      FUN_00435ed0(0xe76c9b4f,uVar4);
LAB_00eda4f9: ;
      piVar5 = (int *)FUN_00ed9b80();
    }
  }
  else if (param_1 < 0x411e1e8e) {
    if (param_1 != 0x411e1e8d) {
      if (param_1 != 0x62663dd) {
        if (param_1 != 0x7561116) {
          return piVar5;
        }
        return CONCAT31(uVar6,1);
      }
      goto LAB_00eda52c;
    }
    bVar7 = (undefined **)PTR_PTR_015ad298 == &PTR_PTR_015ad328;
    piVar5 = (int *)FUN_00809970();
    if (((char)piVar5 == '\0') && (bVar7)) {
      uVar4 = FUN_00efc890();
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  else {
    if (0xf3327645 < param_1) {
      return piVar5;
    }
    if (param_1 == 0xf3327645) goto LAB_00eda4f9;
    switch(param_1) {
    case 0xc9d86390: ;
      if ((bVar7) && (piVar5 = (int *)Obj4840_f(((int)GIMG(0x16065d8))), (char)piVar5 != '\0')) {
        uVar4 = FUN_00435e90();
        FUN_00435ed0(0x5416f867,uVar4);
        FUN_00ed9c20(&DAT_016065d8);
        iVar3 = FUN_00641770(*(int *)(DAT_016c7aa4 + 0x14));
        uVar4 = FUN_00ee9260(iVar3);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      break;
    case 0xc9d86391: ;
      if ((bVar7) && (piVar5 = (int *)Obj48b0_f(&DAT_016065d8), (char)piVar5 != '\0')) {
        uVar4 = FUN_00435e90();
        FUN_00435ed0(0x370d9c35,uVar4);
        FUN_00ed9c60(&DAT_016065d8);
        iVar3 = FUN_00641770(*(int *)(DAT_016c7aa4 + 0x14));
        uVar4 = FUN_00ee9260(iVar3);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      break;
    case 0xc9d86392: ;
      if (bVar7) {
        uVar4 = (**(code **)(*(int *)puVar1 + 4))((void *)(puVar1));
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      break;
    case 0xc9d86393: ;
      if (bVar7) {
        uVar4 = (**(code **)(*(int *)puVar1 + 8))((void *)(puVar1));
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      break;
    case 0xc9d86394: ;
      if (bVar7) {
        uVar4 = (**(code **)(*(int *)puVar1 + 0xc))((void *)(puVar1));
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      break;
    default: ;
      goto switchD_00eda5c0_caseD_c9d86395;
    case 0xc9d86396: ;
      if (bVar7) {
        uVar4 = (**(code **)(*(int *)puVar1 + 0x10))((void *)(puVar1));
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
    }
  }
  piVar5 = (int *)CONCAT31((int3)((uint)piVar5 >> 8),1);
switchD_00eda5c0_caseD_c9d86395: ;
  return piVar5;
}
#undef DAT_016065d8
#undef DAT_016065f8
#undef DAT_016c7aa4
#define DAT_016065d8 (*(int *)GIMG(0x16065d8))
#define DAT_016065f8 (*(char *)GIMG(0x16065f8))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f01f40 @ 0x00f01f40 (SporeApp(V2).c:1750584) [ci_lift, code_label, frame, vcall_this]
#undef DAT_016c7aa4
#undef DAT_016c7b88
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
#define DAT_016c7b88 (*(uint *)GIMG(0x16c7b88))
uint FUN_00f01f40_ghidra(void *this, undefined4 param_1, void *param_2)
{
  GHIDRA_FRAME(0x2e0);
  extern uint LAB_00f02088();
  bool bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  wchar_t *pwVar5;
  void *this_00;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint **ppuVar10;
#define local_2dc GHIDRA_FVAR(uint *, 0x2dc)
#define local_2d8 GHIDRA_FVAR(int, 0x2d8)
#define local_2d4 GHIDRA_FVAR(undefined4, 0x2d4)
#define local_2c8 GHIDRA_FVAR(uint, 0x2c8)
#define local_2c4 GHIDRA_FVAR(uint, 0x2c4)
#define local_2c0 GHIDRA_FVAR(uint, 0x2c0)
#define local_2bc GHIDRA_FVAR(undefined4, 0x2bc)
#define local_2b8 GHIDRA_FVAR(uint, 0x2b8)
#define local_22c GHIDRA_FARR(int, [139], 0x22c)
  
  uVar3 = DAT_016c7b88;
  if ((*(int *)(DAT_016c7b88 + 0xc) != 0) || (uVar3 = FUN_00efc9c0(), (char)uVar3 == '\0')) {
    return uVar3 & 0xffffff00;
  }
  iVar4 = FUN_008d3ac0((int)param_2);
  if (iVar4 != 0) {
    pwVar5 = (wchar_t *)SP_cOSFileDropNotificationMessage_GetFilePath(param_2,0);
    sym_0FileStream(local_22c,pwVar5);
    EA_IO_FileStream_AddRef((int)local_22c);
    bVar1 = EA_IO_FileStream_Open(local_22c,1,3,1,0);
    if (!bVar1) {
LAB_00f02088: ;
      uVar3 = EA_IO_FileStream_FileStream(local_22c);
      return uVar3 & 0xffffff00;
    }
    FUN_005f8e00((int)&local_2bc);
    puVar9 = &local_2bc;
    piVar8 = local_22c;
    this_00 = (void *)FUN_005f7930();
    bVar1 = FUN_005fbb00(this_00,piVar8,puVar9);
    uVar3 = 0;
    if (bVar1) {
      uVar3 = local_2b8;
    }
    FUN_00931a70((int)local_22c);
    FUN_005f8e40((int)&local_2bc);
    if ((uVar3 == 0) || (uVar6 = FUN_004bbe20(uVar3,'\0'), (char)uVar6 == '\0')) goto LAB_00f02088;
    EA_IO_FileStream_FileStream(local_22c);
  }
  ppuVar10 = &local_2dc;
  local_2dc = (uint *)0x0;
  local_2d8 = 0;
  local_2d4 = 0;
  FUN_005f7930();
  FUN_005fd260(param_2,(ushort *)ppuVar10);
  iVar7 = local_2d8 - (int)local_2dc;
  uVar3 = iVar7 * 0x2aaaaaab;
  iVar4 = iVar7 >> 0x1f;
  iVar7 = iVar7 / 0xc + iVar4;
  if (iVar7 == iVar4) {
    if ((local_2dc != (uint *)0x0) && (local_2dc[-1] != iVar7 - iVar4)) {
      uVar3 = FUN_00f47380((int)local_2dc);
    }
    return uVar3 & 0xffffff00;
  }
  local_2c8 = *local_2dc;
  local_2c4 = local_2dc[1];
  local_2c0 = local_2dc[2];
  iVar4 = FUN_00efe870((int *)&local_2c8);
  if (iVar4 == -1) {
    iVar4 = FUN_00eece20((int *)&local_2c8);
    if (((iVar4 == -0x79856117) ||
        (iVar4 = FUN_00ed20c0(*(void **)(*(int *)(DAT_016c7aa4 + 0x14) + 0x14),iVar4), iVar4 < 1))
       || (iVar4 = FUN_00f46450(*(void **)((int)this + 8),&local_2c8), iVar4 == -1))
    goto LAB_00f0210c;
    FUN_00ed38a0(*(void **)(*(int *)(DAT_016c7aa4 + 0x14) + 0x14),iVar4);
  }
  cVar2 = (**(code **)(*(int *)this + 0x34))((void *)(this), iVar4);
  if (cVar2 != '\0') {
    uVar6 = FUN_00540520((uint *)&local_2dc);
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
LAB_00f0210c: ;
  uVar3 = FUN_00540520((uint *)&local_2dc);
  return uVar3 & 0xffffff00;
}
#undef local_2dc
#undef local_2d8
#undef local_2d4
#undef local_2c8
#undef local_2c4
#undef local_2c0
#undef local_2bc
#undef local_2b8
#undef local_22c
#undef DAT_016c7aa4
#undef DAT_016c7b88
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))
