/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_004c3030 @ 0x004c3030 (SporeApp(V2).c:92888)
void * FUN_004c3030(void *this, int param_1)
{
  if ((param_1 != -0x3014b3fd) && (param_1 != -0x11c0ae92)) {
    this = (void *)0x0;
  }
  return this;
}

// FUN_004c3070 @ 0x004c3070 (SporeApp(V2).c:92899) [vcall_this]
undefined8 FUN_004c3070(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined8 uVar6;
  
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 0x10) = param_2;
  *(undefined4 *)((int)this + 0x14) = param_3;
  piVar3 = (int *)FUN_0067de60();
  (**(code **)(*piVar3 + 4))((void *)(piVar3), (int)this + 100,0x2f4e681c,0x60,0,0x29,0);
  piVar3 = (int *)((int)this + 0x74);
  if (*piVar3 != 0) {
    iVar1 = *piVar3;
    *piVar3 = 0;
    FUN_00402420(iVar1);
  }
  piVar4 = (int *)((int)this + 0x70);
  if (*piVar4 != 0) {
    iVar1 = *piVar4;
    *piVar4 = 0;
    FUN_00402420(iVar1);
  }
  FUN_004615e0(*(undefined4 *)((int)this + 100),*(uint *)((int)this + 0x6c),piVar4,piVar3,
               (float *)&DAT_015d8e28);
  FUN_004cc470(*(void **)((int)this + 0x18),0xfeb8102,0xefeb80ec,1);
  FUN_004cc470(*(void **)((int)this + 0x1c),-0x300c8ace,0xefeb80ec,1);
  piVar3 = (int *)(*(int *)((int)this + 0x1c) + 0xfc);
  iVar1 = *(int *)((int)this + 0x70);
  if (iVar1 != *piVar3) {
    iVar2 = *piVar3;
    if (iVar1 != 0) {
      LOCK();
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
      UNLOCK();
    }
    *piVar3 = iVar1;
    if (iVar2 != 0) {
      FUN_00402420(iVar2);
    }
  }
  piVar3 = (int *)(*(int *)((int)this + 0x1c) + 0x100);
  iVar1 = *(int *)((int)this + 0x74);
  uVar6 = CONCAT44(iVar1,piVar3);
  if (iVar1 != *piVar3) {
    iVar2 = *piVar3;
    piVar4 = piVar3;
    if (iVar1 != 0) {
      piVar5 = (int *)(iVar1 + 8);
      LOCK();
      piVar4 = (int *)*piVar5;
      *piVar5 = *piVar5 + 1;
      UNLOCK();
    }
    uVar6 = CONCAT44(piVar4,piVar3);
    *piVar3 = iVar1;
    if (iVar2 != 0) {
      uVar6 = FUN_00402420(iVar2);
    }
  }
  return uVar6;
}

// FUN_004c3230 @ 0x004c3230 (SporeApp(V2).c:92971) [frame]
void FUN_004c3230(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x1c8);
  char cVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
#define local_1c5 GHIDRA_FVAR(char, 0x1c5)
#define local_1b4 GHIDRA_FVAR(void *, 0x1b4)
#define local_e8 GHIDRA_FVAR(int, 0xe8)
#define local_dc GHIDRA_FVAR(int, 0xdc)
#define local_d4 GHIDRA_FVAR(int, 0xd4)
#define local_d0 GHIDRA_FVAR(int, 0xd0)
#define local_cc GHIDRA_FVAR(undefined4, 0xcc)
#define local_c8 GHIDRA_FVAR(int, 0xc8)
#define local_c1 GHIDRA_FVAR(char, 0xc1)
#define local_c0 GHIDRA_FVAR(void *, 0xc0)
#define local_bc GHIDRA_FVAR(void *, 0xbc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if (((*(int *)((int)this + 0x10) != 0) && (*(int *)((int)this + 0x18) != 0)) &&
     (*(int *)((int)this + 0x14) != 0)) {
    FUN_00540470(&local_c0);
    FUN_004c5df0((int *)&local_c0);
    local_8 = FUN_004accf0(*(int *)((int)this + 0x10));
    local_c8 = *(int *)(*(int *)((int)this + 0x10) + 0x18);
    for (local_d0 = 0; local_d0 < local_8; local_d0 = local_d0 + 1) {
      local_d4 = *(int *)(local_c8 + local_d0 * 4);
      cVar1 = FUN_0044c030(local_d4);
      if ((cVar1 != '\0') && ((*(uint *)(local_d4 + 0xdc8) & 0x80) != 0)) {
        push_back_0173a0(&local_c0,&local_d4);
      }
    }
    local_c1 = '\0';
    if ((int)local_bc - (int)local_c0 >> 2 ==
        *(int *)((int)this + 0x38) - *(int *)((int)this + 0x34) >> 2) {
      iVar6 = (int)local_bc - (int)local_c0;
      for (local_dc = 0; local_dc < iVar6 >> 2; local_dc = local_dc + 1) {
        if (*(int *)(*(int *)((int)this + 0x34) + local_dc * 4) !=
            *(int *)((int)local_c0 + local_dc * 4)) {
          local_c1 = '\x01';
          break;
        }
        iVar4 = local_dc * 0x38 + *(int *)((int)this + 0x20);
        if (((*(float *)(iVar4 + 0x10) != *(float *)(*(int *)((int)local_c0 + local_dc * 4) + 0x1d8)
             ) || (uVar3 = FUN_0041dd30((float *)(iVar4 + 4),
                                        (float *)(*(int *)((int)local_c0 + local_dc * 4) + 0x48)),
                  (uVar3 & 0xff) != 0)) ||
           (bVar2 = operator_ne_T((float *)(iVar4 + 0x14),
                                 (float *)(*(int *)((int)local_c0 + local_dc * 4) + 0x60)), bVar2))
        {
          local_c1 = '\x01';
          break;
        }
      }
    }
    else {
      local_c1 = '\x01';
    }
    if (local_c1 != '\0') {
      FUN_004d04f0((void *)((int)this + 0x34),local_c0,(int)local_bc);
      FUN_004238c0((undefined4 *)((int)this + 0x20),*(void **)((int)this + 0x20),
                   *(ushort **)((int)this + 0x24));
      iVar6 = (int)local_bc - (int)local_c0;
      for (local_e8 = 0; local_e8 < iVar6 >> 2; local_e8 = local_e8 + 1) {
        FUN_004c5eb0((void *)((int)this + 0x20));
        iVar4 = *(int *)((int)this + 0x24);
        *(undefined4 *)(iVar4 + -0x28) =
             *(undefined4 *)(*(int *)((int)local_c0 + local_e8 * 4) + 0x1d8);
        *(short *)(iVar4 + -0x36) = *(short *)(iVar4 + -0x36) + 1;
        iVar4 = *(int *)((int)local_c0 + local_e8 * 4);
        iVar5 = *(int *)((int)this + 0x24);
        *(undefined4 *)(iVar5 + -0x34) = *(undefined4 *)(iVar4 + 0x48);
        *(undefined4 *)(iVar5 + -0x30) = *(undefined4 *)(iVar4 + 0x4c);
        *(undefined4 *)(iVar5 + -0x2c) = *(undefined4 *)(iVar4 + 0x50);
        *(ushort *)(iVar5 + -0x38) = *(ushort *)(iVar5 + -0x38) | 4;
        *(short *)(iVar5 + -0x36) = *(short *)(iVar5 + -0x36) + 1;
        iVar4 = *(int *)((int)this + 0x24);
        puVar7 = (undefined4 *)(*(int *)((int)local_c0 + local_e8 * 4) + 0x60);
        puVar8 = (undefined4 *)(iVar4 + -0x24);
        for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
        *(ushort *)(iVar4 + -0x38) = *(ushort *)(iVar4 + -0x38) | 2;
        *(short *)(iVar4 + -0x36) = *(short *)(iVar4 + -0x36) + 1;
      }
      FUN_004cc540(*(void **)((int)this + 0x18),(int *)&local_c0,'\0');
      FUN_004cc7d0(*(void **)((int)this + 0x18),*(int **)((int)this + 0x14));
    }
    local_cc = 0xca9bb36f;
    if ((GHIDRA_PART(uchar, param_1, 1) == '\0') && ((char)param_1 == '\0')) {
      local_1c5 = '\0';
    }
    else {
      local_1c5 = '\x01';
    }
    FUN_004cca40(*(void **)((int)this + 0x18),local_1c5);
    if ((GHIDRA_PART(uchar, param_1, 1) == '\0') || ((char)param_1 == '\0')) {
      if (GHIDRA_PART(uchar, param_1, 1) == '\0') {
        if ((char)param_1 != '\0') {
          local_cc = 0x154a1133;
        }
      }
      else {
        local_cc = 0x5097cfd3;
      }
    }
    else {
      local_cc = 0xc276b918;
    }
    FUN_004cd020(*(void **)((int)this + 0x18),local_cc);
    for (local_1b4 = local_c0; local_1b4 < local_bc; local_1b4 = (void *)((int)local_1b4 + 4)) {
    }
    FUN_00425990((int *)&local_c0);
  }
  return;
}
#undef local_1c5
#undef local_1b4
#undef local_e8
#undef local_dc
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c1
#undef local_c0
#undef local_bc
#undef local_8

// FUN_004c38e0 @ 0x004c38e0 (SporeApp(V2).c:93103) [ci_lift, frame, vcall_this]
void FUN_004c38e0_ghidra(void *this, undefined4 param_1, int param_2_, undefined4 param_3)
{
  GHIDRA_FRAME(0x498);
  char param_2 = (char)param_2_;
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
#define local_498 GHIDRA_FVAR(undefined4 *, 0x498)
#define local_484 GHIDRA_FVAR(uint, 0x484)
#define local_474 GHIDRA_FVAR(uint, 0x474)
#define local_3a8 GHIDRA_FARR(int, [3], 0x3a8)
#define local_399 GHIDRA_FVAR(char, 0x399)
#define local_398 GHIDRA_FVAR(int, 0x398)
#define local_394 GHIDRA_FVAR(int, 0x394)
#define local_390 GHIDRA_FVAR(int, 0x390)
#define local_38c GHIDRA_FVAR(undefined4 *, 0x38c)
#define local_388 GHIDRA_FVAR(int, 0x388)
#define local_384 GHIDRA_FVAR(int, 0x384)
#define local_380 GHIDRA_FARR(uint, [70], 0x380)
#define local_265 GHIDRA_FVAR(char, 0x265)
#define local_264 GHIDRA_FVAR(int, 0x264)
#define local_260 GHIDRA_FVAR(int, 0x260)
#define local_259 GHIDRA_FVAR(bool, 0x259)
#define local_258 GHIDRA_FVAR(int, 0x258)
#define local_254 GHIDRA_FVAR(int, 0x254)
#define local_24d GHIDRA_FVAR(byte, 0x24d)
#define local_24c GHIDRA_FVAR(int, 0x24c)
#define local_248 GHIDRA_FVAR(uint, 0x248)
#define local_244 GHIDRA_FVAR(uint, 0x244)
#define local_220 GHIDRA_FVAR(uint, 0x220)
#define local_21c GHIDRA_FVAR(uint, 0x21c)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  FUN_004c3230(this,param_3);
  if (*(int *)((int)this + 0x10) != 0) {
    local_8 = FUN_004accf0(*(int *)((int)this + 0x10));
    local_24c = *(int *)(*(int *)((int)this + 0x10) + 0x18);
    local_24d = 0;
    FUN_00540470(&local_220);
    FUN_004c5e30((int *)&local_220);
    FUN_004ce9d0((int *)&local_248);
    local_399 = '\0';
    FUN_004c60e0(&local_248,*(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48) >> 3,&local_399)
    ;
    for (local_254 = 0; local_254 < local_8; local_254 = local_254 + 1) {
      local_258 = *(int *)(local_24c + local_254 * 4);
      cVar1 = FUN_0044c030(local_258);
      if (cVar1 != '\0') {
        uVar2 = FUN_00435d40(local_258);
        if ((uVar2 & 0xff) == 0) {
          if (*(int *)(local_258 + 0x33c) == 0) {
            if ((*(uint *)(local_258 + 0xdc8) & 0x800) != 0) {
              if ((*(uint *)(local_258 + 0xdc8) & 0x400) != 0) {
                local_264 = -1;
                local_260 = -1;
                local_388 = 0;
                local_384 = *(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48) >> 3;
                for (; (local_264 == -1 && (local_388 < local_384)); local_388 = local_388 + 1) {
                  if (*(int *)(*(int *)((int)this + 0x48) + local_388 * 8) == local_258) {
                    local_264 = local_388;
                  }
                  else if (*(int *)(*(int *)((int)this + 0x48) + local_388 * 8) == 0) {
                    local_260 = local_388;
                  }
                }
                if (local_264 == -1) {
                  if (local_260 == -1) {
                    local_260 = *(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48) >> 3;
                    local_3a8[0] = 0;
                    local_3a8[1] = 0;
                    FUN_004c6150(local_3a8 + 2,local_3a8);
                    FUN_004c5fc0((void *)((int)this + 0x48),local_3a8 + 1);
                    FUN_004c5d50(local_3a8 + 2);
                    if (local_3a8[0] != 0) {
                      (**(code **)(*(int *)(local_3a8[0] + 0xbc) + 4))((void *)(local_3a8[0] + 0xbc));
                    }
                    local_38c = (undefined4 *)(*(int *)((int)this + 0x4c) + -4);
                    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x130,"Editor",0);
                    if (puVar3 == (undefined4 *)0x0) {
                      local_498 = (undefined4 *)0x0;
                    }
                    else {
                      local_498 = FUN_004cc190(puVar3);
                    }
                    FUN_004c5d80(local_38c,(int)local_498);
                    FUN_004cd020((void *)*local_38c,*(undefined4 *)((int)this + 0x60));
                    FUN_004cc470((void *)*local_38c,local_260 + -0x70020768,0xefeb80ec,1);
                    FUN_004cc7d0((void *)*local_38c,*(int **)((int)this + 0x14));
                    FUN_004cca40((void *)*local_38c,'\0');
                  }
                  *(int *)(*(int *)((int)this + 0x48) + local_260 * 8) = local_258;
                  FUN_004cca40(*(void **)(*(int *)((int)this + 0x48) + local_260 * 8 + 4),'\x01');
                  local_264 = local_260;
                }
                *(undefined1 *)(local_248 + local_264) = 1;
                FUN_00540470(local_380);
                FUN_004c5e70((int *)local_380);
                push_back_0173a0(local_380,&local_258);
                uVar4 = FUN_0048ccf0(local_258,local_380);
                local_265 = (char)uVar4;
                if ((local_265 != '\0') ||
                   (cVar1 = FUN_004cc760(*(int *)(*(int *)((int)this + 0x48) + local_264 * 8 + 4)),
                   cVar1 != '\0')) {
                  FUN_004cc540(*(void **)(*(int *)((int)this + 0x48) + local_264 * 8 + 4),
                               (int *)local_380,'\0');
                }
                FUN_004e1bf0(local_380);
              }
            }
          }
        }
        else {
          local_259 = false;
          if ((*(uint *)(local_258 + 0xdc8) & 0x400) != 0) {
            local_259 = (*(uint *)(local_258 + 0xdc8) & 0x200) != 0;
          }
          local_24d = local_24d | local_259;
          push_back_0173a0(&local_220,&local_258);
        }
      }
    }
    if (local_24d != 0) {
      FUN_004cc6f0(*(int *)((int)this + 0x1c));
    }
    cVar1 = FUN_004cc760(*(int *)((int)this + 0x1c));
    if (((cVar1 != '\0') || (*(char *)(*(int *)((int)this + 0x10) + 0x50) != '\0')) ||
       (param_2 != '\0')) {
      local_24d = 1;
    }
    if (local_24d != 0) {
      FUN_004cc540(*(void **)((int)this + 0x1c),(int *)&local_220,param_2);
      FUN_004cc7d0(*(void **)((int)this + 0x1c),*(int **)((int)this + 0x14));
      *(undefined4 *)(*(int *)(*(int *)((int)this + 0x1c) + 8) + 0x18) =
           *(undefined4 *)(*(int *)((int)this + 0x10) + 0x58);
    }
    local_394 = 0;
    local_390 = *(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48) >> 3;
    for (; local_394 < local_390; local_394 = local_394 + 1) {
      if ((*(int *)(*(int *)((int)this + 0x48) + local_394 * 8) != 0) &&
         (*(char *)(local_248 + local_394) == '\0')) {
        *(undefined4 *)(*(int *)((int)this + 0x48) + local_394 * 8) = 0;
        FUN_004cca40(*(void **)(*(int *)((int)this + 0x48) + local_394 * 8 + 4),'\0');
      }
    }
    for (local_398 = 0; local_398 < local_8; local_398 = local_398 + 1) {
      FUN_00435a10(*(void **)(local_24c + local_398 * 4),9,'\0');
    }
    *(undefined1 *)(*(int *)((int)this + 0x10) + 0x50) = 0;
    for (local_474 = local_248; local_474 < local_244; local_474 = local_474 + 1) {
    }
    FreeFixedVectorOverflow((int *)&local_248);
    for (local_484 = local_220; local_484 < local_21c; local_484 = local_484 + 4) {
    }
    FUN_00425990((int *)&local_220);
  }
  FUN_004c4290((int)this);
  return;
}
#undef local_498
#undef local_484
#undef local_474
#undef local_3a8
#undef local_399
#undef local_398
#undef local_394
#undef local_390
#undef local_38c
#undef local_388
#undef local_384
#undef local_380
#undef local_265
#undef local_264
#undef local_260
#undef local_259
#undef local_258
#undef local_254
#undef local_24d
#undef local_24c
#undef local_248
#undef local_244
#undef local_220
#undef local_21c
#undef local_8

// FUN_004c4290 @ 0x004c4290 (SporeApp(V2).c:93264)
void FUN_004c4290(int param_1)
{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  int local_1c;
  undefined1 local_9;
  
  if (((*(char *)(param_1 + 0x84) != '\0') && (*(int *)(param_1 + 0x5c) != 0)) &&
     (*(int *)(param_1 + 0x1c) != 0)) {
    iVar5 = FUN_004bb860(*(uint *)(*(int *)(*(int *)(param_1 + 0x1c) + 8) + 0x18));
    if (iVar5 == 0x438f6347) {
      local_9 = 5;
    }
    else if (iVar5 == 0x3d97a8e4) {
      local_9 = 4;
    }
    else {
      local_9 = 7;
    }
    iVar5 = *(int *)(*(int *)(param_1 + 0x1c) + 0xb8);
    if (iVar5 != 0) {
      bVar4 = FUN_00526430((int *)(iVar5 + 8));
      if ((!bVar4) && (*(short *)(**(int **)(iVar5 + 8) + 4) == 0x210)) {
        puVar1 = *(undefined1 **)(**(int **)(iVar5 + 8) + 8);
        *puVar1 = local_9;
        *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(*(int *)(param_1 + 0x5c) + 0x70);
        *(undefined4 *)(puVar1 + 8) = *(undefined4 *)(*(int *)(param_1 + 0x5c) + 0x74);
        *(undefined4 *)(puVar1 + 0x10) = *(undefined4 *)(*(int *)(param_1 + 0x5c) + 0x78);
      }
    }
    local_1c = 0;
    iVar5 = *(int *)(*(int *)(param_1 + 0x1c) + 0xe8);
    iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 0xe4);
    for (; local_1c < iVar5 - iVar2 >> 2; local_1c = local_1c + 1) {
      iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0x1c) + 0xe4) + local_1c * 4);
      if (iVar3 != 0) {
        bVar4 = FUN_00526430((int *)(iVar3 + 8));
        if ((!bVar4) && (*(short *)(**(int **)(iVar3 + 8) + 4) == 0x210)) {
          puVar1 = *(undefined1 **)(**(int **)(iVar3 + 8) + 8);
          *puVar1 = local_9;
          *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(*(int *)(param_1 + 0x5c) + 0x70);
          *(undefined4 *)(puVar1 + 8) = *(undefined4 *)(*(int *)(param_1 + 0x5c) + 0x74);
          *(undefined4 *)(puVar1 + 0x10) = *(undefined4 *)(*(int *)(param_1 + 0x5c) + 0x78);
        }
      }
    }
  }
  return;
}

// FUN_00500880 @ 0x00500880 (SporeApp(V2).c:118937) [ci_lift, frame]
void FUN_00500880_ghidra(void *this, undefined4 param_1, uint param_2_)
{
  GHIDRA_FRAME(0x18);
  undefined1 param_2 = (undefined1)param_2_;
  FILE *pFVar1;
#define local_18 GHIDRA_FARR(char *, [4], 0x18)
#define local_8 GHIDRA_FVAR(FILE *, 0x8)
  
  FUN_00472f50(local_18,0,"%ls.xmf");
  pFVar1 = fopen(local_18[0],"w");
  *(FILE **)((int)this + 0x6c) = pFVar1;
  *(undefined4 *)((int)this + 0x74) = param_1;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined1 *)((int)this + 0x70) = param_2;
  local_8 = *(FILE **)((int)this + 0x6c);
  fprintf(local_8,"<MESH VERSION=\"1000\" NUMSUBMESH=\"%d\">\n",*(undefined4 *)((int)this + 0x74));
  FUN_00530670((int *)local_18);
  return;
}
#undef local_18
#undef local_8

// FUN_00582fe0 @ 0x00582fe0 (SporeApp(V2).c:187266) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_015e4f18
#undef DAT_015e4f1c
#undef DAT_015e4f20
#undef DAT_015e5024
#define DAT_015e4f18 (*(undefined4 *)GIMG(0x15e4f18))
#define DAT_015e4f1c (*(undefined4 *)GIMG(0x15e4f1c))
#define DAT_015e4f20 (*(undefined4 *)GIMG(0x15e4f20))
#define DAT_015e5024 (*(undefined4 *)GIMG(0x15e5024))
undefined4 FUN_00582fe0_ghidra(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0xa0);
  extern uint LAB_0058318a();
  undefined4 stack0xffffff58;
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  float *pfVar7;
  void *pvVar8;
  int iVar9;
  uint *puVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  int iVar19;
  undefined4 *puVar20;
  undefined4 uVar21;
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(int, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(undefined4 *, 0x7c)
#define iStack_74 GHIDRA_FVAR(int, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(undefined4 *, 0x6c)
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
#define afStack_40 GHIDRA_FARR(float, [4], 0x40)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1, 0x18)
#define local_17 GHIDRA_FVAR(undefined1, 0x17)
#define local_16 GHIDRA_FVAR(undefined1, 0x16)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  puVar10 = (uint *)0x0;
  pvVar8 = (void *)0x0;
  local_7c = (undefined4 *)0x0;
  local_8c = 0;
  if (param_1 == 0) {
    pvVar8 = *(void **)((int)this + 0x150);
    puVar10 = (uint *)((int)this + 0x364);
  }
  else if (param_1 == 1) {
    puVar5 = *(undefined4 **)((int)this + 0x370);
    piVar6 = (int *)((int)this + 0x36c);
    local_24 = DAT_015e4f18;
    local_20 = DAT_015e4f1c;
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_1c = DAT_015e4f20;
    local_18 = 0;
    local_17 = 0;
    local_16 = 0;
    local_10 = 0;
    if (puVar5 < *(undefined4 **)((int)this + 0x374)) {
      *(undefined4 **)((int)this + 0x370) = puVar5 + 0xc;
      if (puVar5 != (undefined4 *)0x0) {
        FUN_00576900(puVar5,&local_30);
      }
    }
    else {
      FUN_0057f0f0(piVar6,puVar5,&local_30);
    }
    pvVar8 = *(void **)((int)this + 0x150);
    local_7c = (undefined4 *)((*(int *)((int)this + 0x370) - *piVar6) / 0x30);
    local_8c = (int)local_7c + -1;
    puVar10 = (uint *)(local_8c * 0x30 + *piVar6);
  }
  else if (param_1 == 2) {
    pvVar8 = *(void **)((int)this + 0x154);
    puVar10 = (uint *)((int)this + 0x368);
  }
  if (*(int *)((int)this + 0x360) != 0) {
    if (puVar10 == (uint *)0x0) {
      return 0;
    }
    if (((pvVar8 == (void *)0x0) || (iVar3 = FUN_004c49e0(pvVar8,1), *puVar10 != 0)) || (iVar3 == 0))
    goto LAB_005838c9;
    iVar19 = *(int *)(iVar3 + 0x34);
    if (iVar19 == 0) {
  LAB_0058318a: ;
      bVar1 = false;
    }
    else {
      local_9c = (*(int *)(iVar19 + 0xc) - *(int *)(iVar19 + 8)) / 0xc;
      bVar1 = true;
      if ((*(int *)(iVar3 + 0x80) - *(int *)(iVar3 + 0x7c)) / 0x14 != local_9c) goto LAB_0058318a;
    }
    FUN_004c4630((int)pvVar8);
    cVar2 = FUN_004c4630((int)pvVar8);
    if ((cVar2 == '\0') || (!bVar1)) {
      local_6c = (undefined4 *)((uint)local_6c & 0xffff0000);
      FUN_004c38e0(pvVar8,0,'\x01',local_6c);
      FUN_004ca6e0(iVar3);
      FUN_004cb340(iVar3);
      FUN_004cb820(iVar3);
    }
    local_9c = CONCAT31(GHIDRA_PART(uint3, local_9c, 1),1);
    if ((param_1 == 0) && (*(int *)((int)this + 0x31c) == 0)) {
      local_9c = (uint)GHIDRA_PART(uint3, local_9c, 1) << 8;
    }
    if (param_2 == 0) {
      uVar4 = FUN_0059c830(*(void **)((int)this + 0x360),*(void **)((int)this + 0x98),iVar3,
                           (char)local_9c,param_1 == 1);
    }
    else {
      uVar4 = FUN_0059c9c0(*(void **)((int)this + 0x360),param_2);
    }
    *puVar10 = uVar4;
    if ((uVar4 != 0) &&
       (puVar5 = (undefined4 *)FUN_0059ca70(*(int *)((int)this + 0x360)), puVar5 != (undefined4 *)0x0)
       ) {
      local_6c = puVar5;
      piVar6 = (int *)SP_ModelManager();
      puVar20 = (undefined4 *)*puVar5;
      if (param_1 == 2) {
        uVar21 = 0x509991e7;
      }
      else {
        uVar21 = 0x509991e6;
      }
      uVar21 = (**(code **)(*piVar6 + 0x28))((void *)(piVar6), uVar21,0,1);
      (*(code *)*puVar20)(uVar21);
      if (puVar5[0x5f] != 0) {
        FUN_009cb4f0(puVar5[0x5f]);
      }
      cVar2 = FUN_004a0ac0(*(void **)((int)this + 0x98));
      if (((cVar2 == '\0') && (*(char *)((int)this + 0x2b5) != '\0')) &&
         (FUN_00a04a90(puVar5,0), *(int *)(*(int *)((int)this + 0x98) + 0x58) == -0x205260af)) {
        FUN_00a04ab0(puVar5,0);
      }
      FUN_0059ce30(*(void **)((int)this + 0x360),*puVar10,'\x01');
      FUN_0059d240(*(void **)((int)this + 0x360),*puVar10);
      FUN_0059d180(*(void **)((int)this + 0x360),*puVar10,*(undefined4 *)((int)this + 0x34c));
      iVar3 = FUN_0059ca70(*(int *)((int)this + 0x360));
      *(undefined4 *)(iVar3 + 0x154) = 1;
      iVar3 = FUN_0059cac0(*(int *)((int)this + 0x360));
      FUN_0059b390(iVar3);
      iVar3 = iStack_c;
      FUN_0059d1e0(*(void **)((int)this + 0x360),*puVar10,(uint)(iStack_c != 1));
      if (iVar3 == 1) {
        if (iStack_8 == 0) {
          puVar5[0xf] = 0x3ee66666;
        }
        uVar4 = FUN_0059d110(*(void **)((int)this + 0x360),*(int **)((int)this + 0x364),&fStack_88);
        if ((char)uVar4 != '\0') {
          iVar3 = FUN_0059ca70(*(int *)((int)this + 0x360));
          fVar12 = *(float *)(*(int *)(iVar3 + 0x180) + 0x6c) * 1.5;
          fVar14 = 2.0;
          if ((fVar12 < 2.0) || (fVar14 = 3.75, 3.75 < fVar12)) {
            fVar12 = fVar14;
          }
          iVar3 = *(int *)((int)this + 0x36c);
          iVar9 = local_9c * 0x30;
          fVar11 = (float10)FUN_00572a10(3.7,5.5);
          *(float *)(iVar3 + iVar9 + 8) = (float)fVar11;
          iVar3 = *(int *)((int)this + 0x36c);
          fVar11 = (float10)FUN_00572a60(0.3);
          *(float *)(iVar3 + iVar9 + 0xc) = (float)fVar11;
          iVar3 = *(int *)((int)this + 0x36c);
          fVar11 = (float10)FUN_00572a60(0.3);
          iVar19 = local_8c;
          *(float *)(iVar3 + iVar9 + 0x10) = (float)fVar11;
          iStack_74 = local_8c + -1;
          fStack_80 = 0.0;
          pfVar7 = FUN_00453b20(afStack_40,(float *)&DAT_015e5024);
          FUN_0041cb40(&fStack_64,pfVar7);
          fVar14 = DAT_015e50a4 * fVar12;
          fVar16 = DAT_015e50a8 * fVar12;
          fVar18 = DAT_015e50ac * fVar12;
          fVar13 = fStack_58 * fVar16 + fStack_4c * fVar18 + fStack_64 * fVar14 + fStack_88;
          fVar15 = fStack_84 + fStack_60 * fVar14 + fStack_54 * fVar16 + fStack_48 * fVar18;
          fVar17 = fStack_80 + fStack_5c * fVar14 + fStack_50 * fVar16 + fStack_44 * fVar18;
          iVar3 = *(int *)((int)this + 0x36c);
          fVar14 = *(float *)(iVar3 + 0x10 + iVar9);
          fVar16 = *(float *)(iVar3 + 0xc + iVar9);
          fVar18 = *(float *)(iVar3 + iVar9 + 0x14);
          FUN_0059d060(*(void **)((int)this + 0x360),*puVar10,1);
          iVar3 = *(int *)((int)this + 0x36c) + iVar9;
          FUN_0062ad70(*(void **)((int)this + 0x7c),(float *)&stack0xffffff58,*puVar10,iVar19 + -1,
                       fVar12,*(float *)(*(int *)((int)this + 0x36c) + 0xc + iVar9),
                       *(float *)(iVar3 + 0x10),*(float *)(iVar3 + 0x14));
          FUN_0059cf00(*(void **)((int)this + 0x360),*puVar10);
          pvVar8 = *(void **)((int)this + 0x360);
          uVar21 = 1;
          fStack_70 = -DAT_015e50a4;
          local_6c = (undefined4 *)((uint)DAT_015e50a8 ^ 0x80000000);
          fStack_68 = -DAT_015e50ac;
          fStack_98 = fStack_88 - (fVar13 + fVar16);
          fStack_94 = fStack_84 - (fVar14 + fVar15);
          fStack_90 = fStack_80 - (fVar18 + fVar17);
          fVar11 = (float10)FUN_0069b760(&fStack_98,&fStack_70,(float *)&DAT_015e5024);
          FUN_0059cea0(pvVar8,*puVar10,(float)-fVar11,uVar21);
          FUN_0059d0b0(*(void **)((int)this + 0x360),*puVar10,0x3f400000,DAT_015e4f9c * 0.75);
          puVar5 = local_7c;
          iVar3 = iStack_c;
        }
        puVar20 = (undefined4 *)&stack0xffffff58;
        iVar19 = 0;
        uVar4 = 0x3f1bf57;
        pvVar8 = (void *)FUN_00401050();
        FUN_0045af60(pvVar8,uVar4,iVar19,puVar20);
        FUN_0059cb10(*(void **)((int)this + 0x360),*puVar10,0x43736bf);
        iVar19 = local_9c * 0x30;
        *(undefined1 *)(*(int *)((int)this + 0x36c) + 0x18 + iVar19) = 0;
        *(undefined1 *)(*(int *)((int)this + 0x36c) + 0x19 + iVar19) = 1;
        *(undefined1 *)(*(int *)((int)this + 0x36c) + 0x1a + iVar19) = 0;
        *(undefined1 *)(*(int *)((int)this + 0x36c) + 0x1b + iVar19) = 0;
        *(undefined1 *)(*(int *)((int)this + 0x36c) + 0x1c + iVar19) = 0;
        *(undefined4 *)(*(int *)((int)this + 0x36c) + 0x20 + iVar19) = 0;
        *(undefined4 *)(*(int *)((int)this + 0x36c) + 0x24 + iVar19) = 0;
        *(undefined4 *)(*(int *)((int)this + 0x36c) + 0x28 + iVar19) = 0;
        *(undefined4 *)(*(int *)((int)this + 0x36c) + 0x2c + iVar19) = 0xffffffff;
      }
      if ((*(int *)((int)this + 0x98) != 0) &&
         (*(int *)(*(int *)((int)this + 0x98) + 0x10) == 0x3d97a8e4)) {
        FUN_00a04d00(puVar5,1);
        FUN_00a04ce0(puVar5,0xcbcd1287);
      }
      if (iVar3 == 0) {
        GetEditorModelTranslationOffset(&fStack_98,*(void **)((int)this + 0x98));
        FUN_0059cf00(*(void **)((int)this + 0x360),*puVar10);
        if ((*(int *)((int)this + 0x31c) != 0) && (*(int *)((int)this + 0x31c) != 1))
        goto LAB_005838c9;
        uVar4 = *puVar10;
        pvVar8 = *(void **)((int)this + 0x360);
      }
      else {
        if (iVar3 != 2) goto LAB_005838c9;
        GetEditorModelTranslationOffset(&fStack_98,*(void **)((int)this + 0x98));
        FUN_0059cf00(*(void **)((int)this + 0x360),*puVar10);
        uVar4 = *puVar10;
        pvVar8 = *(void **)((int)this + 0x360);
      }
      FUN_0059cf60(pvVar8,uVar4,1);
    }
  }
LAB_005838c9: ;
  if ((puVar10 != (uint *)0x0) && (*puVar10 != 0)) {
    return 1;
  }
  return 0;
}
#undef local_9c
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef local_8c
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef local_7c
#undef iStack_74
#undef fStack_70
#undef local_6c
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
#undef afStack_40
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_17
#undef local_16
#undef local_10
#undef iStack_c
#undef iStack_8
#undef DAT_015e4f18
#undef DAT_015e4f1c
#undef DAT_015e4f20
#undef DAT_015e5024
#define DAT_015e4f18 (*(float *)GIMG(0x15e4f18))
#define DAT_015e4f1c (*(float *)GIMG(0x15e4f1c))
#define DAT_015e4f20 (*(float *)GIMG(0x15e4f20))
#define DAT_015e5024 (*(float *)GIMG(0x15e5024))
