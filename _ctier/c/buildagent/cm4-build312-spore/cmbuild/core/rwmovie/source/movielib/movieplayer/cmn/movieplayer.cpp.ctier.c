/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// rw_movie_MoviePlayer_MoviePlayer_515480 @ 0x00fca720 (SporeApp(V2).c:1871974) [vcall_this]
undefined4 * rw_movie_MoviePlayer_MoviePlayer_515480(void *this, int *param_1)
{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  rw_movie_SubtitleRenderable_SubtitleRenderable((undefined4 *)((int)this + 0xbc));
  *(int **)this = param_1;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined1 *)((int)this + 0x88) = 0;
  *(undefined1 *)((int)this + 0x89) = 0;
  *(undefined1 *)((int)this + 0x8a) = 0;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x94) = 0x3f800000;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0x3f800000;
  *(undefined4 *)((int)this + 0xa8) = 0x3f800000;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined4 *)((int)this + 0xb0) = 0;
  *(undefined4 *)((int)this + 0xb4) = 0;
  *(undefined4 *)((int)this + 0xb8) = 0;
  *(undefined4 *)((int)this + 0x104) = 2;
  *(undefined4 *)((int)this + 0x108) = 8;
  *(undefined4 *)((int)this + 0xf0) = 0;
  *(undefined4 *)((int)this + 0xf4) = 0;
  *(undefined4 *)((int)this + 0xf8) = 0xffffffff;
  *(undefined4 *)((int)this + 0x100) = 0xffffffff;
  *(undefined4 *)((int)this + 0xfc) = 0;
  *(undefined4 *)((int)this + 0x128) = 0;
  *(undefined4 *)((int)this + 0x118) = 0;
  *(undefined4 *)((int)this + 0x11c) = 0;
  *(undefined4 *)((int)this + 0x120) = 0;
  *(undefined4 *)((int)this + 0x124) = 0;
  *(undefined4 *)((int)this + 0x130) = 0;
  *(undefined4 *)((int)this + 300) = 0;
  *(undefined4 *)((int)this + 0x134) = 0;
  *(undefined4 *)((int)this + 0x13c) = 0;
  *(undefined4 *)((int)this + 0x138) = 0;
  *(undefined4 *)((int)this + 0x140) = 0;
  *(undefined4 *)((int)this + 0x144) = 0;
  *(undefined4 *)((int)this + 0x148) = 0;
  *(undefined4 *)((int)this + 0x14c) = 0;
  *(undefined1 *)((int)this + 0x154) = 0;
  *(undefined4 *)((int)this + 0x158) = 0;
  if (param_1 == (int *)0x0) {
    *(undefined4 *)((int)this + 0x150) = 7;
  }
  else {
    pvVar1 = (void *)(**(code **)(*param_1 + 4))((void *)(param_1), 0x4c,"MovieDecoder object",1,4,0);
    *(void **)((int)this + 0x10c) = pvVar1;
    if (pvVar1 == (void *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = rw_movie_MovieDecoder_MovieDecoder(pvVar1,*(int **)this);
    }
    *(undefined4 **)((int)this + 0x10c) = puVar2;
    pvVar1 = (void *)(**(code **)(**(int **)this + 4))((void *)(*(int *)this), 0x50,"MovieRenderer object",1,4,0);
    *(void **)((int)this + 0x110) = pvVar1;
    if (pvVar1 == (void *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = rw_movie_MovieRenderer_MovieRenderer(pvVar1,*(undefined4 *)this);
    }
    *(undefined4 *)((int)this + 0x110) = uVar3;
    pvVar1 = (void *)(**(code **)(**(int **)this + 4))((void *)(*(int *)this), 0xc,"MovieTimer object",1,4,0);
    *(void **)((int)this + 0x114) = pvVar1;
    if (pvVar1 == (void *)0x0) {
      *(undefined4 *)((int)this + 0x114) = 0;
      *(undefined4 *)((int)this + 0x150) = 0;
    }
    else {
      puVar2 = rw_movie_MovieTimer_MovieTimer(pvVar1,*(int **)this);
      *(undefined4 **)((int)this + 0x114) = puVar2;
      *(undefined4 *)((int)this + 0x150) = 0;
    }
  }
  *(undefined1 *)((int)this + 0x15c) = 0;
  *(undefined4 *)((int)this + 0x240) = 0;
  *(undefined4 *)((int)this + 0x244) = 0;
  return this;
}

// rw_movie_MoviePlayer_OpenFiles @ 0x00fcab70 (SporeApp(V2).c:1872225) [ci_lift, frame, regvars, stackref, vcall_this]
void rw_movie_MoviePlayer_OpenFiles_ghidra(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0xffffff90;
  undefined4 stack0xffffffa4;
  undefined4 *puVar1;
  undefined1 *puVar2;
  void *pvVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
#define auStack_48 GHIDRA_FARR(undefined4, [18], 0x48)
  
  if (*(int *)((int)this + 0x150) == 0) {
    if (*(int *)((int)this + 0x78) != 0) {
      puVar2 = (undefined1 *)(**(code **)(**(int **)this + 4))((void *)(*(int *)this));
      *(undefined1 **)((int)this + 300) = puVar2;
      pvVar3 = (void *)FUN_011e7910(2,puVar2,0x20000);
      *(void **)((int)this + 0x130) = pvVar3;
      FUN_011e6cd0(pvVar3,0);
      uVar4 = FUN_011e69c0(*(int *)((int)this + 0x130));
      FUN_011e7950(*(void **)((int)this + 0x130),uVar4,*(undefined4 *)((int)this + 0xc),0);
      iVar5 = rw_core_filesys_Stream_CreateTap(*(int *)((int)this + 0x130));
      *(int *)((int)this + 0x134) = iVar5;
      uVar4 = FUN_011e69c0(iVar5);
      FUN_011e7950(*(void **)((int)this + 0x130),uVar4,FUN_00b1fbf0,0);
      puVar1 = (undefined4 *)((int)this + 0x28);
      *puVar1 = 0;
      *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)((int)this + 0x7c);
      *(undefined4 *)((int)this + 0x30) = 0;
      if (*(char *)((int)this + 0x89) == '\0') {
        uVar7 = FUN_011e69d0(*(void **)((int)this + 0x130),*(char **)((int)this + 0x78),0,0,
                             *(uint *)((int)this + 4),(uint)puVar1);
        *(uint *)((int)this + 0x128) = uVar7;
      }
      else {
        FUN_011e84f0(auStack_48);
        FUN_011e8a40(auStack_48,*(char **)((int)this + 0x78),0,0,0,0);
        AsyncOp_GetStatus(auStack_48,(uint *)&DAT_01491d70);
        iVar5 = AsyncOp_GetResultHandle((int)auStack_48);
        iVar6 = (**(code **)(**(int **)this + 4))((void *)(*(int *)this));
        *(int *)((int)this + 0x148) = iVar6;
        FUN_011e8820(auStack_48,iVar5,iVar6,0,0,*(int *)((int)this + 0x7c),0,(undefined *)0x0,0,0);
        AsyncOp_GetStatus(auStack_48,(uint *)&DAT_01491d70);
        FUN_011e89e0(auStack_48,iVar5,(undefined *)0x0,0,0);
        AsyncOp_GetStatus(auStack_48,(uint *)&DAT_01491d70);
        uVar7 = FUN_011e6aa0(*(void **)((int)this + 0x130),*(uint *)((int)this + 0x148),
                             *(uint *)((int)this + 0x7c),*(uint *)((int)this + 4),(uint)puVar1);
        *(uint *)((int)this + 0x128) = uVar7;
        rw_core_filesys_AsyncOp_AsyncOp(auStack_48);
      }
    }
    if (*(int *)((int)this + 100) != 0) {
      puVar2 = (undefined1 *)(**(code **)(**(int **)this + 4))((void *)(*(int *)this));
      *(undefined1 **)((int)this + 0x118) = puVar2;
      pvVar3 = (void *)FUN_011e7910(2,puVar2,param_1);
      *(void **)((int)this + 0x11c) = pvVar3;
      FUN_011e6cd0(pvVar3,param_2);
      uVar4 = FUN_011e69c0(*(int *)((int)this + 0x11c));
      FUN_011e7950(*(void **)((int)this + 0x11c),uVar4,*(undefined4 *)((int)this + 8),0);
      if ((*(int *)((int)this + 0x128) == 0) && (*(int *)((int)this + 0xc) != 0)) {
        iVar5 = rw_core_filesys_Stream_CreateTap(*(int *)((int)this + 0x11c));
        *(int *)((int)this + 0x130) = iVar5;
        uVar4 = FUN_011e69c0(iVar5);
        FUN_011e7950(*(void **)((int)this + 0x11c),uVar4,*(undefined4 *)((int)this + 0xc),0);
      }
      if ((*(int *)((int)this + 0x5c) != 0) && (*(int *)((int)this + 0x10) != 0)) {
        iVar5 = rw_core_filesys_Stream_CreateTap(*(int *)((int)this + 0x11c));
        *(int *)((int)this + 0x120) = iVar5;
        uVar4 = FUN_011e69c0(iVar5);
        FUN_011e7950(*(void **)((int)this + 0x11c),uVar4,*(undefined4 *)((int)this + 0x10),0);
      }
      iVar5 = rw_core_filesys_Stream_CreateTap(*(int *)((int)this + 0x11c));
      *(int *)((int)this + 0x124) = iVar5;
      uVar4 = FUN_011e69c0(iVar5);
      FUN_011e7950(*(void **)((int)this + 0x11c),uVar4,FUN_00b1fbf0,0);
      puVar1 = (undefined4 *)((int)this + 0x1c);
      *puVar1 = 0;
      *(undefined4 *)((int)this + 0x20) = *(undefined4 *)((int)this + 0x70);
      *(undefined4 *)((int)this + 0x24) = 0;
      if (*(char *)((int)this + 0x88) == '\0') {
        if (*(int *)((int)this + 0x128) == 0) {
          uVar7 = FUN_011e69d0(*(void **)((int)this + 0x11c),*(char **)((int)this + 100),
                               *(uint *)((int)this + 0x68),*(uint *)((int)this + 0x6c),
                               *(uint *)((int)this + 4),(uint)puVar1);
          *(uint *)((int)this + 0x128) = uVar7;
        }
        else {
          FUN_011e69d0(*(void **)((int)this + 0x11c),*(char **)((int)this + 100),
                       *(uint *)((int)this + 0x68),*(uint *)((int)this + 0x6c),
                       *(uint *)((int)this + 4),(uint)puVar1);
        }
      }
      else {
        FUN_011e84f0(auStack_48);
        FUN_011e8a40(auStack_48,*(char **)((int)this + 100),0,0,0,0);
        AsyncOp_GetStatus(auStack_48,(uint *)&DAT_01491d70);
        iVar5 = AsyncOp_GetResultHandle((int)auStack_48);
        iVar6 = (**(code **)(**(int **)this + 4))((void *)(*(int *)this));
        *(int *)((int)this + 0x14c) = iVar6;
        FUN_011e8820(auStack_48,iVar5,iVar6,0,0,*(int *)((int)this + 0x70),
                     *(int *)((int)this + 0x74),(undefined *)0x0,0,0);
        AsyncOp_GetStatus(auStack_48,(uint *)&DAT_01491d70);
        FUN_011e89e0(auStack_48,iVar5,(undefined *)0x0,0,0);
        AsyncOp_GetStatus(auStack_48,(uint *)&DAT_01491d70);
        if (*(int *)((int)this + 0x128) == 0) {
          uVar7 = FUN_011e6aa0(*(void **)((int)this + 0x11c),*(uint *)((int)this + 0x14c),
                               *(uint *)((int)this + 0x70),*(uint *)((int)this + 4),(uint)puVar1);
          *(uint *)((int)this + 0x128) = uVar7;
          rw_core_filesys_AsyncOp_AsyncOp(auStack_48);
        }
        else {
          FUN_011e6aa0(*(void **)((int)this + 0x11c),*(uint *)((int)this + 0x14c),
                       *(uint *)((int)this + 0x70),*(uint *)((int)this + 4),(uint)puVar1);
          rw_core_filesys_AsyncOp_AsyncOp(auStack_48);
        }
      }
    }
    if (*(int *)((int)this + 0x80) != 0) {
      puVar2 = (undefined1 *)(**(code **)(**(int **)this + 4))((void *)(*(int *)this));
      *(undefined1 **)((int)this + 0x138) = puVar2;
      pvVar3 = (void *)FUN_011e7910(2,puVar2,0x4000);
      *(void **)((int)this + 0x13c) = pvVar3;
      FUN_011e6cd0(pvVar3,0);
      uVar4 = FUN_011e69c0(*(int *)((int)this + 0x13c));
      FUN_011e7950(*(void **)((int)this + 0x13c),uVar4,*(undefined4 *)((int)this + 0x14),
                   *(undefined4 *)((int)this + 0x18));
      iVar5 = rw_core_filesys_Stream_CreateTap(*(int *)((int)this + 0x13c));
      *(int *)((int)this + 0x140) = iVar5;
      uVar4 = FUN_011e69c0(iVar5);
      FUN_011e7950(*(void **)((int)this + 0x13c),uVar4,FUN_00b1fbf0,0);
      puVar1 = (undefined4 *)((int)this + 0x34);
      *puVar1 = 0;
      *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x84);
      *(undefined4 *)((int)this + 0x3c) = 0;
      if (*(char *)((int)this + 0x8a) != '\0') {
        FUN_011e84f0((undefined4 *)&stack0xffffffa4);
        FUN_011e8a40(&stack0xffffffa4,*(char **)((int)this + 0x80),0,0,0,0);
        AsyncOp_GetStatus(&stack0xffffffa4,(uint *)&DAT_01491d70);
        iVar5 = AsyncOp_GetResultHandle((int)&stack0xffffffa4);
        iVar6 = (**(code **)(**(int **)this + 4))
                          ((void *)(*(int *)this), *(undefined4 *)((int)this + 0x84),"Subtitle Preload Buffer",1);
        *(int *)((int)this + 0x144) = iVar6;
        FUN_011e8820(&stack0xffffff90,iVar5,iVar6,0,0,*(int *)((int)this + 0x84),0,(undefined *)0x0,
                     0,0);
        AsyncOp_GetStatus(&stack0xffffff90,(uint *)&DAT_01491d70);
        FUN_011e89e0(&stack0xffffff90,iVar5,(undefined *)0x0,0,0);
        AsyncOp_GetStatus(&stack0xffffff90,(uint *)&DAT_01491d70);
        FUN_011e6aa0(*(void **)((int)this + 0x13c),*(uint *)((int)this + 0x144),
                     *(uint *)((int)this + 0x84),*(uint *)((int)this + 4),(uint)puVar1);
        rw_core_filesys_AsyncOp_AsyncOp((undefined4 *)&stack0xffffff90);
        *(undefined4 *)((int)this + 0x150) = 1;
        return;
      }
      FUN_011e69d0(*(void **)((int)this + 0x13c),*(char **)((int)this + 0x80),0,0,
                   *(uint *)((int)this + 4),(uint)puVar1);
    }
    *(undefined4 *)((int)this + 0x150) = 1;
  }
  return;
}
#undef auStack_48

// FUN_00fcb210 @ 0x00fcb210 (SporeApp(V2).c:1872436) [code_label, frame]
undefined4 FUN_00fcb210(void *this, uint param_1)
{
  GHIDRA_FRAME(0x48);
  float fVar1;
  float fVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FARR(int, [14], 0x38)
  
  piVar3 = FUN_011e6b50(*(int *)((int)this + 0x11c));
  while (piVar3 == (int *)0x0) {
    FUN_00921df0((DWORD *)&DAT_01491d6c);
    uVar4 = rw_core_filesys_Stream_GetState(*(int *)((int)this + 0x11c));
    if (uVar4 == 2) {
      *(undefined4 *)((int)this + 0x11c) = 0;
      return 1;
    }
    if ((char)param_1 == '\0') return uVar4 & 0xffffff00;
    piVar3 = FUN_011e6b50(*(int *)((int)this + 0x11c));
  }
  local_48 = piVar3[2];
  param_1 = piVar3[1];
  local_44 = 0;
  local_38[0] = 0;
  if (GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 36) != 0) {
    do {
      uVar4 = FUN_00fc80f0(&local_48,&param_1,&local_40);
      if ((char)uVar4 == '\0') {
        return uVar4 & 0xffffff00;
      }
      if ((local_40 == GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 0)) ||
         (local_40 == GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 8))) {
        uVar4 = rw_movie_AVIUtils_ReadFOURCC(&local_48,&param_1,&local_44);
LAB_00fcb3d0: ;
        if ((char)uVar4 == '\0') return uVar4 & 0xffffff00;
      }
      else {
        if (local_40 == GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 16)) {
          uVar4 = FUN_00fc8150(&local_48,&param_1,(undefined4 *)((int)this + 0x160));
          goto LAB_00fcb3d0;
        }
        if (local_40 == GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 24)) {
          uVar4 = FUN_00fc8150(&local_48,&param_1,local_38);
          if ((char)uVar4 == '\0') return uVar4 & 0xffffff00;
          if (local_38[0] == GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 48)) {
            piVar6 = local_38;
            piVar7 = (int *)((int)this + 0x198);
            for (iVar5 = 0xe; iVar5 != 0; iVar5 = iVar5 + -1) {
              *piVar7 = *piVar6;
              piVar6 = piVar6 + 1;
              piVar7 = piVar7 + 1;
            }
          }
          else if (local_38[0] == GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 52)) {
            piVar6 = local_38;
            piVar7 = (int *)((int)this + 0x1d0);
            for (iVar5 = 0xe; iVar5 != 0; iVar5 = iVar5 + -1) {
              *piVar7 = *piVar6;
              piVar6 = piVar6 + 1;
              piVar7 = piVar7 + 1;
            }
          }
        }
        else {
          if (local_40 == GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 28)) {
            if (local_38[0] == GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 48)) {
              uVar4 = FUN_00fc8180(&local_48,&param_1,(undefined4 *)((int)this + 0x208));
            }
            else {
              if (local_38[0] != GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 52))
              continue;
              uVar4 = FUN_00fc81b0(&local_48,&param_1,(undefined4 *)((int)this + 0x230));
            }
            goto LAB_00fcb3d0;
          }
          local_48 = local_48 + local_3c;
          param_1 = param_1 - local_3c;
        }
      }
    } while (local_44 != GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 36));
  }
  FUN_011e7c70(*(void **)((int)this + 0x11c),(int)piVar3);
  fVar1 = (float)*(int *)((int)this + 0x1b0);
  *(undefined4 *)((int)this + 0xac) = *(undefined4 *)((int)this + 0x180);
  *(undefined4 *)((int)this + 0xb0) = *(undefined4 *)((int)this + 0x184);
  *(undefined4 *)((int)this + 0xb4) = *(undefined4 *)((int)this + 0x170);
  if (*(int *)((int)this + 0x1b0) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  fVar2 = (float)*(int *)((int)this + 0x1ac);
  if (*(int *)((int)this + 0x1ac) < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  *(float *)((int)this + 0xf0) = fVar1 / fVar2;
  return CONCAT31((int3)((uint)*(int *)((int)this + 0x1b0) >> 8),1);
}
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38

// rw_movie_MoviePlayer_IsFinished @ 0x00fcb470 (SporeApp(V2).c:1872544)
undefined4 rw_movie_MoviePlayer_IsFinished(int param_1)
{
  if ((*(int *)(param_1 + 0x150) != 5) && (*(int *)(param_1 + 0x150) != 6)) {
    return 0;
  }
  return 1;
}

// FUN_00fcb490 @ 0x00fcb490 (SporeApp(V2).c:1872555) [ci_lift, vcall_unknown_this]
void FUN_00fcb490_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  float10 fVar3;
  
  if (*(int *)(param_1 + 0x150) - 2U < 3) {
    fVar3 = (float10)rw_movie_MovieTimer_Elapsed(*(int *)(param_1 + 0x114));
    iVar1 = (int)((*(float *)(param_1 + 0xf4) + (float)fVar3) * *(float *)(param_1 + 0xf0) * 0.001);
    *(int *)(param_1 + 0xfc) = iVar1;
    FUN_00fc94f0(*(void **)(param_1 + 0x10c),iVar1,(int *)(param_1 + 0xb8),param_1 + 0xbc);
    if ((*(int *)(param_1 + 0x40) == 0) &&
       (piVar2 = FUN_011e6b50(*(int *)(param_1 + 0x11c)), piVar2 != (int *)0x0)) {
      FUN_011e7c70(*(void **)(param_1 + 0x11c),(int)piVar2);
    }
    if (((*(int *)(param_1 + 0x44) == 0) && (*(int *)(param_1 + 0x130) != 0)) &&
       (piVar2 = FUN_011e6b50(*(int *)(param_1 + 0x130)), piVar2 != (int *)0x0)) {
      FUN_011e7c70(*(void **)(param_1 + 0x130),(int)piVar2);
    }
    if ((*(int *)(param_1 + 0x120) != 0) &&
       (piVar2 = FUN_011e6b50(*(int *)(param_1 + 0x120)), piVar2 != (int *)0x0)) {
      (**(code **)(param_1 + 0x5c))(piVar2[2] + 8,piVar2[1] + -8,*(undefined4 *)(param_1 + 0x60));
      FUN_011e7c70(*(void **)(param_1 + 0x120),(int)piVar2);
    }
    piVar2 = FUN_011e6b50(*(int *)(param_1 + 0x124));
    if (piVar2 != (int *)0x0) {
      FUN_011e7c70(*(void **)(param_1 + 0x124),(int)piVar2);
    }
    if ((*(int *)(param_1 + 0x134) != 0) &&
       (piVar2 = FUN_011e6b50(*(int *)(param_1 + 0x134)), piVar2 != (int *)0x0)) {
      FUN_011e7c70(*(void **)(param_1 + 0x134),(int)piVar2);
    }
    if ((*(int *)(param_1 + 0x140) != 0) &&
       (piVar2 = FUN_011e6b50(*(int *)(param_1 + 0x140)), piVar2 != (int *)0x0)) {
      FUN_011e7c70(*(void **)(param_1 + 0x140),(int)piVar2);
    }
  }
  return;
}

// FUN_00fcb5e0 @ 0x00fcb5e0 (SporeApp(V2).c:1872598)
void FUN_00fcb5e0(int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x150);
  if (iVar2 == 2) {
    *(undefined4 *)(param_1 + 0x150) = 3;
    rw_movie_MovieTimer_Update(*(int *)(param_1 + 0x114));
    rw_movie_MovieRenderer_Begin(*(int *)(param_1 + 0x110));
  }
  else {
    if (iVar2 < 3) {
      return;
    }
    if (4 < iVar2) {
      return;
    }
  }
  iVar2 = *(int *)(param_1 + 0xb8);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0xf8) = *(undefined4 *)(iVar2 + 0x34);
  }
  rw_movie_MovieRenderer_Render(*(void **)(param_1 + 0x110),iVar2,param_1 + 0xbc);
  FUN_00921df0((DWORD *)&DAT_01491d6c);
  if (*(int *)(param_1 + 0x130) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_011e6bf0(*(int *)(param_1 + 0x130));
  }
  iVar1 = *(int *)(param_1 + 0x240);
  *(int *)(param_1 + 0x240) = iVar2;
  iVar2 = ((iVar2 - iVar1) + *(int *)(param_1 + 0x244) * 9) / 10;
  *(int *)(param_1 + 0x244) = iVar2;
  if (*(int *)(param_1 + 0xf8) == *(int *)(param_1 + 0xb4) + -1) {
    if (((iVar2 != 0) && (*(int *)(param_1 + 0x130) != 0)) &&
       (iVar2 = FUN_011e6bf0(*(int *)(param_1 + 0x130)), iVar2 != 0)) {
      return;
    }
    if ((*(int *)(param_1 + 0x120) != 0) &&
       (iVar2 = FUN_011e6bf0(*(int *)(param_1 + 0x120)), iVar2 != 0)) {
      return;
    }
    *(undefined4 *)(param_1 + 0x150) = 5;
  }
  return;
}

// FUN_00fcb740 @ 0x00fcb740 (SporeApp(V2).c:1872676) [vcall_this]
void FUN_00fcb740(undefined4 *param_1)
{
  FUN_00fcc060(param_1[0x44]);
  FUN_00fc96d0(param_1[0x43]);
  if ((param_1[0x1e] != 0) && ((void *)param_1[0x4c] != (void *)0x0)) {
    FUN_011e7cf0((void *)param_1[0x4c]);
    param_1[0x4c] = 0;
    param_1[0x1e] = 0;
  }
  if ((void *)param_1[0x47] != (void *)0x0) {
    FUN_011e7cf0((void *)param_1[0x47]);
    param_1[0x47] = 0;
  }
  if ((void *)param_1[0x4f] != (void *)0x0) {
    FUN_011e7cf0((void *)param_1[0x4f]);
    param_1[0x4f] = 0;
  }
  if (param_1[0x46] != 0) {
    (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), param_1[0x46],0);
    param_1[0x46] = 0;
  }
  if (param_1[0x4e] != 0) {
    (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), param_1[0x4e],0);
    param_1[0x4e] = 0;
  }
  if (param_1[0x4b] != 0) {
    (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), param_1[0x4b],0);
    param_1[0x4b] = 0;
  }
  if (param_1[0x51] != 0) {
    (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), param_1[0x51],0);
    param_1[0x51] = 0;
  }
  if (param_1[0x53] != 0) {
    (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), param_1[0x53],0);
    param_1[0x53] = 0;
  }
  if (param_1[0x52] != 0) {
    (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), param_1[0x52],0);
    param_1[0x52] = 0;
  }
  param_1[0x54] = 6;
  return;
}

// FUN_00fcb860 @ 0x00fcb860 (SporeApp(V2).c:1872724) [vcall_this]
void FUN_00fcb860(undefined4 *param_1)
{
  if (param_1[0x56] != 0) {
    rw_movie_EventLogger_Dump(param_1[0x56]);
    FUN_00fc9050((undefined4 *)param_1[0x56]);
    (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), param_1[0x56],0);
    param_1[0x56] = 0;
  }
  if ((undefined4 *)param_1[0x45] != (undefined4 *)0x0) {
    rw_movie_MovieTimer_MovieTimer_51a060((undefined4 *)param_1[0x45]);
    (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), param_1[0x45],0);
    param_1[0x45] = 0;
  }
  if (param_1[0x44] != 0) {
    sys_gui();
    (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), param_1[0x44],0);
    param_1[0x44] = 0;
  }
  if ((undefined4 *)param_1[0x43] != (undefined4 *)0x0) {
    FUN_00fc97a0((undefined4 *)param_1[0x43]);
    (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), param_1[0x43],0);
    param_1[0x43] = 0;
  }
  sys_gui();
  return;
}

// FUN_00fcb920 @ 0x00fcb920 (SporeApp(V2).c:1872754) [ci_lift, code_label, regvars, vcall_this]
uint FUN_00fcb920_ghidra(void *this, uint param_1)
{
  extern uint LAB_00fc9650();
  int *piVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  int extraout_EAX;
  uint uVar7;
  float10 fVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  DWORD DVar12;
  
  iVar3 = *(int *)((int)this + 0x150) + -1;
  if (iVar3 == 0) {
    if (*(int *)((int)this + 0x11c) != 0) {
      if (*(char *)((int)this + 0x15c) == '\0') {
        *(undefined4 *)((int)this + 0xac) = 0;
        *(undefined4 *)((int)this + 0xb0) = 0;
        *(undefined4 *)((int)this + 0xf0) = 0;
        iVar3 = FUN_011e6bf0(*(int *)((int)this + 0x11c));
        while (iVar3 < 0x20) {
          FUN_00921df0((DWORD *)&DAT_01491d6c);
          uVar4 = rw_core_filesys_Stream_GetState(*(int *)((int)this + 0x11c));
          if (uVar4 == 2) break;
          if ((char)param_1 == '\0') return uVar4 & 0xffffff00;
          iVar3 = FUN_011e6bf0(*(int *)((int)this + 0x11c));
        }
        iVar3 = FUN_011e6bf0(*(int *)((int)this + 0x11c));
        if (iVar3 < 0x20) {
          *(undefined4 *)((int)this + 0x11c) = 0;
        }
        else {
          piVar5 = FUN_011e6b50(*(int *)((int)this + 0x11c));
          if (piVar5 != (int *)0x0) {
            piVar1 = (int *)piVar5[2];
            if (*piVar1 == 0x6468564d) {
              *(uint *)((int)this + 0xac) = (uint)*(ushort *)(piVar1 + 3);
              *(uint *)((int)this + 0xb0) = (uint)*(ushort *)((int)piVar1 + 0xe);
              *(int *)((int)this + 0xb4) = piVar1[4];
              fVar2 = (float)piVar1[6];
              if (piVar1[6] < 0) {
                fVar2 = fVar2 + 4.2949673e+09;
              }
              *(float *)((int)this + 0xf0) = fVar2 / (float)*(ushort *)(piVar1 + 7);
            }
            FUN_011e7c70(*(void **)((int)this + 0x11c),(int)piVar5);
          }
        }
      }
      else {
        uVar4 = FUN_00fcb210(this,param_1);
        if ((char)uVar4 == '\0') {
          return uVar4 & 0xffffff00;
        }
      }
      if (*(int *)((int)this + 0x11c) != 0) {
        rw_movie_MovieDecoder_SetVideoDecoder(*(void **)((int)this + 0x10c),*(undefined4 *)((int)this + 0x40));
        rw_movie_MovieRenderer_SetVideoRenderer(*(void **)((int)this + 0x110),*(undefined4 *)((int)this + 0x4c));
        rw_movie_MovieDecoder_SetVideoStreamTapHandle(*(void **)((int)this + 0x10c),*(undefined4 *)((int)this + 0x11c));
      }
    }
    if (*(int *)((int)this + 0x130) != 0) {
      *(int *)((int)this + 0x8c) = *(int *)((int)this + 0x8c) + 1;
      FUN_00fc91b0(*(void **)((int)this + 0x10c),*(undefined4 *)((int)this + 0x44));
      rw_movie_MovieDecoder_SetAudioStreamTapHandle(*(void **)((int)this + 0x10c),*(undefined4 *)((int)this + 0x130),
                   *(undefined4 *)((int)this + 0x128));
      FUN_00fc91b0(*(void **)((int)this + 0x110),*(undefined4 *)((int)this + 0x50));
      rw_movie_MovieRenderer_SetAudioDecodeCallback(*(void **)((int)this + 0x110),&LAB_00fc9650,*(undefined4 *)((int)this + 0x44));
    }
    if (*(int *)((int)this + 0x13c) != 0) {
      iVar3 = FUN_011e6bf0(*(int *)((int)this + 0x13c));
      while (iVar3 == 0) {
        FUN_00921df0((DWORD *)&DAT_01491d6c);
        uVar4 = rw_core_filesys_Stream_GetState(*(int *)((int)this + 0x13c));
        if (uVar4 == 2) break;
        if ((char)param_1 == '\0') return uVar4 & 0xffffff00;
        iVar3 = FUN_011e6bf0(*(int *)((int)this + 0x13c));
      }
      iVar3 = FUN_011e6bf0(*(int *)((int)this + 0x13c));
      if (iVar3 < 1) {
        *(undefined4 *)((int)this + 0x13c) = 0;
      }
      else {
        rw_movie_MovieDecoder_SetSubtitleDecoder(*(void **)((int)this + 0x10c),*(undefined4 *)((int)this + 0x48));
        rw_movie_MovieDecoder_SetSubtitleStreamTapHandle(*(void **)((int)this + 0x10c),*(undefined4 *)((int)this + 0x13c));
      }
    }
    uVar6 = (**(code **)(**(int **)((int)this + 0x40) + 0xc))((void *)(*(int *)((int)this + 0x40)));
    (**(code **)(**(int **)((int)this + 0x4c) + 8))((void *)(*(int *)((int)this + 0x4c)), uVar6);
    if (*(char *)((int)this + 0x15c) == '\0') {
      iVar3 = *(int *)((int)this + 0x108);
      DVar12 = *(DWORD *)((int)this + 0x104);
      uVar11 = *(undefined4 *)((int)this + 0xb4);
      uVar10 = *(undefined4 *)((int)this + 0xb0);
      iVar9 = *(int *)((int)this + 0xac);
      uVar4 = 0;
      uVar7 = 0;
      uVar6 = 0;
    }
    else {
      iVar3 = *(int *)((int)this + 0x108);
      DVar12 = *(DWORD *)((int)this + 0x104);
      uVar4 = (uint)*(ushort *)((int)this + 0x23e);
      uVar7 = (uint)*(ushort *)((int)this + 0x232);
      uVar6 = *(undefined4 *)((int)this + 0x234);
      uVar11 = *(undefined4 *)((int)this + 0xb4);
      uVar10 = *(undefined4 *)((int)this + 0xb0);
      iVar9 = *(int *)((int)this + 0xac);
    }
    rw_movie_MovieDecoder_PrepareDecoder(*(void **)((int)this + 0x10c),iVar9,uVar10,uVar11,uVar6,uVar7,uVar4,DVar12,iVar3);
    FUN_00fcbd10(*(void **)((int)this + 0x110),FUN_00fc9670,*(undefined4 *)((int)this + 0x10c));
    if ((*(char *)((int)this + 0x15c) == '\0') || (*(int *)((int)this + 0x130) == 0)) {
      uVar11 = *(undefined4 *)((int)this + 0xb0);
      uVar10 = *(undefined4 *)((int)this + 0xac);
      uVar4 = 0;
      uVar6 = 0;
    }
    else {
      uVar4 = (uint)*(ushort *)((int)this + 0x232);
      uVar6 = *(undefined4 *)((int)this + 0x234);
      uVar11 = *(undefined4 *)((int)this + 0xb0);
      uVar10 = *(undefined4 *)((int)this + 0xac);
    }
    FUN_00fcbd30(*(void **)((int)this + 0x110),uVar10,uVar11,uVar6,uVar4);
    fVar8 = rw_movie_MovieRenderer_GetVideoAudioDelay(*(int *)((int)this + 0x110));
    *(float *)((int)this + 0xf4) = (float)fVar8;
    *(undefined4 *)((int)this + 0x150) = 2;
    iVar3 = extraout_EAX;
  }
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}
