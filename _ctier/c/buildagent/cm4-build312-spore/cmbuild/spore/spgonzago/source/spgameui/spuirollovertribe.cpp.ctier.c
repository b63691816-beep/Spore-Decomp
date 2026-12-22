/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b5e9a0 @ 0x00b5e9a0 (SporeApp(V2).c:1176429) [ci_lift, code_label, frame, unknown_ret, vcall_this]
#undef DAT_01686af0
#undef DAT_01686af1
#define DAT_01686af0 (*(undefined1 *)GIMG(0x1686af0))
#define DAT_01686af1 (*(undefined1 *)GIMG(0x1686af1))
undefined4 FUN_00b5e9a0_ghidra(void)
{
  GHIDRA_FRAME(0x1c8);
  extern uint LAB_00b5eaec();
  extern uint LAB_00b5eb05();
  uint uVar1;
  char cVar2;
  char cVar3;
  void *this;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined1 *puVar8;
  void *pvVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
#define local_1c4 GHIDRA_FVAR(uint, 0x1c4)
#define local_1bf GHIDRA_FVAR(char, 0x1bf)
#define cStack_1be GHIDRA_FVAR(char, 0x1be)
#define local_1bd GHIDRA_FVAR(char, 0x1bd)
#define local_1bc GHIDRA_FVAR(uint, 0x1bc)
#define local_1b8 GHIDRA_FVAR(undefined1, 0x1b8)
#define local_1b4 GHIDRA_FARR(uint *, [2], 0x1b4)
#define local_1ac GHIDRA_FARR(uint *, [3], 0x1ac)
#define local_1a0 GHIDRA_FVAR(void *, 0x1a0)
#define local_19c GHIDRA_FVAR(uint, 0x19c)
#define local_198 GHIDRA_FARR(undefined1, [4], 0x198)
#define local_194 GHIDRA_FVAR(uint *, 0x194)
#define local_190 GHIDRA_FVAR(uint, 0x190)
#define uStack_18c GHIDRA_FVAR(undefined4, 0x18c)
#define uStack_17c GHIDRA_FVAR(uint, 0x17c)
#define puStack_174 GHIDRA_FVAR(uint *, 0x174)
#define puStack_170 GHIDRA_FVAR(uint *, 0x170)
#define puStack_168 GHIDRA_FVAR(uint *, 0x168)
  
  FUN_00d2d5c0(local_198);
  this = (void *)thunk_FUN_0080fee0();
  uVar12 = 0;
  local_1a0 = this;
  do {
    uVar1 = *(uint *)((int)&DAT_014617d4 + uVar12);
    local_19c = uVar1;
    uVar4 = GetWorldVisibility(this,uVar1);
    if ((char)uVar4 != '\0') {
      sym_1_find_082850(local_198,local_1b4,&local_19c);
      puVar10 = local_1b4[0];
      if (local_1b4[0] == (uint *)local_194[local_190]) {
        local_1c4 = local_1c4 & 0xffffff00;
        local_1b8 = 0;
        local_1bc = uVar1;
        FUN_00c15fd0(local_198,(int *)local_1ac,&local_1bc);
        puVar10 = local_1ac[0];
      }
      *(undefined1 *)(puVar10 + 1) = 0;
    }
    uVar12 = uVar12 + 4;
  } while (uVar12 < 0x30);
  uVar5 = FUN_00b5b800();
  iVar6 = FUN_00b3d320();
  if ((*(char *)(iVar6 + 0x28) == '\0') && (DAT_01686af0 == '\0')) {
    cVar2 = '\0';
  }
  else {
    cVar2 = '\x01';
  }
  local_1bd = DAT_01686af1;
  if (cVar2 == '\0') {
    switch(uVar5) {
    case 0x1654c01: ;
      iVar6 = FUN_00d38840();
      cVar2 = FUN_00d38880(iVar6);
      break;
    case 0x1654c02: ;
      iVar6 = FUN_00cd40b0();
      cVar2 = FUN_00cd4490(iVar6);
      local_1bd = '\0';
      break;
    case 0x1654c04: ;
      iVar6 = FUN_00cf74c0();
      cVar2 = FUN_00cf7a40(iVar6);
      break;
    case 0x1654c05: ;
      iVar6 = FUN_00b3d410();
      cVar2 = FUN_00e36fa0(iVar6);
    }
  }
  piVar7 = (int *)WindowManager();
  iVar6 = (**(code **)(*piVar7 + 4))((void *)(piVar7));
  if (iVar6 == 0) {
    pvVar9 = (void *)0x0;
LAB_00b5eaec: ;
    cStack_1be = '\0';
  }
  else {
    pvVar9 = (void *)(iVar6 + -4);
    if (pvVar9 == (void *)0x0) goto LAB_00b5eaec;
    cVar3 = FUN_00812d70((int)pvVar9);
    cStack_1be = '\x01';
    if (cVar3 == '\0') goto LAB_00b5eaec;
  }
  if (pvVar9 == (void *)0x0) {
LAB_00b5eb05: ;
    local_1bf = '\0';
  }
  else {
    cVar3 = FUN_00812d90((int)pvVar9);
    local_1bf = '\x01';
    if (cVar3 == '\0') goto LAB_00b5eb05;
  }
  if (cVar2 != '\0') {
    local_1c4 = 0x614de4c;
    sym_1_find_082850(local_198,local_1b4,&local_1c4);
    puVar10 = local_1b4[0];
    if (local_1b4[0] == (uint *)local_194[local_190]) {
      local_1c4 = local_1c4 & 0xffffff00;
      local_1bc = 0x614de4c;
      local_1b8 = 0;
      FUN_00c15fd0(local_198,(int *)local_1ac,&local_1bc);
      puVar10 = local_1ac[0];
    }
    *(undefined1 *)(puVar10 + 1) = 1;
    FUN_00812d60(pvVar9,0);
    goto LAB_00b5ee89;
  }
  iVar6 = FUN_00b3d410();
  uVar5 = FUN_00e393b0(iVar6);
  if ((char)uVar5 == '\0') {
    iVar6 = FUN_00b3d4d0();
    if ((*(int *)(iVar6 + 0x2c) == 1) || (*(int *)(iVar6 + 0x2c) == 2)) {
      local_1c4 = 0x5b598f8;
    }
    else {
      iVar6 = FUN_00401040();
      uVar5 = FUN_00644db0(iVar6);
      if ((char)uVar5 == '\0') {
        iVar6 = FUN_00401040();
        uVar5 = FUN_00644dd0(iVar6);
        if (((char)uVar5 == '\0') && (iVar6 = FUN_00401040(), *(char *)(iVar6 + 0x1c) == '\0')) {
          iVar6 = FUN_00401030();
          uVar5 = FUN_00644db0(iVar6);
          if ((char)uVar5 == '\0') {
            iVar6 = FUN_00401030();
            uVar5 = FUN_00644dd0(iVar6);
            if (((char)uVar5 == '\0') && (iVar6 = FUN_00401030(), *(char *)(iVar6 + 0x1c) == '\0'))
            {
              iVar6 = FUN_010666a0();
              if (iVar6 != 0) {
                iVar6 = FUN_010666a0();
                uVar12 = FUN_01065b30(iVar6);
                if ((char)uVar12 != '\0') {
                  local_1c4 = 0x2edd95ca;
                  goto LAB_00b5ee7d;
                }
              }
              uVar5 = FUN_00e00b00();
              if ((char)uVar5 == '\0') {
                uVar12 = FUN_00e00ac0();
                if ((char)uVar12 == '\0') {
                  iVar6 = 0;
                  pvVar9 = (void *)FUN_00b3d3f0();
                  uVar12 = FUN_00e18c70(pvVar9,iVar6);
                  if ((char)uVar12 == '\0') {
                    if (cStack_1be == '\0') {
                      local_1c4 = 0xe9f70df9;
                      iVar6 = FUN_00b5e050(local_198,&local_1c4);
                      *(bool *)iVar6 = local_1bd == '\0';
                      local_1c4 = 0x5b598f6;
                      puVar8 = (undefined1 *)FUN_00b5e050(local_198,&local_1c4);
                      *puVar8 = 1;
                      local_1c4 = 0x5f1bfc10;
                      puVar8 = (undefined1 *)FUN_00b5e050(local_198,&local_1c4);
                      *puVar8 = 1;
                      local_1c4 = 0x2edd95ca;
                      puVar8 = (undefined1 *)FUN_00b5e050(local_198,&local_1c4);
                      *puVar8 = 1;
                      local_1c4 = 0x3f608b3e;
                      puVar8 = (undefined1 *)FUN_00b5e050(local_198,&local_1c4);
                      *puVar8 = 1;
                      local_1c4 = 0x3469e7a3;
                      puVar8 = (undefined1 *)FUN_00b5e050(local_198,&local_1c4);
                      *puVar8 = 1;
                      local_1c4 = 0xec2fd2c3;
                      puVar8 = (undefined1 *)FUN_00b5e050(local_198,&local_1c4);
                      *puVar8 = 1;
                      local_1c4 = 0x8d0f4fb;
                      puVar8 = (undefined1 *)FUN_00b5e050(local_198,&local_1c4);
                      *puVar8 = 1;
                      local_1c4 = 0xcbdf6e1d;
                    }
                    else {
                      local_1c4 = 0x5b598f6;
                    }
                  }
                  else {
                    local_1c4 = 0xe9f70df9;
                    puVar8 = (undefined1 *)FUN_00b5e050(local_198,&local_1c4);
                    *puVar8 = 1;
                    local_1c4 = 0x5b598f6;
                    puVar8 = (undefined1 *)FUN_00b5e050(local_198,&local_1c4);
                    *puVar8 = 1;
                    local_1c4 = 0x2edd95ca;
                    puVar8 = (undefined1 *)FUN_00b5e050(local_198,&local_1c4);
                    *puVar8 = 1;
                    local_1c4 = 0x3469e7a3;
                    puVar8 = (undefined1 *)FUN_00b5e050(local_198,&local_1c4);
                    *puVar8 = 1;
                    local_1c4 = 0x8d0f4fb;
                  }
                }
                else {
                  local_1c4 = 0x5b598f6;
                  puVar8 = (undefined1 *)FUN_00b5e050(local_198,&local_1c4);
                  *puVar8 = 1;
                  local_1c4 = 0x5f1bfc10;
                }
              }
              else {
                local_1c4 = 0x5b598f6;
              }
              goto LAB_00b5ee7d;
            }
          }
        }
      }
      local_1c4 = 0x5b598f6;
    }
LAB_00b5ee7d: ;
    puVar10 = (uint *)FUN_00b5e050(local_198,&local_1c4);
  }
  else {
    local_1c4 = 0x5b598f6;
    sym_1_find_082850(local_198,local_1b4,&local_1c4);
    puVar10 = local_1b4[0];
    if (local_1b4[0] == (uint *)local_194[local_190]) {
      local_1c4 = local_1c4 & 0xffffff00;
      local_1bc = 0x5b598f6;
      local_1b8 = 0;
      FUN_00c15fd0(local_198,(int *)local_1ac,&local_1bc);
      puVar10 = local_1ac[0];
    }
    puVar10 = puVar10 + 1;
  }
  *(undefined1 *)puVar10 = 1;
LAB_00b5ee89: ;
  uVar5 = FUN_00810730((int)this);
  if ((char)uVar5 != '\0') {
    local_1c4 = 0x62efc8c;
    sym_1_find_082850(local_198,local_1b4,&local_1c4);
    puVar10 = local_1b4[0];
    if (local_1b4[0] == (uint *)local_194[local_190]) {
      local_1c4 = local_1c4 & 0xffffff00;
      local_1bc = 0x62efc8c;
      local_1b8 = 0;
      FUN_00c15fd0(local_198,(int *)local_1ac,&local_1bc);
      puVar10 = local_1ac[0];
    }
    *(undefined1 *)(puVar10 + 1) = 1;
    local_1c4 = 0xa01a43c8;
    sym_1_find_082850(local_198,local_1b4,&local_1c4);
    if (local_1b4[0] == (uint *)local_194[local_190]) {
      local_1c4 = local_1c4 & 0xffffff00;
      local_1bc = 0xa01a43c8;
      local_1b8 = 0;
      FUN_00c15fd0(local_198,(int *)local_1ac,&local_1bc);
      local_1b4[0] = local_1ac[0];
    }
    *(bool *)(local_1b4[0] + 1) = local_1bf == '\0';
  }
  puVar11 = (uint *)*local_194;
  puVar10 = local_194;
  if (puVar11 == (uint *)0x0) {
    puVar10 = local_194 + 1;
    uVar12 = local_194[1];
    while (uVar12 == 0) {
      puVar10 = puVar10 + 1;
      uVar12 = *puVar10;
    }
    puVar11 = (uint *)*puVar10;
  }
  local_1b4[0] = (uint *)local_194[local_190];
  if (puVar11 != local_1b4[0]) {
    do {
      uVar12 = *puVar11;
      uVar1 = puVar11[1];
      local_1c4 = CONCAT31(GHIDRA_PART(uint3, local_1c4, 1),(char)uVar1);
      uVar4 = GetWorldVisibility(local_1a0,uVar12);
      if ((char)uVar4 != (char)uVar1) {
        FUN_00810660(local_1a0,uVar12,local_1c4);
      }
      for (puVar11 = (uint *)puVar11[2]; puVar11 == (uint *)0x0; puVar11 = (uint *)*puVar11) {
        puVar11 = puVar10 + 1;
        puVar10 = puVar10 + 1;
      }
    } while (puVar11 != local_1b4[0]);
  }
  FUN_00a1b6c0(local_198,(int)local_194,local_190);
  uStack_18c = 0;
  if ((1 < local_190) && (local_194 != puStack_168)) {
    if ((puStack_174 <= local_194) && (local_194 < puStack_170)) {
      *local_194 = uStack_17c;
      return GHIDRA_UNKNOWN_RET;
    }
    FUN_00f47380((int)local_194);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_1c4
#undef local_1bf
#undef cStack_1be
#undef local_1bd
#undef local_1bc
#undef local_1b8
#undef local_1b4
#undef local_1ac
#undef local_1a0
#undef local_19c
#undef local_198
#undef local_194
#undef local_190
#undef uStack_18c
#undef uStack_17c
#undef puStack_174
#undef puStack_170
#undef puStack_168
#undef DAT_01686af0
#undef DAT_01686af1
#define DAT_01686af0 (*(char *)GIMG(0x1686af0))
#define DAT_01686af1 (*(char *)GIMG(0x1686af1))
