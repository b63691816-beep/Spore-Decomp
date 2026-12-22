/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00fc9a60 @ 0x00fc9a60 (SporeApp(V2).c:1871530) [vcall_this]
int FUN_00fc9a60(int param_1)
{
  void *this;
  int *piVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  size_t sVar16;
  undefined4 local_54;
  undefined2 local_30;
  undefined4 uStack_20;
  
  this = (void *)(param_1 + 0x14);
  FUN_00fc8580(this,GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 0));
  FUN_00fc8580(this,*(undefined4 *)(param_1 + 100));
  FUN_00fc8580(this,GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 4));
  FUN_00fc8580(this,GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 8));
  local_54 = 0xc0;
  if (*(int *)(param_1 + 0x34) != 0) {
    local_54 = 0x124;
  }
  FUN_00fc8580(this,local_54);
  FUN_00fc8580(this,GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 12));
  FUN_00fc8580(this,GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 16));
  FUN_00fc8580(this,0x38);
  uVar15 = *(undefined4 *)(param_1 + 0x3c);
  iVar12 = *(int *)(param_1 + 0x34);
  local_30 = 0x10;
  if (iVar12 != 0) {
    local_30 = 0x110;
  }
  uVar11 = *(undefined4 *)(param_1 + 0x44);
  uStack_20 = (**(code **)(**(int **)(param_1 + 0x38) + 0x54))((void *)(*(int *)(param_1 + 0x38)));
  if (*(int *)(param_1 + 0x34) != 0) {
    piVar1 = *(int **)(param_1 + 0x34);
    uVar5 = (**(code **)(**(int **)(param_1 + 0x38) + 0x54))((void *)(*(int *)(param_1 + 0x38)));
    uVar6 = (**(code **)(*piVar1 + 0x44))((void *)(piVar1));
    if (uVar5 < uVar6) {
      uStack_20 = (**(code **)(**(int **)(param_1 + 0x34) + 0x44))((void *)(*(int *)(param_1 + 0x34)));
    }
  }
  uVar7 = (**(code **)(**(int **)(param_1 + 0x38) + 0x28))((void *)(*(int *)(param_1 + 0x38)));
  uVar8 = (**(code **)(**(int **)(param_1 + 0x38) + 0x30))((void *)(*(int *)(param_1 + 0x38)));
  FUN_00fc8580(this,uVar15);
  FUN_00fc8580(this,0);
  FUN_00fc8580(this,0);
  FUN_00fc8580(this,CONCAT22(2,local_30));
  FUN_00fc8580(this,uVar11);
  FUN_00fc8580(this,0);
  FUN_00fc8580(this,(iVar12 != 0) + 1);
  FUN_00fc8580(this,uStack_20);
  FUN_00fc8580(this,uVar7);
  FUN_00fc8580(this,uVar8);
  FUN_00fc8580(this,0);
  FUN_00fc8580(this,0);
  FUN_00fc8580(this,0);
  FUN_00fc8580(this,0);
  FUN_00fc8580(this,GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 8));
  FUN_00fc8580(this,0x74);
  FUN_00fc8580(this,GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 20));
  FUN_00fc8580(this,GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 24));
  FUN_00fc8580(this,0x38);
  uVar8 = GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 48);
  uVar7 = GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 40);
  uVar15 = *(undefined4 *)(param_1 + 0x3c);
  uVar11 = *(undefined4 *)(param_1 + 0x44);
  uVar9 = (**(code **)(**(int **)(param_1 + 0x38) + 0x54))((void *)(*(int *)(param_1 + 0x38)));
  uVar10 = (**(code **)(**(int **)(param_1 + 0x38) + 0x48))((void *)(*(int *)(param_1 + 0x38)));
  uVar2 = (**(code **)(**(int **)(param_1 + 0x38) + 0x28))((void *)(*(int *)(param_1 + 0x38)));
  uVar3 = (**(code **)(**(int **)(param_1 + 0x38) + 0x30))((void *)(*(int *)(param_1 + 0x38)));
  FUN_00fc8580(this,uVar8);
  FUN_00fc8580(this,uVar7);
  FUN_00fc8580(this,0);
  FUN_00fc8550(this,0);
  FUN_00fc8550(this,0);
  FUN_00fc8580(this,0);
  FUN_00fc8580(this,uVar15);
  FUN_00fc8580(this,1000000);
  FUN_00fc8580(this,0);
  FUN_00fc8580(this,uVar11);
  FUN_00fc8580(this,uVar9);
  FUN_00fc8580(this,uVar10);
  FUN_00fc8580(this,0);
  FUN_00fc8550(this,0);
  FUN_00fc8550(this,0);
  FUN_00fc8550(this,uVar2);
  FUN_00fc8550(this,uVar3);
  FUN_00fc8580(this,GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 28));
  FUN_00fc8580(this,0x28);
  uVar11 = (**(code **)(**(int **)(param_1 + 0x38) + 0x28))((void *)(*(int *)(param_1 + 0x38)));
  uVar7 = (**(code **)(**(int **)(param_1 + 0x38) + 0x30))((void *)(*(int *)(param_1 + 0x38)));
  uVar2 = (**(code **)(**(int **)(param_1 + 0x38) + 0x4c))((void *)(*(int *)(param_1 + 0x38)));
  uVar3 = (**(code **)(**(int **)(param_1 + 0x38) + 0x50))((void *)(*(int *)(param_1 + 0x38)));
  uVar15 = GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 44);
  piVar1 = *(int **)(param_1 + 0x38);
  iVar12 = (**(code **)(*piVar1 + 0x50))((void *)(piVar1));
  iVar13 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1));
  iVar14 = (**(code **)(**(int **)(param_1 + 0x38) + 0x28))((void *)(*(int *)(param_1 + 0x38)));
  FUN_00fc8580(this,0x28);
  FUN_00fc8580(this,uVar11);
  FUN_00fc8580(this,uVar7);
  FUN_00fc8550(this,uVar2);
  FUN_00fc8550(this,uVar3);
  FUN_00fc8580(this,uVar15);
  FUN_00fc8580(this,(uint)(iVar14 * iVar12 * iVar13) >> 3);
  FUN_00fc8580(this,0);
  FUN_00fc8580(this,0);
  FUN_00fc8580(this,0);
  FUN_00fc8580(this,0);
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_00fc8580(this,GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 8));
    FUN_00fc8580(this,0x5c);
    FUN_00fc8580(this,GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 20));
    FUN_00fc8580(this,GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 24));
    FUN_00fc8580(this,0x38);
    uVar11 = GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 52);
    uVar7 = (**(code **)(**(int **)(param_1 + 0x34) + 0x40))((void *)(*(int *)(param_1 + 0x34)));
    piVar1 = *(int **)(param_1 + 0x34);
    iVar12 = (**(code **)(*piVar1 + 0x40))((void *)(piVar1));
    iVar13 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
    uVar15 = *(undefined4 *)(param_1 + 0x48);
    uVar8 = (**(code **)(**(int **)(param_1 + 0x34) + 0x44))((void *)(*(int *)(param_1 + 0x34)));
    uVar9 = (**(code **)(**(int **)(param_1 + 0x34) + 0x38))((void *)(*(int *)(param_1 + 0x34)));
    uVar10 = (**(code **)(**(int **)(param_1 + 0x34) + 0x40))((void *)(*(int *)(param_1 + 0x34)));
    FUN_00fc8580(this,uVar11);
    FUN_00fc8580(this,0);
    FUN_00fc8580(this,0);
    FUN_00fc8550(this,0);
    FUN_00fc8550(this,0);
    FUN_00fc8580(this,0);
    FUN_00fc8580(this,uVar7);
    FUN_00fc8580(this,iVar12 * iVar13);
    FUN_00fc8580(this,0);
    FUN_00fc8580(this,uVar15);
    FUN_00fc8580(this,uVar8);
    FUN_00fc8580(this,uVar9);
    FUN_00fc8580(this,uVar10);
    FUN_00fc8550(this,0);
    FUN_00fc8550(this,0);
    FUN_00fc8550(this,0);
    FUN_00fc8550(this,0);
    FUN_00fc8580(this,GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 28));
    FUN_00fc8580(this,0x10);
    uVar2 = (**(code **)(**(int **)(param_1 + 0x34) + 0x30))((void *)(*(int *)(param_1 + 0x34)));
    uVar15 = (**(code **)(**(int **)(param_1 + 0x34) + 0x28))((void *)(*(int *)(param_1 + 0x34)));
    uVar5 = (**(code **)(**(int **)(param_1 + 0x34) + 0x34))((void *)(*(int *)(param_1 + 0x34)));
    uVar3 = (**(code **)(**(int **)(param_1 + 0x34) + 0x40))((void *)(*(int *)(param_1 + 0x34)));
    uVar4 = (**(code **)(**(int **)(param_1 + 0x34) + 0x3c))((void *)(*(int *)(param_1 + 0x34)));
    FUN_00fc8550(this,1);
    FUN_00fc8550(this,uVar2);
    FUN_00fc8580(this,uVar15);
    FUN_00fc8580(this,uVar5 >> 3);
    FUN_00fc8550(this,uVar3);
    FUN_00fc8550(this,uVar4);
  }
  FUN_00fc8580(this,GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 32));
  iVar12 = (uint)(local_54 + 0x28 != 0) * 0x800;
  sVar16 = iVar12 - (local_54 + 0x28);
  FUN_00fc8580(this,sVar16);
  FUN_00fc8500(this,0,sVar16);
  FUN_00fc8580(this,GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 8));
  FUN_00fc8580(this,*(undefined4 *)(param_1 + 0x68));
  FUN_00fc8580(this,GHIDRA_PART(uint, s_RIFFAVI_LISThdrlavihstrlstrhstrf_015b179c, 36));
  return iVar12;
}

// rw_movie_MovieEncoder_Avi_AddAVIIndexEntry @ 0x00fca160 (SporeApp(V2).c:1871724) [ci_lift, vcall_this, vcall_unknown_this]
void rw_movie_MovieEncoder_Avi_AddAVIIndexEntry_ghidra(void *this, undefined4 *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  if (*(int *)((int)this + 0x58) != 0) {
    if (*(int *)(*(int *)((int)this + 0x58) + 4) == *(int *)((int)this + 0x60)) {
      if (*(int **)((int)this + 4) == (int *)0x0) {
        if (*(code **)((int)this + 8) != (code *)0x0) {
          (**(code **)((int)this + 8))
                    ("MovieEncoder_Avi: Allocator is NULL - unable to allocate index block.",
                     *(undefined4 *)((int)this + 0xc));
        }
      }
      else {
        uVar2 = (**(code **)(**(int **)((int)this + 4) + 8))((void *)(*(int *)((int)this + 4)), 0xc,"AVI Index Block",1);
        *(undefined4 *)(*(int *)((int)this + 0x58) + 8) = uVar2;
        puVar3 = *(undefined4 **)(*(int *)((int)this + 0x58) + 8);
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = 0;
      }
      *(undefined4 *)((int)this + 0x58) = *(undefined4 *)(*(int *)((int)this + 0x58) + 8);
    }
    if (*(int **)((int)this + 0x58) != (int *)0x0) {
      if (**(int **)((int)this + 0x58) == 0) {
        if (*(int **)((int)this + 4) == (int *)0x0) {
          if (*(code **)((int)this + 8) != (code *)0x0) {
            (**(code **)((int)this + 8))
                      ("MovieEncoder_Avi: Allocator is NULL - unable to allocate index buffer.",
                       *(undefined4 *)((int)this + 0xc));
          }
        }
        else {
          uVar2 = (**(code **)(**(int **)((int)this + 4) + 8))
                            ((void *)(*(int *)((int)this + 4)), *(int *)((int)this + 0x60) << 4,"AVI Index Buffer",1);
          **(undefined4 **)((int)this + 0x58) = uVar2;
        }
      }
      piVar1 = *(int **)((int)this + 0x58);
      if (*piVar1 != 0) {
        puVar3 = (undefined4 *)(piVar1[1] * 0x10 + *piVar1);
        *puVar3 = *param_1;
        puVar3[1] = param_1[1];
        puVar3[2] = param_1[2];
        puVar3[3] = param_1[3];
        piVar1 = (int *)(*(int *)((int)this + 0x58) + 4);
        *piVar1 = *piVar1 + 1;
        *(int *)((int)this + 0x5c) = *(int *)((int)this + 0x5c) + 1;
      }
    }
  }
  return;
}

// rw_movie_MovieEncoder_Avi_FreeAVIIndexEntries @ 0x00fca250 (SporeApp(V2).c:1871783) [ci_lift, vcall_this, vcall_unknown_this]
void rw_movie_MovieEncoder_Avi_FreeAVIIndexEntries_ghidra(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (*(int *)(param_1 + 4) != 0) {
    puVar1 = (undefined4 *)(param_1 + 0x4c);
    *(undefined4 **)(param_1 + 0x58) = puVar1;
    puVar3 = puVar1;
    while (puVar3 != (undefined4 *)0x0) {
      if (**(int **)(param_1 + 0x58) != 0) {
        (**(code **)(**(int **)(param_1 + 4) + 0xc))((void *)(*(int *)(param_1 + 4)), **(int **)(param_1 + 0x58),0);
      }
      puVar2 = *(undefined4 **)(param_1 + 0x58);
      puVar3 = (undefined4 *)puVar2[2];
      if (puVar2 != puVar1) {
        (**(code **)(**(int **)(param_1 + 4) + 0xc))((void *)(*(int *)(param_1 + 4)), puVar2,0);
      }
      *(undefined4 **)(param_1 + 0x58) = puVar3;
    }
    *(undefined4 **)(param_1 + 0x58) = puVar1;
    *puVar1 = 0;
    return;
  }
  if (*(code **)(param_1 + 8) != (code *)0x0) {
    (**(code **)(param_1 + 8))
              ("MovieEncoder_Avi: Allocator is NULL - unable to free index buffers.",
               *(undefined4 *)(param_1 + 0xc));
  }
  return;
}

// FUN_00fca300 @ 0x00fca300 (SporeApp(V2).c:1871838) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00fca300_ghidra(int param_1)
{
  int iVar1;
  
  if (*(undefined4 **)(param_1 + 0x6c) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x6c))((void *)(*(int *)(param_1 + 0x6c)), 0);
    (**(code **)(**(int **)(param_1 + 4) + 0xc))((void *)(*(int *)(param_1 + 4)), *(undefined4 *)(param_1 + 0x6c),0);
    *(undefined4 *)(param_1 + 0x6c) = 0;
  }
  iVar1 = rw_movie_BufferedWriter_GetBuffer(param_1 + 0x14);
  if (iVar1 != 0) {
    if (*(int **)(param_1 + 4) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 4) + 0xc))((void *)(*(int *)(param_1 + 4)), iVar1,0);
      return;
    }
    if (*(code **)(param_1 + 8) != (code *)0x0) {
      (**(code **)(param_1 + 8))
                ("MovieEncoder_Avi: Allocator is NULL - unable to free compression buffer.",
                 *(undefined4 *)(param_1 + 0xc));
    }
  }
  return;
}

// FUN_00fca460 @ 0x00fca460 (SporeApp(V2).c:1871865) [frame]
#undef DAT_015b17e8
#define DAT_015b17e8 (*(ushort *)GIMG(0x15b17e8))
void FUN_00fca460(void *param_1, size_t param_2, void *param_3)
{
  GHIDRA_FRAME(0x10);
  void *this;
  size_t sVar1;
#define local_10 GHIDRA_FARR(uint, [3], 0x10)
#define local_4 GHIDRA_FVAR(size_t, 0x4)
  
  if (param_3 != (void *)0x0) {
    this = (void *)((int)param_3 + 0x14);
    FUN_00fc8580(this,(uint)DAT_015b17e8 << 0x10 | 0x3130);
    FUN_00fc8580(this,param_2);
    FUN_00fc84b0(this,param_1,param_2);
    sVar1 = (param_2 + 1 & 0xfffffffe) - param_2;
    FUN_00fc8500(this,0xff,sVar1);
    local_10[2] = *(undefined4 *)((int)param_3 + 0x68);
    local_10[0] = (uint)DAT_015b17e8 << 0x10 | 0x3130;
    local_10[1] = 0x110;
    local_4 = param_2;
    rw_movie_MovieEncoder_Avi_AddAVIIndexEntry(param_3,local_10);
    *(int *)((int)param_3 + 0x68) = *(int *)((int)param_3 + 0x68) + sVar1 + 8 + param_2;
    *(int *)((int)param_3 + 100) = *(int *)((int)param_3 + 100) + sVar1 + 8 + param_2;
  }
  return;
}
#undef local_10
#undef local_4
#undef DAT_015b17e8
#define DAT_015b17e8 (*(short *)GIMG(0x15b17e8))

// FUN_00fca510 @ 0x00fca510 (SporeApp(V2).c:1871893) [frame]
#undef DAT_015b17e0
#define DAT_015b17e0 (*(ushort *)GIMG(0x15b17e0))
void FUN_00fca510(void *param_1, size_t param_2, undefined4 param_3, void *param_4)
{
  GHIDRA_FRAME(0x10);
  void *this;
  size_t sVar1;
#define local_10 GHIDRA_FARR(uint, [3], 0x10)
#define local_4 GHIDRA_FVAR(size_t, 0x4)
  
  if (param_4 != (void *)0x0) {
    this = (void *)((int)param_4 + 0x14);
    FUN_00fc8580(this,(uint)DAT_015b17e0 << 0x10 | 0x3030);
    FUN_00fc8580(this,param_2);
    FUN_00fc84b0(this,param_1,param_2);
    sVar1 = (param_2 + 1 & 0xfffffffe) - param_2;
    FUN_00fc8500(this,0xff,sVar1);
    local_10[2] = *(undefined4 *)((int)param_4 + 0x68);
    local_10[0] = (uint)DAT_015b17e0 << 0x10 | 0x3030;
    local_10[1] = 0x10;
    local_4 = param_2;
    rw_movie_MovieEncoder_Avi_AddAVIIndexEntry(param_4,local_10);
    *(int *)((int)param_4 + 0x68) = *(int *)((int)param_4 + 0x68) + sVar1 + 8 + param_2;
    *(int *)((int)param_4 + 100) = *(int *)((int)param_4 + 100) + sVar1 + 8 + param_2;
  }
  return;
}
#undef local_10
#undef local_4
#undef DAT_015b17e0
#define DAT_015b17e0 (*(short *)GIMG(0x15b17e0))

// rw_movie_MovieEncoder_Avi_AllocateBuffer @ 0x00fca5c0 (SporeApp(V2).c:1871921) [ci_lift, vcall_this, vcall_unknown_this]
void rw_movie_MovieEncoder_Avi_AllocateBuffer_ghidra(int param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = rw_movie_BufferedWriter_GetBuffer(param_1 + 0x14);
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 4) == 0) {
      if (*(code **)(param_1 + 8) != (code *)0x0) {
        (**(code **)(param_1 + 8))
                  ("MovieEncoder_Avi: Allocator is NULL - unable to free compression buffer.",
                   *(undefined4 *)(param_1 + 0xc));
      }
    }
    else {
      (**(code **)(**(int **)(param_1 + 4) + 0xc))((void *)(*(int *)(param_1 + 4)), iVar1,0);
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    uVar2 = (**(code **)(**(int **)(param_1 + 4) + 8))
                      ((void *)(*(int *)(param_1 + 4)), *(undefined4 *)(param_1 + 0x10),"AVI Compression Buffer",1);
    rw_movie_BufferedWriter_SetBuffer((void *)(param_1 + 0x14),uVar2,*(undefined4 *)(param_1 + 0x10));
    return;
  }
  if (*(code **)(param_1 + 8) != (code *)0x0) {
    (**(code **)(param_1 + 8))
              ("MovieEncoder_Avi: Allocator is NULL - unable to allocate compression buffer.",
               *(undefined4 *)(param_1 + 0xc));
  }
  return;
}

// FUN_00fca6c0 @ 0x00fca6c0 (SporeApp(V2).c:1871956) [vcall_this]
void FUN_00fca6c0(void *this, int *param_1)
{
  float10 fVar1;
  undefined4 uStack_8;
  
  *(int **)((int)this + 0x38) = param_1;
  if (param_1 != (int *)0x0) {
    fVar1 = (float10)(**(code **)(*param_1 + 0x38))((void *)(param_1));
    uStack_8 = (undefined4)(longlong)ROUND((float10)1e+06 / fVar1);
    *(undefined4 *)((int)this + 0x3c) = uStack_8;
    (**(code **)(**(int **)((int)this + 0x38) + 0x1c))((void *)(*(int *)((int)this + 0x38)), FUN_00fca510,this);
  }
  return;
}
