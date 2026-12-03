/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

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

// rw_movie_MovieRenderer_MovieRenderer @ 0x00fcbc70 (SporeApp(V2).c:1872894) [ci_lift, unknown_ret]
undefined4 rw_movie_MovieRenderer_MovieRenderer_ghidra(void *this, undefined4 param_1)
{
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0x3f800000;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0x3f800000;
  *(undefined4 *)((int)this + 0x44) = 0x3f800000;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// rw_movie_MovieRenderer_SetVideoRenderer @ 0x00fcbce0 (SporeApp(V2).c:1872922)
void rw_movie_MovieRenderer_SetVideoRenderer(void *this, undefined4 param_1)
{
  if (*(int *)((int)this + 0x4c) == 0) {
    *(undefined4 *)((int)this + 4) = param_1;
  }
  return;
}

// rw_movie_MovieRenderer_SetAudioDecodeCallback @ 0x00fcbcf0 (SporeApp(V2).c:1872933)
void rw_movie_MovieRenderer_SetAudioDecodeCallback(void *this, undefined4 param_1, undefined4 param_2)
{
  if (*(int *)((int)this + 0x48) == 0) {
    *(undefined4 *)((int)this + 0x10) = param_1;
    *(undefined4 *)((int)this + 0x14) = param_2;
  }
  return;
}

// FUN_00fcbd10 @ 0x00fcbd10 (SporeApp(V2).c:1872945)
void FUN_00fcbd10(void *this, undefined4 param_1, undefined4 param_2)
{
  if (*(int *)((int)this + 0x4c) == 0) {
    *(undefined4 *)((int)this + 0x1c) = param_1;
    *(undefined4 *)((int)this + 0x20) = param_2;
  }
  return;
}

// FUN_00fcbd30 @ 0x00fcbd30 (SporeApp(V2).c:1872957) [vcall_this]
void FUN_00fcbd30(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  float10 fVar1;
  
  if (*(int *)((int)this + 0x48) == 0) {
    if (*(int **)((int)this + 8) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 8) + 4))((void *)(*(int *)((int)this + 8)), *(undefined4 *)this,param_3,param_4);
      fVar1 = (float10)(**(code **)(**(int **)((int)this + 8) + 8))((void *)(*(int *)((int)this + 8)));
      *(float *)((int)this + 0x28) = (float)fVar1;
      (**(code **)(**(int **)((int)this + 8) + 0x10))
                ((void *)(*(int *)((int)this + 8)), *(undefined4 *)((int)this + 0x10),*(undefined4 *)((int)this + 0x14));
      (**(code **)(**(int **)((int)this + 8) + 0x14))((void *)(*(int *)((int)this + 8)), *(undefined4 *)((int)this + 0x18),0);
    }
    *(undefined4 *)((int)this + 0x48) = 1;
  }
  if (*(int *)((int)this + 0x4c) == 0) {
    if (*(int **)((int)this + 4) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 4) + 4))((void *)(*(int *)((int)this + 4)), *(undefined4 *)this,param_1,param_2);
      fVar1 = (float10)(**(code **)(**(int **)((int)this + 4) + 0xc))((void *)(*(int *)((int)this + 4)));
      *(float *)((int)this + 0x24) = (float)fVar1;
      (**(code **)(**(int **)((int)this + 4) + 0x10))
                ((void *)(*(int *)((int)this + 4)), *(undefined4 *)((int)this + 0x1c),*(undefined4 *)((int)this + 0x20));
      (**(code **)(**(int **)((int)this + 4) + 0x14))((void *)(*(int *)((int)this + 4)), *(undefined4 *)((int)this + 0x34));
      (**(code **)(**(int **)((int)this + 4) + 0x18))((void *)(*(int *)((int)this + 4)), *(undefined4 *)((int)this + 0x38));
      (**(code **)(**(int **)((int)this + 4) + 0x1c))((void *)(*(int *)((int)this + 4)), *(undefined4 *)((int)this + 0x3c));
      (**(code **)(**(int **)((int)this + 4) + 0x2c))((void *)(*(int *)((int)this + 4)), *(undefined4 *)((int)this + 0x40));
      (**(code **)(**(int **)((int)this + 4) + 0x30))((void *)(*(int *)((int)this + 4)), *(undefined4 *)((int)this + 0x44));
    }
    if (*(int **)((int)this + 0xc) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0xc) + 4))((void *)(*(int *)((int)this + 0xc)), *(undefined4 *)this);
    }
    *(float *)((int)this + 0x2c) = *(float *)((int)this + 0x24) - *(float *)((int)this + 0x28);
    *(undefined4 *)((int)this + 0x4c) = 1;
  }
  return;
}

// rw_movie_MovieRenderer_GetVideoAudioDelay @ 0x00fcbe60 (SporeApp(V2).c:1872998)
float10 rw_movie_MovieRenderer_GetVideoAudioDelay(int param_1)
{
  switch(*(undefined4 *)(param_1 + 0x4c)) {
  default: ;
    return (float10)0;
  case 1: ;
  case 2: ;
    return (float10)*(float *)(param_1 + 0x2c);
  }
}

// rw_movie_MovieRenderer_Begin @ 0x00fcbe90 (SporeApp(V2).c:1873012) [vcall_this]
void rw_movie_MovieRenderer_Begin(int param_1)
{
  if (*(int *)(param_1 + 0x48) == 1) {
    if (*(int **)(param_1 + 8) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 8) + 0x20))((void *)(*(int *)(param_1 + 8)));
    }
    *(undefined4 *)(param_1 + 0x48) = 2;
  }
  return;
}

// FUN_00fcbec0 @ 0x00fcbec0 (SporeApp(V2).c:1873026) [vcall_this]
void FUN_00fcbec0(int param_1)
{
  if (*(int *)(param_1 + 0x48) - 1U < 2) {
    if (*(int **)(param_1 + 8) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 8) + 0x24))((void *)(*(int *)(param_1 + 8)));
    }
    *(undefined4 *)(param_1 + 0x48) = 3;
  }
  return;
}

// rw_movie_MovieRenderer_UnPause @ 0x00fcbef0 (SporeApp(V2).c:1873040) [vcall_this]
void rw_movie_MovieRenderer_UnPause(int param_1)
{
  if (*(int *)(param_1 + 0x48) == 3) {
    if (*(int **)(param_1 + 8) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 8) + 0x28))((void *)(*(int *)(param_1 + 8)));
    }
    *(undefined4 *)(param_1 + 0x48) = 2;
  }
  return;
}

// FUN_00fcbf10 @ 0x00fcbf10 (SporeApp(V2).c:1873054) [vcall_this]
void FUN_00fcbf10(void *this, undefined4 param_1)
{
  if (*(int *)((int)this + 0x4c) == 0) {
    *(undefined4 *)((int)this + 0x34) = param_1;
  }
  else if (*(int *)((int)this + 0x4c) - 1U < 2) {
    *(undefined4 *)((int)this + 0x34) = param_1;
    if (*(int **)((int)this + 4) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 4) + 0x14))((void *)(*(int *)((int)this + 4)), param_1);
      return;
    }
  }
  return;
}

// FUN_00fcbf50 @ 0x00fcbf50 (SporeApp(V2).c:1873072) [vcall_this]
void FUN_00fcbf50(void *this, undefined4 param_1)
{
  if (*(int *)((int)this + 0x4c) == 0) {
    *(undefined4 *)((int)this + 0x38) = param_1;
  }
  else if (*(int *)((int)this + 0x4c) - 1U < 2) {
    *(undefined4 *)((int)this + 0x38) = param_1;
    if (*(int **)((int)this + 4) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 4) + 0x18))((void *)(*(int *)((int)this + 4)), param_1);
      return;
    }
  }
  return;
}

// FUN_00fcbf90 @ 0x00fcbf90 (SporeApp(V2).c:1873090) [vcall_this]
void FUN_00fcbf90(void *this, undefined4 param_1)
{
  if (*(int *)((int)this + 0x4c) == 0) {
    *(undefined4 *)((int)this + 0x40) = param_1;
  }
  else if (*(int *)((int)this + 0x4c) - 1U < 2) {
    *(undefined4 *)((int)this + 0x40) = param_1;
    if (*(int **)((int)this + 4) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 4) + 0x2c))((void *)(*(int *)((int)this + 4)), param_1);
      return;
    }
  }
  return;
}

// FUN_00fcbfd0 @ 0x00fcbfd0 (SporeApp(V2).c:1873108) [vcall_this]
void FUN_00fcbfd0(void *this, undefined4 param_1)
{
  if (*(int *)((int)this + 0x4c) == 0) {
    *(undefined4 *)((int)this + 0x44) = param_1;
  }
  else if (*(int *)((int)this + 0x4c) - 1U < 2) {
    *(undefined4 *)((int)this + 0x44) = param_1;
    if (*(int **)((int)this + 4) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 4) + 0x30))((void *)(*(int *)((int)this + 4)), param_1);
      return;
    }
  }
  return;
}

// rw_movie_MovieRenderer_Render @ 0x00fcc010 (SporeApp(V2).c:1873126) [vcall_this]
void rw_movie_MovieRenderer_Render(void *this, undefined4 param_1, undefined4 param_2)
{
  if (*(int *)((int)this + 0x4c) == 1) {
    *(undefined4 *)((int)this + 0x4c) = 2;
  }
  else if (*(int *)((int)this + 0x4c) != 2) {
    return;
  }
  if (*(int **)((int)this + 4) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 4) + 0x3c))((void *)(*(int *)((int)this + 4)), param_1);
  }
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 0x68))((void *)(*(int *)((int)this + 0xc)), param_2);
  }
  return;
}

// FUN_00fcc060 @ 0x00fcc060 (SporeApp(V2).c:1873146) [vcall_this]
void FUN_00fcc060(int param_1)
{
  switch(*(undefined4 *)(param_1 + 0x48)) {
  case 2: ;
  case 3: ;
    if (*(int **)(param_1 + 8) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 8) + 0x2c))((void *)(*(int *)(param_1 + 8)));
    }
  case 0: ;
  case 1: ;
  case 4: ;
    *(undefined4 *)(param_1 + 0x48) = 5;
  default: ;
    if (*(uint *)(param_1 + 0x4c) < 3) {
      *(undefined4 *)(param_1 + 0x4c) = 3;
    }
    return;
  }
}

// rw_movie_MovieTimer_MovieTimer @ 0x00fcc0b0 (SporeApp(V2).c:1873169) [vcall_this]
undefined4 * rw_movie_MovieTimer_MovieTimer(void *this, int *param_1)
{
  void *this_00;
  undefined4 *puVar1;
  
  *(int **)this = param_1;
  this_00 = (void *)(**(code **)(*param_1 + 4))((void *)(param_1), 0x28,"Stopwatch object",1,4,0);
  *(void **)((int)this + 4) = this_00;
  if (this_00 != (void *)0x0) {
    puVar1 = FUN_011e82d0(this_00,4,'\0');
    *(undefined4 **)((int)this + 4) = puVar1;
    *(undefined4 *)((int)this + 8) = 0;
    return this;
  }
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}

// rw_movie_MovieTimer_MovieTimer_51a060 @ 0x00fcc100 (SporeApp(V2).c:1873191) [ci_lift, vcall_this, vcall_unknown_this]
void rw_movie_MovieTimer_MovieTimer_51a060_ghidra(undefined4 *param_1)
{
  param_1[2] = 0;
  if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[1])(0);
    (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), param_1[1],0);
    param_1[1] = 0;
  }
  return;
}

// FUN_00fcc140 @ 0x00fcc140 (SporeApp(V2).c:1873205) [ci_lift, unknown_ret]
undefined4 FUN_00fcc140_ghidra(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 8) = param_1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// rw_movie_MovieTimer_Update @ 0x00fcc150 (SporeApp(V2).c:1873214)
void rw_movie_MovieTimer_Update(int param_1)
{
  int iVar1;
  undefined8 uVar2;
  LARGE_INTEGER LVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(iVar1 + 8) == 1) {
    uVar2 = rdtsc();
    *(int *)(iVar1 + 0x14) = (int)((ulonglong)uVar2 >> 0x20);
    *(int *)(iVar1 + 0x10) = (int)uVar2;
    return;
  }
  LVar3 = FUN_011e8080();
  *(LARGE_INTEGER *)(iVar1 + 0x10) = LVar3;
  return;
}

// SortPlanetsByRadius @ 0x00fcc180 (SporeApp(V2).c:1873235)
void SortPlanetsByRadius(int param_1)
{
  FUN_011e83a0(*(int *)(param_1 + 4));
  return;
}

// rw_movie_MovieTimer_Elapsed @ 0x00fcc190 (SporeApp(V2).c:1873244) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00fcc190_ghidra(int param_1)
{
  float10 fVar1;
  
  if ((*(int *)(param_1 + 8) != 0) &&
     (fVar1 = (float10)(**(code **)(**(int **)(param_1 + 8) + 0xc))((void *)(*(int *)(param_1 + 8))), (float10)0 <= fVar1)) {
    return GHIDRA_UNKNOWN_RET;
  }
  FUN_011e8440(*(int *)(param_1 + 4));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00fcc200 @ 0x00fcc200 (SporeApp(V2).c:1873259)
void FUN_00fcc200(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x18) = param_1;
  return;
}

// EA_XML_XmlReader_GetResultCode @ 0x00fcc210 (SporeApp(V2).c:1873268)
undefined4 EA_XML_XmlReader_GetResultCode(int param_1)
{
  return *(undefined4 *)(param_1 + 4);
}

// FUN_00fcc260 @ 0x00fcc260 (SporeApp(V2).c:1873276) [code_label, vcall_this]
int * FUN_00fcc260(void *this, char *param_1, undefined4 *param_2)
{
  extern uint LAB_00fcc2b8();
  char *pcVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  
  piVar3 = *(int **)((int)this + 4);
  do {
    while( true ) {
      if (piVar3 == (int *)0x0) {
        return (int *)0x0;
      }
      pcVar1 = (char *)(**(code **)*piVar3)((void *)(piVar3));
      if (param_2 == (undefined4 *)0x0) break;
      iVar2 = (**(code **)*param_2)((void *)(param_2), param_1,pcVar1);
      if (iVar2 == 0) {
        return piVar3;
      }
      piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3));
    }
    iVar2 = *(int *)((int)this + 0x14);
    bVar4 = true;
    if (iVar2 == 0) {
      return piVar3;
    }
    do {
      if (!bVar4) goto LAB_00fcc2b8;
      iVar2 = iVar2 + -1;
      bVar4 = *pcVar1 == *param_1;
    } while (iVar2 != 0);
    if (bVar4) {
      return piVar3;
    }
LAB_00fcc2b8: ;
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  } while( true );
}

// FUN_00fcc2e0 @ 0x00fcc2e0 (SporeApp(V2).c:1873318) [vcall_this]
int * FUN_00fcc2e0(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)this + 4);
  if ((param_1 != piVar2) && (*(int *)((int)this + 0xc) != 0)) {
    while ((piVar2 != (int *)0x0 &&
           (piVar1 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2)), piVar1 != param_1))) {
      piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2));
    }
    return piVar2;
  }
  return (int *)0x0;
}

// FUN_00fcc470 @ 0x00fcc470 (SporeApp(V2).c:1873340) [ci_lift, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00fcc470_ghidra(void *this, int *param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 unaff_EBX;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  
  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  iVar1 = *(int *)((int)this + 0x14);
  iVar2 = (**(code **)(*param_1 + 0x3c))((void *)(param_1));
  if (iVar2 != 0) {
    piVar3 = (int *)(**(code **)(*param_1 + 0x28))((void *)(param_1));
    while( true ) {
      if (piVar3 == (int *)0x0) {
        if (*(int *)((int)this + 8) == 0) {
          *(undefined4 *)((int)this + 8) = 0;
        }
        return 0;
      }
      uVar7 = 0;
      piVar6 = (int *)&DAT_00000004;
      uVar5 = 0;
      piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x10) + 4))((void *)(*(int *)((int)this + 0x10)), iVar1 + 8,"SNode",0,4,0);
      if (piVar4 == (int *)0x0) break;
      iVar2 = *piVar4;
      uVar7 = (**(code **)*piVar3)((void *)(piVar3), uVar7,unaff_EBX);
      iVar2 = (**(code **)(iVar2 + 4))(uVar7);
      if (iVar2 == -1) {
        (**(code **)(**(int **)((int)this + 0x10) + 0xc))((void *)(*(int *)((int)this + 0x10)), piVar4,0);
        return 0xffffffff;
      }
      (**(code **)(*piVar4 + 0x10))((void *)(piVar4), uVar5);
      if (*(int *)((int)this + 4) == 0) {
        *(int **)((int)this + 4) = piVar4;
      }
      else if (piVar6 == (int *)0x0) {
        *(int **)((int)this + 4) = piVar4;
      }
      else {
        (**(code **)(*piVar6 + 0x10))((void *)(piVar6), piVar4);
      }
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3));
    }
    return 0xffffffff;
  }
  return 0;
}

// FUN_00fcc5c0 @ 0x00fcc5c0 (SporeApp(V2).c:1873401) [ci_lift, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00fcc5c0_ghidra(void *this, int *param_1, int *param_2)
{
  extern undefined4 _DAT_00000000;
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *unaff_EBP;
  int *piVar7;
  int *unaff_retaddr;
  undefined4 uVar8;
  
  iVar3 = (**(code **)(*param_1 + 0x3c))((void *)(param_1));
  if (iVar3 == 0) {
    return 0;
  }
  iVar3 = *(int *)((int)this + 0x14);
  piVar4 = FUN_00fcc2e0(this,param_2);
  if ((piVar4 == (int *)0x0) && (param_2 != *(int **)((int)this + 4))) {
    return 0xffffffff;
  }
  piVar5 = (int *)(**(code **)(*param_1 + 0x28))((void *)(param_1));
  piVar2 = (int *)0x0;
  while (piVar5 != (int *)0x0) {
    uVar8 = 0;
    piVar6 = (int *)(**(code **)(**(int **)((int)this + 0x10) + 4))((void *)(*(int *)((int)this + 0x10)), iVar3 + 8,"SNode",0,4,0);
    iVar1 = *piVar6;
    uVar8 = (**(code **)*piVar5)((void *)(piVar5), uVar8,this);
    (**(code **)(iVar1 + 4))(uVar8);
    piVar7 = piVar6;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*unaff_EBP + 0x10))((void *)(unaff_EBP), piVar6);
      piVar7 = piVar2;
    }
    piVar5 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5));
    piVar2 = piVar7;
    unaff_EBP = piVar6;
  }
  if (piVar4 == (int *)0x0) {
    (**(code **)(_DAT_00000000 + 0x10))(*(undefined4 *)((int)this + 4));
    *(int **)((int)this + 4) = piVar2;
  }
  else {
    uVar8 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4));
    (**(code **)(_DAT_00000000 + 0x10))(uVar8);
    (**(code **)(*piVar4 + 0x10))((void *)(piVar4), piVar2);
  }
  iVar3 = (**(code **)(*unaff_retaddr + 0x3c))((void *)(unaff_retaddr));
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + iVar3;
  return 0;
}

// FUN_00fcc700 @ 0x00fcc700 (SporeApp(V2).c:1873460) [ci_lift, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00fcc700_ghidra(void *this, int *param_1, int *param_2)
{
  extern undefined4 _DAT_00000000;
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  char *pcVar7;
  
  iVar3 = (**(code **)(*param_1 + 0x3c))((void *)(param_1));
  if (iVar3 != 0) {
    iVar3 = *(int *)((int)this + 0x14);
    piVar4 = (int *)(**(code **)(*param_1 + 0x28))((void *)(param_1));
    piVar2 = (int *)0x0;
    while (piVar4 != (int *)0x0) {
      pcVar7 = "SNode";
      piVar5 = (int *)(**(code **)(**(int **)((int)this + 0x10) + 4))((void *)(*(int *)((int)this + 0x10)), iVar3 + 8,"SNode",0,4,0);
      iVar1 = *piVar5;
      uVar6 = (**(code **)*piVar4)((void *)(piVar4), unaff_EDI,iVar3);
      (**(code **)(iVar1 + 4))(uVar6);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*(int *)pcVar7 + 0x10))((void *)(pcVar7), piVar5);
        piVar5 = piVar2;
      }
      piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4));
      piVar2 = piVar5;
    }
    uVar6 = (**(code **)(*param_2 + 0xc))((void *)(param_2));
    (**(code **)(_DAT_00000000 + 0x10))(uVar6);
    (**(code **)(*param_2 + 0x10))((void *)(param_2), piVar2);
    if (*(int **)((int)this + 8) == param_2) {
      *(undefined4 *)((int)this + 8) = unaff_ESI;
    }
    iVar3 = (**(code **)(*(int *)this + 0x3c))((void *)(this));
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + iVar3;
  }
  return 0;
}

// FUN_00fcc960 @ 0x00fcc960 (SporeApp(V2).c:1873507) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00fcc960_ghidra(void *this, int *param_1, undefined4 *param_2)
{
  extern uint LAB_00fcca9c();
  extern uint LAB_00fccabf();
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 unaff_EDI;
  int *piVar9;
  
  iVar4 = (**(code **)(*param_1 + 0x3c))((void *)(param_1));
  if (iVar4 == 0) {
    return 0;
  }
  iVar4 = *(int *)((int)this + 0x14);
  piVar5 = (int *)(**(code **)(*param_1 + 0x28))((void *)(param_1));
  piVar3 = (int *)0x0;
  while (piVar5 != (int *)0x0) {
    piVar9 = (int *)&DAT_00000004;
    piVar6 = (int *)(**(code **)(**(int **)((int)this + 0x10) + 4))((void *)(*(int *)((int)this + 0x10)), iVar4 + 8,"SNode",0,4,0);
    iVar1 = *piVar6;
    uVar7 = (**(code **)*piVar5)((void *)(piVar5), unaff_EDI,iVar4);
    (**(code **)(iVar1 + 4))(uVar7);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar9 + 0x10))((void *)(piVar9), piVar6);
      piVar6 = piVar3;
    }
    piVar5 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5));
    piVar3 = piVar6;
  }
  piVar6 = *(int **)((int)this + 4);
  piVar5 = (int *)0x0;
  while (piVar9 = piVar6, piVar3 != (int *)0x0) {
    if (piVar9 == (int *)0x0) goto LAB_00fcca9c;
    puVar2 = (undefined4 *)*param_2;
    uVar7 = (**(code **)*piVar9)((void *)(piVar9));
    uVar7 = (**(code **)*piVar3)((void *)(piVar3), uVar7);
    iVar4 = (*(code *)*puVar2)(uVar7);
    if (iVar4 == -1) {
      piVar8 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3));
      (**(code **)(*piVar3 + 0x10))((void *)(piVar3), piVar9);
      piVar6 = piVar9;
      if (piVar5 == (int *)0x0) {
        *(int **)((int)this + 4) = piVar3;
        piVar5 = piVar3;
        piVar3 = piVar8;
      }
      else {
        (**(code **)(*piVar5 + 0x10))((void *)(piVar5), piVar3);
        piVar5 = piVar3;
        piVar3 = piVar8;
      }
    }
    else {
      piVar6 = (int *)(**(code **)(*piVar9 + 0xc))((void *)(piVar9));
      piVar5 = piVar9;
    }
  }
  if (piVar9 == (int *)0x0) {
LAB_00fcca9c: ;
    if (piVar3 == (int *)0x0) {
      if (piVar9 == (int *)0x0) goto LAB_00fccabf;
    }
    else {
      *(undefined4 *)((int)this + 8) = 0;
      piVar9 = piVar3;
    }
  }
  (**(code **)(*piVar5 + 0x10))((void *)(piVar5), piVar9);
LAB_00fccabf: ;
  iVar4 = (**(code **)(*param_1 + 0x3c))((void *)(param_1));
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + iVar4;
  return 0;
}

// FUN_00fccae0 @ 0x00fccae0 (SporeApp(V2).c:1873588) [ci_lift, vcall_this, vcall_unknown_this]
undefined4 FUN_00fccae0_ghidra(void *this, int *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  piVar2 = FUN_00fcc2e0(this,param_1);
  if (piVar2 == (int *)0x0) {
    if (param_1 != *(int **)((int)this + 4)) {
      return 0xffffffff;
    }
    iVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1));
    *(int *)((int)this + 4) = iVar3;
    if (iVar3 == 0) {
      *(undefined4 *)((int)this + 8) = 0;
    }
  }
  else {
    if (param_1 == *(int **)((int)this + 8)) {
      *(int **)((int)this + 8) = piVar2;
    }
    iVar3 = *piVar2;
    uVar4 = (**(code **)(*param_1 + 0xc))((void *)(param_1));
    (**(code **)(iVar3 + 0x10))(uVar4);
  }
  if (param_2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*param_2;
    uVar4 = (**(code **)*param_1)((void *)(param_1));
    (*(code *)*puVar1)(uVar4);
  }
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  (**(code **)(**(int **)((int)this + 0x10) + 0xc))((void *)(*(int *)((int)this + 0x10)), param_1,0);
  return 0;
}

// FUN_00fccaf4 @ 0x00fccaf4 (SporeApp(V2).c:1873630) [ci_lift, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00fccaf4_ghidra(void *this)
{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *unaff_ESI;
  int unaff_EDI;
  undefined4 *in_stack_00000010;
  
  piVar2 = FUN_00fcc2e0(this,unaff_ESI);
  if (piVar2 == (int *)0x0) {
    if (unaff_ESI != *(int **)(unaff_EDI + 4)) {
      return 0xffffffff;
    }
    iVar3 = (**(code **)(*unaff_ESI + 0xc))((void *)(unaff_ESI));
    *(int *)(unaff_EDI + 4) = iVar3;
    if (iVar3 == 0) {
      *(undefined4 *)(unaff_EDI + 8) = 0;
    }
  }
  else {
    if (unaff_ESI == *(int **)(unaff_EDI + 8)) {
      *(int **)(unaff_EDI + 8) = piVar2;
    }
    iVar3 = *piVar2;
    uVar4 = (**(code **)(*unaff_ESI + 0xc))((void *)(unaff_ESI));
    (**(code **)(iVar3 + 0x10))(uVar4);
  }
  if (in_stack_00000010 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*in_stack_00000010;
    uVar4 = (**(code **)*unaff_ESI)((void *)(unaff_ESI));
    (*(code *)*puVar1)(uVar4);
  }
  *(int *)(unaff_EDI + 0xc) = *(int *)(unaff_EDI + 0xc) + -1;
  (**(code **)(**(int **)(unaff_EDI + 0x10) + 0xc))((void *)(*(int *)(unaff_EDI + 0x10)));
  return 0;
}

// rw_SList_Clear @ 0x00fccc40 (SporeApp(V2).c:1873672) [vcall_this]
void rw_SList_Clear(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  
  piVar2 = *(int **)((int)this + 4);
  while (piVar2 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2));
    if (param_1 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*param_1;
      uVar4 = (**(code **)*piVar2)((void *)(piVar2));
      (*(code *)*puVar1)(uVar4);
    }
    (**(code **)(**(int **)((int)this + 0x10) + 0xc))((void *)(*(int *)((int)this + 0x10)), piVar2,0);
    piVar2 = piVar3;
  }
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  return;
}

// FUN_00fccdd0 @ 0x00fccdd0 (SporeApp(V2).c:1873699)
void FUN_00fccdd0(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 4) = param_1;
  return;
}

// rw_SList_SList_523000 @ 0x00fcce10 (SporeApp(V2).c:1873708) [ci_lift, unknown_ret]
undefined4 rw_SList_SList_523000_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01491ee8;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00fcce70 @ 0x00fcce70 (SporeApp(V2).c:1873723) [ci_lift, frame, regvars, vcall_this]
int FUN_00fcce70_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *unaff_EBX;
  undefined4 *puVar4;
  uint uVar5;
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
  
  if (*(uint *)(param_1 + 0xc) < 2) {
    return 0;
  }
  uStack_1c = 0;
  puVar1 = (undefined4 *)
           (**(code **)(**(int **)(param_1 + 0x10) + 4))
                     ((void *)(*(int *)(param_1 + 0x10)), *(uint *)(param_1 + 0xc) * 4,"SList::Sort temp",0,4);
  piVar2 = *(int **)(param_1 + 4);
  puVar4 = puVar1;
  while (piVar2 != (int *)0x0) {
    *puVar4 = piVar2;
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2));
    puVar4 = puVar4 + 1;
  }
  iVar3 = (**(code **)*unaff_EBX)((void *)(unaff_EBX), puVar1,*(undefined4 *)(param_1 + 0xc),4,&uStack_1c);
  if (iVar3 == 0) {
    piVar2 = (int *)*puVar1;
    uVar5 = 1;
    *(int **)(param_1 + 4) = piVar2;
    if (1 < *(uint *)(param_1 + 0xc)) {
      do {
        (**(code **)(*piVar2 + 0x10))((void *)(piVar2), puVar1[uVar5]);
        piVar2 = (int *)puVar1[uVar5];
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(uint *)(param_1 + 0xc));
    }
    piVar2 = (int *)puVar1[*(int *)(param_1 + 0xc) + -1];
    *(int **)(param_1 + 8) = piVar2;
    (**(code **)(*piVar2 + 0x10))((void *)(piVar2), 0);
  }
  (**(code **)(**(int **)(param_1 + 0x10) + 0xc))((void *)(*(int *)(param_1 + 0x10)), puVar1,0);
  return iVar3;
}
#undef uStack_1c

// FUN_00fccf40 @ 0x00fccf40 (SporeApp(V2).c:1873770) [ci_lift, vcall_this]
int * FUN_00fccf40_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  uVar3 = 4;
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x10) + 4))
                            ((void *)(*(int *)(param_1 + 0x10)), *(int *)(param_1 + 0x14) + 8,"SNode",0,4,0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    *piVar1 = (int)&PTR_FUN_01491f90;
    piVar1[1] = 0;
  }
  iVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1), uVar3,*(undefined4 *)(param_1 + 0x14),uVar4);
  if (iVar2 == -1) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0xc))((void *)(*(int *)(param_1 + 0x10)), piVar1,0);
    return (int *)0x0;
  }
  return piVar1;
}

// FUN_00fccfb0 @ 0x00fccfb0 (SporeApp(V2).c:1873799)
undefined4 * FUN_00fccfb0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01491ee8;
  rw_SList_Clear(this,(undefined4 *)0x0);
  *(undefined ***)this = &PTR_purecall_01491e58;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00fcd170 @ 0x00fcd170 (SporeApp(V2).c:1873813) [ci_lift, vcall_this, vcall_unknown_this]
undefined4 FUN_00fcd170_ghidra(void *this, undefined4 param_1, uint param_2)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  
  if (*(uint *)((int)this + 0xc) < param_2) {
    return 0xffffffff;
  }
  piVar2 = FUN_00fccf40((int)this);
  if (param_2 == 0) {
    (**(code **)(*piVar2 + 0x10))((void *)(piVar2), *(undefined4 *)((int)this + 4));
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
    *(int **)((int)this + 4) = piVar2;
    return 0;
  }
  if (param_2 == *(uint *)((int)this + 0xc)) {
    (**(code **)(**(int **)((int)this + 8) + 0x10))((void *)(*(int *)((int)this + 8)), piVar2);
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
    *(int **)((int)this + 8) = piVar2;
    return 0;
  }
  piVar3 = (int *)(**(code **)(*(int *)this + 0x30))((void *)(this), param_2 - 1);
  iVar1 = *piVar2;
  uVar4 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  (**(code **)(iVar1 + 0x10))(uVar4);
  (**(code **)(*piVar3 + 0x10))((void *)(piVar3), piVar2);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
  return 0;
}

// FUN_00fcd210 @ 0x00fcd210 (SporeApp(V2).c:1873848) [ci_lift, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00fcd210_ghidra(void *this, undefined4 param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  bool bVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *unaff_EBP;
  int *piVar7;
  int *local_8;
  
  piVar3 = FUN_00fccf40((int)this);
  if (*(int *)((int)this + 0xc) == 0) {
    *(int **)((int)this + 8) = piVar3;
    *(int **)((int)this + 4) = piVar3;
    *(undefined4 *)((int)this + 0xc) = 1;
    return 0;
  }
  piVar7 = *(int **)((int)this + 4);
  local_8 = (int *)0x0;
  bVar2 = false;
  if (piVar7 != (int *)0x0) {
    do {
      piVar6 = piVar7;
      if (bVar2) break;
      puVar1 = (undefined4 *)*param_2;
      uVar4 = (**(code **)*piVar7)((void *)(piVar7));
      iVar5 = (*(code *)*puVar1)(param_1,uVar4);
      if (iVar5 == -1) {
        bVar2 = true;
      }
      else {
        piVar6 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7));
        local_8 = piVar7;
      }
      piVar7 = piVar6;
    } while (piVar6 != (int *)0x0);
    if (local_8 != (int *)0x0) {
      if (piVar6 != (int *)0x0) {
        iVar5 = *piVar3;
        uVar4 = (**(code **)(*local_8 + 0xc))((void *)(local_8));
        (**(code **)(iVar5 + 0x10))(uVar4);
        (**(code **)(*unaff_EBP + 0x10))((void *)(unaff_EBP), piVar3);
        *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
        return 0;
      }
      (**(code **)(**(int **)((int)this + 8) + 0x10))((void *)(*(int *)((int)this + 8)), piVar3);
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      *(int **)((int)this + 8) = piVar3;
      return 0;
    }
  }
  (**(code **)(*piVar3 + 0x10))((void *)(piVar3), *(undefined4 *)((int)this + 4));
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
  *(int **)((int)this + 4) = piVar3;
  return 0;
}

// FUN_00fcd320 @ 0x00fcd320 (SporeApp(V2).c:1873910) [vcall_this]
undefined4 FUN_00fcd320(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)this)((void *)(this));
  if ((param_1 != (undefined4 *)0x0) && (param_2 != 0)) {
    if (param_3 == (undefined4 *)0x0) {
      rw_core_stdc_MemCopy(puVar1,param_1,param_2);
    }
    else {
      iVar2 = (**(code **)*param_3)((void *)(param_3), puVar1,param_1,param_2);
      if (iVar2 == -1) {
        return 0xffffffff;
      }
    }
    return 0;
  }
  return 0xffffffff;
}

// rw_movie_SubtitleRenderable_SubtitleRenderable @ 0x00fcd3c0 (SporeApp(V2).c:1873934)
void rw_movie_SubtitleRenderable_SubtitleRenderable(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xffffffff;
  param_1[4] = 0xffffffff;
  return;
}

// FUN_00fcd450 @ 0x00fcd450 (SporeApp(V2).c:1873947) [ci_lift, code_label, frame, vcall_this]
void FUN_00fcd450_ghidra(void *this, undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x50);
  undefined1 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint _NewValue;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
#define puStack_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define puStack_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define puStack_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  puVar3 = param_2;
  piVar4 = FUN_011e6b50(*(int *)((int)this + 8));
  if (piVar4 == (int *)0x0) {
    param_2[4] = 0;
    *(undefined1 *)(param_2 + 0x10) = 1;
    return;
  }
  iVar8 = piVar4[1];
  if (iVar8 == 8) {
    FUN_011e7c70(*(void **)((int)this + 8),(int)piVar4);
    *(undefined1 *)(param_2 + 0x10) = 1;
    param_2[0xd] = *(undefined4 *)((int)this + 0xc);
    *(undefined1 *)((int)param_2 + 0x51) = 1;
    *(undefined1 *)(param_2 + 0x14) = 1;
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
    return;
  }
  *(undefined1 *)(param_2 + 0x14) = 0;
  _NewValue = _control87(0,0);
  _control87(0x10000,0x30000);
  iVar5 = FUN_00fd6bf0();
  FUN_011e7c70(*(void **)((int)this + 8),(int)piVar4);
  if (iVar5 == 0) {
    FUN_00fd6a50(*(int *)((int)this + 0x18),&local_28);
    puVar1 = (undefined1 *)param_2[0xe];
    iVar5 = (**(code **)(*(int *)this + 0xc))((void *)(this));
    uVar7 = local_28;
    if (iVar5 == 0) {
      if (puVar1 == &DAT_00000001) {
        puStack_48 = (undefined4 *)param_2[1];
        puStack_4c = (undefined4 *)(uStack_24 * local_28 + (int)puStack_48);
        iVar5 = uStack_24 * local_28 * 5;
        puStack_44 = (undefined4 *)(((int)(iVar5 + (iVar5 >> 0x1f & 3U)) >> 2) + (int)puStack_48);
      }
      else {
        puStack_48 = (undefined4 *)param_2[1];
        puStack_4c = (undefined4 *)param_2[2];
        puStack_44 = (undefined4 *)param_2[3];
      }
      puVar10 = puStack_4 + (local_28 * 3 + 0x123) * 4;
      iVar6 = *(int *)((int)this + 0x10);
      iVar5 = local_28 + 0x60;
      param_2[7] = iVar6;
      iStack_40 = 0;
      if (0 < (int)uStack_24) {
        do {
          rw_core_stdc_MemCopy(puStack_48,puVar10,uVar7);
          puStack_48 = (undefined4 *)((int)puStack_48 + iVar6);
          puVar10 = (undefined4 *)((int)puVar10 + iVar5);
          iStack_40 = iStack_40 + 1;
        } while (iStack_40 < (int)uStack_24);
      }
      iVar6 = (int)(local_28 + 0x60) >> 1;
      iVar5 = (iVar6 * 3 + 3) * 8;
      puVar10 = (undefined4 *)((uStack_24 + 0x60) * (local_28 + 0x60) + iVar5 + (int)puStack_4);
      uVar7 = (int)local_28 >> 1;
      uVar9 = *(uint *)((int)this + 0x10) >> 1;
      param_2[8] = uVar9;
      iStack_40 = 0;
      if (0 < (int)(uStack_24 & 0xfffffffe)) {
        do {
          rw_core_stdc_MemCopy(puStack_4c,puVar10,uVar7);
          puVar10 = (undefined4 *)((int)puVar10 + iVar6);
          iStack_40 = iStack_40 + 1;
          puStack_4c = (undefined4 *)((int)puStack_4c + uVar9);
        } while (iStack_40 < (int)uStack_24 >> 1);
      }
      iVar2 = (uStack_24 + 0x60) * (local_28 + 0x60) * 5;
      param_2[9] = uVar9;
      puVar10 = (undefined4 *)(((int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2) + iVar5 + (int)puStack_4);
      iStack_40 = 0;
      if (0 < (int)(uStack_24 & 0xfffffffe)) {
        do {
          rw_core_stdc_MemCopy(puStack_44,puVar10,uVar7);
          puVar10 = (undefined4 *)((int)puVar10 + iVar6);
          iStack_40 = iStack_40 + 1;
          puStack_44 = (undefined4 *)((int)puStack_44 + uVar9);
        } while (iStack_40 < (int)uStack_24 >> 1);
      }
      iVar5 = uStack_24 * local_28;
      this = puVar1;
      if (iVar8 == 9) {
        param_2[4] = iVar5 * 3 >> 1;
        param_2[10] = local_28;
        param_2[0xc] = 0;
      }
      else {
        param_2[4] = iVar5;
        param_2[5] = iVar5 >> 2;
        param_2[6] = iVar5 >> 2;
        param_2[10] = local_28;
        param_2[0xc] = 0;
      }
    }
    else {
      if (puVar1 == &DAT_00000001) {
        uVar7 = *(uint *)((int)this + 0x10);
        if ((local_28 != uVar7) || (uStack_24 != *(uint *)((int)this + 0x14))) {
          puVar10 = (undefined4 *)param_2[1];
          iVar5 = (uVar7 + 0x60) * (*(int *)((int)this + 0x14) + 0x60);
          puStack_4c = (undefined4 *)(((uint)(iVar5 * 5) >> 2) + (int)puVar10);
          param_2 = (undefined4 *)(iVar5 + (int)puVar10);
          goto LAB_00fcd797;
        }
        uVar7 = (uVar7 + 0x60) * (*(uint *)((int)this + 0x14) + 0x60) * 3 >> 1;
        rw_core_stdc_MemCopy((undefined4 *)param_2[1],puStack_4,uVar7);
        param_2[4] = uVar7;
        param_2[4] = (int)(uStack_24 * local_28 * 3) >> 1;
      }
      else {
        puStack_4c = (undefined4 *)param_2[3];
        puVar10 = (undefined4 *)param_2[1];
        param_2 = (undefined4 *)param_2[2];
  LAB_00fcd797: ;
        iVar5 = *(int *)((int)this + 0x10);
        puStack_44 = puStack_4;
        uVar7 = local_28 + 0x60;
        iStack_40 = 0;
        if (uStack_24 != 0xffffffa0 && -1 < (int)(uStack_24 + 0x60)) {
          do {
            rw_core_stdc_MemCopy(puVar10,puStack_44,uVar7);
            puStack_44 = (undefined4 *)((int)puStack_44 + uVar7);
            iStack_40 = iStack_40 + 1;
            puVar10 = (undefined4 *)((int)puVar10 + iVar5 + 0x60);
          } while (iStack_40 < (int)(uStack_24 + 0x60));
        }
        puVar10 = (undefined4 *)((local_28 + 0x60) * (uStack_24 + 0x60) + (int)puStack_4);
        uVar7 = ((int)local_28 >> 1) + 0x30;
        iVar5 = (*(uint *)((int)this + 0x10) >> 1) + 0x30;
        iStack_3c = 0;
        if (0 < (int)(uStack_24 + 0x60 & 0xfffffffe)) {
          do {
            rw_core_stdc_MemCopy(param_2,puVar10,uVar7);
            param_2 = (undefined4 *)((int)param_2 + iVar5);
            puVar10 = (undefined4 *)((int)puVar10 + uVar7);
            iStack_3c = iStack_3c + 1;
          } while (iStack_3c < (int)(uStack_24 + 0x60) >> 1);
        }
        iVar6 = (local_28 + 0x60) * (uStack_24 + 0x60) * 5;
        puVar10 = (undefined4 *)(((int)(iVar6 + (iVar6 >> 0x1f & 3U)) >> 2) + (int)puStack_4);
        param_2 = (undefined4 *)0x0;
        if (0 < (int)(uStack_24 + 0x60 & 0xfffffffe)) {
          do {
            rw_core_stdc_MemCopy(puStack_4c,puVar10,uVar7);
            puStack_4c = (undefined4 *)((int)puStack_4c + iVar5);
            puVar10 = (undefined4 *)((int)puVar10 + uVar7);
            param_2 = (undefined4 *)((int)param_2 + 1);
          } while ((int)param_2 < (int)(uStack_24 + 0x60) >> 1);
        }
        if (iVar8 == 9) {
          puVar3[4] = (int)(uStack_24 * local_28 * 3) >> 1;
        }
        else {
          puVar3[4] = uStack_24 * local_28;
          iVar8 = (int)(uStack_24 * local_28) >> 2;
          puVar3[5] = iVar8;
          puVar3[6] = iVar8;
        }
      }
      puVar3[10] = local_28;
      puVar3[0xc] = 1;
    }
    puVar3[0xb] = uStack_24;
    puVar3[0xd] = *(undefined4 *)((int)this + 0xc);
    *(undefined1 *)((int)puVar3 + 0x51) = 1;
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
  }
  _control87(_NewValue,0xfffff);
  *(undefined1 *)(puVar3 + 0x10) = 1;
  return;
}
#undef puStack_4c
#undef puStack_48
#undef puStack_44
#undef iStack_40
#undef iStack_3c
#undef local_28
#undef uStack_24
#undef puStack_4

// FUN_00fcd940 @ 0x00fcd940 (SporeApp(V2).c:1874144) [ci_lift, unknown_ret]
undefined4 FUN_00fcd940_ghidra(void *this, int param_1)
{
  *(undefined ***)this = &PTR_LAB_01491fc8;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  if ((param_1 == 0) || (param_1 == 1)) {
    *(int *)((int)this + 0x1c) = param_1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// jpeg_inmem_dest @ 0x00fcda10 (SporeApp(V2).c:1874162) [code_label, vcall_this]
void jpeg_inmem_dest(int param_1, undefined4 param_2, undefined4 param_3)
{
  extern uint LAB_00fcd970();
  extern uint LAB_00fcd9a0();
  extern uint LAB_00fcd9e0();
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar2 = (*(code *)**(undefined4 **)(param_1 + 4))((void *)(param_1 + 4), param_1,0,0x20);
    *(undefined4 *)(param_1 + 0x14) = uVar2;
  }
  iVar1 = *(int *)(param_1 + 0x14);
  *(undefined1 **)(iVar1 + 8) = &LAB_00fcd970;
  *(undefined1 **)(iVar1 + 0xc) = &LAB_00fcd9a0;
  *(undefined1 **)(iVar1 + 0x10) = &LAB_00fcd9e0;
  *(undefined4 *)(iVar1 + 0x14) = param_2;
  *(undefined4 *)(iVar1 + 0x18) = param_3;
  return;
}

// rw_movie_VideoEncoder_Jpeg_Init @ 0x00fcda60 (SporeApp(V2).c:1874183) [vcall_this]
void rw_movie_VideoEncoder_Jpeg_Init(void *this, int *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)((int)this + 0x28) * *(int *)((int)this + 0x24) * 2 + 0x100;
  *(int *)((int)this + 0x1c) = iVar1;
  *(int **)((int)this + 4) = param_1;
  uVar2 = (**(code **)(*param_1 + 8))((void *)(param_1), iVar1,"JPEG Encode Buffer",1);
  *(undefined4 *)((int)this + 0x18) = uVar2;
  return;
}

// rw_movie_VideoEncoder_Jpeg_Shutdown @ 0x00fcdaa0 (SporeApp(V2).c:1874199) [vcall_this]
void rw_movie_VideoEncoder_Jpeg_Shutdown(int param_1)
{
  if ((*(int *)(param_1 + 0x18) != 0) && (*(int **)(param_1 + 4) != (int *)0x0)) {
    (**(code **)(**(int **)(param_1 + 4) + 0xc))((void *)(*(int *)(param_1 + 4)), *(int *)(param_1 + 0x18),0);
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return;
}

// FUN_00fcdb20 @ 0x00fcdb20 (SporeApp(V2).c:1874212)
void FUN_00fcdb20(undefined4 param_1, undefined1 *param_2, undefined1 *param_3, int param_4)
{
  undefined1 *puVar1;
  
  switch(param_1) {
  case 0: ;
    if (0 < param_4) {
      puVar1 = param_2 + 2;
      do {
        *param_3 = puVar1[-1];
        param_3[1] = *puVar1;
        param_3[2] = puVar1[1];
        param_3 = param_3 + 3;
        puVar1 = puVar1 + 4;
        param_4 = param_4 + -1;
      } while (param_4 != 0);
      return;
    }
    break;
  case 1: ;
    memcpy(param_3,param_2,param_4 * 3);
    break;
  case 2: ;
    break;
  case 3: ;
    if (0 < param_4) {
      do {
        *param_3 = param_2[2];
        param_3[1] = param_2[1];
        param_3[2] = *param_2;
        param_3 = param_3 + 3;
        param_2 = param_2 + 4;
        param_4 = param_4 + -1;
      } while (param_4 != 0);
      return;
    }
    break;
  case 4: ;
    if (0 < param_4) {
      do {
        *param_3 = *param_2;
        param_3[1] = param_2[1];
        param_3[2] = param_2[2];
        param_3 = param_3 + 3;
        param_2 = param_2 + 4;
        param_4 = param_4 + -1;
      } while (param_4 != 0);
      return;
    }
    break;
  default: ;
    goto switchD_00fcdb2e_default;
  }
switchD_00fcdb2e_default: ;
  return;
}

// FUN_00fcdc10 @ 0x00fcdc10 (SporeApp(V2).c:1874272)
void FUN_00fcdc10(void *param_1, size_t param_2, int param_3)
{
  if (param_3 != 0) {
    memcpy((void *)(*(int *)(param_3 + 0x18) + *(int *)(param_3 + 0x20)),param_1,param_2);
    *(int *)(param_3 + 0x20) = *(int *)(param_3 + 0x20) + param_2;
  }
  return;
}

// rw_movie_VideoEncoder_Jpeg_GetBitsPerSecond @ 0x00fcdc60 (SporeApp(V2).c:1874284) [ci_lift, vcall_unknown_this]
undefined4 rw_movie_VideoEncoder_Jpeg_GetBitsPerSecond_ghidra(int param_1)
{
  if (*(code **)(param_1 + 0xc) != (code *)0x0) {
    (**(code **)(param_1 + 0xc))
              ("VideoEncoder_Jpeg: Cannot invoke GetBytesPerSecond.  Use GetQuality instead.",
               *(undefined4 *)(param_1 + 0x14));
  }
  return *(undefined4 *)(param_1 + 0x30);
}

// FUN_00fcde80 @ 0x00fcde80 (SporeApp(V2).c:1874297) [ci_lift, unknown_ret]
undefined4 FUN_00fcde80_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_01492130;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// rw_movie_VideoRenderable_VideoRenderable_51cc00 @ 0x00fcdec0 (SporeApp(V2).c:1874318)
void rw_movie_VideoRenderable_VideoRenderable_51cc00(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 4;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  *param_1 = 0x37047734;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(undefined1 *)((int)param_1 + 0x51) = 0;
  return;
}

// FUN_00fcdf10 @ 0x00fcdf10 (SporeApp(V2).c:1874345)
void FUN_00fcdf10(undefined4 *param_1)
{
  *param_1 = 0;
  return;
}

// FUN_00fcdf20 @ 0x00fcdf20 (SporeApp(V2).c:1874354)
void FUN_00fcdf20(int param_1)
{
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
  return;
}

// rw_movie_VideoRenderable_DecrementUseCount @ 0x00fcdf30 (SporeApp(V2).c:1874363)
void rw_movie_VideoRenderable_DecrementUseCount(int param_1)
{
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + -1;
  return;
}

// FUN_00fcdf40 @ 0x00fcdf40 (SporeApp(V2).c:1874372)
void FUN_00fcdf40(int param_1, int param_2, undefined4 param_3, int param_4, uint *param_5)
{
  uint uVar1;
  
  switch(param_3) {
  case 0: ;
  case 1: ;
    uVar1 = param_1 * param_2;
    if (param_4 != 1) {
      *param_5 = uVar1;
      param_5[1] = uVar1 >> 2;
      param_5[2] = uVar1 >> 2;
      return;
    }
    *param_5 = (uVar1 >> 1) * 3;
    param_5[1] = 0;
    param_5[2] = 0;
    return;
  case 2: ;
    if (param_4 == 1) {
      *param_5 = param_1 * param_2 * 3;
      param_5[1] = 0;
      param_5[2] = 0;
      return;
    }
    break;
  case 3: ;
    if (param_4 == 1) {
      *param_5 = param_1 * param_2 * 4;
      param_5[1] = 0;
      param_5[2] = 0;
    }
  }
  return;
}

// FUN_00fce010 @ 0x00fce010 (SporeApp(V2).c:1874411) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00fce010_ghidra(undefined4 *param_1)
{
  (**(code **)(*(int *)param_1[3] + 0x88))(0);
  (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), param_1[3],0);
  (**(code **)(*(int *)param_1[4] + 0x88))(0);
  (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), param_1[4],0);
  (**(code **)(*(int *)param_1[2] + 0x88))(0);
  (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), param_1[2],0);
  (**(code **)(*(int *)param_1[1] + 0x88))(0);
  (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), param_1[1],0);
  param_1[0x12] = &PTR_purecall_014613b0;
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 6));
  return;
}

// FUN_00fce0a0 @ 0x00fce0a0 (SporeApp(V2).c:1874429) [frame, vcall_this]
void FUN_00fce0a0(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x18),(uint *)&DAT_0149218c);
  local_4 = (void *)param_1;
  (**(code **)(**(int **)((int)this + 4) + 0x44))((void *)(*(int *)((int)this + 4)), &local_4,0);
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x18));
  return;
}
#undef local_4

// FUN_00fce0e0 @ 0x00fce0e0 (SporeApp(V2).c:1874444) [vcall_this]
undefined4 FUN_00fce0e0(int param_1)
{
  undefined4 uVar1;
  
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0x18),(uint *)&DAT_0149218c);
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x3c))((void *)(*(int *)(param_1 + 4)));
  FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0x18));
  return uVar1;
}

// FUN_00fce110 @ 0x00fce110 (SporeApp(V2).c:1874457) [frame, vcall_this]
void FUN_00fce110(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x18),(uint *)&DAT_0149218c);
  local_4 = (void *)param_1;
  (**(code **)(**(int **)((int)this + 8) + 0x68))((void *)(*(int *)((int)this + 8)), &local_4,(int)this + 0x48,0);
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x18));
  return;
}
#undef local_4

// FUN_00fce150 @ 0x00fce150 (SporeApp(V2).c:1874472) [vcall_this]
undefined4 FUN_00fce150(void *this, uint param_1)
{
  LPCRITICAL_SECTION this_00;
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x18);
  FUN_009221b0(this_00,(uint *)&DAT_0149218c);
  uVar2 = (**(code **)(**(int **)((int)this + 8) + 0x3c))((void *)(*(int *)((int)this + 8)));
  if (param_1 < uVar2) {
    puVar3 = (undefined4 *)(**(code **)(**(int **)((int)this + 8) + 0x30))((void *)(*(int *)((int)this + 8)), param_1);
    puVar3 = (undefined4 *)(**(code **)*puVar3)((void *)(puVar3));
    uVar1 = *puVar3;
    FUN_00922270(this_00);
    return uVar1;
  }
  FUN_00922270(this_00);
  return 0;
}

// FUN_00fce1b0 @ 0x00fce1b0 (SporeApp(V2).c:1874496) [vcall_this]
undefined4 FUN_00fce1b0(int param_1)
{
  undefined4 uVar1;
  
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0x18),(uint *)&DAT_0149218c);
  uVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x3c))((void *)(*(int *)(param_1 + 8)));
  FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0x18));
  return uVar1;
}

// FUN_00fce1e0 @ 0x00fce1e0 (SporeApp(V2).c:1874509) [frame, vcall_this]
void FUN_00fce1e0(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x18),(uint *)&DAT_0149218c);
  local_4 = (void *)param_1;
  (**(code **)(**(int **)((int)this + 0x10) + 0x44))((void *)(*(int *)((int)this + 0x10)), &local_4,0);
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x18));
  return;
}
#undef local_4

// FUN_00fce220 @ 0x00fce220 (SporeApp(V2).c:1874524) [vcall_this]
undefined4 FUN_00fce220(int param_1)
{
  undefined4 uVar1;
  
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0x18),(uint *)&DAT_0149218c);
  uVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x3c))((void *)(*(int *)(param_1 + 0x10)));
  FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0x18));
  return uVar1;
}

// FUN_00fce250 @ 0x00fce250 (SporeApp(V2).c:1874537) [frame, vcall_this]
void FUN_00fce250(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x18),(uint *)&DAT_0149218c);
  local_4 = (void *)param_1;
  (**(code **)(**(int **)((int)this + 0xc) + 0x44))((void *)(*(int *)((int)this + 0xc)), &local_4,0);
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x18));
  return;
}
#undef local_4

// FUN_00fce290 @ 0x00fce290 (SporeApp(V2).c:1874552) [vcall_this]
undefined4 FUN_00fce290(int param_1)
{
  undefined4 uVar1;
  
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0x18),(uint *)&DAT_0149218c);
  uVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x3c))((void *)(*(int *)(param_1 + 0xc)));
  FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0x18));
  return uVar1;
}

// FUN_00fce2c0 @ 0x00fce2c0 (SporeApp(V2).c:1874565) [vcall_this]
undefined4 FUN_00fce2c0(int param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0x18),(uint *)&DAT_0149218c);
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = (**(code **)(*piVar1 + 0x3c))((void *)(piVar1));
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(**(code **)(*piVar1 + 0x28))((void *)(piVar1));
  }
  uVar5 = 0;
  if (puVar3 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)(**(code **)*puVar3)((void *)(puVar3));
    uVar5 = *puVar4;
    (**(code **)(**(int **)(param_1 + 4) + 0x74))((void *)(*(int *)(param_1 + 4)), puVar3,0);
  }
  FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0x18));
  return uVar5;
}

// FUN_00fce320 @ 0x00fce320 (SporeApp(V2).c:1874595) [vcall_this]
undefined4 FUN_00fce320(int param_1)
{
  LPCRITICAL_SECTION this;
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  this = (LPCRITICAL_SECTION)(param_1 + 0x18);
  FUN_009221b0(this,(uint *)&DAT_0149218c);
  piVar1 = *(int **)(param_1 + 8);
  iVar3 = (**(code **)(*piVar1 + 0x3c))((void *)(piVar1));
  if (iVar3 != 0) {
    puVar4 = (undefined4 *)(**(code **)(*piVar1 + 0x28))((void *)(piVar1));
    if (puVar4 != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)(**(code **)*puVar4)((void *)(puVar4));
      uVar2 = *puVar4;
      FUN_00922270(this);
      return uVar2;
    }
  }
  FUN_00922270(this);
  return 0;
}

// FUN_00fce380 @ 0x00fce380 (SporeApp(V2).c:1874623) [vcall_this]
undefined4 FUN_00fce380(int param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0x18),(uint *)&DAT_0149218c);
  piVar1 = *(int **)(param_1 + 8);
  iVar2 = (**(code **)(*piVar1 + 0x3c))((void *)(piVar1));
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(**(code **)(*piVar1 + 0x28))((void *)(piVar1));
  }
  uVar5 = 0;
  if (puVar3 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)(**(code **)*puVar3)((void *)(puVar3));
    uVar5 = *puVar4;
    (**(code **)(**(int **)(param_1 + 8) + 0x74))((void *)(*(int *)(param_1 + 8)), puVar3,0);
  }
  FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0x18));
  return uVar5;
}

// FUN_00fce3e0 @ 0x00fce3e0 (SporeApp(V2).c:1874653) [vcall_this]
undefined4 FUN_00fce3e0(int param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0x18),(uint *)&DAT_0149218c);
  piVar1 = *(int **)(param_1 + 0x10);
  iVar2 = (**(code **)(*piVar1 + 0x3c))((void *)(piVar1));
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(**(code **)(*piVar1 + 0x28))((void *)(piVar1));
  }
  uVar5 = 0;
  if (puVar3 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)(**(code **)*puVar3)((void *)(puVar3));
    uVar5 = *puVar4;
    (**(code **)(**(int **)(param_1 + 0x10) + 0x74))((void *)(*(int *)(param_1 + 0x10)), puVar3,0);
  }
  FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0x18));
  return uVar5;
}

// FUN_00fce440 @ 0x00fce440 (SporeApp(V2).c:1874683) [code_label, vcall_this]
undefined4 FUN_00fce440(void *this, uint param_1)
{
  extern uint LAB_00fce4ad();
  LPCRITICAL_SECTION this_00;
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x18);
  FUN_009221b0(this_00,(uint *)&DAT_0149218c);
  if (param_1 == 0) {
    piVar1 = *(int **)((int)this + 0xc);
    iVar3 = (**(code **)(*piVar1 + 0x3c))((void *)(piVar1));
    if (iVar3 == 0) goto LAB_00fce4ad;
    puVar4 = (undefined4 *)(**(code **)(*piVar1 + 0x28))((void *)(piVar1));
  }
  else {
    uVar5 = (**(code **)(**(int **)((int)this + 0xc) + 0x3c))((void *)(*(int *)((int)this + 0xc)));
    if (uVar5 < param_1) goto LAB_00fce4ad;
    puVar4 = (undefined4 *)(**(code **)(**(int **)((int)this + 0xc) + 0x30))((void *)(*(int *)((int)this + 0xc)), param_1);
  }
  if (puVar4 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)(**(code **)*puVar4)((void *)(puVar4));
    uVar2 = *puVar4;
    FUN_00922270(this_00);
    return uVar2;
  }
LAB_00fce4ad: ;
  FUN_00922270(this_00);
  return 0;
}

// FUN_00fce4c0 @ 0x00fce4c0 (SporeApp(V2).c:1874719) [code_label, vcall_this]
undefined4 FUN_00fce4c0(void *this, uint param_1)
{
  extern uint LAB_00fce515();
  extern uint LAB_00fce544();
  LPCRITICAL_SECTION this_00;
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x18);
  FUN_009221b0(this_00,(uint *)&DAT_0149218c);
  uVar6 = 0;
  if (param_1 == 0) {
    piVar1 = *(int **)((int)this + 0xc);
    iVar2 = (**(code **)(*piVar1 + 0x3c))((void *)(piVar1));
    if (iVar2 == 0) goto LAB_00fce515;
    puVar3 = (undefined4 *)(**(code **)(*piVar1 + 0x28))((void *)(piVar1));
    if (puVar3 == (undefined4 *)0x0) goto LAB_00fce515;
  }
  else {
    uVar5 = (**(code **)(**(int **)((int)this + 0xc) + 0x3c))((void *)(*(int *)((int)this + 0xc)));
    if (uVar5 < param_1) {
LAB_00fce544: ;
      FUN_00922270(this_00);
      return 0;
    }
    puVar3 = (undefined4 *)(**(code **)(**(int **)((int)this + 0xc) + 0x30))((void *)(*(int *)((int)this + 0xc)), param_1);
    if (puVar3 == (undefined4 *)0x0) goto LAB_00fce544;
  }
  puVar4 = (undefined4 *)(**(code **)*puVar3)((void *)(puVar3));
  uVar6 = *puVar4;
  (**(code **)(**(int **)((int)this + 0xc) + 0x74))((void *)(*(int *)((int)this + 0xc)), puVar3,0);
LAB_00fce515: ;
  FUN_00922270(this_00);
  return uVar6;
}

// rw_movie_VideoRenderableManager_VideoRenderableManager @ 0x00fce560 (SporeApp(V2).c:1874760) [vcall_this]
undefined4 * rw_movie_VideoRenderableManager_VideoRenderableManager(void *this, int *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  sym_0Mutex((void *)((int)this + 0x18),(char *)0x0,'\x01');
  *(undefined ***)((int)this + 0x48) = &PTR_LAB_01492190;
  *(int **)this = param_1;
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 4))((void *)(param_1), 0x1c,"Empty List",0,4,0);
  *(undefined4 **)((int)this + 4) = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)rw_SList_SList_523000(puVar1);
  }
  *(int **)((int)this + 4) = piVar2;
  (**(code **)(*piVar2 + 8))((void *)(piVar2), 4);
  (**(code **)**(undefined4 **)((int)this + 4))((void *)(*(int *)((int)this + 4)), *(undefined4 *)this);
  puVar1 = (undefined4 *)(**(code **)(**(int **)this + 4))((void *)(*(int *)this), 0x1c,"Filled List",0,4,0);
  *(undefined4 **)((int)this + 8) = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)rw_SList_SList_523000(puVar1);
  }
  *(int **)((int)this + 8) = piVar2;
  (**(code **)(*piVar2 + 8))((void *)(piVar2), 4);
  (**(code **)**(undefined4 **)((int)this + 8))((void *)(*(int *)((int)this + 8)), *(undefined4 *)this);
  puVar1 = (undefined4 *)(**(code **)(**(int **)this + 4))((void *)(*(int *)this), 0x1c,"Sent To Renderer List",0,4,0);
  *(undefined4 **)((int)this + 0x10) = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)rw_SList_SList_523000(puVar1);
  }
  *(int **)((int)this + 0x10) = piVar2;
  (**(code **)(*piVar2 + 8))((void *)(piVar2), 4);
  (**(code **)**(undefined4 **)((int)this + 0x10))((void *)(*(int *)((int)this + 0x10)), *(undefined4 *)this);
  puVar1 = (undefined4 *)(**(code **)(**(int **)this + 4))((void *)(*(int *)this), 0x1c,"Sent To Decoder List",0,4,0);
  *(undefined4 **)((int)this + 0xc) = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)rw_SList_SList_523000(puVar1);
  }
  *(int **)((int)this + 0xc) = piVar2;
  (**(code **)(*piVar2 + 8))((void *)(piVar2), 4);
  (**(code **)**(undefined4 **)((int)this + 0xc))((void *)(*(int *)((int)this + 0xc)), *(undefined4 *)this);
  return this;
}

// FUN_00fce690 @ 0x00fce690 (SporeApp(V2).c:1874818)
void FUN_00fce690(byte *param_1, byte *param_2, undefined1 *param_3, int *param_4, int *param_5)
{
  byte *pbVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  
  do {
    uVar2 = *param_3;
    param_3 = param_3 + 1;
    pbVar1 = param_1 + 1;
    bVar3 = *param_2;
    param_2 = param_2 + 1;
    bVar4 = *param_1;
    param_1 = param_1 + 2;
    *param_4 = ((uint)CONCAT11(uVar2,*pbVar1) * 0x100 + (uint)bVar3) * 0x100 + (uint)bVar4;
    param_4 = param_4 + 1;
  } while (param_4 != param_5);
  return;
}

// FUN_00fce6e0 @ 0x00fce6e0 (SporeApp(V2).c:1874842)
undefined4 FUN_00fce6e0(byte *param_1, byte *param_2, byte *param_3, undefined8 *param_4, undefined8 *param_5)
{
  byte *pbVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  byte bVar4;
  byte bVar5;
  undefined8 *puVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  
  do {
    bVar4 = *param_2;
    param_2 = param_2 + 1;
    bVar5 = *param_3;
    param_3 = param_3 + 1;
    uVar2 = *(undefined8 *)(&DAT_015b2018 + (uint)bVar4 * 4);
    uVar3 = *(undefined8 *)(&DAT_015b2818 + (uint)bVar5 * 4);
    bVar4 = *param_1;
    sVar11 = (short)uVar2 + (short)uVar3;
    sVar12 = (short)((ulonglong)uVar2 >> 0x10) + (short)((ulonglong)uVar3 >> 0x10);
    sVar13 = (short)((ulonglong)uVar2 >> 0x20) + (short)((ulonglong)uVar3 >> 0x20);
    sVar14 = (short)((ulonglong)uVar2 >> 0x30) + (short)((ulonglong)uVar3 >> 0x30);
    pbVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    uVar2 = *(undefined8 *)(&DAT_015b1818 + (uint)bVar4 * 4);
    uVar3 = *(undefined8 *)(&DAT_015b1818 + (uint)*pbVar1 * 4);
    sVar7 = (short)uVar2 + sVar11;
    sVar8 = (short)((ulonglong)uVar2 >> 0x10) + sVar12;
    sVar9 = (short)((ulonglong)uVar2 >> 0x20) + sVar13;
    sVar10 = (short)((ulonglong)uVar2 >> 0x30) + sVar14;
    sVar11 = (short)uVar3 + sVar11;
    sVar12 = (short)((ulonglong)uVar3 >> 0x10) + sVar12;
    sVar13 = (short)((ulonglong)uVar3 >> 0x20) + sVar13;
    sVar14 = (short)((ulonglong)uVar3 >> 0x30) + sVar14;
    puVar6 = param_4 + 1;
    *param_4 = CONCAT17((0 < sVar14) * (sVar14 < 0x100) * (char)sVar14 - (0xff < sVar14),
                        CONCAT16((0 < sVar13) * (sVar13 < 0x100) * (char)sVar13 - (0xff < sVar13),
                                 CONCAT15((0 < sVar12) * (sVar12 < 0x100) * (char)sVar12 -
                                          (0xff < sVar12),
                                          CONCAT14((0 < sVar11) * (sVar11 < 0x100) * (char)sVar11 -
                                                   (0xff < sVar11),
                                                   CONCAT13((0 < sVar10) * (sVar10 < 0x100) *
                                                            (char)sVar10 - (0xff < sVar10),
                                                            CONCAT12((0 < sVar9) * (sVar9 < 0x100) *
                                                                     (char)sVar9 - (0xff < sVar9),
                                                                     CONCAT11((0 < sVar8) *
                                                                              (sVar8 < 0x100) *
                                                                              (char)sVar8 -
                                                                              (0xff < sVar8),
                                                                              (0 < sVar7) *
                                                                              (sVar7 < 0x100) *
                                                                              (char)sVar7 -
                                                                              (0xff < sVar7))))))));
    param_4 = puVar6;
  } while (puVar6 != param_5);
  return 0;
}

// FUN_00fce750 @ 0x00fce750 (SporeApp(V2).c:1874911)
#undef DAT_016d7160
#undef DAT_016d7168
#undef DAT_016d8180
#undef DAT_016d8188
#define DAT_016d7160 (*(undefined *)GIMG(0x16d7160))
#define DAT_016d7168 (*(undefined *)GIMG(0x16d7168))
#define DAT_016d8180 (*(undefined *)GIMG(0x16d8180))
#define DAT_016d8188 (*(undefined *)GIMG(0x16d8188))
undefined4 FUN_00fce750(byte *param_1, byte *param_2, byte *param_3, uint *param_4, uint *param_5)
{
  byte *pbVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  byte bVar4;
  byte bVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  uint *puVar10;
  short sVar11;
  short sVar14;
  short sVar15;
  short sVar16;
  ulonglong uVar12;
  ulonglong uVar13;
  short sVar17;
  short sVar18;
  short sVar19;
  short sVar20;
  
  uVar9 = DAT_016d8188;
  uVar8 = DAT_016d8180;
  uVar7 = DAT_016d7168;
  uVar6 = DAT_016d7160;
  do {
    bVar4 = *param_2;
    param_2 = param_2 + 1;
    bVar5 = *param_3;
    param_3 = param_3 + 1;
    uVar2 = *(undefined8 *)(&DAT_015b2018 + (uint)bVar4 * 4);
    uVar3 = *(undefined8 *)(&DAT_015b2818 + (uint)bVar5 * 4);
    bVar4 = *param_1;
    sVar17 = (short)uVar2 + (short)uVar3;
    sVar18 = (short)((ulonglong)uVar2 >> 0x10) + (short)((ulonglong)uVar3 >> 0x10);
    sVar19 = (short)((ulonglong)uVar2 >> 0x20) + (short)((ulonglong)uVar3 >> 0x20);
    sVar20 = (short)((ulonglong)uVar2 >> 0x30) + (short)((ulonglong)uVar3 >> 0x30);
    pbVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    uVar2 = *(undefined8 *)(&DAT_015b1818 + (uint)bVar4 * 4);
    uVar3 = *(undefined8 *)(&DAT_015b1818 + (uint)*pbVar1 * 4);
    sVar11 = (short)uVar2 + sVar17;
    sVar14 = (short)((ulonglong)uVar2 >> 0x10) + sVar18;
    sVar15 = (short)((ulonglong)uVar2 >> 0x20) + sVar19;
    sVar16 = (short)((ulonglong)uVar2 >> 0x30) + sVar20;
    sVar17 = (short)uVar3 + sVar17;
    sVar18 = (short)((ulonglong)uVar3 >> 0x10) + sVar18;
    sVar19 = (short)((ulonglong)uVar3 >> 0x20) + sVar19;
    sVar20 = (short)((ulonglong)uVar3 >> 0x30) + sVar20;
    puVar10 = param_4 + 1;
    uVar12 = paddusb(CONCAT17((0 < sVar20) * (sVar20 < 0x100) * (char)sVar20 - (0xff < sVar20),
                              CONCAT16((0 < sVar19) * (sVar19 < 0x100) * (char)sVar19 -
                                       (0xff < sVar19),
                                       CONCAT15((0 < sVar18) * (sVar18 < 0x100) * (char)sVar18 -
                                                (0xff < sVar18),
                                                CONCAT14((0 < sVar17) * (sVar17 < 0x100) *
                                                         (char)sVar17 - (0xff < sVar17),
                                                         CONCAT13((0 < sVar16) * (sVar16 < 0x100) *
                                                                  (char)sVar16 - (0xff < sVar16),
                                                                  CONCAT12((0 < sVar15) *
                                                                           (sVar15 < 0x100) *
                                                                           (char)sVar15 -
                                                                           (0xff < sVar15),
                                                                           CONCAT11((0 < sVar14) *
                                                                                    (sVar14 < 0x100)
                                                                                    * (char)sVar14 -
                                                                                    (0xff < sVar14),
                                                                                    (0 < sVar11) *
                                                                                    (sVar11 < 0x100)
                                                                                    * (char)sVar11 -
                                                                                    (0xff < sVar11))
                                                                          )))))),uVar9);
    uVar13 = pmaddwd(uVar12 & uVar6,uVar7);
    uVar13 = uVar13 | CONCAT44((uint)((uVar12 & uVar8) >> 0x2b),(uint)(uVar12 & uVar8) >> 0xb);
    *param_4 = (uint)(uVar13 >> 0x10) | (uint)uVar13;
    param_4 = puVar10;
  } while (puVar10 != param_5);
  return 0;
}
#undef DAT_016d7160
#undef DAT_016d7168
#undef DAT_016d8180
#undef DAT_016d8188
#define DAT_016d7160 (*(ulonglong *)GIMG(0x16d7160))
#define DAT_016d7168 (*(undefined8 *)GIMG(0x16d7168))
#define DAT_016d8180 (*(ulonglong *)GIMG(0x16d8180))
#define DAT_016d8188 (*(undefined8 *)GIMG(0x16d8188))

// FUN_00fce800 @ 0x00fce800 (SporeApp(V2).c:1874997)
#undef DAT_016d7160
#undef DAT_016d7168
#undef DAT_016d8180
#undef DAT_016d8188
#define DAT_016d7160 (*(undefined *)GIMG(0x16d7160))
#define DAT_016d7168 (*(undefined *)GIMG(0x16d7168))
#define DAT_016d8180 (*(undefined *)GIMG(0x16d8180))
#define DAT_016d8188 (*(undefined *)GIMG(0x16d8188))
undefined4 FUN_00fce800(byte *param_1, byte *param_2, byte *param_3, uint *param_4, uint *param_5)
{
  byte *pbVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  byte bVar4;
  byte bVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  uint *puVar10;
  short sVar11;
  short sVar14;
  short sVar15;
  short sVar16;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar17;
  ulonglong uVar18;
  short sVar19;
  short sVar20;
  short sVar21;
  short sVar22;
  
  uVar9 = DAT_016d8188;
  uVar8 = DAT_016d8180;
  uVar7 = DAT_016d7168;
  uVar6 = DAT_016d7160;
  do {
    bVar4 = *param_2;
    param_2 = param_2 + 1;
    bVar5 = *param_3;
    param_3 = param_3 + 1;
    uVar2 = *(undefined8 *)(&DAT_015b2018 + (uint)bVar4 * 4);
    uVar3 = *(undefined8 *)(&DAT_015b2818 + (uint)bVar5 * 4);
    bVar4 = *param_1;
    sVar19 = (short)uVar2 + (short)uVar3;
    sVar20 = (short)((ulonglong)uVar2 >> 0x10) + (short)((ulonglong)uVar3 >> 0x10);
    sVar21 = (short)((ulonglong)uVar2 >> 0x20) + (short)((ulonglong)uVar3 >> 0x20);
    sVar22 = (short)((ulonglong)uVar2 >> 0x30) + (short)((ulonglong)uVar3 >> 0x30);
    pbVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    uVar2 = *(undefined8 *)(&DAT_015b1818 + (uint)bVar4 * 4);
    uVar3 = *(undefined8 *)(&DAT_015b1818 + (uint)*pbVar1 * 4);
    sVar11 = (short)uVar2 + sVar19;
    sVar14 = (short)((ulonglong)uVar2 >> 0x10) + sVar20;
    sVar15 = (short)((ulonglong)uVar2 >> 0x20) + sVar21;
    sVar16 = (short)((ulonglong)uVar2 >> 0x30) + sVar22;
    sVar19 = (short)uVar3 + sVar19;
    sVar20 = (short)((ulonglong)uVar3 >> 0x10) + sVar20;
    sVar21 = (short)((ulonglong)uVar3 >> 0x20) + sVar21;
    sVar22 = (short)((ulonglong)uVar3 >> 0x30) + sVar22;
    puVar10 = param_4 + 2;
    uVar12 = paddusb(CONCAT17((0 < sVar16) * (sVar16 < 0x100) * (char)sVar16 - (0xff < sVar16),
                              CONCAT16((0 < sVar15) * (sVar15 < 0x100) * (char)sVar15 -
                                       (0xff < sVar15),
                                       CONCAT15((0 < sVar14) * (sVar14 < 0x100) * (char)sVar14 -
                                                (0xff < sVar14),
                                                CONCAT14((0 < sVar11) * (sVar11 < 0x100) *
                                                         (char)sVar11 - (0xff < sVar11),
                                                         CONCAT13((0 < sVar16) * (sVar16 < 0x100) *
                                                                  (char)sVar16 - (0xff < sVar16),
                                                                  CONCAT12((0 < sVar15) *
                                                                           (sVar15 < 0x100) *
                                                                           (char)sVar15 -
                                                                           (0xff < sVar15),
                                                                           CONCAT11((0 < sVar14) *
                                                                                    (sVar14 < 0x100)
                                                                                    * (char)sVar14 -
                                                                                    (0xff < sVar14),
                                                                                    (0 < sVar11) *
                                                                                    (sVar11 < 0x100)
                                                                                    * (char)sVar11 -
                                                                                    (0xff < sVar11))
                                                                          )))))),uVar9);
    uVar17 = paddusb(CONCAT17((0 < sVar22) * (sVar22 < 0x100) * (char)sVar22 - (0xff < sVar22),
                              CONCAT16((0 < sVar21) * (sVar21 < 0x100) * (char)sVar21 -
                                       (0xff < sVar21),
                                       CONCAT15((0 < sVar20) * (sVar20 < 0x100) * (char)sVar20 -
                                                (0xff < sVar20),
                                                CONCAT14((0 < sVar19) * (sVar19 < 0x100) *
                                                         (char)sVar19 - (0xff < sVar19),
                                                         CONCAT13((0 < sVar22) * (sVar22 < 0x100) *
                                                                  (char)sVar22 - (0xff < sVar22),
                                                                  CONCAT12((0 < sVar21) *
                                                                           (sVar21 < 0x100) *
                                                                           (char)sVar21 -
                                                                           (0xff < sVar21),
                                                                           CONCAT11((0 < sVar20) *
                                                                                    (sVar20 < 0x100)
                                                                                    * (char)sVar20 -
                                                                                    (0xff < sVar20),
                                                                                    (0 < sVar19) *
                                                                                    (sVar19 < 0x100)
                                                                                    * (char)sVar19 -
                                                                                    (0xff < sVar19))
                                                                          )))))),uVar9);
    uVar13 = pmaddwd(uVar12 & uVar6,uVar7);
    uVar18 = pmaddwd(uVar17 & uVar6,uVar7);
    uVar12 = uVar12 & uVar8;
    uVar17 = uVar17 & uVar8;
    uVar13 = uVar13 | CONCAT44((uint)(uVar12 >> 0x2b),(uint)uVar12 >> 0xb);
    uVar18 = uVar18 | CONCAT44((uint)(uVar17 >> 0x2b),(uint)uVar17 >> 0xb);
    *param_4 = (uint)(uVar13 >> 0x10) | (uint)uVar13;
    param_4[1] = (uint)(uVar18 >> 0x10) | (uint)uVar18;
    param_4 = puVar10;
  } while (puVar10 != param_5);
  return 0;
}
#undef DAT_016d7160
#undef DAT_016d7168
#undef DAT_016d8180
#undef DAT_016d8188
#define DAT_016d7160 (*(ulonglong *)GIMG(0x16d7160))
#define DAT_016d7168 (*(undefined8 *)GIMG(0x16d7168))
#define DAT_016d8180 (*(ulonglong *)GIMG(0x16d8180))
#define DAT_016d8188 (*(undefined8 *)GIMG(0x16d8188))

// FUN_00fce8e0 @ 0x00fce8e0 (SporeApp(V2).c:1875112)
#undef DAT_016d7160
#undef DAT_016d7168
#undef DAT_016d8180
#undef DAT_016d8188
#define DAT_016d7160 (*(undefined *)GIMG(0x16d7160))
#define DAT_016d7168 (*(undefined *)GIMG(0x16d7168))
#define DAT_016d8180 (*(undefined *)GIMG(0x16d8180))
#define DAT_016d8188 (*(undefined *)GIMG(0x16d8188))
void FUN_00fce8e0(uint *param_1, uint *param_2, uint *param_3)
{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  uint *puVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  
  uVar6 = DAT_016d8188;
  uVar5 = DAT_016d8180;
  uVar4 = DAT_016d7168;
  uVar3 = DAT_016d7160;
  uVar2 = DAT_015b3018;
  uVar8 = *param_1 >> 1 & DAT_015b3018;
  do {
    uVar1 = *param_1;
    uVar10 = uVar1 >> 1 & uVar2;
    param_1 = param_1 + 1;
    uVar8 = paddusb(CONCAT44(uVar1,CONCAT13((char)(uVar8 >> 0x18) + (char)(uVar10 >> 0x18),
                                            CONCAT12((char)(uVar8 >> 0x10) + (char)(uVar10 >> 0x10),
                                                     CONCAT11((char)(uVar8 >> 8) +
                                                              (char)(uVar10 >> 8),
                                                              (char)uVar8 + (char)uVar10)))),uVar6);
    uVar9 = pmaddwd(uVar8 & uVar3,uVar4);
    puVar7 = param_2 + 1;
    uVar9 = uVar9 | CONCAT44((uint)((uVar8 & uVar5) >> 0x2b),(uint)(uVar8 & uVar5) >> 0xb);
    *param_2 = (uint)uVar9 | (uint)(uVar9 >> 0x10);
    param_2 = puVar7;
    uVar8 = uVar10;
  } while (puVar7 != param_3);
  return;
}
#undef DAT_016d7160
#undef DAT_016d7168
#undef DAT_016d8180
#undef DAT_016d8188
#define DAT_016d7160 (*(ulonglong *)GIMG(0x16d7160))
#define DAT_016d7168 (*(undefined8 *)GIMG(0x16d7168))
#define DAT_016d8180 (*(ulonglong *)GIMG(0x16d8180))
#define DAT_016d8188 (*(undefined8 *)GIMG(0x16d8188))

// FUN_00fce970 @ 0x00fce970 (SporeApp(V2).c:1875153)
#undef DAT_016d7160
#undef DAT_016d7168
#undef DAT_016d8180
#undef DAT_016d8188
#define DAT_016d7160 (*(undefined *)GIMG(0x16d7160))
#define DAT_016d7168 (*(undefined *)GIMG(0x16d7168))
#define DAT_016d8180 (*(undefined *)GIMG(0x16d8180))
#define DAT_016d8188 (*(undefined *)GIMG(0x16d8188))
void FUN_00fce970(uint *param_1, uint *param_2, uint *param_3, uint *param_4)
{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  uint *puVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  uint uVar9;
  ulonglong uVar10;
  
  uVar5 = DAT_016d8188;
  uVar4 = DAT_016d8180;
  uVar3 = DAT_016d7168;
  uVar2 = DAT_016d7160;
  uVar1 = DAT_015b3018;
  uVar7 = *param_1 >> 1 & DAT_015b3018;
  uVar8 = *param_2 >> 1 & DAT_015b3018;
  uVar7 = (ulonglong)
          CONCAT13((char)(uVar7 >> 0x18) + (char)(uVar8 >> 0x18),
                   CONCAT12((char)(uVar7 >> 0x10) + (char)(uVar8 >> 0x10),
                            CONCAT11((char)(uVar7 >> 8) + (char)(uVar8 >> 8),
                                     (char)uVar7 + (char)uVar8)));
  do {
    uVar8 = *param_1 >> 1 & uVar1;
    uVar10 = *param_2 >> 1 & uVar1;
    param_1 = param_1 + 1;
    uVar9 = CONCAT13((char)(uVar10 >> 0x18) + (char)(uVar8 >> 0x18),
                     CONCAT12((char)(uVar10 >> 0x10) + (char)(uVar8 >> 0x10),
                              CONCAT11((char)(uVar10 >> 8) + (char)(uVar8 >> 8),
                                       (char)uVar10 + (char)uVar8)));
    param_2 = param_2 + 1;
    uVar10 = uVar9 >> 1 & uVar1;
    uVar7 = paddusb(CONCAT44(uVar9,CONCAT13((char)(uVar7 >> 0x18) + (char)(uVar10 >> 0x18),
                                            CONCAT12((char)(uVar7 >> 0x10) + (char)(uVar10 >> 0x10),
                                                     CONCAT11((char)(uVar7 >> 8) +
                                                              (char)(uVar10 >> 8),
                                                              (char)uVar7 + (char)uVar10)))),uVar5);
    uVar8 = pmaddwd(uVar7 & uVar2,uVar3);
    puVar6 = param_3 + 1;
    uVar8 = uVar8 | CONCAT44((uint)((uVar7 & uVar4) >> 0x2b),(uint)(uVar7 & uVar4) >> 0xb);
    *param_3 = (uint)uVar8 | (uint)(uVar8 >> 0x10);
    param_3 = puVar6;
    uVar7 = uVar10;
  } while (puVar6 != param_4);
  return;
}
#undef DAT_016d7160
#undef DAT_016d7168
#undef DAT_016d8180
#undef DAT_016d8188
#define DAT_016d7160 (*(ulonglong *)GIMG(0x16d7160))
#define DAT_016d7168 (*(undefined8 *)GIMG(0x16d7168))
#define DAT_016d8180 (*(ulonglong *)GIMG(0x16d8180))
#define DAT_016d8188 (*(undefined8 *)GIMG(0x16d8188))

// FUN_00fcea20 @ 0x00fcea20 (SporeApp(V2).c:1875206)
void FUN_00fcea20(undefined4 param_1, int param_2)
{
  undefined2 uVar1;
  int iVar2;
  
  if (DAT_016d9198 != param_2) {
    iVar2 = 0;
    do {
      uVar1 = *(undefined2 *)((int)&DAT_015b1818 + iVar2);
      *(undefined2 *)((int)&DAT_015b1818 + iVar2) = *(undefined2 *)((int)&DAT_015b181a + iVar2);
      *(undefined2 *)((int)&DAT_015b181a + iVar2) = uVar1;
      uVar1 = *(undefined2 *)((int)&DAT_015b2018 + iVar2);
      *(undefined2 *)((int)&DAT_015b2018 + iVar2) = *(undefined2 *)((int)&DAT_015b201a + iVar2);
      *(undefined2 *)((int)&DAT_015b201a + iVar2) = uVar1;
      uVar1 = *(undefined2 *)((int)&DAT_015b2818 + iVar2);
      *(undefined2 *)((int)&DAT_015b2818 + iVar2) = *(undefined2 *)((int)&DAT_015b281a + iVar2);
      *(undefined2 *)((int)&DAT_015b281a + iVar2) = uVar1;
      iVar2 = iVar2 + 8;
      DAT_016d9198 = param_2;
    } while (iVar2 < 0x7f8);
  }
  return;
}

// FUN_00fceaa0 @ 0x00fceaa0 (SporeApp(V2).c:1875233)
#undef DAT_016d7160
#undef DAT_016d7168
#undef DAT_016d8180
#undef DAT_016d8188
#define DAT_016d7160 (*(undefined *)GIMG(0x16d7160))
#define DAT_016d7168 (*(undefined *)GIMG(0x16d7168))
#define DAT_016d8180 (*(undefined *)GIMG(0x16d8180))
#define DAT_016d8188 (*(undefined *)GIMG(0x16d8188))
void FUN_00fceaa0(void *this, int param_1)
{
  FUN_00fcea20(this,1);
  GHIDRA_PART(uint, DAT_016d8188, 4) = 0;
  if (param_1 == 0) {
    DAT_016d8178 = 0x60606;
    DAT_016d817c = 0x60606;
    GHIDRA_PART(uint, DAT_016d7160, 0) = 0x1f800f8;
    GHIDRA_PART(uint, DAT_016d7160, 4) = 0x1f800f8;
    GHIDRA_PART(uint, DAT_016d8188, 0) = 0x40404;
    GHIDRA_PART(uint, DAT_016d7168, 0) = 0x800004;
  }
  else {
    DAT_016d8178 = 0x60603;
    DAT_016d817c = 0x60603;
    GHIDRA_PART(uint, DAT_016d7160, 0) = 0xf800fc;
    GHIDRA_PART(uint, DAT_016d7160, 4) = 0xf800fc;
    GHIDRA_PART(uint, DAT_016d8188, 0) = 0x40402;
    GHIDRA_PART(uint, DAT_016d7168, 0) = 0x1000008;
  }
  GHIDRA_PART(uint, DAT_016d7168, 4) = (undefined4)DAT_016d7168;
  GHIDRA_PART(uint, DAT_016d8180, 4) = 0xf800;
  GHIDRA_PART(uint, DAT_016d8180, 0) = 0xf800;
  return;
}
#undef DAT_016d7160
#undef DAT_016d7168
#undef DAT_016d8180
#undef DAT_016d8188
#define DAT_016d7160 (*(ulonglong *)GIMG(0x16d7160))
#define DAT_016d7168 (*(undefined8 *)GIMG(0x16d7168))
#define DAT_016d8180 (*(ulonglong *)GIMG(0x16d8180))
#define DAT_016d8188 (*(undefined8 *)GIMG(0x16d8188))

// FUN_00fceb30 @ 0x00fceb30 (SporeApp(V2).c:1875262) [ci_lift, regvars]
undefined4 FUN_00fceb30_ghidra(void)
{
  undefined4 uVar1;
  uint in_stack_00000010;
  uint in_stack_00000014;
  int in_stack_00000018;
  uint in_stack_0000001c;
  byte in_stack_00000020;
  uint in_stack_00000024;
  
  if (7 < in_stack_00000024) {
    return 1;
  }
  if ((in_stack_00000010 & 1) != 0) {
    return 2;
  }
  if (in_stack_00000024 == 1) {
    if ((in_stack_00000020 & 7) != 0) {
      return 3;
    }
    if ((in_stack_0000001c & 7) != 0) {
      if ((in_stack_0000001c & 3) != 0) {
        return 4;
      }
      in_stack_00000014 = in_stack_00000014 - 1;
    }
  }
  else {
    if ((in_stack_00000020 & 3) != 0) {
      return 3;
    }
    if ((in_stack_0000001c & 3) != 0) {
      if ((in_stack_0000001c & 1) != 0) {
        return 4;
      }
      in_stack_00000014 = in_stack_00000014 - 1;
    }
  }
  if ((in_stack_00000024 == 7) && (0x400 < (int)(in_stack_00000014 & 0xfffffffe))) {
    return 5;
  }
  if ((1 < (int)(in_stack_00000014 & 0xfffffffe)) && (0 < in_stack_00000018)) {
                    // WARNING: Could not recover jumptable at 0x00fcec1b. Too many branches
                    // WARNING: Treating indirect jump as call
    uVar1 = (*(code *)(&PTR_LAB_00fceedc)[in_stack_00000024])();
    return uVar1;
  }
  return 0;
}

// VP6_DecodeBool @ 0x00fcef00 (SporeApp(V2).c:1875315)
bool VP6_DecodeBool(int param_1, int param_2)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  
  iVar3 = *(int *)(param_1 + 0xc);
  uVar4 = *(uint *)(param_1 + 8);
  uVar1 = ((uint)((*(int *)(param_1 + 4) + -1) * param_2) >> 8) + 1;
  bVar5 = uVar1 * 0x1000000 <= uVar4;
  uVar2 = uVar1;
  if (bVar5) {
    uVar2 = *(int *)(param_1 + 4) - uVar1;
    uVar4 = uVar4 + uVar1 * -0x1000000;
  }
  if (uVar2 < 0x80) {
    do {
      uVar2 = uVar2 * 2;
      uVar4 = uVar4 * 2;
      iVar3 = iVar3 + -1;
      if (iVar3 == 0) {
        uVar4 = uVar4 | *(byte *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x10));
        iVar3 = 8;
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      }
    } while (uVar2 < 0x80);
    *(int *)(param_1 + 0xc) = iVar3;
  }
  *(uint *)(param_1 + 8) = uVar4;
  *(uint *)(param_1 + 4) = uVar2;
  return bVar5;
}

// FUN_00fcef80 @ 0x00fcef80 (SporeApp(V2).c:1875353)
bool FUN_00fcef80(int param_1)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  
  uVar1 = *(uint *)(param_1 + 8);
  uVar3 = *(int *)(param_1 + 4) + 1U >> 1;
  bVar4 = uVar3 * 0x1000000 <= uVar1;
  if (bVar4) {
    uVar1 = uVar1 + uVar3 * -0x1000000;
    uVar3 = *(int *)(param_1 + 4) - uVar3;
  }
  uVar1 = uVar1 * 2;
  iVar2 = *(int *)(param_1 + 0xc) + -1;
  if (iVar2 == 0) {
    uVar1 = uVar1 | *(byte *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14));
    iVar2 = 8;
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  }
  *(uint *)(param_1 + 4) = uVar3 * 2;
  *(int *)(param_1 + 0xc) = iVar2;
  *(uint *)(param_1 + 8) = uVar1;
  return bVar4;
}

// VP6_DecodeBool128 @ 0x00fcefe0 (SporeApp(V2).c:1875383)
uint VP6_DecodeBool128(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  uint local_4;
  
  iVar1 = param_2 + -1;
  local_4 = 0;
  if (iVar1 < 0) {
    return 0;
  }
  do {
    uVar4 = *(uint *)(param_1 + 8);
    uVar3 = *(int *)(param_1 + 4) + 1U >> 1;
    bVar5 = uVar3 * 0x1000000 <= uVar4;
    if (bVar5) {
      uVar4 = uVar4 + uVar3 * -0x1000000;
      uVar3 = *(int *)(param_1 + 4) - uVar3;
    }
    uVar4 = uVar4 * 2;
    iVar2 = *(int *)(param_1 + 0xc) + -1;
    if (iVar2 == 0) {
      uVar4 = uVar4 | *(byte *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14));
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      iVar2 = 8;
    }
    *(int *)(param_1 + 0xc) = iVar2;
    *(uint *)(param_1 + 8) = uVar4;
    *(uint *)(param_1 + 4) = uVar3 * 2;
    local_4 = local_4 | (uint)bVar5 << ((byte)iVar1 & 0x1f);
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  return local_4;
}

// FUN_00fcf080 @ 0x00fcf080 (SporeApp(V2).c:1875424) [ci_lift, regvars]
uint FUN_00fcf080_ghidra(int param_1)
{
  undefined1 *puVar1;
  int *in_EAX;
  int iVar2;
  uint uVar3;
  
  in_EAX[1] = in_EAX[1] & *(uint *)(&DAT_014923d8 + *in_EAX * 4);
  iVar2 = param_1 - *in_EAX;
  uVar3 = 0;
  if (0 < iVar2) {
    uVar3 = in_EAX[1] << ((byte)iVar2 & 0x1f);
    puVar1 = (undefined1 *)in_EAX[2];
    in_EAX[1] = CONCAT31(CONCAT21(CONCAT11(*puVar1,puVar1[1]),puVar1[2]),puVar1[3]);
    in_EAX[2] = (int)(puVar1 + 4);
    iVar2 = iVar2 + -0x20;
  }
  *in_EAX = -iVar2;
  return (uint)in_EAX[1] >> ((byte)-iVar2 & 0x1f) | uVar3;
}

// FUN_00fcf0e0 @ 0x00fcf0e0 (SporeApp(V2).c:1875448) [ci_lift, regvars]
uint FUN_00fcf0e0_ghidra(void)
{
  byte bVar1;
  byte *pbVar2;
  int *in_EAX;
  int iVar3;
  
  if (*in_EAX != 0) {
    iVar3 = *in_EAX + -1;
    *in_EAX = iVar3;
    return (uint)in_EAX[1] >> ((byte)iVar3 & 0x1f) & 1;
  }
  pbVar2 = (byte *)in_EAX[2];
  bVar1 = *pbVar2;
  in_EAX[1] = CONCAT31(CONCAT21(CONCAT11(bVar1,pbVar2[1]),pbVar2[2]),pbVar2[3]);
  in_EAX[2] = (int)(pbVar2 + 4);
  *in_EAX = 0x1f;
  return (uint)(bVar1 >> 7);
}

// nDecodeBool @ 0x00fcf130 (SporeApp(V2).c:1875471)
bool nDecodeBool(int param_1, int param_2)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  
  iVar2 = *(int *)(param_1 + 0xc);
  uVar3 = *(uint *)(param_1 + 8);
  uVar1 = ((uint)((*(int *)(param_1 + 4) + -1) * param_2) >> 8) + 1;
  bVar4 = uVar1 * 0x1000000 <= uVar3;
  if (bVar4) {
    uVar3 = uVar3 + uVar1 * -0x1000000;
    uVar1 = *(int *)(param_1 + 4) - uVar1;
  }
  while (uVar1 < 0x80) {
    uVar1 = uVar1 * 2;
    uVar3 = uVar3 * 2;
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      uVar3 = uVar3 | *(byte *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x10));
      iVar2 = 8;
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    }
  }
  *(uint *)(param_1 + 4) = uVar1;
  *(uint *)(param_1 + 8) = uVar3;
  *(int *)(param_1 + 0xc) = iVar2;
  return bVar4;
}

// FUN_00fcf1b0 @ 0x00fcf1b0 (SporeApp(V2).c:1875505)
void FUN_00fcf1b0(int param_1, int param_2, int param_3, int param_4, int param_5)
{
  short *psVar1;
  byte bVar2;
  uint uVar3;
  char cVar4;
  
  bVar2 = (&DAT_01492398)[*(int *)(param_1 + 0x14) * 4];
  uVar3 = 0;
  cVar4 = (ushort)bVar2 == *(ushort *)(param_5 + 8);
  if ((bool)cVar4) {
    uVar3 = (uint)*(short *)(param_5 + 10);
  }
  if ((ushort)bVar2 == *(ushort *)(param_4 + 8)) {
    uVar3 = uVar3 + (int)*(short *)(param_4 + 10);
    cVar4 = cVar4 + '\x01';
  }
  if (cVar4 == '\0') {
    uVar3 = (uint)*(short *)(param_3 + (uint)bVar2 * 2);
  }
  else if (cVar4 == '\x02') {
    uVar3 = (int)(((uVar3 & 0xffff) >> 0xf) + uVar3) >> 1;
  }
  psVar1 = (short *)(*(int *)(param_1 + 4) + param_2 * 0x80);
  *psVar1 = *psVar1 + (short)uVar3;
  *(undefined2 *)(param_3 + (uint)bVar2 * 2) =
       *(undefined2 *)(param_2 * 0x80 + *(int *)(param_1 + 4));
  return;
}

// FUN_00fcf230 @ 0x00fcf230 (SporeApp(V2).c:1875538) [ci_lift, regvars]
uint FUN_00fcf230_ghidra(undefined4 param_1, uint *param_2)
{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  ushort uVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  int in_EAX;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  uint uVar11;
  int unaff_EBX;
  
  bVar10 = (byte)*param_2;
  uVar8 = (1 << (bVar10 & 0x1f)) - 1U & param_2[1];
  if (*param_2 < 6) {
    uVar8 = ((uint)*(byte *)param_2[2] | uVar8 << 8) >> (bVar10 + 2 & 0x1f);
  }
  else {
    uVar8 = uVar8 >> (bVar10 - 6 & 0x1f);
  }
  *param_2 = *param_2 - (uint)(*(ushort *)(in_EAX + uVar8 * 2) >> 0xc);
  if ((int)*param_2 < 0) {
    puVar6 = (undefined1 *)param_2[2];
    uVar1 = puVar6[1];
    uVar2 = *puVar6;
    uVar3 = puVar6[2];
    uVar4 = puVar6[3];
    *param_2 = *param_2 + 0x20;
    param_2[1] = CONCAT31(CONCAT21(CONCAT11(uVar2,uVar1),uVar3),uVar4);
    param_2[2] = (uint)(puVar6 + 4);
  }
  uVar5 = *(ushort *)(in_EAX + uVar8 * 2);
  if ((uVar5 & 1) != 0) {
    return uVar5 >> 1 & 0x1f;
  }
  uVar8 = param_2[1];
  uVar9 = uVar5 & 0x3e;
  do {
    if (*param_2 == 0) {
      pbVar7 = (byte *)param_2[2];
      bVar10 = *pbVar7;
      uVar8 = CONCAT31(CONCAT21(CONCAT11(bVar10,pbVar7[1]),pbVar7[2]),pbVar7[3]);
      param_2[1] = uVar8;
      param_2[2] = (uint)(pbVar7 + 4);
      *param_2 = 0x1f;
      uVar11 = (uint)(bVar10 >> 7);
    }
    else {
      uVar11 = *param_2 - 1;
      *param_2 = uVar11;
      uVar11 = uVar8 >> ((byte)uVar11 & 0x1f) & 1;
    }
    uVar9 = uVar9 >> 1 & 0x7f;
    if (uVar11 == 0) {
      uVar9 = *(uint *)(unaff_EBX + uVar9 * 0xc);
    }
    else {
      uVar9 = *(uint *)(unaff_EBX + 4 + uVar9 * 0xc);
    }
  } while ((uVar9 & 1) == 0);
  return uVar9 >> 1 & 0x7f;
}

// FUN_00fcf330 @ 0x00fcf330 (SporeApp(V2).c:1875608) [ci_lift, code_label]
undefined1 FUN_00fcf330_ghidra(int param_1, short *param_2, int param_3)
{
  extern uint LAB_00fcf462();
  uint *puVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte *pbVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  
  iVar8 = *(int *)(param_1 + 0x3790 + param_3 * 4);
  puVar1 = (uint *)(param_1 + 0x13c);
  iVar11 = 1;
  if (iVar8 < 1) {
    uVar9 = FUN_00fcf230(param_3 * 0x90,puVar1);
    iVar8 = *(int *)(&DAT_014921e0 + uVar9 * 4);
    if (uVar9 == 0xb) goto LAB_00fcf462;
    if (uVar9 == 0) {
      uVar9 = FUN_00fcf080(2);
      iVar8 = uVar9 + 1;
      if (iVar8 == 3) {
        uVar9 = FUN_00fcf080(uVar9);
        *(uint *)(param_1 + 0x3790 + param_3 * 4) = uVar9 + 2;
        iVar8 = 0;
      }
      else {
        if (iVar8 == 4) {
          uVar9 = FUN_00fcf0e0();
          if (uVar9 != 0) {
            uVar9 = FUN_00fcf080(6);
            *(uint *)(param_1 + 0x3790 + param_3 * 4) = uVar9 + 10;
            iVar8 = 0;
            goto LAB_00fcf44f;
          }
          uVar9 = FUN_00fcf080(2);
          iVar8 = uVar9 + 7;
        }
        *(int *)(param_1 + 0x3790 + param_3 * 4) = iVar8 + -1;
        iVar8 = 0;
      }
    }
    else {
      if (4 < (int)uVar9) {
        iVar10 = uVar9 - 4;
        if (9 < (int)uVar9) {
          iVar10 = 0xb;
        }
        uVar9 = FUN_00fcf080(iVar10);
        iVar8 = iVar8 + uVar9;
      }
      uVar9 = FUN_00fcf0e0();
      *param_2 = (-(short)uVar9 ^ (ushort)iVar8) + (short)uVar9;
      iVar8 = (1 < iVar8) + 1;
    }
  }
  else {
    *(int *)(param_1 + 0x3790 + param_3 * 4) = iVar8 + -1;
    iVar8 = 0;
  }
LAB_00fcf44f: ;
  iVar10 = *(int *)(param_1 + 0x3798 + param_3 * 4);
  if (iVar10 < 1) {
    do {
      uVar9 = FUN_00fcf230((*(int *)(&DAT_01492210 + iVar11 * 4) + (param_3 + iVar8 * 2) * 6) * 0x90
                           ,puVar1);
      iVar8 = *(int *)(&DAT_014921e0 + uVar9 * 4);
      if (uVar9 == 0) {
        uVar9 = FUN_00fcf230((uint)(5 < iVar11) * 0xa8,puVar1);
        if (uVar9 < 8) {
          iVar11 = iVar11 + uVar9;
          iVar8 = 0;
        }
        else {
          uVar9 = FUN_00fcf080(6);
          iVar11 = uVar9 + 8 + iVar11;
          iVar8 = 0;
        }
      }
      else {
        if (uVar9 == 0xb) {
          if (iVar11 == 1) {
            uVar9 = FUN_00fcf080(2);
            iVar8 = uVar9 + 1;
            if (iVar8 == 3) {
              uVar9 = FUN_00fcf080(2);
              iVar8 = uVar9 + 3;
            }
            else if (iVar8 == 4) {
              uVar9 = FUN_00fcf0e0();
              if (uVar9 == 0) {
                uVar9 = FUN_00fcf080(2);
                iVar8 = uVar9 + 7;
              }
              else {
                uVar9 = FUN_00fcf080(6);
                iVar8 = uVar9 + 0xb;
              }
            }
            *(int *)(param_1 + 0x3798 + param_3 * 4) = iVar8 + -1;
          }
          break;
        }
        if (4 < (int)uVar9) {
          iVar10 = uVar9 - 4;
          if (9 < (int)uVar9) {
            iVar10 = 0xb;
          }
          uVar9 = FUN_00fcf080(iVar10);
          iVar8 = iVar8 + uVar9;
        }
        if (*puVar1 == 0) {
          pbVar6 = *(byte **)(param_1 + 0x144);
          bVar2 = *pbVar6;
          bVar3 = pbVar6[1];
          bVar4 = pbVar6[2];
          bVar5 = pbVar6[3];
          *(byte **)(param_1 + 0x144) = pbVar6 + 4;
          *(uint *)(param_1 + 0x140) = CONCAT31(CONCAT21(CONCAT11(bVar2,bVar3),bVar4),bVar5);
          *puVar1 = 0x1f;
          uVar7 = (ushort)(bVar2 >> 7);
        }
        else {
          uVar9 = *puVar1 - 1;
          *puVar1 = uVar9;
          uVar7 = (ushort)(*(uint *)(param_1 + 0x140) >> ((byte)uVar9 & 0x1f)) & 1;
        }
        param_2[*(byte *)(param_1 + 0x1e8 + iVar11)] = (-uVar7 ^ (ushort)iVar8) + uVar7;
        iVar8 = (1 < iVar8) + 1;
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < 0x40);
    return *(undefined1 *)(param_1 + 0x267 + iVar11);
  }
  *(int *)(param_1 + 0x3798 + param_3 * 4) = iVar10 + -1;
LAB_00fcf462: ;
  return *(undefined1 *)(param_1 + 0x268);
}

// FUN_00fcf600 @ 0x00fcf600 (SporeApp(V2).c:1875753) [regvars]
undefined4 FUN_00fcf600(int param_1)
{
  bool bVar1;
  bool bVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  
  bVar1 = FUN_00fcef80(param_1 + 0x10c);
  bVar2 = FUN_00fcef80(param_1 + 0x10c);
  switch(CONCAT31(extraout_var_00,bVar2) + CONCAT31(extraout_var,bVar1) * 2) {
  default: ;
    return 0;
  case 1: ;
    return 2;
  case 2: ;
    return 3;
  case 3: ;
    return 4;
  }
}

// FUN_00fcf660 @ 0x00fcf660 (SporeApp(V2).c:1875777) [regvars]
int FUN_00fcf660(int param_1, int param_2, int param_3)
{
  int iVar1;
  byte *pbVar2;
  bool bVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  undefined3 extraout_var_05;
  undefined3 extraout_var_06;
  undefined3 extraout_var_07;
  undefined3 extraout_var_08;
  
  iVar1 = param_1 + 0x10c;
  bVar3 = VP6_DecodeBool(iVar1,(uint)*(byte *)(param_3 * 10 + param_1 + 0x3812 + param_2));
  if (CONCAT31(extraout_var,bVar3) != 0) {
    return param_2;
  }
  pbVar2 = (byte *)((param_3 * 10 + param_2) * 9 + 0x383a + param_1);
  bVar3 = VP6_DecodeBool(iVar1,(uint)*pbVar2);
  if (CONCAT31(extraout_var_00,bVar3) == 0) {
    bVar3 = VP6_DecodeBool(iVar1,(uint)pbVar2[1]);
    if (CONCAT31(extraout_var_06,bVar3) != 0) {
      bVar3 = VP6_DecodeBool(iVar1,(uint)pbVar2[4]);
      return CONCAT31(extraout_var_07,bVar3) + 3;
    }
    bVar3 = VP6_DecodeBool(iVar1,(uint)pbVar2[3]);
    return CONCAT31(extraout_var_08,bVar3) * 2;
  }
  bVar3 = VP6_DecodeBool(iVar1,(uint)pbVar2[2]);
  if (CONCAT31(extraout_var_01,bVar3) == 0) {
    bVar3 = VP6_DecodeBool(iVar1,(uint)pbVar2[5]);
    if (CONCAT31(extraout_var_05,bVar3) != 0) {
      return 7;
    }
    return 1;
  }
  bVar3 = VP6_DecodeBool(iVar1,(uint)pbVar2[6]);
  if (CONCAT31(extraout_var_02,bVar3) != 0) {
    bVar3 = VP6_DecodeBool(iVar1,(uint)pbVar2[8]);
    return CONCAT31(extraout_var_03,bVar3) + 8;
  }
  bVar3 = VP6_DecodeBool(iVar1,(uint)pbVar2[7]);
  return CONCAT31(extraout_var_04,bVar3) + 5;
}

// FUN_00fcf770 @ 0x00fcf770 (SporeApp(V2).c:1875829) [ci_lift, regvars, unknown_ret]
undefined4 FUN_00fcf770_ghidra(int param_1, short *param_2, int param_3)
{
  int iVar1;
  short sVar2;
  short sVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  undefined3 extraout_var_05;
  undefined3 extraout_var_06;
  undefined3 extraout_var_07;
  undefined3 extraout_var_08;
  undefined3 extraout_var_09;
  undefined3 extraout_var_10;
  undefined3 extraout_var_11;
  undefined3 extraout_var_12;
  undefined3 extraout_var_13;
  undefined3 extraout_var_14;
  undefined3 extraout_var_15;
  int iVar11;
  uint uVar12;
  uint uVar13;
  
  uVar13 = 0;
  sVar2 = 0;
  sVar3 = 0;
  if (param_3 == 2) {
    if (*(int *)(param_1 + 0x50) < 2) {
      sVar2 = *(short *)(param_1 + 0x48);
      sVar3 = *(short *)(param_1 + 0x4a);
    }
  }
  else if (*(int *)(param_1 + 0x5c) < 2) {
    sVar2 = *(short *)(param_1 + 0x54);
    sVar3 = *(short *)(param_1 + 0x56);
  }
  iVar1 = param_1 + 0x10c;
  do {
    bVar4 = VP6_DecodeBool(iVar1,(uint)*(byte *)(uVar13 + 0x37a2 + param_1));
    if (CONCAT31(extraout_var,bVar4) == 0) {
      iVar11 = uVar13 * 7 + param_1;
      bVar4 = VP6_DecodeBool(iVar1,(uint)*(byte *)(uVar13 * 7 + 0x37a4 + param_1));
      if (CONCAT31(extraout_var_00,bVar4) == 0) {
        bVar4 = VP6_DecodeBool(iVar1,(uint)*(byte *)((uVar13 + 0x7f3) * 7 + param_1));
        if (CONCAT31(extraout_var_04,bVar4) == 0) {
          bVar4 = VP6_DecodeBool(iVar1,(uint)*(byte *)(iVar11 + 0x37a6));
          iVar11 = CONCAT31(extraout_var_06,bVar4);
        }
        else {
          bVar4 = VP6_DecodeBool(iVar1,(uint)*(byte *)(iVar11 + 0x37a7));
          iVar11 = CONCAT31(extraout_var_05,bVar4) + 2;
        }
      }
      else {
        bVar4 = VP6_DecodeBool(iVar1,(uint)*(byte *)(iVar11 + 0x37a8));
        if (CONCAT31(extraout_var_01,bVar4) == 0) {
          bVar4 = VP6_DecodeBool(iVar1,(uint)*(byte *)(iVar11 + 0x37a9));
          iVar11 = CONCAT31(extraout_var_03,bVar4) + 4;
        }
        else {
          bVar4 = VP6_DecodeBool(iVar1,(uint)*(byte *)(iVar11 + 0x37aa));
          iVar11 = CONCAT31(extraout_var_02,bVar4) + 6;
        }
      }
    }
    else {
      bVar4 = VP6_DecodeBool(iVar1,(uint)*(byte *)(param_1 + 0x37b2 + uVar13 * 8));
      bVar5 = VP6_DecodeBool(iVar1,(uint)*(byte *)(param_1 + 0x37b3 + uVar13 * 8));
      bVar6 = VP6_DecodeBool(iVar1,(uint)*(byte *)(param_1 + 0x37b4 + uVar13 * 8));
      bVar7 = VP6_DecodeBool(iVar1,(uint)*(byte *)(param_1 + 0x37b9 + uVar13 * 8));
      bVar8 = VP6_DecodeBool(iVar1,(uint)*(byte *)(param_1 + 0x37b8 + uVar13 * 8));
      bVar9 = VP6_DecodeBool(iVar1,(uint)*(byte *)(param_1 + 0x37b7 + uVar13 * 8));
      bVar10 = VP6_DecodeBool(iVar1,(uint)*(byte *)(param_1 + 0x37b6 + uVar13 * 8));
      uVar12 = CONCAT31(extraout_var_07,bVar4) + CONCAT31(extraout_var_08,bVar5) * 2 +
               CONCAT31(extraout_var_09,bVar6) * 4 + CONCAT31(extraout_var_10,bVar7) * 0x80 +
               CONCAT31(extraout_var_11,bVar8) * 0x40 + CONCAT31(extraout_var_12,bVar9) * 0x20 +
               CONCAT31(extraout_var_13,bVar10) * 0x10;
      if ((uVar12 & 0xf0) == 0) {
        iVar11 = uVar12 + 8;
      }
      else {
        bVar4 = VP6_DecodeBool(iVar1,(uint)*(byte *)(param_1 + 0x37b5 + uVar13 * 8));
        iVar11 = uVar12 + CONCAT31(extraout_var_14,bVar4) * 8;
      }
    }
    if (iVar11 != 0) {
      bVar4 = VP6_DecodeBool(iVar1,(uint)*(byte *)(uVar13 + 0x37a0 + param_1));
      if (CONCAT31(extraout_var_15,bVar4) != 0) {
        iVar11 = -iVar11;
      }
    }
    if (uVar13 == 0) {
      *param_2 = sVar2 + (short)iVar11;
    }
    else {
      param_2[1] = (short)iVar11 + sVar3;
    }
    uVar13 = uVar13 + 1;
  } while (uVar13 < 2);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00fcf9a0 @ 0x00fcf9a0 (SporeApp(V2).c:1875944) [ci_lift, unknown_ret]
undefined4 FUN_00fcf9a0_ghidra(int param_1, int param_2, int param_3, uint param_4_, undefined4 *param_5)
{
  byte param_4 = (byte)param_4_;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  iVar1 = param_1;
  iVar2 = *(int *)(param_1 + 0x1ac) * param_2 + param_3;
  iVar6 = 0;
  param_1 = 0;
  param_2 = 1;
  piVar5 = (int *)(iVar1 + 0x2e8);
  do {
    iVar3 = *piVar5 + iVar2;
    if ((*(uint *)(&DAT_01492398 + *(char *)(*(int *)(iVar1 + 0x350) + iVar3) * 4) == (uint)param_4)
       && (iVar3 = *(int *)(*(int *)(iVar1 + 0x358) + iVar3 * 4), iVar3 != 0)) {
      param_2 = 2;
      param_1 = iVar3;
      break;
    }
    iVar6 = iVar6 + 1;
    piVar5 = piVar5 + 1;
  } while (iVar6 < 0xc);
  iVar3 = iVar6 + 1;
  if (iVar3 < 0xc) {
    piVar5 = (int *)(iVar1 + 0x2e8 + iVar3 * 4);
    do {
      iVar4 = *piVar5 + iVar2;
      if (((*(uint *)(&DAT_01492398 + *(char *)(*(int *)(iVar1 + 0x350) + iVar4) * 4) ==
            (uint)param_4) &&
          (iVar4 = *(int *)(*(int *)(iVar1 + 0x358) + iVar4 * 4), iVar4 != param_1)) && (iVar4 != 0)
         ) {
        param_2 = 0;
        goto LAB_00fcfa58;
      }
      iVar3 = iVar3 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar3 < 0xc);
  }
  iVar4 = 0;
LAB_00fcfa58: ;
  if (param_4 != 1) {
    *(int *)(iVar1 + 0x5c) = iVar6;
    *(int *)(iVar1 + 0x54) = param_1;
    *(int *)(iVar1 + 0x58) = iVar4;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_5 = param_2;
  *(int *)(iVar1 + 0x50) = iVar6;
  *(int *)(iVar1 + 0x48) = param_1;
  *(int *)(iVar1 + 0x4c) = iVar4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00fcfab0 @ 0x00fcfab0
/* GHIDRA-STUB: body failed to compile as C: invalid type argument of unary '*' (have 'undefined4' {aka 'unsigned int'}) @@ (*_DAT_016d941c)(); */
void FUN_00fcfab0_ghidra(int param_1, undefined4 param_2, int param_3)
{
  ghidra_unimplemented("FUN_00fcfab0_ghidra");
}
#if 0
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int local_8;
  
  local_8 = *(int *)(param_1 + 0x1c4);
  uVar1 = *(uint *)(param_1 + 0x78);
  if (*(int *)(&DAT_01492398 + *(int *)(param_1 + 0x14) * 4) == 2) {
    local_8 = *(int *)(param_1 + 0x1c0);
  }
  uVar4 = (uint)*(short *)(param_1 + 0x30 + param_3 * 4);
  uVar3 = (uint)*(short *)(param_1 + 0x32 + param_3 * 4);
  iVar2 = *(int *)(param_1 + 0x7c);
  uVar7 = uVar4 & uVar1;
  uVar5 = uVar3 & uVar1;
  iVar6 = 0;
  local_8 = ((int)(((int)uVar3 >> 0x1f & uVar1) + uVar3) >>
            ((byte)*(undefined4 *)(param_1 + 0x74) & 0x1f)) * iVar2 +
            ((int)(((int)uVar4 >> 0x1f & uVar1) + uVar4) >>
            ((byte)*(undefined4 *)(param_1 + 0x74) & 0x1f)) + *(int *)(param_1 + 0x68) + local_8;
  if (uVar7 != 0) {
    iVar6 = (uint)(0 < *(short *)(param_1 + 0x30 + param_3 * 4)) * 2 + -1;
  }
  if (uVar5 != 0) {
    iVar6 = iVar6 + ((uint)(0 < *(short *)(param_1 + 0x32 + param_3 * 4)) * 2 + -1) * iVar2;
  }
  if (iVar6 == 0) {
                    // WARNING: Could not recover jumptable at 0x00fcfb9c. Too many branches
                    // WARNING: Treating indirect jump as call
    (*_DAT_016d941c)();
    return;
  }
  if (param_3 < 4) {
    uVar7 = uVar7 * 2;
    uVar5 = uVar5 * 2;
  }
  (*DAT_016d9580)(local_8,iVar6 + local_8,param_2,iVar2,uVar7,uVar5,0);
  return;
#endif

// FUN_00fcfbb0 @ 0x00fcfbb0 (SporeApp(V2).c:1876055) [global_type_by_use]
#undef DAT_016d9584
#undef DAT_016d968c
#undef DAT_016d9690
#define DAT_016d9584 (*(code * *)GIMG(0x16d9584))
#define DAT_016d968c (*(code * *)GIMG(0x16d968c))
#define DAT_016d9690 (*(code * *)GIMG(0x16d9690))
void FUN_00fcfbb0(int param_1, int param_2)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 == 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x6c);
    uVar2 = *(undefined4 *)(param_1 + 0x1cc);
    iVar1 = *(int *)(param_1 + 0x1c4);
  }
  else {
    if (*(int *)(&DAT_01492cb8 + iVar1 * 4) != 0) {
      FUN_00fcfab0(param_1,*(undefined4 *)(param_1 + 0x1dc),param_2);
      (*DAT_016d968c)(*(undefined4 *)(param_1 + 0x1dc),*(undefined4 *)(param_1 + 0x1cc),
                      *(int *)(param_1 + 0x1bc) + *(int *)(param_1 + 0x68),
                      *(undefined4 *)(param_1 + 0x6c));
      return;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x6c);
    uVar2 = *(undefined4 *)(param_1 + 0x1cc);
    if (iVar1 != 5) {
      (*DAT_016d9690)(*(undefined4 *)(param_1 + 0x1dc),
                      *(int *)(param_1 + 0x1bc) + *(int *)(param_1 + 0x68),uVar2,uVar3);
      return;
    }
    iVar1 = *(int *)(param_1 + 0x1c0);
  }
  (*DAT_016d9584)(*(undefined4 *)(param_1 + 0x1dc),
                  *(int *)(param_1 + 0x1bc) + *(int *)(param_1 + 0x68),
                  iVar1 + *(int *)(param_1 + 0x68),uVar2,uVar3);
  return;
}
#undef DAT_016d9584
#undef DAT_016d968c
#undef DAT_016d9690
#define DAT_016d9584 (*(undefined * *)GIMG(0x16d9584))
#define DAT_016d968c (*(undefined * *)GIMG(0x16d968c))
#define DAT_016d9690 (*(undefined * *)GIMG(0x16d9690))

// FUN_00fcfc70 @ 0x00fcfc70 (SporeApp(V2).c:1876093) [global_type_by_use]
#undef DAT_016d958c
#undef DAT_016d95ac
#undef DAT_016d9684
#define DAT_016d958c (*(code * *)GIMG(0x16d958c))
#define DAT_016d95ac (*(code * *)GIMG(0x16d95ac))
#define DAT_016d9684 (*(code * *)GIMG(0x16d9684))
void FUN_00fcfc70(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
{
  undefined4 *puVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  
  iVar4 = param_4 * 0x80;
  if (*(int *)(param_1 + 0x238c) == 0) {
    bVar3 = FUN_00fd36c0(param_1,(short *)(*(int *)(param_1 + 4) + iVar4),
                         (uint)(*(int *)(param_1 + 0x70) != 0),*(byte **)(param_1 + 8),
                         *(byte **)(param_1 + 0xc));
  }
  else {
    bVar3 = FUN_00fcf330(param_1,(short *)(*(int *)(param_1 + 4) + iVar4),
                         (uint)(*(int *)(param_1 + 0x70) != 0));
  }
  FUN_00fcf1b0(param_1,param_4,*(int *)(param_1 + 0x10),*(int *)(param_1 + 8),
               *(int *)(param_1 + 0xc));
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 4) = *(undefined4 *)(param_1 + 0x18 + param_4 * 4);
  *(undefined4 *)(*(int *)(param_1 + 8) + 4) = *(undefined4 *)(*(int *)(param_1 + 0xc) + 4);
  *(undefined2 *)(*(int *)(param_1 + 0xc) + 10) = *(undefined2 *)(iVar4 + *(int *)(param_1 + 4));
  *(undefined2 *)(*(int *)(param_1 + 8) + 10) = *(undefined2 *)(*(int *)(param_1 + 0xc) + 10);
  *(undefined2 *)(*(int *)(param_1 + 0xc) + 8) =
       *(undefined2 *)(&DAT_01492398 + *(int *)(param_1 + 0x14) * 4);
  *(undefined2 *)(*(int *)(param_1 + 8) + 8) = *(undefined2 *)(*(int *)(param_1 + 0xc) + 8);
  if ((bVar3 < 3) && (*(short *)(*(int *)(param_1 + 4) + 2 + iVar4) == 0)) {
    (*DAT_016d958c)(*(int *)(param_1 + 4) + iVar4,
                    *(undefined4 *)
                     (*(int *)(param_1 + 0xf4) + 0x50 + (uint)(byte)(&DAT_014931e0)[param_4] * 4),
                    *(undefined4 *)(param_1 + 0x1cc));
    *(undefined2 *)(iVar4 + *(int *)(param_1 + 4)) = 0;
    FUN_00fcfbb0(param_1,param_4);
    return;
  }
  if (bVar3 < 0xb) {
    (*DAT_016d95ac)(*(int *)(param_1 + 4) + iVar4,
                    *(undefined4 *)
                     (*(int *)(param_1 + 0xf4) + 0x50 + (uint)(byte)(&DAT_014931e0)[param_4] * 4),
                    *(undefined4 *)(param_1 + 0x1cc));
    iVar2 = *(int *)(param_1 + 4);
    *(undefined4 *)(iVar2 + iVar4) = 0;
    *(undefined4 *)(iVar2 + 4 + iVar4) = 0;
    *(undefined4 *)(iVar2 + 8 + iVar4) = 0;
    *(undefined4 *)(iVar2 + 0xc + iVar4) = 0;
    iVar2 = *(int *)(param_1 + 4);
    *(undefined4 *)(iVar2 + 0x10 + iVar4) = 0;
    *(undefined4 *)(iVar2 + 0x14 + iVar4) = 0;
    iVar2 = *(int *)(param_1 + 4);
    *(undefined4 *)(iVar2 + 0x20 + iVar4) = 0;
    *(undefined4 *)(iVar2 + iVar4 + 0x24) = 0;
    puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 0x30 + iVar4);
    *puVar1 = 0;
    puVar1[1] = 0;
    *(undefined2 *)(*(int *)(param_1 + 4) + 0x40 + iVar4) = 0;
    FUN_00fcfbb0(param_1,param_4);
    return;
  }
  (*DAT_016d9684)(*(int *)(param_1 + 4) + iVar4,
                  *(undefined4 *)
                   (*(int *)(param_1 + 0xf4) + 0x50 + (uint)(byte)(&DAT_014931e0)[param_4] * 4),
                  *(undefined4 *)(param_1 + 0x1cc));
  memset((void *)(*(int *)(param_1 + 4) + iVar4),0,0x80);
  FUN_00fcfbb0(param_1,param_4);
  return;
}
#undef DAT_016d958c
#undef DAT_016d95ac
#undef DAT_016d9684
#define DAT_016d958c (*(undefined * *)GIMG(0x16d958c))
#define DAT_016d95ac (*(undefined * *)GIMG(0x16d95ac))
#define DAT_016d9684 (*(undefined * *)GIMG(0x16d9684))

// FUN_00fcfe60 @ 0x00fcfe60 (SporeApp(V2).c:1876163)
void FUN_00fcfe60(int param_1, int param_2, int param_3)
{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  short *psVar9;
  int local_4;
  
  iVar8 = param_3;
  iVar7 = param_2;
  iVar6 = param_1;
  FUN_00fcf9a0(param_1,param_2,param_3,1,&param_1);
  iVar2 = FUN_00fcf660(iVar6,*(int *)(iVar6 + 0x1a0),param_1);
  *(int *)(iVar6 + 0x1a0) = iVar2;
  *(char *)(*(int *)(iVar6 + 0x1ac) * iVar7 + *(int *)(iVar6 + 0x350) + iVar8) = (char)iVar2;
  *(int *)(iVar6 + 0x14) = iVar2;
  if (iVar2 != 7) {
    switch(iVar2) {
    case 2: ;
      FUN_00fcf770(iVar6,(short *)&param_1,2);
      break;
    case 3: ;
      GHIDRA_PART(ushort, param_1, 0) = *(undefined2 *)(iVar6 + 0x48);
      GHIDRA_PART(ushort, param_1, 2) = *(undefined2 *)(iVar6 + 0x4a);
      break;
    case 4: ;
      GHIDRA_PART(ushort, param_1, 0) = *(undefined2 *)(iVar6 + 0x4c);
      GHIDRA_PART(ushort, param_1, 2) = *(undefined2 *)(iVar6 + 0x4e);
      break;
    default: ;
      GHIDRA_PART(ushort, param_1, 0) = 0;
      GHIDRA_PART(ushort, param_1, 2) = 0;
      break;
    case 6: ;
      FUN_00fcf9a0(iVar6,iVar7,iVar8,2,&param_1);
      FUN_00fcf770(iVar6,(short *)&param_1,6);
      break;
    case 8: ;
      FUN_00fcf9a0(iVar6,iVar7,iVar8,2,&param_1);
      GHIDRA_PART(ushort, param_1, 0) = *(undefined2 *)(iVar6 + 0x54);
      GHIDRA_PART(ushort, param_1, 2) = *(undefined2 *)(iVar6 + 0x56);
      break;
    case 9: ;
      FUN_00fcf9a0(iVar6,iVar7,iVar8,2,&param_1);
      GHIDRA_PART(ushort, param_1, 0) = *(undefined2 *)(iVar6 + 0x58);
      GHIDRA_PART(ushort, param_1, 2) = *(undefined2 *)(iVar6 + 0x5a);
    }
    *(undefined2 *)(*(int *)(iVar6 + 0x358) + (*(int *)(iVar6 + 0x1ac) * iVar7 + iVar8) * 4) =
         (undefined2)param_1;
    *(short *)(*(int *)(iVar6 + 0x358) + 2 + (*(int *)(iVar6 + 0x1ac) * iVar7 + iVar8) * 4) =
         GHIDRA_PART(ushort, param_1, 2);
    puVar4 = (undefined2 *)(iVar6 + 0x32);
    iVar6 = 6;
    do {
      puVar4[-1] = (undefined2)param_1;
      *puVar4 = GHIDRA_PART(ushort, param_1, 2);
      *(int *)(puVar4 + -0xd) = iVar2;
      puVar4 = puVar4 + 2;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    return;
  }
  uVar3 = FUN_00fcf600(iVar6);
  *(undefined4 *)(iVar6 + 0x18) = uVar3;
  uVar3 = FUN_00fcf600(iVar6);
  *(undefined4 *)(iVar6 + 0x1c) = uVar3;
  uVar3 = FUN_00fcf600(iVar6);
  *(undefined4 *)(iVar6 + 0x20) = uVar3;
  uVar3 = FUN_00fcf600(iVar6);
  *(undefined4 *)(iVar6 + 0x28) = 7;
  *(undefined4 *)(iVar6 + 0x2c) = 7;
  iVar7 = 0;
  *(undefined4 *)(iVar6 + 0x24) = uVar3;
  iVar8 = 0;
  psVar9 = (short *)(iVar6 + 0x30);
  local_4 = 4;
  do {
    iVar2 = *(int *)(psVar9 + -0xc);
    if (iVar2 == 0) {
      *psVar9 = 0;
      psVar9[1] = 0;
    }
    else if (iVar2 == 3) {
      *psVar9 = *(short *)(iVar6 + 0x48);
      psVar9[1] = *(short *)(iVar6 + 0x4a);
      iVar7 = iVar7 + *(short *)(iVar6 + 0x48);
      iVar8 = iVar8 + *(short *)(iVar6 + 0x4a);
    }
    else if (iVar2 == 4) {
      *psVar9 = *(short *)(iVar6 + 0x4c);
      psVar9[1] = *(short *)(iVar6 + 0x4e);
      iVar7 = iVar7 + *(short *)(iVar6 + 0x4c);
      iVar8 = iVar8 + *(short *)(iVar6 + 0x4e);
    }
    else if (iVar2 == 2) {
      FUN_00fcf770(iVar6,(short *)&param_1,2);
      *psVar9 = (short)param_1;
      iVar7 = iVar7 + (short)param_1;
      psVar9[1] = GHIDRA_PART(ushort, param_1, 2);
      iVar8 = iVar8 + GHIDRA_PART(ushort, param_1, 2);
    }
    psVar9 = psVar9 + 2;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  *(undefined2 *)(*(int *)(iVar6 + 0x358) + (*(int *)(iVar6 + 0x1ac) * param_2 + param_3) * 4) =
       *(undefined2 *)(iVar6 + 0x3c);
  *(undefined2 *)(*(int *)(iVar6 + 0x358) + 2 + (*(int *)(iVar6 + 0x1ac) * param_2 + param_3) * 4) =
       *(undefined2 *)(iVar6 + 0x3e);
  uVar1 = (undefined2)((int)((-1 < iVar7) + 1 + iVar7) >> 2);
  *(undefined2 *)(iVar6 + 0x40) = uVar1;
  uVar5 = (undefined2)((int)((-1 < iVar8) + 1 + iVar8) >> 2);
  *(undefined2 *)(iVar6 + 0x42) = uVar5;
  *(undefined2 *)(iVar6 + 0x44) = uVar1;
  *(undefined2 *)(iVar6 + 0x46) = uVar5;
  return;
}

// FUN_00fd0120 @ 0x00fd0120 (SporeApp(V2).c:1876288) [regvars]
void FUN_00fd0120(int param_1, int param_2, uint param_3)
{
  uint uVar1;
  byte bVar2;
  bool bVar3;
  undefined3 extraout_var;
  int iVar4;
  int iVar5;
  int iVar6;
  
  uVar1 = param_3;
  if (*(int *)(param_1 + 0x160) == 0) {
    *(undefined4 *)(param_1 + 0x80) = 0;
  }
  else {
    bVar2 = *(byte *)(param_1 + 0x330);
    if (3 < param_3) {
      if (*(int *)(param_1 + 0x80) == 0) {
        bVar2 = bVar2 + (char)((int)(0x100 - (uint)bVar2) >> 1);
      }
      else {
        bVar2 = bVar2 - (bVar2 >> 1);
      }
    }
    bVar3 = nDecodeBool(param_1 + 0x10c,(uint)bVar2);
    *(uint *)(param_1 + 0x80) = CONCAT31(extraout_var,bVar3);
  }
  if (*(char *)(param_1 + 0x3b62) == '\0') {
    *(undefined4 *)(param_1 + 0x14) = 1;
  }
  else {
    FUN_00fcfe60(param_1,param_2,param_3);
  }
  iVar5 = *(int *)(param_1 + 0x158);
  if (*(int *)(param_1 + 0x80) == 0) {
    param_3 = 8;
    *(int *)(param_1 + 0x6c) = iVar5;
  }
  else {
    param_3 = 1;
    *(int *)(param_1 + 0x6c) = iVar5 * 2;
  }
  *(int *)(param_1 + 0x10) = param_1 + 0xdc;
  *(int *)(param_1 + 0x60) = param_2 * 0x10;
  *(undefined4 *)(param_1 + 0x70) = 0;
  iVar6 = uVar1 * 0x10;
  iVar4 = param_2 * 0x10 * iVar5 + *(int *)(param_1 + 0x194) + iVar6;
  *(int *)(param_1 + 0x68) = iVar4;
  *(int *)(param_1 + 0x7c) = iVar5;
  iVar5 = uVar1 * 0x20;
  *(undefined4 *)(param_1 + 0x74) = 2;
  *(undefined4 *)(param_1 + 0x78) = 3;
  *(int *)(param_1 + 100) = iVar6;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 0xc4) + iVar5;
  *(int *)(param_1 + 0xc) = param_1 + 0x84;
  FUN_00fcfc70(param_1,param_2,uVar1,0);
  *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 8;
  *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 8;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 0xc4) + 0x10 + iVar5;
  *(int *)(param_1 + 0xc) = param_1 + 0x84;
  FUN_00fcfc70(param_1,param_2,uVar1,1);
  *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + -8;
  *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + param_3;
  *(uint *)(param_1 + 0x68) = *(int *)(param_1 + 0x158) * param_3 + iVar4;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 0xc4) + iVar5;
  *(int *)(param_1 + 0xc) = param_1 + 0x94;
  FUN_00fcfc70(param_1,param_2,uVar1,2);
  *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 8;
  *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 8;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 0xc4) + 0x10 + iVar5;
  *(int *)(param_1 + 0xc) = param_1 + 0x94;
  FUN_00fcfc70(param_1,param_2,uVar1,3);
  iVar5 = *(int *)(param_1 + 0x15c);
  *(int *)(param_1 + 0x7c) = iVar5;
  *(int *)(param_1 + 0x60) = param_2 * 8;
  *(int *)(param_1 + 0x6c) = iVar5;
  *(uint *)(param_1 + 100) = uVar1 * 8;
  *(uint *)(param_1 + 0x68) = param_2 * 8 * iVar5 + *(int *)(param_1 + 0x198) + uVar1 * 8;
  *(undefined4 *)(param_1 + 0x74) = 3;
  *(undefined4 *)(param_1 + 0x78) = 7;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 200) + iVar6;
  *(int *)(param_1 + 0xc) = param_1 + 0xa4;
  *(int *)(param_1 + 0x10) = param_1 + 0xe4;
  *(undefined4 *)(param_1 + 0x70) = 1;
  FUN_00fcfc70(param_1,param_2,uVar1,4);
  *(int *)(param_1 + 0x68) =
       *(int *)(param_1 + 0x15c) * *(int *)(param_1 + 0x60) + *(int *)(param_1 + 0x19c) +
       *(int *)(param_1 + 100);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 0xcc) + iVar6;
  *(int *)(param_1 + 0xc) = param_1 + 0xb4;
  *(int *)(param_1 + 0x10) = param_1 + 0xec;
  *(undefined4 *)(param_1 + 0x70) = 2;
  FUN_00fcfc70(param_1,param_2,uVar1,5);
  return;
}

// VP6_readTSC @ 0x00fd0390 (SporeApp(V2).c:1876387) [ci_lift, regvars]
void VP6_readTSC_ghidra(undefined4 *param_1)
{
  undefined8 uVar1;
  int in_EAX;
  
  if (in_EAX == 0) {
    cpuid_basic_info(0);
  }
  else if (in_EAX == 1) {
    cpuid_Version_info(1);
  }
  else if (in_EAX == 2) {
    cpuid_cache_tlb_info(2);
  }
  else if (in_EAX == 3) {
    cpuid_serial_info(3);
  }
  else if (in_EAX == 4) {
    cpuid_Deterministic_Cache_Parameters_info(4);
  }
  else if (in_EAX == 5) {
    cpuid_MONITOR_MWAIT_Features_info(5);
  }
  else if (in_EAX == 6) {
    cpuid_Thermal_Power_Management_info(6);
  }
  else if (in_EAX == 7) {
    cpuid_Extended_Feature_Enumeration_info(7);
  }
  else if (in_EAX == 9) {
    cpuid_Direct_Cache_Access_info(9);
  }
  else if (in_EAX == 10) {
    cpuid_Architectural_Performance_Monitoring_info(10);
  }
  else if (in_EAX == 0xb) {
    cpuid_Extended_Topology_info(0xb);
  }
  else if (in_EAX == 0xd) {
    cpuid_Processor_Extended_States_info(0xd);
  }
  else if (in_EAX == 0xf) {
    cpuid_Quality_of_Service_info(0xf);
  }
  else if (in_EAX == -0x7ffffffe) {
    cpuid_brand_part1_info(0x80000002);
  }
  else if (in_EAX == -0x7ffffffd) {
    cpuid_brand_part2_info(0x80000003);
  }
  else if (in_EAX == -0x7ffffffc) {
    cpuid_brand_part3_info(0x80000004);
  }
  else {
    cpuid(in_EAX);
  }
  uVar1 = rdtsc();
  *param_1 = (int)uVar1;
  return;
}

// FUN_00fd03b0 @ 0x00fd03b0 (SporeApp(V2).c:1876451)
undefined4 FUN_00fd03b0(void)
{
  return 2000;
}

// FUN_00fd03c0 @ 0x00fd03c0 (SporeApp(V2).c:1876459) [ci_lift, code_label]
#undef DAT_016d9414
#define DAT_016d9414 (*(undefined * *)GIMG(0x16d9414))
void FUN_00fd03c0_ghidra(void)
{
  extern uint LAB_00fd1ab0();
  extern uint LAB_00fd1ae0();
  extern uint LAB_00fd60b0();
  int local_c;
  int local_8;
  
  FUN_00fd1ba0();
  if (local_c != 0) {
    DAT_016d9414 = &LAB_00fd1ae0;
    return;
  }
  DAT_016d9414 = &LAB_00fd1ab0;
  if (local_8 == 0) {
    DAT_016d9414 = &LAB_00fd60b0;
  }
  return;
}
#undef DAT_016d9414
#define DAT_016d9414 (*(undefined1 * *)GIMG(0x16d9414))

// FUN_00fd07d0 @ 0x00fd07d0 (SporeApp(V2).c:1877201) [frame]
void FUN_00fd07d0(int param_1, undefined4 *param_2, int param_3, undefined8 *param_4, undefined8 *param_5)
{
  GHIDRA_FRAME(0x100);
#define local_100 GHIDRA_FARR(undefined4, [2], 0x100)
#define local_f8 GHIDRA_FARR(undefined1, [248], 0xf8)
  
  FUN_00fd0410(param_1 - param_3,local_100,param_3,1,0xb,8,param_4);
  FUN_00fd04f0((int)local_f8,param_2,8,8,8,8,param_5);
  return;
}
#undef local_100
#undef local_f8

// FUN_00fd0cc0 @ 0x00fd0cc0 (SporeApp(V2).c:1878372) [frame]
void FUN_00fd0cc0(int param_1, undefined8 *param_2, int param_3, short *param_4, short *param_5)
{
  GHIDRA_FRAME(0x100);
#define local_100 GHIDRA_FVAR(undefined8, 0x100)
#define local_f8 GHIDRA_FARR(undefined1, [248], 0xf8)
  
  FUN_00fd0a00(param_1 - param_3,&local_100,param_3,1,0xb,8,param_4);
  FUN_00fd0aa0((int)local_f8,param_2,8,8,8,8,param_5);
  return;
}
#undef local_100
#undef local_f8

// FUN_00fd1a20 @ 0x00fd1a20 (SporeApp(V2).c:1878495)
void FUN_00fd1a20(undefined4 param_1, ulonglong *param_2, undefined8 *param_3, int param_4)
{
  undefined8 *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar2 = DAT_015b3680;
  puVar1 = param_3 + 0x10;
  do {
    uVar3 = packsswb(*param_3,param_3[1]);
    param_3 = param_3 + 2;
    *param_2 = uVar3 ^ uVar2;
    param_2 = (ulonglong *)((int)param_2 + param_4);
  } while (param_3 < puVar1);
  return;
}

// FUN_00fd1b10 @ 0x00fd1b10 (SporeApp(V2).c:1878590)
#undef _DAT_016d91a0
#undef _DAT_016d91aa
#undef _DAT_016d91b4
#define _DAT_016d91a0 (*(undefined4 *)GIMG(0x16d91a0))
#define _DAT_016d91aa (*(undefined4 *)GIMG(0x16d91aa))
#define _DAT_016d91b4 (*(undefined4 *)GIMG(0x16d91b4))
void FUN_00fd1b10(void)
{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  
  puVar2 = &DAT_016d91c0;
  do {
    puVar2 = puVar2 + -1;
    *puVar2 = 0;
  } while (puVar2 != (undefined2 *)&DAT_016d91a0);
  DAT_016d91be = 0xffff;
  _DAT_016d91b4 = 0xffff;
  _DAT_016d91a0 = 0xffff;
  _DAT_016d91aa = 0xffff;
  puVar2 = (undefined2 *)&DAT_016d91c4;
  puVar3 = &DAT_015b3660;
  do {
    uVar1 = *puVar3;
    puVar2[1] = uVar1;
    *puVar2 = uVar1;
    puVar2[-1] = uVar1;
    puVar2[-2] = uVar1;
    puVar2 = puVar2 + 4;
    puVar3 = puVar3 + 1;
  } while ((int)puVar2 < 0x16d91f5);
  GHIDRA_PART(ushort, DAT_016d91f8, 6) = 8;
  GHIDRA_PART(ushort, DAT_016d91f8, 4) = 8;
  GHIDRA_PART(ushort, DAT_016d91f8, 2) = 8;
  GHIDRA_PART(ushort, DAT_016d91f8, 0) = 8;
  return;
}
#undef _DAT_016d91a0
#undef _DAT_016d91aa
#undef _DAT_016d91b4

// FUN_00fd1ba0 @ 0x00fd1ba0 (SporeApp(V2).c:1878626) [ci_lift, vcall_unknown_this]
void FUN_00fd1ba0_ghidra(void)
{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  iVar1 = FUN_00fd1ea0();
  if (iVar1 != 0) {
    iVar2 = 0xc;
  }
                    // WARNING: Could not recover jumptable at 0x00fd1bbc. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(&UNK_00fd1c40 + (uint)(byte)(&UNK_00fd1c50)[iVar2] * 4))();
  return;
}

// FUN_00fd1c60 @ 0x00fd1c60 (SporeApp(V2).c:1878647) [code_label]
#undef _DAT_016d941c
#define _DAT_016d941c (*(undefined4 *)GIMG(0x16d941c))
void FUN_00fd1c60(void)
{
  extern uint LAB_00fd0830();
  extern uint LAB_00fd0eb0();
  extern uint LAB_00fd0f10();
  extern uint LAB_00fd1610();
  extern uint LAB_00fd1e00();
  extern uint LAB_00fd1f70();
  extern uint LAB_00fd2470();
  extern uint LAB_00fd2870();
  extern uint LAB_00fd52c0();
  extern uint LAB_00fd5770();
  extern uint LAB_00fd5d50();
  extern uint LAB_00fd64b0();
  extern uint LAB_00fd6550();
  extern uint LAB_00fd6740();
  extern uint LAB_00fd6c60();
  extern uint LAB_00fd6ed0();
  uint uVar1;
  int local_c;
  int local_8;
  
  FUN_00fd1ba0();
  uVar1 = 0;
  if (local_c != 0) {
    do {
      if (uVar1 < 2) {
        (&DAT_016d9588)[uVar1] = &LAB_00fd2870;
      }
      else if (uVar1 < 0xb) {
        (&DAT_016d9588)[uVar1] = &LAB_00fd2470;
      }
      else {
        (&DAT_016d9588)[uVar1] = &LAB_00fd1f70;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < 0x41);
    DAT_016d9690 = FUN_00fd28e0;
    DAT_016d9584 = FUN_00fd2920;
    DAT_016d9418 = (code *)&LAB_00fd1e00;
    _DAT_016d941c = UnpackBlock_MMX;
    DAT_016d968c = FUN_00fd1e50;
    DAT_016d9580 = FUN_00fd0d20;
    return;
  }
  if (local_8 == 0) {
    do {
      if ((int)uVar1 < 2) {
        (&DAT_016d9588)[uVar1] = &LAB_00fd5d50;
      }
      else if ((int)uVar1 < 0xb) {
        (&DAT_016d9588)[uVar1] = &LAB_00fd5770;
      }
      else {
        (&DAT_016d9588)[uVar1] = &LAB_00fd52c0;
      }
      uVar1 = uVar1 + 1;
    } while ((int)uVar1 < 0x41);
    DAT_016d9418 = sys_gui;
    DAT_016d9690 = (code *)&LAB_00fd64b0;
    DAT_016d9584 = (code *)&LAB_00fd6550;
    _DAT_016d941c = (code *)&LAB_00fd6c60;
    DAT_016d968c = (code *)&LAB_00fd6740;
    DAT_016d9580 = (code *)&LAB_00fd6ed0;
    return;
  }
  do {
    if (uVar1 < 2) {
      (&DAT_016d9588)[uVar1] = &LAB_00fd0eb0;
    }
    else if (uVar1 < 0xb) {
      (&DAT_016d9588)[uVar1] = &LAB_00fd1610;
    }
    else {
      (&DAT_016d9588)[uVar1] = &LAB_00fd0f10;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x41);
  DAT_016d9690 = FUN_00fd1a20;
  DAT_016d9584 = FUN_00fd1a60;
  DAT_016d9418 = (code *)&LAB_00fd1e00;
  _DAT_016d941c = UnpackBlock_MMX;
  DAT_016d968c = FUN_00fd1e50;
  DAT_016d9580 = (code *)&LAB_00fd0830;
  return;
}
#undef _DAT_016d941c

// UnpackBlock_MMX @ 0x00fd1e10 (SporeApp(V2).c:1878721)
void UnpackBlock_MMX(undefined8 *param_1, ulonglong *param_2, int param_3)
{
  undefined8 uVar1;
  int iVar2;
  
  iVar2 = 8;
  do {
    uVar1 = *param_1;
    *param_2 = (ulonglong)
               CONCAT52(CONCAT41((int)(((uint7)CONCAT21((short)(((uint7)(byte)((ulonglong)uVar1 >>
                                                                              0x18) << 0x30) >> 0x28
                                                               ),(char)((ulonglong)uVar1 >> 0x10))
                                       << 0x20) >> 0x18),(char)((ulonglong)uVar1 >> 8)),
                        (ushort)(byte)uVar1);
    param_1 = (undefined8 *)((int)param_1 + param_3);
    param_2[1] = (ulonglong)
                 CONCAT16((char)((ulonglong)uVar1 >> 0x38),
                          (uint6)CONCAT14((char)((ulonglong)uVar1 >> 0x30),
                                          (uint)CONCAT12((char)((ulonglong)uVar1 >> 0x28),
                                                         (ushort)(byte)((ulonglong)uVar1 >> 0x20))))
    ;
    param_2 = param_2 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

// FUN_00fd1e50 @ 0x00fd1e50 (SporeApp(V2).c:1878751)
void FUN_00fd1e50(undefined8 *param_1, undefined8 *param_2, undefined8 *param_3, int param_4)
{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  
  iVar5 = 8;
  do {
    uVar1 = *param_1;
    uVar2 = *param_2;
    uVar3 = param_1[1];
    uVar4 = param_2[1];
    sVar6 = (short)uVar1 + (short)uVar2;
    sVar7 = (short)((ulonglong)uVar1 >> 0x10) + (short)((ulonglong)uVar2 >> 0x10);
    sVar8 = (short)((ulonglong)uVar1 >> 0x20) + (short)((ulonglong)uVar2 >> 0x20);
    sVar9 = (short)((ulonglong)uVar1 >> 0x30) + (short)((ulonglong)uVar2 >> 0x30);
    sVar10 = (short)uVar3 + (short)uVar4;
    sVar11 = (short)((ulonglong)uVar3 >> 0x10) + (short)((ulonglong)uVar4 >> 0x10);
    sVar12 = (short)((ulonglong)uVar3 >> 0x20) + (short)((ulonglong)uVar4 >> 0x20);
    sVar13 = (short)((ulonglong)uVar3 >> 0x30) + (short)((ulonglong)uVar4 >> 0x30);
    *param_3 = CONCAT17((0 < sVar13) * (sVar13 < 0x100) * (char)sVar13 - (0xff < sVar13),
                        CONCAT16((0 < sVar12) * (sVar12 < 0x100) * (char)sVar12 - (0xff < sVar12),
                                 CONCAT15((0 < sVar11) * (sVar11 < 0x100) * (char)sVar11 -
                                          (0xff < sVar11),
                                          CONCAT14((0 < sVar10) * (sVar10 < 0x100) * (char)sVar10 -
                                                   (0xff < sVar10),
                                                   CONCAT13((0 < sVar9) * (sVar9 < 0x100) *
                                                            (char)sVar9 - (0xff < sVar9),
                                                            CONCAT12((0 < sVar8) * (sVar8 < 0x100) *
                                                                     (char)sVar8 - (0xff < sVar8),
                                                                     CONCAT11((0 < sVar7) *
                                                                              (sVar7 < 0x100) *
                                                                              (char)sVar7 -
                                                                              (0xff < sVar7),
                                                                              (0 < sVar6) *
                                                                              (sVar6 < 0x100) *
                                                                              (char)sVar6 -
                                                                              (0xff < sVar6))))))));
    param_1 = param_1 + 2;
    param_2 = param_2 + 2;
    param_3 = (undefined8 *)((int)param_3 + param_4);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return;
}

// FUN_00fd1ea0 @ 0x00fd1ea0 (SporeApp(V2).c:1878813) [ci_lift, frame, regvars, stackref]
undefined4 FUN_00fd1ea0_ghidra(void)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffc4;
  int iVar1;
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  puStack_c = &DAT_01508be0;
  puStack_10 = &DAT_011e0c60;
  local_14 = ExceptionList;
  local_1c = &stack0xffffffc4;
  local_20 = 0;
  iVar1 = cpuid_basic_info(0);
  local_30 = *(undefined4 *)(iVar1 + 4);
  local_2c = *(undefined4 *)(iVar1 + 8);
  local_28 = *(undefined4 *)(iVar1 + 0xc);
  local_8 = 0xffffffff;
  ExceptionList = &local_14;
  iVar1 = strncmp((char *)&local_30,"GenuineIntel",0xc);
  if (((iVar1 == 0) || (iVar1 = strncmp((char *)&local_30,"AuthenticAMD",0xc), iVar1 == 0)) &&
     (iVar1 = cpuid_Version_info(1), (*(uint *)(iVar1 + 8) & 0x4000000) != 0)) {
    local_20 = 1;
  }
  ExceptionList = local_14;
  return local_20;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_14
#undef puStack_10
#undef puStack_c
#undef local_8

// FUN_00fd28e0 @ 0x00fd28e0
/* GHIDRA-STUB: body failed to compile as C: cast specifies array type @@ auVar3 = packsswb(*param_3,(undefined1  [16])0x0); */
void FUN_00fd28e0(undefined4 param_1, ulonglong *param_2, undefined1 (*param_3) [16], int param_4)
{
  ghidra_unimplemented("FUN_00fd28e0");
}
#if 0
  undefined1 (*pauVar1) [16];
  ulonglong uVar2;
  undefined1 auVar3 [16];
  
  uVar2 = DAT_015b3bb0;
  pauVar1 = param_3 + 8;
  do {
    auVar3 = packsswb(*param_3,(undefined1  [16])0x0);
    param_3 = param_3 + 1;
    *param_2 = auVar3._0_8_ ^ uVar2;
    param_2 = (ulonglong *)((int)param_2 + param_4);
  } while (param_3 < pauVar1);
  return;
#endif

// FUN_00fd2970 @ 0x00fd2970 (SporeApp(V2).c:1878970)
#undef DAT_016d9400
#define DAT_016d9400 (*(int * *)GIMG(0x16d9400))
void FUN_00fd2970(undefined4 param_1)
{
  DAT_016d9400 = param_1;
  return;
}
#undef DAT_016d9400
#define DAT_016d9400 (*(undefined4 *)GIMG(0x16d9400))

// rw_movie_vp6_Alloc @ 0x00fd2980 (SporeApp(V2).c:1878979) [vcall_this]
#undef DAT_016d9400
#define DAT_016d9400 (*(int * *)GIMG(0x16d9400))
void rw_movie_vp6_Alloc(size_t param_1)
{
  if (DAT_016d9400 != (int *)0x0) {
    (**(code **)(*DAT_016d9400 + 8))((void *)(DAT_016d9400), param_1,&DAT_01492528,1);
    return;
  }
                    // WARNING: Could not recover jumptable at 0x00fd299e. Too many branches
                    // WARNING: Treating indirect jump as call
  malloc(param_1);
  return;
}
#undef DAT_016d9400
#define DAT_016d9400 (*(undefined4 *)GIMG(0x16d9400))

// FUN_00fd29b0 @ 0x00fd29b0 (SporeApp(V2).c:1878994) [vcall_this]
#undef DAT_016d9400
#define DAT_016d9400 (*(int * *)GIMG(0x16d9400))
void FUN_00fd29b0(void *param_1)
{
  if (DAT_016d9400 != (int *)0x0) {
    (**(code **)(*DAT_016d9400 + 0xc))((void *)(DAT_016d9400), param_1,0);
    return;
  }
                    // WARNING: Could not recover jumptable at 0x00fd29c9. Too many branches
                    // WARNING: Treating indirect jump as call
  free(param_1);
  return;
}
#undef DAT_016d9400
#define DAT_016d9400 (*(undefined4 *)GIMG(0x16d9400))

// VP6_StartDecode @ 0x00fd29d0 (SporeApp(V2).c:1879009)
void VP6_StartDecode(undefined4 *param_1, undefined1 *param_2)
{
  param_1[4] = 0;
  *param_1 = 0;
  param_1[1] = 0xff;
  param_1[3] = 8;
  param_1[5] = param_2;
  param_1[2] = CONCAT31(CONCAT21(CONCAT11(*param_2,param_2[1]),param_2[2]),param_2[3]);
  param_1[4] = 4;
  return;
}

// FUN_00fd2a30 @ 0x00fd2a30 (SporeApp(V2).c:1879024)
void FUN_00fd2a30(byte *param_1, void *param_2)
{
  size_t sVar1;
  uint _Size;
  int iVar2;
  byte *pbVar3;
  void *pvVar4;
  byte *pbVar5;
  byte *pbVar6;
  void *pvVar7;
  void *pvVar8;
  void *_Src;
  byte *local_14;
  byte *local_10;
  uint local_c;
  void *local_8;
  
  pbVar3 = param_1;
  pbVar5 = param_1 + 0x10;
  pbVar6 = (byte *)(*(int *)param_1 + (int)param_2);
  local_14 = pbVar6 + *(int *)(param_1 + 0xc) * 8 + -1;
  sVar1 = *(size_t *)(param_1 + 0x14);
  _Size = *(uint *)(param_1 + 0x1c);
  param_1 = pbVar6 + -_Size;
  local_c = *(int *)pbVar5 * 8;
  local_10 = local_14 + 1;
  if (0 < (int)local_c) {
    do {
      memset(param_1,(uint)*pbVar6,_Size);
      memset(local_10,(uint)*local_14,_Size);
      local_14 = local_14 + sVar1;
      param_1 = param_1 + sVar1;
      local_10 = local_10 + sVar1;
      pbVar6 = pbVar6 + sVar1;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  pvVar7 = (void *)(sVar1 * _Size + (int)param_2);
  pvVar4 = (void *)((*(int *)(pbVar3 + 0x10) * 8 + -1) * sVar1 + (int)pvVar7);
  param_1 = param_2;
  if (0 < (int)_Size) {
    local_c = _Size;
    do {
      memcpy(param_1,pvVar7,sVar1);
      memcpy(param_1 + (int)pvVar4 + (sVar1 - (int)param_2),pvVar4,sVar1);
      param_1 = param_1 + sVar1;
      local_c = local_c - 1;
    } while (local_c != 0);
  }
  sVar1 = *(size_t *)(pbVar3 + 0x18);
  iVar2 = *(int *)(pbVar3 + 0x10) * 4;
  pbVar6 = (byte *)(*(int *)(pbVar3 + 4) + (int)param_2);
  local_14 = pbVar6 + *(int *)(pbVar3 + 0xc) * 4 + -1;
  local_10 = local_14 + 1;
  pvVar4 = (void *)(_Size >> 1);
  pbVar5 = pbVar6 + -(int)pvVar4;
  local_8 = (void *)iVar2;
  if (0 < iVar2) {
    do {
      memset(pbVar5,(uint)*pbVar6,(size_t)pvVar4);
      memset(local_10,(uint)*local_14,(size_t)pvVar4);
      local_14 = local_14 + sVar1;
      pbVar5 = pbVar5 + sVar1;
      local_10 = local_10 + sVar1;
      pbVar6 = pbVar6 + sVar1;
      local_8 = (void *)((int)local_8 + -1);
    } while (local_8 != (void *)0x0);
  }
  pvVar8 = (void *)((*(int *)(pbVar3 + 4) - (int)pvVar4) + (int)param_2);
  pvVar7 = (void *)((*(int *)(pbVar3 + 0x10) * 4 + -1) * sVar1 + (int)pvVar8);
  param_1 = (byte *)((int)pvVar8 - (int)pvVar4 * sVar1);
  if (pvVar4 != (void *)0x0) {
    local_8 = pvVar4;
    do {
      memcpy(param_1,pvVar8,sVar1);
      memcpy(param_1 + (int)pvVar7 + ((int)pvVar4 * sVar1 - (int)pvVar8) + sVar1,pvVar7,sVar1);
      param_1 = param_1 + sVar1;
      local_8 = (void *)((int)local_8 - 1);
    } while (local_8 != (void *)0x0);
  }
  pbVar5 = (byte *)(*(int *)(pbVar3 + 8) + (int)param_2);
  local_14 = pbVar5 + *(int *)(pbVar3 + 0xc) * 4 + -1;
  param_1 = pbVar5 + -(int)pvVar4;
  local_10 = local_14 + 1;
  local_8 = (void *)iVar2;
  if (0 < iVar2) {
    do {
      memset(param_1,(uint)*pbVar5,(size_t)pvVar4);
      memset(local_10,(uint)*local_14,(size_t)pvVar4);
      local_14 = local_14 + sVar1;
      param_1 = param_1 + sVar1;
      local_10 = local_10 + sVar1;
      pbVar5 = pbVar5 + sVar1;
      local_8 = (void *)((int)local_8 + -1);
    } while (local_8 != (void *)0x0);
  }
  _Src = (void *)((*(int *)(pbVar3 + 8) - (int)pvVar4) + (int)param_2);
  pvVar7 = (void *)((int)_Src - (int)pvVar4 * sVar1);
  pvVar8 = (void *)((*(int *)(pbVar3 + 0x10) * 4 + -1) * sVar1 + (int)_Src);
  if (pvVar4 != (void *)0x0) {
    param_2 = pvVar4;
    do {
      memcpy(pvVar7,_Src,sVar1);
      memcpy((void *)((int)pvVar8 + ((int)pvVar4 * sVar1 - (int)_Src) + sVar1 + (int)pvVar7),pvVar8,
             sVar1);
      pvVar7 = (void *)((int)pvVar7 + sVar1);
      param_2 = (void *)((int)param_2 + -1);
    } while (param_2 != (void *)0x0);
  }
  return;
}

// FUN_00fd2d00 @ 0x00fd2d00 (SporeApp(V2).c:1879139) [ci_lift, unknown_ret]
undefined4 FUN_00fd2d00_ghidra(int param_1)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = *(uint *)(param_1 + 8);
  uVar1 = *(int *)(param_1 + 4) + 1U >> 1;
  if (uVar1 * 0x1000000 <= uVar2) {
    uVar2 = uVar2 + uVar1 * -0x1000000;
    uVar1 = *(int *)(param_1 + 4) - uVar1;
  }
  iVar3 = *(int *)(param_1 + 0xc) + -1;
  uVar2 = uVar2 * 2;
  if (iVar3 == 0) {
    uVar2 = uVar2 | *(byte *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x10));
    iVar3 = 8;
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  }
  *(uint *)(param_1 + 4) = uVar1 * 2;
  *(int *)(param_1 + 0xc) = iVar3;
  *(uint *)(param_1 + 8) = uVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00fd2d60 @ 0x00fd2d60 (SporeApp(V2).c:1879167)
void FUN_00fd2d60(int param_1, int param_2)
{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  
  iVar3 = 1;
  *(undefined1 *)(param_1 + 0x228) = 0;
  uVar5 = 0;
  do {
    uVar2 = 1;
    do {
      if (*(byte *)(uVar2 + param_2) == uVar5) {
        *(char *)(param_1 + 0x228 + iVar3) = (char)uVar2;
        iVar3 = iVar3 + 1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x40);
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0x10);
  bVar1 = 0;
  pbVar4 = (byte *)(param_1 + 0x268);
  iVar3 = 0x10;
  do {
    if (bVar1 < pbVar4[-0x40]) {
      bVar1 = pbVar4[-0x40];
    }
    *pbVar4 = bVar1;
    if (6 < *(byte *)(param_1 + 0x14c)) {
      *pbVar4 = bVar1 + 1;
    }
    if (bVar1 < pbVar4[-0x3f]) {
      bVar1 = pbVar4[-0x3f];
    }
    pbVar4[1] = bVar1;
    if (6 < *(byte *)(param_1 + 0x14c)) {
      pbVar4[1] = bVar1 + 1;
    }
    if (bVar1 < pbVar4[-0x3e]) {
      bVar1 = pbVar4[-0x3e];
    }
    pbVar4[2] = bVar1;
    if (6 < *(byte *)(param_1 + 0x14c)) {
      pbVar4[2] = bVar1 + 1;
    }
    if (bVar1 < pbVar4[-0x3d]) {
      bVar1 = pbVar4[-0x3d];
    }
    pbVar4[3] = bVar1;
    if (6 < *(byte *)(param_1 + 0x14c)) {
      pbVar4[3] = bVar1 + 1;
    }
    pbVar4 = pbVar4 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

// BoolTreeToHuffCodes @ 0x00fd2e30 (SporeApp(V2).c:1879230)
void BoolTreeToHuffCodes(byte *param_1, uint *param_2)
{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  param_2[0xb] = (uint)*param_1 * (uint)param_1[1] >> 8;
  *param_2 = (0xff - (uint)param_1[1]) * (uint)*param_1 >> 8;
  bVar1 = *param_1;
  param_2[1] = (uint)param_1[2] * (0xff - (uint)bVar1) >> 8;
  uVar2 = (0xff - (uint)param_1[2]) * (0xff - (uint)bVar1) >> 8;
  uVar3 = param_1[3] * uVar2 >> 8;
  param_2[2] = param_1[4] * uVar3 >> 8;
  uVar3 = (0xff - (uint)param_1[4]) * uVar3 >> 8;
  param_2[3] = param_1[5] * uVar3 >> 8;
  param_2[4] = (0xff - (uint)param_1[5]) * uVar3 >> 8;
  uVar3 = (0xff - (uint)param_1[3]) * uVar2 >> 8;
  uVar2 = param_1[6] * uVar3 >> 8;
  param_2[5] = param_1[7] * uVar2 >> 8;
  param_2[6] = (0xff - (uint)param_1[7]) * uVar2 >> 8;
  uVar2 = (0xff - (uint)param_1[6]) * uVar3 >> 8;
  uVar3 = param_1[8] * uVar2 >> 8;
  param_2[7] = param_1[9] * uVar3 >> 8;
  param_2[8] = (0xff - (uint)param_1[9]) * uVar3 >> 8;
  uVar2 = (0xff - (uint)param_1[8]) * uVar2 >> 8;
  param_2[9] = param_1[10] * uVar2 >> 8;
  param_2[10] = (0xff - (uint)param_1[10]) * uVar2 >> 8;
  return;
}

// ZerosBoolTreeToHuffCodes @ 0x00fd2f80 (SporeApp(V2).c:1879263)
void ZerosBoolTreeToHuffCodes(byte *param_1, uint *param_2)
{
  uint uVar1;
  
  uVar1 = (uint)*param_1 * (uint)param_1[1] >> 8;
  *param_2 = param_1[2] * uVar1 >> 8;
  param_2[1] = (0xff - (uint)param_1[2]) * uVar1 >> 8;
  uVar1 = (0xff - (uint)param_1[1]) * (uint)*param_1 >> 8;
  param_2[2] = param_1[3] * uVar1 >> 8;
  param_2[3] = (0xff - (uint)param_1[3]) * uVar1 >> 8;
  uVar1 = ((0xff - (uint)*param_1) * (uint)param_1[4] >> 8) * (uint)param_1[5] >> 8;
  param_2[4] = param_1[6] * uVar1 >> 8;
  param_2[5] = (0xff - (uint)param_1[6]) * uVar1 >> 8;
  uVar1 = ((0xff - (uint)*param_1) * (uint)param_1[4] >> 8) * (0xff - (uint)param_1[5]) >> 8;
  param_2[6] = param_1[7] * uVar1 >> 8;
  param_2[7] = (0xff - (uint)param_1[7]) * uVar1 >> 8;
  param_2[8] = (0xff - (uint)*param_1) * (0xff - (uint)param_1[4]) >> 8;
  return;
}

// FUN_00fd30a0 @ 0x00fd30a0 (SporeApp(V2).c:1879286)
void FUN_00fd30a0(int param_1)
{
  byte *pbVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  byte *local_14;
  byte *local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_14 = (byte *)(param_1 + 0x2390);
  iVar4 = param_1 + 0x368;
  puVar3 = (uint *)(param_1 + 0x488);
  pbVar1 = (byte *)(param_1 + 0x39a2);
  local_10 = (byte *)0x2;
  do {
    BoolTreeToHuffCodes(pbVar1,puVar3);
    VP6_BuildHuffTree(iVar4,(int)puVar3,0xc);
    FUN_00fd4e50(iVar4,(int)local_14);
    local_14 = (byte *)((int)local_14 + 0x80);
    pbVar1 = pbVar1 + 0xb;
    puVar3 = puVar3 + 0xc;
    iVar4 = iVar4 + 0x90;
    local_10 = (byte *)((int)local_10 + -1);
  } while (local_10 != (byte *)0x0);
  local_14 = (byte *)(param_1 + 0x3690);
  iVar4 = param_1 + 0x21b0;
  puVar3 = (uint *)(param_1 + 0x2300);
  pbVar1 = (byte *)(param_1 + 0x334);
  local_10 = (byte *)0x2;
  do {
    ZerosBoolTreeToHuffCodes(pbVar1,puVar3);
    VP6_BuildHuffTree(iVar4,(int)puVar3,9);
    FUN_00fd4e50(iVar4,(int)local_14);
    local_14 = (byte *)((int)local_14 + 0x80);
    puVar3 = puVar3 + 0xe;
    pbVar1 = pbVar1 + 0xe;
    iVar4 = iVar4 + 0xa8;
    local_10 = (byte *)((int)local_10 + -1);
  } while (local_10 != (byte *)0x0);
  local_10 = (byte *)(param_1 + 0x39b8);
  iVar4 = param_1 + 0x500;
  iVar2 = param_1 + 0x2490;
  puVar3 = (uint *)(param_1 + 0x1940);
  local_4 = 3;
  do {
    local_14 = local_10;
    local_8 = 2;
    do {
      local_c = 6;
      pbVar1 = local_14;
      do {
        BoolTreeToHuffCodes(pbVar1,puVar3);
        VP6_BuildHuffTree(iVar4,(int)puVar3,0xc);
        FUN_00fd4e50(iVar4,iVar2);
        pbVar1 = pbVar1 + 0xb;
        puVar3 = puVar3 + 0xc;
        iVar2 = iVar2 + 0x80;
        iVar4 = iVar4 + 0x90;
        local_c = local_c + -1;
      } while (local_c != 0);
      local_14 = local_14 + 0xc6;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
    local_10 = local_10 + 0x42;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  return;
}

// FUN_00fd3210 @ 0x00fd3210 (SporeApp(V2).c:1879361) [frame, regvars, reloc_const]
void FUN_00fd3210(int param_1, int param_2_)
{
  GHIDRA_FRAME(0x20);
  char param_2 = (char)param_2_;
  bool bVar1;
  char cVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  undefined3 extraout_var_05;
  undefined3 extraout_var_06;
  undefined3 extraout_var_07;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  int iVar10;
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FARR(char, [12], 0xc)
  
  local_c[0] = -0x80;
  local_c[1] = -0x80;
  local_c[2] = -0x80;
  local_c[3] = -0x80;
  local_c[4] = -0x80;
  local_c[5] = -0x80;
  local_c[6] = -0x80;
  local_c[7] = -0x80;
  local_c[8] = -0x80;
  local_c[9] = -0x80;
  local_c[10] = 0x80;
  iVar10 = param_1 + 0x10c;
  local_1c = 0;
  do {
    uVar5 = 0;
    do {
      bVar1 = nDecodeBool(iVar10,(uint)(byte)(&DAT_01493630)[uVar5 + local_1c]);
      if (CONCAT31(extraout_var,bVar1) == 0) {
        if (param_2 == '\0') {
          *(char *)(local_1c + uVar5 + 0x39a2 + param_1) = local_c[uVar5];
        }
      }
      else {
        uVar3 = 0;
        iVar7 = 6;
        do {
          bVar1 = FUN_00fcef80(iVar10);
          uVar3 = uVar3 | CONCAT31(extraout_var_00,bVar1) << ((byte)iVar7 & 0x1f);
          iVar7 = iVar7 + -1;
        } while (-1 < iVar7);
        cVar2 = (char)uVar3 * '\x02';
        cVar2 = (cVar2 == '\0') + cVar2;
        local_c[uVar5] = cVar2;
        *(char *)(local_1c + uVar5 + 0x39a2 + param_1) = cVar2;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0xb);
    local_1c = local_1c + 0xb;
  } while (local_1c < 0x16);
  if (param_2 == '\0') {
    puVar6 = &DAT_014936a4;
    puVar8 = (undefined4 *)(param_1 + 0x334);
    for (iVar7 = 7; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar8 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar8 = puVar8 + 1;
    }
  }
  bVar1 = nDecodeBool(iVar10,0x80);
  if (CONCAT31(extraout_var_01,bVar1) != 0) {
    uVar5 = 1;
    do {
      bVar1 = nDecodeBool(iVar10,(uint)(byte)(&UNK_01493648)[uVar5]);
      if (CONCAT31(extraout_var_02,bVar1) != 0) {
        uVar3 = 0;
        iVar7 = 3;
        do {
          bVar1 = FUN_00fcef80(iVar10);
          uVar3 = uVar3 | CONCAT31(extraout_var_03,bVar1) << ((byte)iVar7 & 0x1f);
          iVar7 = iVar7 + -1;
        } while (-1 < iVar7);
        *(char *)(uVar5 + 0x2a8 + param_1) = (char)uVar3;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0x40);
    FUN_00fd2d60(param_1,param_1 + 0x2a8);
  }
  local_1c = 0;
  do {
    uVar5 = 0;
    do {
      bVar1 = nDecodeBool(iVar10,(uint)(byte)(&DAT_01493688)[uVar5 + local_1c]);
      if (CONCAT31(extraout_var_04,bVar1) != 0) {
        uVar3 = 0;
        iVar7 = 6;
        do {
          bVar1 = FUN_00fcef80(iVar10);
          uVar3 = uVar3 | CONCAT31(extraout_var_05,bVar1) << ((byte)iVar7 & 0x1f);
          iVar7 = iVar7 + -1;
        } while (-1 < iVar7);
        cVar2 = (char)uVar3 * '\x02';
        *(char *)(local_1c + uVar5 + 0x334 + param_1) = (cVar2 == '\0') + cVar2;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0xe);
    local_1c = local_1c + 0xe;
  } while (local_1c < 0x1c);
  local_18 = 0;
  puVar9 = &DAT_014936c0;
  do {
    local_1c = local_18;
    local_10 = 2;
    do {
      uVar5 = 0;
      do {
        uVar3 = 0;
        do {
          bVar1 = nDecodeBool(param_1 + 0x10c,(uint)(byte)puVar9[uVar3]);
          if (CONCAT31(extraout_var_06,bVar1) == 0) {
            if (param_2 == '\0') {
              *(char *)((local_1c + uVar5) * 0xb + uVar3 + 0x39b8 + param_1) = local_c[uVar3];
            }
          }
          else {
            uVar4 = 0;
            iVar10 = 6;
            do {
              bVar1 = FUN_00fcef80(param_1 + 0x10c);
              uVar4 = uVar4 | CONCAT31(extraout_var_07,bVar1) << ((byte)iVar10 & 0x1f);
              iVar10 = iVar10 + -1;
            } while (-1 < iVar10);
            cVar2 = (char)uVar4 * '\x02';
            cVar2 = (cVar2 == '\0') + cVar2;
            local_c[uVar3] = cVar2;
            *(char *)((local_1c + uVar5) * 0xb + uVar3 + 0x39b8 + param_1) = cVar2;
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < 0xb);
        uVar5 = uVar5 + 1;
        puVar9 = puVar9 + 0xb;
      } while (uVar5 < 6);
      local_1c = local_1c + 0x12;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
    local_18 = local_18 + 6;
  } while ((int)puVar9 < ((int)GIMG(0x149384c)));
  FUN_00fd6880(param_1);
  return;
}
#undef local_1c
#undef local_18
#undef local_10
#undef local_c

// FUN_00fd34c0 @ 0x00fd34c0 (SporeApp(V2).c:1879520)
void FUN_00fd34c0(int param_1)
{
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x98) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xa8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xb8) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x8c) = 4;
  *(undefined2 *)(param_1 + 0x9c) = 4;
  *(undefined2 *)(param_1 + 0xac) = 4;
  *(undefined2 *)(param_1 + 0xbc) = 4;
  return;
}

// FUN_00fd3550 @ 0x00fd3550 (SporeApp(V2).c:1879548)
void FUN_00fd3550(int param_1)
{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 0x17c) != -8) {
    iVar2 = 0;
    do {
      *(undefined4 *)(iVar2 + 4 + *(int *)(param_1 + 0xc4)) = 0xffffffff;
      *(undefined2 *)(iVar2 + 8 + *(int *)(param_1 + 0xc4)) = 4;
      *(undefined2 *)(iVar2 + 10 + *(int *)(param_1 + 0xc4)) = 0;
      *(undefined1 *)(iVar2 + *(int *)(param_1 + 0xc4)) = 0;
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0x10;
    } while (uVar3 < *(int *)(param_1 + 0x17c) + 8U);
  }
  uVar3 = 0;
  if (*(uint *)(param_1 + 0x17c) >> 1 != 0xfffffff8) {
    iVar2 = 0;
    do {
      *(undefined4 *)(iVar2 + 4 + *(int *)(param_1 + 200)) = 0xffffffff;
      *(undefined2 *)(iVar2 + 8 + *(int *)(param_1 + 200)) = 4;
      *(undefined1 *)(iVar2 + *(int *)(param_1 + 200)) = 0;
      *(undefined2 *)(iVar2 + 10 + *(int *)(param_1 + 200)) = 0;
      *(undefined4 *)(iVar2 + 4 + *(int *)(param_1 + 0xcc)) = 0xffffffff;
      *(undefined2 *)(iVar2 + 8 + *(int *)(param_1 + 0xcc)) = 4;
      *(undefined1 *)(iVar2 + *(int *)(param_1 + 0xcc)) = 0;
      *(undefined2 *)(iVar2 + 10 + *(int *)(param_1 + 0xcc)) = 0;
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0x10;
    } while (uVar3 < (*(uint *)(param_1 + 0x17c) >> 1) + 8);
  }
  if (*(byte *)(param_1 + 0x14c) < 6) {
    *(undefined4 *)(*(int *)(param_1 + 200) + 0x14) = 0;
    *(undefined2 *)(*(int *)(param_1 + 200) + 0x18) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x14) = 0;
    *(undefined2 *)(*(int *)(param_1 + 0xcc) + 0x18) = 0;
  }
  *(undefined2 *)(param_1 + 0xdc) = 0;
  *(undefined2 *)(param_1 + 0xe4) = 0x80;
  *(undefined2 *)(param_1 + 0xec) = 0x80;
  puVar1 = (undefined2 *)(param_1 + 0xe6);
  iVar2 = 2;
  do {
    puVar1[-4] = 0;
    *puVar1 = 0;
    puVar1[4] = 0;
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

// FUN_00fd36c0 @ 0x00fd36c0 (SporeApp(V2).c:1879606) [regvars]
undefined1 FUN_00fd36c0(int param_1, short *param_2, int param_3, byte *param_4, byte *param_5)
{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  short sVar10;
  int iVar11;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  undefined3 extraout_var_05;
  undefined3 extraout_var_06;
  undefined3 extraout_var_07;
  undefined3 extraout_var_08;
  undefined3 extraout_var_09;
  undefined3 extraout_var_10;
  undefined3 extraout_var_11;
  undefined3 extraout_var_12;
  undefined3 extraout_var_13;
  undefined3 extraout_var_14;
  undefined3 extraout_var_15;
  undefined3 extraout_var_16;
  undefined3 extraout_var_17;
  undefined3 extraout_var_18;
  undefined3 extraout_var_19;
  undefined3 extraout_var_20;
  int iVar12;
  undefined3 extraout_var_21;
  undefined3 extraout_var_22;
  undefined3 extraout_var_23;
  undefined3 extraout_var_24;
  undefined3 extraout_var_25;
  uint uVar13;
  int iVar14;
  byte bVar15;
  uint uVar16;
  ushort uVar17;
  byte *pbVar18;
  int iVar19;
  
  iVar14 = param_3 * 0xc6;
  iVar3 = *(int *)(*(int *)(param_1 + 0xf4) + 0xc);
  iVar19 = param_3 * 0xb + 0x39a2 + param_1;
  iVar11 = param_3 * 3 + (uint)*param_4 + (uint)*param_5;
  iVar1 = param_1 + 0x124;
  iVar12 = param_1 + iVar11 * 4;
  iVar2 = iVar11 + 0x3b44 + iVar12;
  bVar4 = nDecodeBool(iVar1,(uint)*(byte *)(iVar11 + 0x3b44 + iVar12));
  if (CONCAT31(extraout_var,bVar4) == 0) {
    param_3 = (int)bVar4;
    *param_5 = 0;
    *param_4 = 0;
  }
  else {
    *param_5 = 1;
    *param_4 = 1;
    bVar4 = nDecodeBool(iVar1,(uint)*(byte *)(iVar2 + 2));
    if (CONCAT31(extraout_var_00,bVar4) == 0) {
      param_3 = 1;
      sVar10 = FUN_00fd2d00(iVar1);
      uVar17 = -sVar10 ^ 1;
    }
    else {
      param_3 = 2;
      bVar4 = nDecodeBool(iVar1,(uint)*(byte *)(iVar2 + 3));
      if (CONCAT31(extraout_var_01,bVar4) == 0) {
        bVar4 = nDecodeBool(iVar1,(uint)*(byte *)(iVar2 + 4));
        if (CONCAT31(extraout_var_08,bVar4) == 0) {
          uVar17 = 2;
        }
        else {
          bVar4 = nDecodeBool(iVar1,(uint)*(byte *)(iVar19 + 5));
          uVar17 = (short)CONCAT31(extraout_var_09,bVar4) + 3;
        }
        sVar10 = FUN_00fd2d00(iVar1);
        *param_2 = (-sVar10 ^ uVar17) + sVar10;
        goto LAB_00fd387d;
      }
      bVar4 = nDecodeBool(iVar1,(uint)*(byte *)(iVar19 + 6));
      if (CONCAT31(extraout_var_02,bVar4) == 0) {
        bVar4 = nDecodeBool(iVar1,(uint)*(byte *)(iVar19 + 7));
        iVar12 = CONCAT31(extraout_var_06,bVar4) + 5;
      }
      else {
        bVar4 = nDecodeBool(iVar1,(uint)*(byte *)(iVar19 + 8));
        if (CONCAT31(extraout_var_03,bVar4) == 0) {
          bVar4 = nDecodeBool(iVar1,(uint)*(byte *)(iVar19 + 9));
          iVar12 = CONCAT31(extraout_var_05,bVar4) + 7;
        }
        else {
          bVar4 = nDecodeBool(iVar1,(uint)*(byte *)(iVar19 + 10));
          iVar12 = CONCAT31(extraout_var_04,bVar4) + 9;
        }
      }
      iVar12 = iVar12 * 0x10;
      uVar16 = (uint)*(ushort *)(&DAT_01492530 + iVar12);
      iVar19 = (int)*(short *)(&DAT_01492532 + iVar12);
      do {
        bVar4 = nDecodeBool(iVar1,(uint)(byte)(&DAT_01492534)[iVar19 + iVar12]);
        uVar16 = uVar16 + (CONCAT31(extraout_var_07,bVar4) << ((byte)iVar19 & 0x1f));
        iVar19 = iVar19 + -1;
      } while (-1 < iVar19);
      sVar10 = FUN_00fd2d00(iVar1);
      uVar17 = -sVar10 ^ (ushort)uVar16;
    }
    *param_2 = uVar17 + sVar10;
  }
LAB_00fd387d: ;
  param_5 = &DAT_00000001;
  do {
    pbVar18 = (byte *)((*(int *)(&DAT_014925f0 + (int)param_5 * 4) + param_3 * 6) * 0xb +
                      iVar14 + 0x39b8 + param_1);
    bVar15 = (byte)param_5;
    if (((bVar15 < 2) || ((char)param_3 != '\0')) &&
       (bVar4 = nDecodeBool(iVar1,(uint)*pbVar18), CONCAT31(extraout_var_10,bVar4) == 0)) {
      bVar4 = nDecodeBool(iVar1,(uint)pbVar18[1]);
      if (CONCAT31(extraout_var_11,bVar4) == 0) {
        bVar15 = bVar15 + 1;
        break;
      }
      iVar12 = param_1 + 0x334 + (uint)(5 < bVar15) * 0xe;
      param_3 = 0;
      bVar4 = nDecodeBool(iVar1,(uint)*(byte *)(param_1 + 0x334 + (uint)(5 < bVar15) * 0xe));
      if (CONCAT31(extraout_var_12,bVar4) == 0) {
        bVar4 = nDecodeBool(iVar1,(uint)*(byte *)(iVar12 + 1));
        if (CONCAT31(extraout_var_13,bVar4) == 0) {
          bVar4 = nDecodeBool(iVar1,(uint)*(byte *)(iVar12 + 2));
          param_5 = (byte *)(uint)(byte)(bVar15 + bVar4 + '\x01');
        }
        else {
          bVar4 = nDecodeBool(iVar1,(uint)*(byte *)(iVar12 + 3));
          param_5 = (byte *)(uint)(byte)(bVar15 + bVar4 + '\x03');
        }
      }
      else {
        bVar4 = nDecodeBool(iVar1,(uint)*(byte *)(iVar12 + 4));
        if (CONCAT31(extraout_var_14,bVar4) == 0) {
          bVar4 = nDecodeBool(iVar1,(uint)*(byte *)(iVar12 + 5));
          if (CONCAT31(extraout_var_15,bVar4) == 0) {
            bVar4 = nDecodeBool(iVar1,(uint)*(byte *)(iVar12 + 6));
            param_5 = (byte *)(uint)(byte)(bVar15 + bVar4 + '\x05');
          }
          else {
            bVar4 = nDecodeBool(iVar1,(uint)*(byte *)(iVar12 + 7));
            param_5 = (byte *)(uint)(byte)(bVar15 + bVar4 + '\a');
          }
        }
        else {
          bVar4 = nDecodeBool(iVar1,(uint)*(byte *)(iVar12 + 8));
          bVar5 = nDecodeBool(iVar1,(uint)*(byte *)(iVar12 + 9));
          bVar6 = nDecodeBool(iVar1,(uint)*(byte *)(iVar12 + 10));
          bVar7 = nDecodeBool(iVar1,(uint)*(byte *)(iVar12 + 0xb));
          bVar8 = nDecodeBool(iVar1,(uint)*(byte *)(iVar12 + 0xc));
          bVar9 = nDecodeBool(iVar1,(uint)*(byte *)(iVar12 + 0xd));
          param_5 = (byte *)(uint)(byte)(bVar15 + bVar9 * ' ' + '\t' +
                                                  bVar4 + bVar5 * '\x02' + bVar6 * '\x04' +
                                                  bVar7 * '\b' + bVar8 * '\x10');
        }
      }
    }
    else {
      bVar4 = nDecodeBool(iVar1,(uint)pbVar18[2]);
      if (CONCAT31(extraout_var_16,bVar4) == 0) {
        uVar16 = *(uint *)(param_1 + 300);
        uVar13 = *(int *)(param_1 + 0x128) + 1U >> 1;
        bVar4 = uVar13 * 0x1000000 <= uVar16;
        param_3 = 1;
        if (bVar4) {
          uVar16 = uVar16 + uVar13 * -0x1000000;
          uVar13 = *(int *)(param_1 + 0x128) - uVar13;
        }
        uVar16 = uVar16 * 2;
        iVar12 = *(int *)(param_1 + 0x130) + -1;
        if (iVar12 == 0) {
          uVar16 = uVar16 | *(byte *)(*(int *)(param_1 + 0x138) + *(int *)(param_1 + 0x134));
          iVar12 = 8;
          *(int *)(param_1 + 0x134) = *(int *)(param_1 + 0x134) + 1;
        }
        *(int *)(param_1 + 0x130) = iVar12;
        *(uint *)(param_1 + 300) = uVar16;
        *(uint *)(param_1 + 0x128) = uVar13 * 2;
        param_2[*(int *)(iVar3 + (uint)param_5[param_1 + 0x228] * 4)] =
             (-(ushort)bVar4 ^ 1) + (ushort)bVar4;
      }
      else {
        param_3 = 2;
        bVar4 = nDecodeBool(iVar1,(uint)pbVar18[3]);
        if (CONCAT31(extraout_var_17,bVar4) == 0) {
          bVar4 = nDecodeBool(iVar1,(uint)pbVar18[4]);
          if (CONCAT31(extraout_var_24,bVar4) == 0) {
            uVar17 = 2;
          }
          else {
            bVar4 = nDecodeBool(iVar1,(uint)pbVar18[5]);
            uVar17 = (short)CONCAT31(extraout_var_25,bVar4) + 3;
          }
          sVar10 = FUN_00fd2d00(iVar1);
          param_2[*(int *)(iVar3 + (uint)param_5[param_1 + 0x228] * 4)] =
               (-sVar10 ^ uVar17) + sVar10;
        }
        else {
          bVar4 = nDecodeBool(iVar1,(uint)pbVar18[6]);
          if (CONCAT31(extraout_var_18,bVar4) == 0) {
            bVar4 = nDecodeBool(iVar1,(uint)pbVar18[7]);
            iVar12 = CONCAT31(extraout_var_22,bVar4) + 5;
          }
          else {
            bVar4 = nDecodeBool(iVar1,(uint)pbVar18[8]);
            if (CONCAT31(extraout_var_19,bVar4) == 0) {
              bVar4 = nDecodeBool(iVar1,(uint)pbVar18[9]);
              iVar12 = CONCAT31(extraout_var_21,bVar4) + 7;
            }
            else {
              bVar4 = nDecodeBool(iVar1,(uint)pbVar18[10]);
              iVar12 = CONCAT31(extraout_var_20,bVar4) + 9;
            }
          }
          iVar12 = iVar12 * 0x10;
          uVar16 = (uint)*(ushort *)(&DAT_01492530 + iVar12);
          iVar19 = (int)*(short *)(&DAT_01492532 + iVar12);
          do {
            bVar4 = nDecodeBool(iVar1,(uint)(byte)(&DAT_01492534)[iVar12 + iVar19]);
            uVar16 = uVar16 + (CONCAT31(extraout_var_23,bVar4) << ((byte)iVar19 & 0x1f));
            iVar19 = iVar19 + -1;
          } while (-1 < iVar19);
          sVar10 = FUN_00fd2d00(iVar1);
          param_2[*(int *)(iVar3 + (uint)param_5[param_1 + 0x228] * 4)] =
               (-sVar10 ^ (ushort)uVar16) + sVar10;
        }
      }
      param_5 = (byte *)(uint)(byte)(bVar15 + 1);
    }
    bVar15 = (byte)param_5;
  } while (bVar15 < 0x40);
  return *(undefined1 *)((byte)(bVar15 - 1) + 0x268 + param_1);
}

// FUN_00fd3c10 @ 0x00fd3c10 (SporeApp(V2).c:1879857) [ci_lift, regvars]
#undef _DAT_016d9404
#define _DAT_016d9404 (*(undefined4 *)GIMG(0x16d9404))
void FUN_00fd3c10_ghidra(uint param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  undefined1 *puVar5;
  undefined3 extraout_var;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  
  uVar3 = param_1;
  iVar1 = *(int *)(param_1 + 0x1a8);
  iVar2 = *(int *)(param_1 + 0x1ac);
  _DAT_016d9404 = &param_1;
  if (*(char *)(param_1 + 0x3b62) == '\0') {
    puVar8 = &DAT_01492ab8;
    puVar9 = (undefined4 *)(param_1 + 0x37c2);
    for (iVar6 = 0x14; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    *(undefined2 *)(param_1 + 0x37a2) = 0xa4a2;
    *(undefined4 *)(param_1 + 0x37a4) = 0x93ac92e1;
    *(undefined4 *)(param_1 + 0x37a8) = 0xcc9c27d6;
    *(undefined4 *)(param_1 + 0x37ac) = 0x8ceb77aa;
    *(undefined2 *)(param_1 + 0x37b0) = 0xe4e6;
    *(undefined2 *)(param_1 + 0x37a0) = 0x8080;
    *(undefined4 *)(param_1 + 0x37b2) = 0x4487d2f7;
    *(undefined4 *)(param_1 + 0x37b6) = 0xf6efdc8a;
    *(undefined4 *)(param_1 + 0x37ba) = 0x2cc9b8f4;
    *(undefined4 *)(param_1 + 0x37be) = 0xfdefddad;
    memset(*(void **)(param_1 + 0x350),1,*(size_t *)(param_1 + 0x1a4));
    puVar8 = (undefined4 *)(uVar3 + 0x2a8);
    iVar6 = 0x10;
    puVar9 = &DAT_01492358;
    puVar11 = puVar8;
    if (*(int *)(uVar3 + 0x160) != 1) {
      puVar9 = &DAT_01492318;
    }
    for (; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar11 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar11 = puVar11 + 1;
    }
    FUN_00fd2d60(uVar3,(int)puVar8);
  }
  else {
    FUN_00fd4170(param_1);
    FUN_00fd4340(uVar3);
    *(undefined4 *)(uVar3 + 0x1a0) = 0;
  }
  FUN_00fd3210(uVar3,*(char *)(uVar3 + 0x3b62));
  puVar5 = (undefined1 *)(uVar3 + 0x1e8);
  iVar6 = 0x10;
  do {
    *puVar5 = *(undefined1 *)(*(int *)(*(int *)(uVar3 + 0xf4) + 0xc) + (uint)(byte)puVar5[0x40] * 4)
    ;
    puVar5[1] = *(undefined1 *)
                 (*(int *)(*(int *)(uVar3 + 0xf4) + 0xc) + (uint)(byte)puVar5[0x41] * 4);
    puVar5[2] = *(undefined1 *)
                 (*(int *)(*(int *)(uVar3 + 0xf4) + 0xc) + (uint)(byte)puVar5[0x42] * 4);
    puVar5[3] = *(undefined1 *)
                 (*(int *)(*(int *)(uVar3 + 0xf4) + 0xc) + (uint)(byte)puVar5[0x43] * 4);
    puVar5 = puVar5 + 4;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  if (*(int *)(uVar3 + 0x238c) != 0) {
    FUN_00fd30a0(uVar3);
  }
  if (*(int *)(uVar3 + 0x160) == 1) {
    uVar7 = 0;
    iVar6 = 7;
    do {
      bVar4 = FUN_00fcef80(uVar3 + 0x10c);
      uVar7 = uVar7 | CONCAT31(extraout_var,bVar4) << ((byte)iVar6 & 0x1f);
      iVar6 = iVar6 + -1;
    } while (-1 < iVar6);
    *(uint *)(uVar3 + 0x330) = uVar7 & 0xff;
  }
  FUN_00fd3550(uVar3);
  memset(*(void **)(uVar3 + 4),0,0x300);
  uVar7 = iVar1 - 3;
  *(undefined4 *)(uVar3 + 0x3790) = 0;
  *(undefined4 *)(uVar3 + 0x3794) = 0;
  *(undefined4 *)(uVar3 + 0x3798) = 0;
  *(undefined4 *)(uVar3 + 0x379c) = 0;
  param_1 = 3;
  if (3 < uVar7) {
    uVar12 = iVar2 - 3;
    do {
      FUN_00fd34c0(uVar3);
      uVar10 = 3;
      if (3 < uVar12) {
        do {
          FUN_00fd0120(uVar3,param_1,uVar10);
          uVar10 = uVar10 + 1;
        } while (uVar10 < uVar12);
      }
      param_1 = param_1 + 1;
    } while (param_1 < uVar7);
  }
  return;
}
#undef _DAT_016d9404

// FUN_00fd3e90 @ 0x00fd3e90 (SporeApp(V2).c:1879971) [frame]
void FUN_00fd3e90(int param_1)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
#define local_50 GHIDRA_FVAR(byte *, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_28 GHIDRA_FARR(int, [10], 0x28)
  
  pbVar5 = (byte *)(param_1 + 0x37cc);
  pcVar3 = (char *)(param_1 + 0x383b);
  local_4c = 0;
  local_48 = -10;
  do {
    local_50 = pbVar5 + 0x46;
    local_40 = 3;
    pcVar2 = pcVar3;
    pbVar4 = pbVar5;
    do {
      iVar6 = 0;
      iVar1 = 0;
      do {
        if (local_4c == iVar1) {
          local_28[iVar1] = 0;
        }
        else {
          local_28[iVar1] = (uint)pbVar4[iVar1 + local_48] * 100;
        }
        iVar6 = iVar6 + local_28[iVar1];
        iVar1 = iVar1 + 1;
      } while (iVar1 < 10);
      *local_50 = -(char)((ulonglong)((uint)*pbVar4 * 0xff) /
                         (ulonglong)(longlong)(int)(pbVar4[-10] + 1 + (uint)*pbVar4)) - 1;
      iVar1 = local_28[4] + local_28[3] + local_28[2] + local_28[0];
      pcVar2[-1] = (char)((uint)(iVar1 * 0xff) / (iVar6 + 1U)) + '\x01';
      *pcVar2 = (char)((uint)((local_28[2] + local_28[0]) * 0xff) / (iVar1 + 1U)) + '\x01';
      iVar1 = local_28[9] + local_28[8] + local_28[6] + local_28[5];
      pcVar2[1] = (char)((uint)((local_28[1] + local_28[7]) * 0xff) /
                        (uint)(iVar1 + local_28[7] + 1 + local_28[1])) + '\x01';
      pcVar2[2] = (char)((uint)(local_28[0] * 0xff) / (local_28[2] + local_28[0] + 1U)) + '\x01';
      pcVar2[3] = (char)((uint)(local_28[3] * 0xff) / (local_28[4] + local_28[3] + 1U)) + '\x01';
      pcVar2[4] = (char)((uint)(local_28[1] * 0xff) / (local_28[1] + local_28[7] + 1U)) + '\x01';
      local_50 = local_50 + 10;
      pcVar2[5] = (char)((uint)((local_28[6] + local_28[5]) * 0xff) / (iVar1 + 1U)) + '\x01';
      pcVar2[6] = (char)((uint)(local_28[5] * 0xff) / (local_28[6] + local_28[5] + 1U)) + '\x01';
      pbVar4 = pbVar4 + 0x14;
      local_40 = local_40 + -1;
      pcVar2[7] = (char)((uint)(local_28[8] * 0xff) / (local_28[9] + local_28[8] + 1U)) + '\x01';
      pcVar2 = pcVar2 + 0x5a;
    } while (local_40 != 0);
    local_48 = local_48 + -1;
    local_4c = local_4c + 1;
    pbVar5 = pbVar5 + 1;
    pcVar3 = pcVar3 + 9;
  } while (-0x14 < local_48);
  return;
}
#undef local_50
#undef local_4c
#undef local_48
#undef local_40
#undef local_28

// FUN_00fd4090 @ 0x00fd4090 (SporeApp(V2).c:1880037) [regvars]
int FUN_00fd4090(int param_1)
{
  bool bVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  undefined3 extraout_var_05;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_1 + 0x10c;
  bVar1 = VP6_DecodeBool(iVar3,0xcd);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    return 0;
  }
  bVar1 = FUN_00fcef80(iVar3);
  iVar4 = CONCAT31(extraout_var_00,bVar1) * -2 + 1;
  bVar1 = VP6_DecodeBool(iVar3,0xab);
  if (CONCAT31(extraout_var_01,bVar1) == 0) {
    bVar1 = VP6_DecodeBool(iVar3,0x53);
    return iVar4 << (3U - bVar1 & 0x1f);
  }
  bVar1 = VP6_DecodeBool(iVar3,199);
  if (CONCAT31(extraout_var_02,bVar1) != 0) {
    uVar2 = VP6_DecodeBool128(iVar3,7);
    return uVar2 * iVar4 * 4;
  }
  bVar1 = VP6_DecodeBool(iVar3,0x8c);
  if (CONCAT31(extraout_var_03,bVar1) != 0) {
    return iVar4 * 0xc;
  }
  bVar1 = VP6_DecodeBool(iVar3,0x7d);
  if (CONCAT31(extraout_var_04,bVar1) != 0) {
    return iVar4 * 0x10;
  }
  bVar1 = VP6_DecodeBool(iVar3,0x68);
  if (CONCAT31(extraout_var_05,bVar1) != 0) {
    return iVar4 * 0x14;
  }
  return iVar4 * 0x18;
}

// FUN_00fd4170 @ 0x00fd4170 (SporeApp(V2).c:1880086) [regvars]
void FUN_00fd4170(int param_1)
{
  bool bVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  int local_4;
  
  local_4 = 0;
  puVar4 = (undefined1 *)(param_1 + 0x37cd);
  do {
    bVar1 = VP6_DecodeBool(param_1 + 0x10c,0xae);
    if (CONCAT31(extraout_var,bVar1) != 0) {
      uVar3 = 0;
      iVar5 = 3;
      do {
        bVar1 = FUN_00fcef80(param_1 + 0x10c);
        uVar3 = uVar3 | CONCAT31(extraout_var_00,bVar1) << ((byte)iVar5 & 0x1f);
        iVar5 = iVar5 + -1;
      } while (-1 < iVar5);
      iVar5 = (local_4 + uVar3) * 0x14;
      puVar4[-1] = (&DAT_014926f8)[(local_4 + uVar3) * 0x14];
      puVar4[-0xb] = (&DAT_014926f9)[iVar5];
      *puVar4 = (&DAT_014926fa)[iVar5];
      puVar4[-10] = (&DAT_014926fb)[iVar5];
      puVar4[1] = (&DAT_014926fc)[iVar5];
      puVar4[-9] = (&DAT_014926fd)[iVar5];
      puVar4[2] = (&DAT_014926fe)[iVar5];
      puVar4[-8] = (&DAT_014926ff)[iVar5];
      puVar4[3] = (&DAT_01492700)[iVar5];
      puVar4[-7] = (&DAT_01492701)[iVar5];
      puVar4[4] = (&DAT_01492702)[iVar5];
      puVar4[-6] = (&DAT_01492703)[iVar5];
      puVar4[5] = (&DAT_01492704)[iVar5];
      puVar4[-5] = (&DAT_01492705)[iVar5];
      puVar4[6] = (&DAT_01492706)[iVar5];
      puVar4[-4] = (&DAT_01492707)[iVar5];
      puVar4[7] = (&DAT_01492708)[iVar5];
      puVar4[-3] = (&DAT_01492709)[iVar5];
      puVar4[8] = (&DAT_0149270a)[iVar5];
      puVar4[-2] = (&DAT_0149270b)[iVar5];
    }
    bVar1 = VP6_DecodeBool(param_1 + 0x10c,0xfe);
    if (CONCAT31(extraout_var_01,bVar1) != 0) {
      iVar5 = 0;
      do {
        iVar2 = FUN_00fd4090(param_1);
        iVar2 = iVar2 + (uint)(byte)puVar4[iVar5 + -1];
        if (iVar2 < 0) {
          iVar2 = 0;
        }
        else if (0xff < iVar2) {
          iVar2 = 0xff;
        }
        puVar4[iVar5 + -1] = (char)iVar2;
        iVar2 = FUN_00fd4090(param_1);
        iVar2 = iVar2 + (uint)(byte)puVar4[iVar5 + -0xb];
        if (iVar2 < 0) {
          iVar2 = 0;
        }
        else if (0xff < iVar2) {
          iVar2 = 0xff;
        }
        puVar4[iVar5 + -0xb] = (char)iVar2;
        iVar5 = iVar5 + 1;
      } while (iVar5 < 10);
    }
    local_4 = local_4 + 0x10;
    puVar4 = puVar4 + 0x14;
  } while (local_4 < 0x30);
  FUN_00fd3e90(param_1);
  return;
}

// FUN_00fd4340 @ 0x00fd4340 (SporeApp(V2).c:1880167) [regvars, reloc_const]
void FUN_00fd4340(int param_1)
{
  char cVar1;
  bool bVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  byte *pbVar3;
  undefined3 extraout_var_05;
  undefined3 extraout_var_06;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *local_c;
  byte *local_8;
  byte *local_4;
  
  iVar8 = 0;
  iVar6 = param_1 + 0x10c;
  local_c = &DAT_01492b09;
  do {
    bVar2 = VP6_DecodeBool(iVar6,(uint)local_c[-1]);
    if (CONCAT31(extraout_var,bVar2) != 0) {
      uVar4 = 0;
      iVar7 = 6;
      do {
        bVar2 = FUN_00fcef80(iVar6);
        uVar4 = uVar4 | CONCAT31(extraout_var_00,bVar2) << ((byte)iVar7 & 0x1f);
        iVar7 = iVar7 + -1;
      } while (-1 < iVar7);
      cVar1 = (char)uVar4 * '\x02';
      *(char *)(iVar8 + 0x37a2 + param_1) = cVar1;
      if (cVar1 == '\0') {
        *(undefined1 *)(iVar8 + 0x37a2 + param_1) = 1;
      }
    }
    bVar2 = VP6_DecodeBool(iVar6,(uint)*local_c);
    if (CONCAT31(extraout_var_01,bVar2) != 0) {
      uVar4 = 0;
      iVar7 = 6;
      do {
        bVar2 = FUN_00fcef80(iVar6);
        uVar4 = uVar4 | CONCAT31(extraout_var_02,bVar2) << ((byte)iVar7 & 0x1f);
        iVar7 = iVar7 + -1;
      } while (-1 < iVar7);
      cVar1 = (char)uVar4 * '\x02';
      *(char *)(iVar8 + 0x37a0 + param_1) = cVar1;
      if (cVar1 == '\0') {
        *(undefined1 *)(iVar8 + 0x37a0 + param_1) = 1;
      }
    }
    local_c = local_c + 0x11;
    iVar8 = iVar8 + 1;
  } while ((int)local_c < ((int)GIMG(0x1492b2b)));
  local_c = (byte *)(param_1 + 0x37a4);
  local_4 = &DAT_01492b0a;
  do {
    uVar4 = 0;
    pbVar3 = local_4;
    do {
      bVar2 = VP6_DecodeBool(iVar6,(uint)*pbVar3);
      if (CONCAT31(extraout_var_03,bVar2) != 0) {
        uVar5 = 0;
        iVar8 = 6;
        do {
          bVar2 = FUN_00fcef80(iVar6);
          uVar5 = uVar5 | CONCAT31(extraout_var_04,bVar2) << ((byte)iVar8 & 0x1f);
          iVar8 = iVar8 + -1;
        } while (-1 < iVar8);
        cVar1 = (char)uVar5 * '\x02';
        *(char *)((int)local_c + uVar4) = cVar1;
        if (cVar1 == '\0') {
          *(undefined1 *)((int)local_c + uVar4) = 1;
        }
      }
      uVar4 = uVar4 + 1;
      pbVar3 = pbVar3 + 1;
    } while (uVar4 < 7);
    local_c = (byte *)((int)local_c + 7);
    local_4 = local_4 + 0x11;
  } while ((int)local_4 < ((int)GIMG(0x1492b2c)));
  local_c = (byte *)(param_1 + 0x37b2);
  local_8 = &DAT_01492b11;
  do {
    uVar4 = 0;
    pbVar3 = local_8;
    do {
      bVar2 = VP6_DecodeBool(iVar6,(uint)*pbVar3);
      if (CONCAT31(extraout_var_05,bVar2) != 0) {
        uVar5 = 0;
        iVar8 = 6;
        do {
          bVar2 = FUN_00fcef80(iVar6);
          uVar5 = uVar5 | CONCAT31(extraout_var_06,bVar2) << ((byte)iVar8 & 0x1f);
          iVar8 = iVar8 + -1;
        } while (-1 < iVar8);
        cVar1 = (char)uVar5 * '\x02';
        *(char *)((int)local_c + uVar4) = cVar1;
        if (cVar1 == '\0') {
          *(undefined1 *)((int)local_c + uVar4) = 1;
        }
      }
      uVar4 = uVar4 + 1;
      pbVar3 = pbVar3 + 1;
    } while (uVar4 < 8);
    local_c = (byte *)((int)local_c + 8);
    local_8 = local_8 + 0x11;
  } while ((int)local_8 < ((int)GIMG(0x1492b33)));
  return;
}

// InitHeaderBuffer @ 0x00fd4520 (SporeApp(V2).c:1880286)
void InitHeaderBuffer(undefined4 *param_1, undefined1 *param_2)
{
  *param_1 = param_2;
  param_1[1] = CONCAT31(CONCAT21(CONCAT11(*param_2,param_2[1]),param_2[2]),param_2[3]);
  param_1[2] = 0x20;
  param_1[3] = 4;
  return;
}

// ReadHeaderBits @ 0x00fd4560 (SporeApp(V2).c:1880298)
uint ReadHeaderBits(int *param_1, uint param_2)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  
  piVar2 = param_1;
  piVar1 = (int *)param_1[3];
  uVar4 = param_1[2];
  uVar3 = param_1[1];
  puVar6 = (undefined1 *)(*param_1 + (int)piVar1);
  uVar5 = 0;
  param_1 = piVar1;
  if (uVar4 < param_2) {
    param_2 = param_2 - uVar4;
    uVar5 = (uVar3 >> (0x20U - (char)uVar4 & 0x1f)) << ((byte)param_2 & 0x1f);
    uVar3 = CONCAT31(CONCAT21(CONCAT11(*puVar6,puVar6[1]),puVar6[2]),puVar6[3]);
    param_1 = piVar1 + 1;
    uVar4 = 0x20;
  }
  piVar2[2] = uVar4 - param_2;
  piVar2[1] = uVar3 << ((byte)param_2 & 0x1f);
  piVar2[3] = (int)param_1;
  return uVar3 >> (0x20 - (byte)param_2 & 0x1f) | uVar5;
}

// FUN_00fd45f0 @ 0x00fd45f0 (SporeApp(V2).c:1880330) [ci_lift, regvars]
undefined4 FUN_00fd45f0_ghidra(void)
{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int *unaff_ESI;
  
  piVar1 = unaff_ESI + 0x3f;
  uVar4 = ReadHeaderBits(piVar1,1);
  *(char *)((int)unaff_ESI + 0x3b62) = (char)uVar4;
  uVar4 = ReadHeaderBits(piVar1,6);
  uVar5 = ReadHeaderBits(piVar1,1);
  unaff_ESI[0xca] = uVar5 & 0xff;
  if (*(char *)((int)unaff_ESI + 0x3b62) == '\0') {
    uVar5 = ReadHeaderBits(piVar1,5);
    *(byte *)(unaff_ESI + 0x53) = (byte)uVar5;
    if (7 < (byte)uVar5) {
      return 0;
    }
    ReadHeaderBits(piVar1,2);
    uVar5 = ReadHeaderBits(piVar1,1);
    unaff_ESI[0x58] = uVar5 & 0xff;
    piVar2 = unaff_ESI + 0x43;
    VP6_StartDecode(piVar2,(undefined1 *)(*piVar1 + 4));
    uVar5 = ReadHeaderBits(piVar1,0x10);
    unaff_ESI[0x3e] = uVar5;
    uVar5 = VP6_DecodeBool128((int)piVar2,8);
    uVar6 = VP6_DecodeBool128((int)piVar2,8);
    VP6_DecodeBool128((int)piVar2,8);
    VP6_DecodeBool128((int)piVar2,8);
    VP6_DecodeBool128((int)piVar2,2);
    if (((uVar5 & 0xff) * 2 != unaff_ESI[0x5e]) || ((uVar6 & 0xff) * 2 != unaff_ESI[0x5f])) {
      unaff_ESI[0x54] = (uVar6 & 0xff) * 0x10;
      unaff_ESI[0x55] = (uVar5 & 0xff) * 0x10;
      VP6_InitFrameDetails(unaff_ESI);
    }
  }
  else {
    VP6_StartDecode(unaff_ESI + 0x43,(undefined1 *)(*piVar1 + 3));
    uVar5 = ReadHeaderBits(piVar1,0x10);
    unaff_ESI[0x3e] = uVar5;
    bVar3 = VP6_DecodeBool((int)(unaff_ESI + 0x43),0x80);
    unaff_ESI[0xcb] = CONCAT31(extraout_var,bVar3);
  }
  bVar3 = VP6_DecodeBool((int)(unaff_ESI + 0x43),0x80);
  unaff_ESI[0x8e3] = CONCAT31(extraout_var_00,bVar3);
  *(uint *)unaff_ESI[0x3d] = uVar4 & 0xff;
  *(undefined4 *)(unaff_ESI[0x3d] + 4) = *(undefined4 *)(&DAT_01492ce0 + (uVar4 & 0xff) * 4);
  VP6_UpdateQ((int *)unaff_ESI[0x3d]);
  return 1;
}

// VP6_LoadFrame @ 0x00fd4780 (SporeApp(V2).c:1880390) [ci_lift]
undefined4 VP6_LoadFrame_ghidra(void)
{
  int iVar1;
  
  iVar1 = FUN_00fd45f0();
  if (iVar1 == 0) {
    return 0;
  }
  return 1;
}

// duck_malloc_5221d0 @ 0x00fd47a0 (SporeApp(V2).c:1880404) [ci_lift, unknown_ret]
undefined4 duck_malloc_5221d0_ghidra(size_t param_1)
{
  rw_movie_vp6_Alloc(param_1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// thunk_FUN_00fd29b0 @ 0x00fd47b0 (SporeApp(V2).c:1880413) [vcall_this]
#undef DAT_016d9400
#define DAT_016d9400 (*(int * *)GIMG(0x16d9400))
void thunk_FUN_00fd29b0(void *param_1)
{
  if (DAT_016d9400 != (int *)0x0) {
    (**(code **)(*DAT_016d9400 + 0xc))((void *)(DAT_016d9400), param_1,0);
    return;
  }
                    // WARNING: Could not recover jumptable at 0x00fd29c9. Too many branches
                    // WARNING: Treating indirect jump as call
  free(param_1);
  return;
}
#undef DAT_016d9400
#define DAT_016d9400 (*(undefined4 *)GIMG(0x16d9400))

// VP6_DeleteFragmentInfo @ 0x00fd47c0 (SporeApp(V2).c:1880428)
void VP6_DeleteFragmentInfo(undefined4 *param_1)
{
  if ((void *)*param_1 != (void *)0x0) {
    thunk_FUN_00fd29b0((void *)*param_1);
  }
  *param_1 = 0;
  param_1[1] = 0;
  if ((void *)param_1[0x34] != (void *)0x0) {
    thunk_FUN_00fd29b0((void *)param_1[0x34]);
  }
  param_1[0x34] = 0;
  param_1[0x31] = 0;
  if ((void *)param_1[0x35] != (void *)0x0) {
    thunk_FUN_00fd29b0((void *)param_1[0x35]);
  }
  param_1[0x35] = 0;
  param_1[0x32] = 0;
  if ((void *)param_1[0x36] != (void *)0x0) {
    thunk_FUN_00fd29b0((void *)param_1[0x36]);
  }
  param_1[0x36] = 0;
  param_1[0x33] = 0;
  if ((void *)param_1[0xd7] != (void *)0x0) {
    thunk_FUN_00fd29b0((void *)param_1[0xd7]);
  }
  param_1[0xd7] = 0;
  param_1[0xd6] = 0;
  if ((void *)param_1[0xd5] != (void *)0x0) {
    thunk_FUN_00fd29b0((void *)param_1[0xd5]);
  }
  param_1[0xd4] = 0;
  param_1[0xd5] = 0;
  return;
}

// VP6_AllocateFragmentInfo @ 0x00fd4880 (SporeApp(V2).c:1880466)
undefined4 VP6_AllocateFragmentInfo(int *param_1)
{
  int iVar1;
  
  VP6_DeleteFragmentInfo(param_1);
  iVar1 = duck_malloc_5221d0(800);
  *param_1 = iVar1;
  if (iVar1 != 0) {
    param_1[1] = iVar1 + 0x1fU & 0xffffffe0;
    iVar1 = duck_malloc_5221d0((param_1[0x5f] + 10) * 0x10);
    param_1[0x34] = iVar1;
    if (iVar1 != 0) {
      param_1[0x31] = iVar1 + 0x1fU & 0xffffffe0;
      iVar1 = duck_malloc_5221d0((((uint)param_1[0x5f] >> 1) + 10) * 0x10);
      param_1[0x35] = iVar1;
      if (iVar1 != 0) {
        param_1[0x32] = iVar1 + 0x1fU & 0xffffffe0;
        iVar1 = duck_malloc_5221d0((((uint)param_1[0x5f] >> 1) + 10) * 0x10);
        param_1[0x36] = iVar1;
        if (iVar1 != 0) {
          param_1[0x33] = iVar1 + 0x1fU & 0xffffffe0;
          iVar1 = duck_malloc_5221d0(param_1[0x69] + 0x20);
          param_1[0xd5] = iVar1;
          if (iVar1 != 0) {
            param_1[0xd4] = iVar1 + 0x1fU & 0xffffffe0;
            iVar1 = duck_malloc_5221d0(param_1[0x69] * 4 + 0x20);
            param_1[0xd7] = iVar1;
            if (iVar1 != 0) {
              param_1[0xd6] = iVar1 + 0x1fU & 0xffffffe0;
              return 1;
            }
          }
        }
      }
    }
  }
  VP6_DeleteFragmentInfo(param_1);
  return 0;
}

// VP6_DeleteFrameInfo @ 0x00fd49b0 (SporeApp(V2).c:1880509)
void VP6_DeleteFrameInfo(int param_1)
{
  if (*(void **)(param_1 + 0x1b0) != (void *)0x0) {
    thunk_FUN_00fd29b0(*(void **)(param_1 + 0x1b0));
  }
  if (*(void **)(param_1 + 0x1b4) != (void *)0x0) {
    thunk_FUN_00fd29b0(*(void **)(param_1 + 0x1b4));
  }
  if (*(void **)(param_1 + 0x1b8) != (void *)0x0) {
    thunk_FUN_00fd29b0(*(void **)(param_1 + 0x1b8));
  }
  *(undefined4 *)(param_1 + 0x1b0) = 0;
  *(undefined4 *)(param_1 + 0x1b4) = 0;
  *(undefined4 *)(param_1 + 0x1b8) = 0;
  *(undefined4 *)(param_1 + 0x1bc) = 0;
  *(undefined4 *)(param_1 + 0x1c0) = 0;
  *(undefined4 *)(param_1 + 0x1c4) = 0;
  return;
}

// VP6_AllocateFrameInfo @ 0x00fd4a20 (SporeApp(V2).c:1880532)
undefined4 VP6_AllocateFrameInfo(int param_1, int param_2)
{
  int iVar1;
  
  VP6_DeleteFrameInfo(param_1);
  iVar1 = duck_malloc_5221d0(param_2 + 0x20 + *(int *)(param_1 + 0x158));
  *(int *)(param_1 + 0x1b0) = iVar1;
  if (iVar1 != 0) {
    *(uint *)(param_1 + 0x1bc) = iVar1 + 0x1fU & 0xffffffe0;
    iVar1 = duck_malloc_5221d0(param_2 + 0x20 + *(int *)(param_1 + 0x158));
    *(int *)(param_1 + 0x1b4) = iVar1;
    if (iVar1 != 0) {
      *(uint *)(param_1 + 0x1c0) = iVar1 + 0x1fU & 0xffffffe0;
      iVar1 = duck_malloc_5221d0(param_2 + 0x20 + *(int *)(param_1 + 0x158));
      *(int *)(param_1 + 0x1b8) = iVar1;
      if (iVar1 != 0) {
        *(uint *)(param_1 + 0x1c4) = iVar1 + 0x1fU & 0xffffffe0;
        return 1;
      }
    }
  }
  VP6_DeleteFrameInfo(param_1);
  return 0;
}

// VP6_InitFrameDetails @ 0x00fd4ad0 (SporeApp(V2).c:1880560)
undefined4 VP6_InitFrameDetails(int *param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  
  uVar3 = param_1[0x54];
  uVar4 = param_1[0x55];
  uVar8 = uVar3 * uVar4;
  param_1[0x5d] = uVar8 >> 2;
  param_1[0x5f] = uVar3 >> 3;
  iVar5 = uVar3 + 0x60;
  param_1[0x5e] = uVar4 >> 3;
  uVar7 = (uVar4 + 0x60) * iVar5;
  param_1[0x57] = iVar5 / 2;
  uVar2 = uVar7 >> 2;
  param_1[0x56] = iVar5;
  param_1[0x61] = uVar2;
  param_1[0x67] = uVar2 + uVar7;
  param_1[0x60] = uVar7;
  param_1[0x66] = uVar7;
  iVar5 = ((uVar4 & 0xf) != 0) + 6 + (uVar4 >> 4);
  param_1[0x6a] = iVar5;
  param_1[0x5c] = uVar8;
  param_1[0x62] = 0;
  param_1[99] = uVar8;
  iVar1 = ((uVar3 & 0xf) != 0) + 6 + (uVar3 >> 4);
  param_1[0x6b] = iVar1;
  param_1[100] = (uVar8 >> 2) + uVar8;
  param_1[0x65] = 0;
  param_1[0x69] = iVar1 * iVar5;
  uVar3 = 0;
  piVar6 = param_1 + 0xbb;
  do {
    uVar4 = uVar3 + 0x30;
    piVar6[-1] = *(int *)((int)&DAT_01492b58 + uVar3) * param_1[0x6b] +
                 *(int *)((int)&DAT_01492b5c + uVar3);
    *piVar6 = *(int *)((int)&DAT_01492b60 + uVar3) * param_1[0x6b] +
              *(int *)((int)&DAT_01492b64 + uVar3);
    piVar6[1] = *(int *)((int)&DAT_01492b68 + uVar3) * param_1[0x6b] +
                *(int *)((int)&DAT_01492b6c + uVar3);
    piVar6[2] = *(int *)((int)&DAT_01492b70 + uVar3) * param_1[0x6b] +
                *(int *)((int)&DAT_01492b74 + uVar3);
    piVar6[3] = *(int *)((int)&DAT_01492b78 + uVar3) * param_1[0x6b] +
                *(int *)((int)&DAT_01492b7c + uVar3);
    piVar6[4] = *(int *)((int)&DAT_01492b80 + uVar3) * param_1[0x6b] +
                *(int *)((int)&DAT_01492b84 + uVar3);
    uVar3 = uVar4;
    piVar6 = piVar6 + 6;
  } while (uVar4 < 0x60);
  ChangeFrameInfoConfiguration((int *)param_1[0x52],(uint *)(param_1 + 0x54));
  iVar5 = VP6_AllocateFragmentInfo(param_1);
  if (iVar5 != 0) {
    iVar5 = VP6_AllocateFrameInfo((int)param_1,uVar7 + uVar2 * 2);
    if (iVar5 != 0) {
      return 1;
    }
    VP6_DeleteFragmentInfo(param_1);
  }
  return 0;
}

// VP6_BuildHuffTree @ 0x00fd4cb0 (SporeApp(V2).c:1880630) [frame]
void VP6_BuildHuffTree(int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x310);
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
#define local_30c GHIDRA_FVAR(int, 0x30c)
#define local_308 GHIDRA_FVAR(uint, 0x308)
#define local_304 GHIDRA_FVAR(int, 0x304)
#define local_300 GHIDRA_FARR(int, [192], 0x300)
  
  local_308 = param_3 - 1;
  iVar1 = 0;
  local_304 = 0;
  if (0 < param_3) {
    puVar4 = (uint *)(local_300 + 2);
    do {
      *puVar4 = (iVar1 * 2 ^ *puVar4) & 0xfe ^ *puVar4 | 1;
      if (*(int *)(param_2 + iVar1 * 4) == 0) {
        *(undefined4 *)(param_2 + iVar1 * 4) = 1;
      }
      puVar4[-1] = *(uint *)(param_2 + iVar1 * 4);
      puVar4[-2] = 0xffffffff;
      iVar1 = iVar1 + 1;
      puVar4 = puVar4 + 3;
    } while (iVar1 < param_3);
  }
  iVar8 = 1;
  local_30c = param_3;
  iVar1 = 0;
  if (1 < param_3) {
    piVar9 = local_300;
    do {
      piVar9 = piVar9 + 3;
      iVar1 = local_304;
      iVar3 = iVar8;
      if (local_304 != -1) {
        iVar6 = local_304;
        do {
          iVar7 = iVar1;
          iVar1 = iVar7;
          if (piVar9[1] <= local_300[iVar7 * 3 + 1]) break;
          iVar1 = local_300[iVar7 * 3];
          iVar6 = iVar7;
        } while (iVar1 != -1);
        if (iVar1 != local_304) {
          local_300[iVar6 * 3] = iVar8;
          iVar3 = local_304;
        }
      }
      local_304 = iVar3;
      *piVar9 = iVar1;
      iVar8 = iVar8 + 1;
      iVar1 = local_304;
    } while (iVar8 < param_3);
  }
  if (local_300[iVar1 * 3] != -1) {
    piVar9 = local_300 + param_3 * 3;
    puVar5 = (undefined1 *)(param_1 + 8 + local_308 * 0xc);
    do {
      iVar8 = local_300[iVar1 * 3];
      iVar3 = local_300[iVar1 * 3 + 1];
      iVar7 = local_300[iVar8 * 3 + 1] + iVar3;
      *(int *)(puVar5 + -0x14) = local_300[iVar1 * 3 + 2];
      *(int *)(puVar5 + -0x10) = local_300[iVar8 * 3 + 2];
      local_308 = local_308 - 1;
      piVar9[1] = iVar7;
      *piVar9 = -1;
      puVar5[-0xc] = (char)((iVar3 << 8) / iVar7);
      piVar9[2] = (local_308 & 0x7f) * 2 | piVar9[2] & 0xffffff00U;
      iVar8 = local_300[iVar8 * 3];
      iVar3 = iVar8;
      iVar1 = local_30c;
      iVar6 = iVar8;
      if (iVar8 != -1) {
        do {
          iVar2 = iVar3;
          iVar3 = iVar2;
          if (iVar7 <= local_300[iVar2 * 3 + 1]) break;
          iVar3 = local_300[iVar2 * 3];
          iVar6 = iVar2;
        } while (iVar3 != -1);
        if (iVar3 != iVar8) {
          local_300[iVar6 * 3] = local_30c;
          iVar1 = iVar8;
        }
      }
      local_30c = local_30c + 1;
      *piVar9 = iVar3;
      piVar9 = piVar9 + 3;
      puVar5 = puVar5 + -0xc;
    } while (local_300[iVar1 * 3] != -1);
  }
  return;
}
#undef local_30c
#undef local_308
#undef local_304
#undef local_300

// FUN_00fd4e50 @ 0x00fd4e50 (SporeApp(V2).c:1880734)
void FUN_00fd4e50(int param_1, int param_2)
{
  uint uVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  
  iVar2 = 0;
  do {
    sVar3 = 0;
    uVar1 = 0;
    iVar4 = 6;
    do {
      iVar4 = iVar4 + -1;
      sVar3 = sVar3 + 1;
      uVar1 = uVar1 >> 1 & 0x7f;
      if ((iVar2 >> ((byte)iVar4 & 0x1f) & 1U) == 0) {
        uVar1 = *(uint *)(param_1 + uVar1 * 0xc);
      }
      else {
        uVar1 = *(uint *)(param_1 + 4 + uVar1 * 0xc);
      }
    } while (((uVar1 & 1) == 0) && (0 < iVar4));
    *(ushort *)(param_2 + iVar2 * 2) =
         ((ushort)(uVar1 >> 1) & 0x7f | sVar3 * 0x800) * 2 | (ushort)uVar1 & 1;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x40);
  return;
}

// dequant_slow @ 0x00fd4ed0 (SporeApp(V2).c:1880767)
void dequant_slow(short *param_1, short *param_2, int *param_3)
{
  *param_3 = (int)*param_1 * (int)*param_2;
  param_3[1] = (int)param_1[1] * (int)param_2[1];
  param_3[8] = (int)param_1[2] * (int)param_2[2];
  param_3[0x10] = (int)param_1[3] * (int)param_2[3];
  param_3[9] = (int)param_1[4] * (int)param_2[4];
  param_3[2] = (int)param_1[5] * (int)param_2[5];
  param_3[3] = (int)param_1[6] * (int)param_2[6];
  param_3[10] = (int)param_1[7] * (int)param_2[7];
  param_3[0x11] = (int)param_1[8] * (int)param_2[8];
  param_3[0x18] = (int)param_1[9] * (int)param_2[9];
  param_3[0x20] = (int)param_1[10] * (int)param_2[10];
  param_3[0x19] = (int)param_1[0xb] * (int)param_2[0xb];
  param_3[0x12] = (int)param_1[0xc] * (int)param_2[0xc];
  param_3[0xb] = (int)param_1[0xd] * (int)param_2[0xd];
  param_3[4] = (int)param_1[0xe] * (int)param_2[0xe];
  param_3[5] = (int)param_1[0xf] * (int)param_2[0xf];
  param_3[0xc] = (int)param_1[0x10] * (int)param_2[0x10];
  param_3[0x13] = (int)param_1[0x11] * (int)param_2[0x11];
  param_3[0x1a] = (int)param_1[0x12] * (int)param_2[0x12];
  param_3[0x21] = (int)param_1[0x13] * (int)param_2[0x13];
  param_3[0x28] = (int)param_1[0x14] * (int)param_2[0x14];
  param_3[0x30] = (int)param_1[0x15] * (int)param_2[0x15];
  param_3[0x29] = (int)param_1[0x16] * (int)param_2[0x16];
  param_3[0x22] = (int)param_1[0x17] * (int)param_2[0x17];
  param_3[0x1b] = (int)param_1[0x18] * (int)param_2[0x18];
  param_3[0x14] = (int)param_1[0x19] * (int)param_2[0x19];
  param_3[0xd] = (int)param_1[0x1a] * (int)param_2[0x1a];
  param_3[6] = (int)param_1[0x1b] * (int)param_2[0x1b];
  param_3[7] = (int)param_1[0x1c] * (int)param_2[0x1c];
  param_3[0xe] = (int)param_1[0x1d] * (int)param_2[0x1d];
  param_3[0x15] = (int)param_1[0x1e] * (int)param_2[0x1e];
  param_3[0x1c] = (int)param_1[0x1f] * (int)param_2[0x1f];
  param_3[0x23] = (int)param_1[0x20] * (int)param_2[0x20];
  param_3[0x2a] = (int)param_1[0x21] * (int)param_2[0x21];
  param_3[0x31] = (int)param_1[0x22] * (int)param_2[0x22];
  param_3[0x38] = (int)param_1[0x23] * (int)param_2[0x23];
  param_3[0x39] = (int)param_1[0x24] * (int)param_2[0x24];
  param_3[0x32] = (int)param_1[0x25] * (int)param_2[0x25];
  param_3[0x2b] = (int)param_1[0x26] * (int)param_2[0x26];
  param_3[0x24] = (int)param_1[0x27] * (int)param_2[0x27];
  param_3[0x1d] = (int)param_1[0x28] * (int)param_2[0x28];
  param_3[0x16] = (int)param_1[0x29] * (int)param_2[0x29];
  param_3[0xf] = (int)param_1[0x2a] * (int)param_2[0x2a];
  param_3[0x17] = (int)param_1[0x2b] * (int)param_2[0x2b];
  param_3[0x1e] = (int)param_1[0x2c] * (int)param_2[0x2c];
  param_3[0x25] = (int)param_1[0x2d] * (int)param_2[0x2d];
  param_3[0x2c] = (int)param_1[0x2e] * (int)param_2[0x2e];
  param_3[0x33] = (int)param_1[0x2f] * (int)param_2[0x2f];
  param_3[0x3a] = (int)param_1[0x30] * (int)param_2[0x30];
  param_3[0x3b] = (int)param_1[0x31] * (int)param_2[0x31];
  param_3[0x34] = (int)param_1[0x32] * (int)param_2[0x32];
  param_3[0x2d] = (int)param_1[0x33] * (int)param_2[0x33];
  param_3[0x26] = (int)param_1[0x34] * (int)param_2[0x34];
  param_3[0x1f] = (int)param_1[0x35] * (int)param_2[0x35];
  param_3[0x27] = (int)param_1[0x36] * (int)param_2[0x36];
  param_3[0x2e] = (int)param_1[0x37] * (int)param_2[0x37];
  param_3[0x35] = (int)param_1[0x38] * (int)param_2[0x38];
  param_3[0x3c] = (int)param_1[0x39] * (int)param_2[0x39];
  param_3[0x3d] = (int)param_1[0x3a] * (int)param_2[0x3a];
  param_3[0x36] = (int)param_1[0x3b] * (int)param_2[0x3b];
  param_3[0x2f] = (int)param_1[0x3c] * (int)param_2[0x3c];
  param_3[0x37] = (int)param_1[0x3d] * (int)param_2[0x3d];
  param_3[0x3e] = (int)param_1[0x3e] * (int)param_2[0x3e];
  param_3[0x3f] = (int)param_1[0x3f] * (int)param_2[0x3f];
  return;
}

// FUN_00fd56c0 @ 0x00fd56c0 (SporeApp(V2).c:1880839)
void FUN_00fd56c0(short *param_1, short *param_2, int *param_3)
{
  memset(param_3,0,0x100);
  *param_3 = (int)*param_1 * (int)*param_2;
  param_3[1] = (int)param_1[1] * (int)param_2[1];
  param_3[8] = (int)param_1[2] * (int)param_2[2];
  param_3[0x10] = (int)param_1[3] * (int)param_2[3];
  param_3[9] = (int)param_1[4] * (int)param_2[4];
  param_3[2] = (int)param_1[5] * (int)param_2[5];
  param_3[3] = (int)param_1[6] * (int)param_2[6];
  param_3[10] = (int)param_1[7] * (int)param_2[7];
  param_3[0x11] = (int)param_1[8] * (int)param_2[8];
  param_3[0x18] = (int)param_1[9] * (int)param_2[9];
  return;
}

// FUN_00fd5d90 @ 0x00fd5d90 (SporeApp(V2).c:1880858)
void FUN_00fd5d90(int param_1)
{
  if (*(void **)(param_1 + 0x1d0) != (void *)0x0) {
    thunk_FUN_00fd29b0(*(void **)(param_1 + 0x1d0));
  }
  if (*(void **)(param_1 + 0x1e0) != (void *)0x0) {
    thunk_FUN_00fd29b0(*(void **)(param_1 + 0x1e0));
  }
  if (*(void **)(param_1 + 0x1d8) != (void *)0x0) {
    thunk_FUN_00fd29b0(*(void **)(param_1 + 0x1d8));
  }
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  *(undefined4 *)(param_1 + 0x1e0) = 0;
  *(undefined4 *)(param_1 + 0x1d8) = 0;
  *(undefined4 *)(param_1 + 0x1cc) = 0;
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  *(undefined4 *)(param_1 + 0x1d4) = 0;
  return;
}

// FUN_00fd5e00 @ 0x00fd5e00 (SporeApp(V2).c:1880881)
undefined4 FUN_00fd5e00(int param_1)
{
  int iVar1;
  
  FUN_00fd5d90(param_1);
  iVar1 = duck_malloc_5221d0(0xa0);
  *(int *)(param_1 + 0x1d0) = iVar1;
  if (iVar1 != 0) {
    *(uint *)(param_1 + 0x1cc) = iVar1 + 0x1fU & 0xffffffe0;
    iVar1 = duck_malloc_5221d0(0xa0);
    *(int *)(param_1 + 0x1e0) = iVar1;
    if (iVar1 != 0) {
      *(uint *)(param_1 + 0x1dc) = iVar1 + 0x1fU & 0xffffffe0;
      iVar1 = duck_malloc_5221d0(0xa0);
      *(int *)(param_1 + 0x1d8) = iVar1;
      if (iVar1 != 0) {
        *(uint *)(param_1 + 0x1d4) = iVar1 + 0x1fU & 0xffffffe0;
        return 1;
      }
    }
  }
  FUN_00fd5d90(param_1);
  return 0;
}

// FUN_00fd5e90 @ 0x00fd5e90 (SporeApp(V2).c:1880909)
void FUN_00fd5e90(int *param_1)
{
  if (*param_1 != 0) {
    FUN_00fd5d90(*param_1);
    FUN_00fd62d0((int *)(*param_1 + 0xf4));
    FUN_00fd6090((undefined4 *)(*param_1 + 0x148));
  }
  thunk_FUN_00fd29b0((void *)*param_1);
  *param_1 = 0;
  return;
}
