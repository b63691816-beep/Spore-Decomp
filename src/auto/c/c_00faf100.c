/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00faf100 @ 0x00faf100 (SporeApp(V2).c:1854464)
void FUN_00faf100(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  while (param_2 != param_1) {
    param_2 = param_2 + -0x32;
    param_3 = param_3 + -0x32;
    puVar2 = param_2;
    puVar3 = param_3;
    for (iVar1 = 0x32; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return;
}

// FUN_00faf140 @ 0x00faf140 (SporeApp(V2).c:1854487)
void FUN_00faf140(void *this, int param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  
  if (param_1 == *(int *)((int)this + 0x1c)) {
    fVar1 = (*(float *)((int)this + 0x20) + *(float *)((int)this + 0x28)) * 0.5;
    fVar2 = (*(float *)((int)this + 0x24) + *(float *)((int)this + 0x2c)) * 0.5;
    if (*param_2 <= fVar1 && fVar1 != *param_2) {
      if ((param_2[1] <= fVar2 && fVar2 != param_2[1]) && (*(void **)((int)this + 8) != (void *)0x0)
         ) {
        FUN_00faf140(*(void **)((int)this + 8),param_1,param_2);
      }
      if ((fVar2 <= param_2[3]) && (*(void **)((int)this + 0x10) != (void *)0x0)) {
        FUN_00faf140(*(void **)((int)this + 0x10),param_1,param_2);
      }
    }
    if (fVar1 <= param_2[2]) {
      if ((param_2[1] <= fVar2 && fVar2 != param_2[1]) &&
         (*(void **)((int)this + 0xc) != (void *)0x0)) {
        FUN_00faf140(*(void **)((int)this + 0xc),param_1,param_2);
      }
      if ((fVar2 <= param_2[3]) && (*(void **)((int)this + 0x14) != (void *)0x0)) {
        FUN_00faf140(*(void **)((int)this + 0x14),param_1,param_2);
      }
    }
    *(undefined1 *)((int)this + 0x90) = 1;
  }
  return;
}

// FUN_00faf220 @ 0x00faf220 (SporeApp(V2).c:1854525) [frame, vcall_this]
undefined4 FUN_00faf220(undefined4 *param_1)
{
  GHIDRA_FRAME(0x40);
  byte bVar1;
  int *this;
  undefined4 *puVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define auStack_14 GHIDRA_FARR(uint, [4], 0x14)
  
  this = *(int **)param_1[0x25];
  puVar2 = (undefined4 *)
           FUN_011f3620(this,10,(uint)*(byte *)(*this + 0xf) * this[2],
                        (uint)*(byte *)(*this + 0xf) * this[3]);
  if (puVar2 == (undefined4 *)0x0) {
    return 0;
  }
  iVar3 = param_1[6] + 3;
  bVar1 = *(byte *)(*this + 0xf);
  (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1));
  (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1));
  (**(code **)(*(int *)*param_1 + 0x10))((void *)(*param_1));
  fVar6 = 1.0 / (float)(int)param_1[6];
  fVar7 = -fVar6;
  fVar5 = fVar7;
  iStack_40 = iVar3;
  iStack_38 = iVar3;
  fVar4 = fVar7;
  if (0 < iVar3) {
    do {
      do {
        auStack_14[0] = param_1[7];
        fStack_1c = (float)param_1[0x18] * fVar5 + (float)param_1[0x16];
        fStack_18 = (float)param_1[0x18] * fVar4 + (float)param_1[0x17];
        if ((((fStack_1c < 0.0) || (fStack_18 < 0.0)) || (1.0 < fStack_1c)) || (1.0 < fStack_18)) {
          FUN_00685200(auStack_14,&fStack_1c,&fStack_18,(float *)0x0,(float *)0x0,0);
        }
        *puVar2 = 0x80008000;
        puVar2 = (undefined4 *)((int)puVar2 + (uint)bVar1);
        iStack_40 = iStack_40 + -1;
        fVar5 = fVar5 + fVar6;
      } while (iStack_40 != 0);
      iStack_38 = iStack_38 + -1;
      fVar4 = fVar4 + fVar6;
      fVar5 = fVar7;
      iStack_40 = iVar3;
    } while (iStack_38 != 0);
  }
  iVar3 = rw_graphics_VertexBuffer_Unlock(*(int *)param_1[0x25]);
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}
#undef iStack_40
#undef iStack_38
#undef fStack_1c
#undef fStack_18
#undef auStack_14

// FUN_00faf400 @ 0x00faf400 (SporeApp(V2).c:1854586)
void FUN_00faf400(void *this, int param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  
  if ((param_1 == *(int *)((int)this + 0x1c)) && (*(char *)((int)this + 0x6c) == '\0')) {
    fVar1 = (*(float *)((int)this + 0x20) + *(float *)((int)this + 0x28)) * 0.5;
    fVar2 = (*(float *)((int)this + 0x24) + *(float *)((int)this + 0x2c)) * 0.5;
    if (*param_2 <= fVar1 && fVar1 != *param_2) {
      if ((param_2[1] <= fVar2 && fVar2 != param_2[1]) && (*(void **)((int)this + 8) != (void *)0x0)
         ) {
        FUN_00faf400(*(void **)((int)this + 8),param_1,param_2);
      }
      if ((fVar2 <= param_2[3]) && (*(void **)((int)this + 0x10) != (void *)0x0)) {
        FUN_00faf400(*(void **)((int)this + 0x10),param_1,param_2);
      }
    }
    if (fVar1 <= param_2[2]) {
      if ((param_2[1] <= fVar2 && fVar2 != param_2[1]) &&
         (*(void **)((int)this + 0xc) != (void *)0x0)) {
        FUN_00faf400(*(void **)((int)this + 0xc),param_1,param_2);
      }
      if ((fVar2 <= param_2[3]) && (*(void **)((int)this + 0x14) != (void *)0x0)) {
        FUN_00faf400(*(void **)((int)this + 0x14),param_1,param_2);
      }
    }
    *(undefined1 *)((int)this + 0x91) = 1;
  }
  return;
}

// FUN_00faf4e0 @ 0x00faf4e0 (SporeApp(V2).c:1854620) [frame, vcall_this]
#undef DAT_016c9f58
#define DAT_016c9f58 (*(int * *)GIMG(0x16c9f58))
void FUN_00faf4e0(void *this, int param_1, void *param_2, int param_3)
{
  GHIDRA_FRAME(0x18);
  void *pvVar1;
  int iVar2;
  int iVar3;
#define aiStack_14 GHIDRA_FARR(int, [4], 0x14)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (((DAT_015b1538 == param_1) && (*(int *)((int)this + 0x1c) == DAT_015b153c)) && (param_3 == 0))
  {
    return;
  }
  DAT_015b153c = *(undefined4 *)((int)this + 0x1c);
  DAT_015b1538 = param_1;
  iVar2 = FUN_00f48a60();
  iVar2 = *(int *)(iVar2 + 0x5c + param_1 * 4);
  if (iVar2 == 0) {
    return;
  }
  pvVar1 = *(void **)(iVar2 + 4);
  if (pvVar1 == (void *)0x0) {
    return;
  }
  iVar2 = (**(code **)(**(int **)this + 0x10))((void *)(*(int *)this));
  switch(param_1) {
  case 0: ;
    iVar3 = FUN_00f98270(*(void **)this,*(int *)((int)this + 0x1c));
    FUN_00fc27e0(param_2,pvVar1,0,iVar3);
    FUN_00fc27e0((void *)((int)param_2 + 0x10),pvVar1,1,**(int **)(iVar2 + 0x300));
    iVar2 = FUN_00f96910(*(int *)((int)this + 0x1c));
    FUN_00fc27e0((void *)((int)param_2 + 0x20),pvVar1,2,iVar2);
    iVar2 = *DAT_016c9f58;
    iVar3 = 3;
    param_2 = (void *)((int)param_2 + 0x30);
    break;
  case 1: ;
    iVar2 = FUN_00f98270(*(void **)this,*(int *)((int)this + 0x1c));
    FUN_00fc27e0(param_2,pvVar1,0,iVar2);
    iVar2 = FUN_00f98260(*(void **)this,*(int *)((int)this + 0x1c));
    FUN_00fc27e0((void *)((int)param_2 + 0x10),pvVar1,1,iVar2);
    iVar2 = FUN_00f96910(*(int *)((int)this + 0x1c));
    iVar3 = 2;
    param_2 = (void *)((int)param_2 + 0x20);
    break;
  case 2: ;
    iVar3 = FUN_00f98260(*(void **)this,*(int *)((int)this + 0x1c));
    FUN_00fc27e0(param_2,pvVar1,0,iVar3);
    FUN_00fc27e0((void *)((int)param_2 + 0x10),pvVar1,1,**(int **)(iVar2 + 0x2f8));
    FUN_00fc27e0((void *)((int)param_2 + 0x20),pvVar1,2,**(int **)(iVar2 + 0x2f4));
    FUN_00fc27e0((void *)((int)param_2 + 0x30),pvVar1,3,**(int **)(iVar2 + 0x2fc));
    FUN_00fc27e0((void *)((int)param_2 + 0x40),pvVar1,4,*DAT_016c9f58);
    iVar2 = FUN_00f96a00();
    iVar3 = 5;
    param_2 = (void *)((int)param_2 + 0x50);
    break;
  case 3: ;
    iVar3 = FUN_00f98270(*(void **)this,*(int *)((int)this + 0x1c));
    FUN_00fc27e0(param_2,pvVar1,0,iVar3);
    iVar3 = FUN_00f98260(*(void **)this,*(int *)((int)this + 0x1c));
    FUN_00fc27e0((void *)((int)param_2 + 0x10),pvVar1,1,iVar3);
    FUN_00fc27e0((void *)((int)param_2 + 0x20),pvVar1,2,**(int **)(iVar2 + 0x30c));
    FUN_00fc27e0((void *)((int)param_2 + 0x30),pvVar1,3,**(int **)(iVar2 + 0x304));
    FUN_00fc27e0((void *)((int)param_2 + 0x40),pvVar1,4,**(int **)(iVar2 + 0x2f8));
    FUN_00fc27e0((void *)((int)param_2 + 0x50),pvVar1,5,**(int **)(iVar2 + 0x308));
    FUN_00fc27e0((void *)((int)param_2 + 0x60),pvVar1,6,**(int **)(iVar2 + 0x2fc));
    iVar2 = *DAT_016c9f58;
    iVar3 = 7;
    param_2 = (void *)((int)param_2 + 0x70);
    break;
  case 4: ;
    iVar3 = FUN_00f98270(*(void **)this,*(int *)((int)this + 0x1c));
    FUN_00fc27e0(param_2,pvVar1,0,iVar3);
    iVar3 = FUN_00f98260(*(void **)this,*(int *)((int)this + 0x1c));
    FUN_00fc27e0((void *)((int)param_2 + 0x10),pvVar1,1,iVar3);
    FUN_00fc27e0((void *)((int)param_2 + 0x20),pvVar1,2,**(int **)(iVar2 + 0x304));
    FUN_00fc27e0((void *)((int)param_2 + 0x30),pvVar1,3,**(int **)(iVar2 + 0x310));
    FUN_00fc27e0((void *)((int)param_2 + 0x40),pvVar1,4,**(int **)(iVar2 + 0x318));
    FUN_00fc27e0((void *)((int)param_2 + 0x50),pvVar1,5,**(int **)(iVar2 + 0x314));
    iVar2 = *DAT_016c9f58;
    iVar3 = 6;
    param_2 = (void *)((int)param_2 + 0x60);
    break;
  case 5: ;
    FUN_00fc27e0(param_2,pvVar1,0,*DAT_016c9f58);
    iVar2 = **(int **)(iVar2 + 0x324);
    iVar3 = 1;
    param_2 = (void *)((int)param_2 + 0x10);
    break;
  case 6: ;
  case 7: ;
  case 8: ;
  case 9: ;
    iVar2 = FUN_00f98270(*(void **)this,*(int *)((int)this + 0x1c));
    FUN_00fc27e0(param_2,pvVar1,0,iVar2);
    FUN_00fc27e0((void *)((int)param_2 + 0x10),pvVar1,1,param_3);
    iVar2 = FUN_0046f260(DAT_016c9f58);
    iVar3 = 2;
    param_2 = (void *)((int)param_2 + 0x20);
    break;
  case 10: ;
    aiStack_14[0] = 0;
    aiStack_14[1] = FUN_00f98260(*(void **)this,*(int *)((int)this + 0x1c));
    aiStack_14[2] = FUN_00f98270(*(void **)this,*(int *)((int)this + 0x1c));
    aiStack_14[3] = FUN_00f98280(*(void **)this,*(int *)((int)this + 0x1c));
    uStack_4 = FUN_00f96910(*(int *)((int)this + 0x1c));
    iVar2 = FUN_00f48a60();
    iVar2 = aiStack_14[*(int *)(iVar2 + 8)];
    iVar3 = 0;
    break;
  default: ;
    goto switchD_00faf550_default;
  }
  FUN_00fc27e0(param_2,pvVar1,iVar3,iVar2);
switchD_00faf550_default: ;
  FUN_011ee580(pvVar1);
  return;
}
#undef aiStack_14
#undef uStack_4
#undef DAT_016c9f58
#define DAT_016c9f58 (*(undefined4 *)GIMG(0x16c9f58))

// FUN_00faf890 @ 0x00faf890 (SporeApp(V2).c:1854741)
void FUN_00faf890(int param_1)
{
  int iVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if (*(int *)(param_1 + 0x170) != 0) {
    FUN_00f47380(*(int *)(param_1 + 0x170));
    *(undefined4 *)(param_1 + 0x170) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x18) + 2;
  iVar4 = ((int)(iVar1 + (iVar1 >> 0x1f & 0x1fU)) >> 5) + 1;
  *(int *)(param_1 + 0x178) = iVar4;
  uVar3 = iVar4 * iVar1 * 2;
  *(uint *)(param_1 + 0x174) = uVar3;
  lVar2 = (ulonglong)uVar3 * 4;
  puVar5 = (undefined4 *)
           DoAllocateBuckets_e68c90(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2,
                        "Terrain/SphereQuad/mAboveBelowMap",0);
  *(undefined4 **)(param_1 + 0x170) = puVar5;
  if (puVar5 != (undefined4 *)0x0) {
    Memset32(puVar5,0,*(int *)(param_1 + 0x174));
  }
  return;
}

// FUN_00faf920 @ 0x00faf920 (SporeApp(V2).c:1854772) [code_label]
uint FUN_00faf920(undefined4 *param_1, float *param_2, float *param_3, double param_4_)
{
  float param_4 = (float)param_4_;
  extern uint LAB_00faf9ff();
  uint uVar1;
  bool bVar2;
  bool bVar3;
  float *pfVar4;
  float *pfVar6;
  float *pfVar7;
  char cVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  char local_19;
  undefined3 uVar5;
  
  pfVar7 = (float *)param_1[1];
  pfVar6 = (float *)*param_1;
  uVar1 = ((int)pfVar7 - (int)pfVar6) / 0x14;
  if (uVar1 < 3) {
    return uVar1 & 0xffffff00;
  }
  bVar3 = true;
  bVar2 = true;
  pfVar4 = pfVar6;
  if (pfVar6 != pfVar7) {
    do {
      if (param_4 - 1.5258789e-05 <= pfVar4[1]) {
        if (param_4 + 1.5258789e-05 < pfVar4[1]) {
          bVar3 = false;
          bVar2 = false;
        }
      }
      else {
        bVar3 = true;
        bVar2 = true;
      }
      pfVar4 = pfVar4 + 5;
    } while (pfVar4 != pfVar7);
  }
  uVar5 = (undefined3)((uint)pfVar4 >> 8);
  cVar8 = '\0';
  local_19 = '\0';
  pfVar4 = pfVar7 + -5;
  if (pfVar6 != pfVar7) {
    do {
      fVar11 = pfVar6[1];
      if (bVar2) {
        if (param_4 + 1e-08 < fVar11) {
LAB_00faf9ff: ;
          fVar9 = (param_4 - pfVar4[1]) / (fVar11 - pfVar4[1]);
          if (0x7f800000 < (uint)ABS(fVar9)) {
            fVar9 = 0.5;
          }
          fVar10 = 1.0 - fVar9;
          fVar14 = fVar11 * fVar9 + pfVar4[1] * fVar10;
          fVar11 = *pfVar6 * fVar9 + fVar10 * *pfVar4;
          fVar12 = pfVar6[2] * fVar9 + pfVar4[2] * fVar10;
          fVar13 = pfVar6[3] * fVar9 + pfVar4[3] * fVar10;
          fVar9 = pfVar4[4] * fVar10 + pfVar6[4] * fVar9;
          if ((cVar8 == '\0') || (fVar11 < *param_2)) {
            *param_2 = fVar11;
            param_2[1] = fVar14;
            param_2[2] = fVar12;
            param_2[3] = fVar13;
            param_2[4] = fVar9;
            cVar8 = local_19;
          }
          if ((cVar8 == '\0') || (*param_3 <= fVar11 && fVar11 != *param_3)) {
            *param_3 = fVar11;
            param_3[1] = fVar14;
            param_3[2] = fVar12;
            param_3[3] = fVar13;
            param_3[4] = fVar9;
          }
          bVar2 = !bVar3;
          cVar8 = '\x01';
          uVar5 = (undefined3)((uint)fVar12 >> 8);
          local_19 = '\x01';
          bVar3 = bVar2;
        }
      }
      else if (fVar11 < param_4 - 1e-08) goto LAB_00faf9ff;
      pfVar7 = pfVar6 + 5;
      pfVar4 = pfVar6;
      pfVar6 = pfVar7;
    } while (pfVar7 != (float *)param_1[1]);
  }
  return CONCAT31(uVar5,cVar8);
}

// FUN_00fafb50 @ 0x00fafb50 (SporeApp(V2).c:1854868)
void FUN_00fafb50(float *param_1, int param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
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
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
  fVar13 = (*param_3 - *(float *)(param_2 + 0xc0)) /
           (*(float *)(param_2 + 0xd4) - *(float *)(param_2 + 0xc0));
  fVar17 = 1.0 - fVar13;
  fVar1 = *(float *)(param_2 + 0xdc);
  fVar19 = *(float *)(param_2 + 0xd8) * fVar13 + *(float *)(param_2 + 0xc4) * fVar17;
  fVar2 = *(float *)(param_2 + 0xe0);
  fVar3 = *(float *)(param_2 + 200);
  fVar4 = *(float *)(param_2 + 0xcc);
  fVar5 = *(float *)(param_2 + 0xd0);
  fVar6 = *(float *)(param_2 + 0xe4);
  fVar15 = (*param_3 - *(float *)(param_2 + 0xe8)) /
           (*(float *)(param_2 + 0xfc) - *(float *)(param_2 + 0xe8));
  fVar18 = 1.0 - fVar15;
  fVar16 = *(float *)(param_2 + 0x100) * fVar15 + *(float *)(param_2 + 0xec) * fVar18;
  fVar7 = *(float *)(param_2 + 0xf4);
  fVar8 = *(float *)(param_2 + 0x104);
  fVar9 = *(float *)(param_2 + 0xf0);
  fVar10 = *(float *)(param_2 + 0xf8);
  fVar11 = *(float *)(param_2 + 0x108);
  fVar12 = *(float *)(param_2 + 0x10c);
  fVar14 = (param_3[1] - fVar19) / (fVar16 - fVar19);
  fVar20 = 1.0 - fVar14;
  *param_1 = (*(float *)(param_2 + 0xfc) * fVar15 + *(float *)(param_2 + 0xe8) * fVar18) * fVar14 +
             fVar20 * (*(float *)(param_2 + 0xd4) * fVar13 + *(float *)(param_2 + 0xc0) * fVar17);
  param_1[1] = fVar16 * fVar14 + fVar20 * fVar19;
  param_1[2] = (fVar8 * fVar15 + fVar9 * fVar18) * fVar14 +
               fVar20 * (fVar1 * fVar13 + fVar3 * fVar17);
  param_1[3] = (fVar11 * fVar15 + fVar7 * fVar18) * fVar14 +
               (fVar2 * fVar13 + fVar4 * fVar17) * fVar20;
  param_1[4] = (fVar10 * fVar18 + fVar12 * fVar15) * fVar14 +
               fVar20 * (fVar5 * fVar17 + fVar6 * fVar13);
  return;
}

// FUN_00fafda0 @ 0x00fafda0 (SporeApp(V2).c:1854928)
void FUN_00fafda0(int *param_1)
{
  float fVar1;
  uint uVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar9 = -3.4028235e+38;
  iVar3 = *param_1;
  uVar2 = (param_1[1] - iVar3) / 0x14;
  uVar6 = 0;
  fVar10 = 3.4028235e+38;
  fVar8 = 3.4028235e+38;
  fVar7 = 3.4028235e+38;
  if (3 < (int)uVar2) {
    iVar5 = (uVar2 - 4 >> 2) + 1;
    pfVar4 = (float *)(iVar3 + 0x14);
    uVar6 = iVar5 * 4;
    do {
      fVar1 = pfVar4[-5];
      if (fVar1 <= fVar10) {
        fVar10 = fVar1;
      }
      if (fVar9 <= fVar1) {
        fVar9 = fVar1;
      }
      fVar1 = pfVar4[-4];
      if (fVar1 <= fVar8) {
        fVar8 = fVar1;
      }
      if (fVar7 <= fVar1) {
        fVar7 = fVar1;
      }
      fVar1 = *pfVar4;
      if (fVar1 <= fVar10) {
        fVar10 = fVar1;
      }
      if (fVar9 <= fVar1) {
        fVar9 = fVar1;
      }
      fVar1 = pfVar4[1];
      if (fVar1 <= fVar8) {
        fVar8 = fVar1;
      }
      if (fVar7 <= fVar1) {
        fVar7 = fVar1;
      }
      fVar1 = pfVar4[5];
      if (fVar1 <= fVar10) {
        fVar10 = fVar1;
      }
      if (fVar9 <= fVar1) {
        fVar9 = fVar1;
      }
      fVar1 = pfVar4[6];
      if (fVar1 <= fVar8) {
        fVar8 = fVar1;
      }
      if (fVar7 <= fVar1) {
        fVar7 = fVar1;
      }
      fVar1 = pfVar4[10];
      if (fVar1 <= fVar10) {
        fVar10 = fVar1;
      }
      if (fVar9 <= fVar1) {
        fVar9 = fVar1;
      }
      fVar1 = pfVar4[0xb];
      if (fVar1 <= fVar8) {
        fVar8 = fVar1;
      }
      if (fVar7 <= fVar1) {
        fVar7 = fVar1;
      }
      pfVar4 = pfVar4 + 0x14;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  if (uVar6 < uVar2) {
    pfVar4 = (float *)(iVar3 + uVar6 * 0x14);
    iVar3 = uVar2 - uVar6;
    do {
      fVar1 = *pfVar4;
      if (fVar1 <= fVar10) {
        fVar10 = fVar1;
      }
      if (fVar9 <= fVar1) {
        fVar9 = fVar1;
      }
      fVar1 = pfVar4[1];
      if (fVar1 <= fVar8) {
        fVar8 = fVar1;
      }
      if (fVar7 <= fVar1) {
        fVar7 = fVar1;
      }
      pfVar4 = pfVar4 + 5;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  param_1[0x2c] = (int)fVar10;
  param_1[0x2d] = (int)fVar8;
  param_1[0x2e] = (int)fVar9;
  param_1[0x2f] = (int)fVar7;
  return;
}

// FUN_00faff10 @ 0x00faff10 (SporeApp(V2).c:1855045) [frame]
void FUN_00faff10(int *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  float fVar11;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  fVar10 = 3.4028235e+38;
  fVar11 = -1.0;
  iVar1 = *param_1;
  iVar8 = (param_1[1] - iVar1) / 0x14;
  iVar7 = 0;
  local_4 = param_1;
  local_c = 3.4028235e+38;
  local_8 = -1.0;
  if (3 < iVar8) {
    iVar9 = (iVar8 - 4U >> 2) + 1;
    pfVar2 = (float *)(iVar1 + 0x18);
    iVar7 = iVar9 * 4;
    do {
      pfVar4 = pfVar2 + -5;
      pfVar5 = pfVar4;
      if (fVar10 <= pfVar2[-5]) {
        pfVar5 = &local_c;
      }
      local_c = *pfVar5;
      if (pfVar2[-5] <= fVar11) {
        pfVar4 = &local_8;
      }
      local_8 = *pfVar4;
      pfVar3 = pfVar2;
      if (*pfVar5 <= *pfVar2) {
        pfVar3 = &local_c;
      }
      local_c = *pfVar3;
      pfVar5 = pfVar2;
      if (*pfVar2 <= *pfVar4) {
        pfVar5 = &local_8;
      }
      pfVar4 = pfVar2 + 5;
      local_8 = *pfVar5;
      pfVar6 = pfVar4;
      if (*pfVar3 <= pfVar2[5]) {
        pfVar6 = &local_c;
      }
      local_c = *pfVar6;
      if (pfVar2[5] <= *pfVar5) {
        pfVar4 = &local_8;
      }
      pfVar5 = pfVar2 + 10;
      local_8 = *pfVar4;
      pfVar3 = pfVar5;
      if (*pfVar6 <= pfVar2[10]) {
        pfVar3 = &local_c;
      }
      fVar10 = *pfVar3;
      local_c = fVar10;
      if (pfVar2[10] <= *pfVar4) {
        pfVar5 = &local_8;
      }
      fVar11 = *pfVar5;
      pfVar2 = pfVar2 + 0x14;
      iVar9 = iVar9 + -1;
      local_8 = fVar11;
    } while (iVar9 != 0);
  }
  if (iVar7 < iVar8) {
    pfVar2 = (float *)(iVar1 + 4 + iVar7 * 0x14);
    iVar8 = iVar8 - iVar7;
    do {
      pfVar4 = pfVar2;
      if (local_c <= *pfVar2) {
        pfVar4 = &local_c;
      }
      local_c = *pfVar4;
      pfVar4 = pfVar2;
      if (*pfVar2 <= local_8) {
        pfVar4 = &local_8;
      }
      local_8 = *pfVar4;
      pfVar2 = pfVar2 + 5;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  local_4 = (int *)ghidra_f2p((local_8 - local_c));
  FUN_00faf920(param_1,(float *)(param_1 + 0x30),(float *)(param_1 + 0x35),
               ghidra_p2f((void *)(local_4)) * 0.3 + local_c);
  FUN_00faf920(param_1,(float *)(param_1 + 0x3a),(float *)(param_1 + 0x3f),
               ghidra_p2f((void *)(local_4)) * 0.6 + local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00fb0100 @ 0x00fb0100 (SporeApp(V2).c:1855150) [frame]
void FUN_00fb0100(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x20);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  int iVar12;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_1c = *(int *)((int)this + 0x1a0);
  local_20 = 0;
  local_14 = 0;
  for (iVar12 = (*(int *)((int)this + 0x1a4) - local_1c) / 0x30; 0 < iVar12; iVar12 = iVar12 - iVar6
      ) {
    local_18 = iVar12;
    iVar6 = FUN_006dde90(iVar12,&local_20,&local_14,param_1);
    iVar10 = 0;
    if (3 < iVar6) {
      iVar8 = 0;
      pfVar7 = (float *)(local_1c + 0x14);
      iVar11 = (iVar6 - 4U >> 2) + 1;
      iVar10 = iVar11 * 4;
      do {
        fVar1 = *(float *)((int)this + 100);
        fVar2 = pfVar7[-4];
        fVar3 = pfVar7[-1];
        fVar4 = pfVar7[-3];
        fVar5 = *pfVar7;
        pfVar9 = (float *)(local_20 + iVar8);
        *pfVar9 = pfVar7[-5] + (pfVar7[-2] - pfVar7[-5]) * fVar1;
        pfVar9[1] = fVar2 + (fVar3 - fVar2) * fVar1;
        pfVar9[2] = fVar4 + (fVar5 - fVar4) * fVar1;
        *(float *)(iVar8 + 0xc + local_20) = pfVar7[1];
        *(float *)(iVar8 + 0x10 + local_20) = pfVar7[2];
        *(float *)(iVar8 + 0x14 + local_20) = pfVar7[3];
        *(float *)(iVar8 + 0x18 + local_20) = pfVar7[4];
        *(float *)(iVar8 + 0x1c + local_20) = pfVar7[5];
        *(float *)(iVar8 + 0x20 + local_20) = pfVar7[6];
        fVar1 = *(float *)((int)this + 100);
        fVar2 = pfVar7[8];
        fVar3 = pfVar7[0xb];
        fVar4 = pfVar7[9];
        fVar5 = pfVar7[0xc];
        pfVar9 = (float *)(iVar8 + 0x24 + local_20);
        *pfVar9 = pfVar7[7] + (pfVar7[10] - pfVar7[7]) * fVar1;
        pfVar9[1] = fVar2 + (fVar3 - fVar2) * fVar1;
        pfVar9[2] = fVar4 + (fVar5 - fVar4) * fVar1;
        pfVar9 = (float *)(iVar8 + 0x30 + local_20);
        *pfVar9 = pfVar7[0xd];
        pfVar9[1] = pfVar7[0xe];
        pfVar9[2] = pfVar7[0xf];
        *(float *)(iVar8 + 0x3c + local_20) = pfVar7[0x10];
        *(float *)(iVar8 + 0x40 + local_20) = pfVar7[0x11];
        *(float *)(iVar8 + 0x44 + local_20) = pfVar7[0x12];
        fVar1 = *(float *)((int)this + 100);
        fVar2 = pfVar7[0x14];
        fVar3 = pfVar7[0x17];
        fVar4 = pfVar7[0x15];
        fVar5 = pfVar7[0x18];
        pfVar9 = (float *)(iVar8 + 0x48 + local_20);
        *pfVar9 = pfVar7[0x13] + (pfVar7[0x16] - pfVar7[0x13]) * fVar1;
        pfVar9[1] = fVar2 + (fVar3 - fVar2) * fVar1;
        pfVar9[2] = fVar4 + (fVar5 - fVar4) * fVar1;
        *(float *)(iVar8 + 0x54 + local_20) = pfVar7[0x19];
        *(float *)(iVar8 + 0x58 + local_20) = pfVar7[0x1a];
        *(float *)(iVar8 + 0x5c + local_20) = pfVar7[0x1b];
        *(float *)(iVar8 + 0x60 + local_20) = pfVar7[0x1c];
        *(float *)(iVar8 + 100 + local_20) = pfVar7[0x1d];
        *(float *)(iVar8 + 0x68 + local_20) = pfVar7[0x1e];
        fVar1 = *(float *)((int)this + 100);
        local_8 = pfVar7[0x20];
        fVar2 = pfVar7[0x23];
        local_4 = pfVar7[0x21];
        fVar3 = pfVar7[0x24];
        pfVar9 = (float *)(iVar8 + 0x6c + local_20);
        local_c = pfVar7[0x1f] + (pfVar7[0x22] - pfVar7[0x1f]) * fVar1;
        *pfVar9 = local_c;
        local_8 = local_8 + (fVar2 - local_8) * fVar1;
        pfVar9[1] = local_8;
        local_4 = local_4 + (fVar3 - local_4) * fVar1;
        pfVar9[2] = local_4;
        pfVar9 = (float *)(iVar8 + 0x78 + local_20);
        *pfVar9 = pfVar7[0x25];
        pfVar9[1] = pfVar7[0x26];
        pfVar9[2] = pfVar7[0x27];
        *(float *)(iVar8 + 0x84 + local_20) = pfVar7[0x28];
        *(float *)(iVar8 + 0x88 + local_20) = pfVar7[0x29];
        *(float *)(iVar8 + 0x8c + local_20) = pfVar7[0x2a];
        pfVar7 = pfVar7 + 0x30;
        iVar8 = iVar8 + 0x90;
        iVar11 = iVar11 + -1;
        iVar12 = local_18;
      } while (iVar11 != 0);
    }
    if (iVar10 < iVar6) {
      iVar8 = iVar10 * 0x24;
      pfVar7 = (float *)(iVar10 * 0x30 + 0x14 + local_1c);
      iVar10 = iVar6 - iVar10;
      do {
        fVar1 = *(float *)((int)this + 100);
        local_8 = pfVar7[-4];
        fVar2 = pfVar7[-1];
        local_4 = pfVar7[-3];
        fVar3 = *pfVar7;
        pfVar9 = (float *)(local_20 + iVar8);
        local_c = pfVar7[-5] + (pfVar7[-2] - pfVar7[-5]) * fVar1;
        *pfVar9 = local_c;
        local_8 = local_8 + (fVar2 - local_8) * fVar1;
        pfVar9[1] = local_8;
        local_4 = local_4 + (fVar3 - local_4) * fVar1;
        pfVar9[2] = local_4;
        *(float *)(iVar8 + 0xc + local_20) = pfVar7[1];
        iVar12 = iVar8 + 0xc + local_20;
        *(float *)(iVar12 + 4) = pfVar7[2];
        *(float *)(iVar12 + 8) = pfVar7[3];
        *(float *)(iVar8 + 0x18 + local_20) = pfVar7[4];
        *(float *)(iVar8 + 0x1c + local_20) = pfVar7[5];
        *(float *)(iVar8 + 0x20 + local_20) = pfVar7[6];
        pfVar7 = pfVar7 + 0xc;
        iVar8 = iVar8 + 0x24;
        iVar10 = iVar10 + -1;
        iVar12 = local_18;
      } while (iVar10 != 0);
    }
    local_10 = iVar6;
    FUN_006ddee0();
    local_1c = local_1c + iVar6 * 0x30;
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00fb05b0 @ 0x00fb05b0 (SporeApp(V2).c:1855298)
void FUN_00fb05b0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  while (param_1 != param_2) {
    puVar1 = param_1 + 0x32;
    puVar3 = param_3;
    puVar4 = param_1;
    for (iVar2 = 0x32; param_1 = puVar1, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  return;
}

// FUN_00fb05e0 @ 0x00fb05e0 (SporeApp(V2).c:1855321)
void FUN_00fb05e0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  undefined4 *puVar1;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    puVar1 = param_4 + 5;
    do {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *param_2;
        puVar1[-4] = param_2[1];
        puVar1[-3] = param_2[2];
        puVar1[-2] = param_2[3];
        puVar1[-1] = param_2[4];
        *puVar1 = param_2[5];
        puVar1[1] = param_2[6];
        puVar1[2] = param_2[7];
        puVar1[3] = param_2[8];
        *(undefined1 *)(puVar1 + 4) = *(undefined1 *)(param_2 + 9);
      }
      param_2 = param_2 + 10;
      param_4 = param_4 + 10;
      puVar1 = puVar1 + 10;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// FUN_00fb0650 @ 0x00fb0650 (SporeApp(V2).c:1855354)
void FUN_00fb0650(int param_1, int param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_2 != 0) {
    puVar1 = (undefined4 *)(param_1 + 0x14);
    do {
      if (puVar1 != (undefined4 *)0x14) {
        puVar1[-5] = *param_3;
        puVar1[-4] = param_3[1];
        puVar1[-3] = param_3[2];
        puVar1[-2] = param_3[3];
        puVar1[-1] = param_3[4];
        *puVar1 = param_3[5];
        puVar1[1] = param_3[6];
        puVar1[2] = param_3[7];
        puVar1[3] = param_3[8];
        *(undefined1 *)(puVar1 + 4) = *(undefined1 *)(param_3 + 9);
      }
      param_2 = param_2 + -1;
      puVar1 = puVar1 + 10;
    } while (param_2 != 0);
  }
  return;
}

// FUN_00fb06b0 @ 0x00fb06b0 (SporeApp(V2).c:1855383)
undefined4 * FUN_00fb06b0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_3 + 5;
    puVar1 = param_1 + 5;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        puVar2[-4] = puVar1[-4];
        puVar2[-3] = puVar1[-3];
        puVar2[-2] = puVar1[-2];
        puVar2[-1] = puVar1[-1];
        *puVar2 = *puVar1;
        puVar2[1] = puVar1[1];
        puVar2[2] = puVar1[2];
        puVar2[3] = puVar1[3];
        *(undefined1 *)(puVar2 + 4) = *(undefined1 *)(puVar1 + 4);
      }
      param_1 = param_1 + 10;
      puVar1 = puVar1 + 10;
      param_3 = param_3 + 10;
      puVar2 = puVar2 + 10;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00fb0730 @ 0x00fb0730 (SporeApp(V2).c:1855417) [frame]
void FUN_00fb0730(void *this, double param_1_, double param_2_)
{
  GHIDRA_FRAME(0x1c8);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float fVar7;
#define local_1c8 GHIDRA_FARR(float, [6], 0x1c8)
#define local_1b0 GHIDRA_FARR(float, [2], 0x1b0)
#define local_1a8 GHIDRA_FVAR(uint, 0x1a8)
#define local_1a4 GHIDRA_FVAR(float, 0x1a4)
#define local_1a0 GHIDRA_FVAR(float, 0x1a0)
#define local_19c GHIDRA_FVAR(uint, 0x19c)
#define local_198 GHIDRA_FVAR(undefined4, 0x198)
#define local_194 GHIDRA_FVAR(float, 0x194)
#define local_190 GHIDRA_FVAR(uint, 0x190)
#define local_18c GHIDRA_FVAR(undefined4, 0x18c)
#define local_188 GHIDRA_FVAR(float, 0x188)
#define local_184 GHIDRA_FVAR(uint, 0x184)
#define local_180 GHIDRA_FVAR(float, 0x180)
#define local_17c GHIDRA_FVAR(float, 0x17c)
#define local_178 GHIDRA_FVAR(uint, 0x178)
#define local_174 GHIDRA_FVAR(float, 0x174)
#define local_170 GHIDRA_FVAR(float, 0x170)
#define local_16c GHIDRA_FVAR(uint, 0x16c)
#define local_168 GHIDRA_FVAR(float, 0x168)
#define local_164 GHIDRA_FVAR(float, 0x164)
#define local_160 GHIDRA_FVAR(uint, 0x160)
#define local_15c GHIDRA_FVAR(undefined4, 0x15c)
#define local_158 GHIDRA_FVAR(float, 0x158)
#define local_154 GHIDRA_FVAR(uint, 0x154)
#define local_150 GHIDRA_FVAR(float, 0x150)
#define local_14c GHIDRA_FVAR(float, 0x14c)
#define local_148 GHIDRA_FVAR(uint, 0x148)
#define afStack_144 GHIDRA_FARR(float, [27], 0x144)
#define afStack_d8 GHIDRA_FARR(float, [27], 0xd8)
#define afStack_6c GHIDRA_FARR(float, [27], 0x6c)
  
  *(float *)((int)this + 0x88) = param_1;
  *(float *)((int)this + 0x8c) = param_2;
  local_1b0[0] = *(float *)((int)this + 0x20);
  local_1b0[1] = *(float *)((int)this + 0x24);
  local_1a0 = *(float *)((int)this + 0x2c);
  local_1a4 = local_1b0[0];
  local_198 = *(undefined4 *)((int)this + 0x28);
  local_1a8 = *(uint *)((int)this + 0x1c);
  local_194 = local_1b0[1];
  local_18c = *(undefined4 *)((int)this + 0x28);
  local_188 = local_1a0;
  local_180 = (local_1b0[0] + *(float *)((int)this + 0x28)) * 0.5;
  local_17c = (local_1b0[1] + local_1a0) * 0.5;
  local_174 = local_1b0[0];
  local_170 = local_17c;
  local_168 = local_180;
  local_164 = local_1b0[1];
  local_15c = *(undefined4 *)((int)this + 0x28);
  local_158 = local_17c;
  local_150 = local_180;
  local_19c = local_1a8;
  local_190 = local_1a8;
  local_184 = local_1a8;
  local_178 = local_1a8;
  local_16c = local_1a8;
  local_160 = local_1a8;
  local_154 = local_1a8;
  local_14c = local_1a0;
  local_148 = local_1a8;
  *(undefined4 *)((int)this + 0x70) = 0x7f7fffff;
  *(undefined4 *)((int)this + 0x74) = 0x7f7fffff;
  local_1c8[0] = -3.4028235e+38;
  *(undefined4 *)((int)this + 0x78) = 0x7f7fffff;
  *(undefined4 *)((int)this + 0x7c) = 0xff7fffff;
  local_1c8[1] = -3.4028235e+38;
  local_1c8[2] = -3.4028235e+38;
  *(undefined4 *)((int)this + 0x80) = 0xff7fffff;
  *(undefined4 *)((int)this + 0x84) = 0xff7fffff;
  iVar6 = 0;
  do {
    iVar1 = ((int)*(uint *)((int)&local_1a8 + iVar6) >> 1) * 4;
    fVar4 = *(float *)((int)local_1b0 + iVar6) * 2.0 - 1.0;
    fVar2 = *(float *)((int)local_1b0 + iVar6 + 4) * 2.0 - 1.0;
    fVar3 = 1.0 / SQRT(fVar2 * fVar2 + fVar4 * fVar4 + 1.0);
    fVar7 = fVar3;
    if ((*(uint *)((int)&local_1a8 + iVar6) & 1) != 0) {
      fVar7 = -fVar3;
    }
    local_1c8[(byte)(&DAT_01491084)[iVar1]] = fVar7 * fVar4;
    local_1c8[(byte)(&DAT_01491085)[iVar1]] = fVar3 * fVar2;
    local_1c8[(byte)(&DAT_01491086)[iVar1]] = fVar7;
    *(float *)((int)afStack_6c + iVar6) = local_1c8[0];
    *(float *)((int)afStack_6c + iVar6 + 4) = local_1c8[1];
    *(float *)((int)afStack_6c + iVar6 + 8) = local_1c8[2];
    fVar2 = *(float *)((int)afStack_6c + iVar6);
    fVar3 = *(float *)((int)afStack_6c + iVar6 + 4);
    fVar4 = *(float *)((int)afStack_6c + iVar6 + 8);
    *(float *)((int)afStack_144 + iVar6) = fVar2 * param_2;
    fVar7 = *(float *)((int)this + 0x70);
    *(float *)((int)afStack_144 + iVar6 + 4) = fVar3 * param_2;
    fVar5 = *(float *)((int)this + 0x7c);
    *(float *)((int)afStack_d8 + iVar6) = fVar2 * param_1;
    *(float *)((int)afStack_d8 + iVar6 + 4) = fVar3 * param_1;
    *(float *)((int)afStack_d8 + iVar6 + 8) = fVar4 * param_1;
    *(float *)((int)afStack_144 + iVar6 + 8) = fVar4 * param_2;
    if (fVar7 <= fVar5) {
      fVar2 = *(float *)((int)afStack_d8 + iVar6);
      if (fVar7 <= fVar2) {
        if (fVar5 < fVar2) {
          *(float *)((int)this + 0x7c) = fVar2;
        }
      }
      else {
        *(float *)((int)this + 0x70) = fVar2;
      }
      fVar2 = *(float *)((int)afStack_d8 + iVar6 + 4);
      if (*(float *)((int)this + 0x74) <= fVar2) {
        if (*(float *)((int)this + 0x80) <= fVar2 && fVar2 != *(float *)((int)this + 0x80)) {
          *(float *)((int)this + 0x80) = fVar2;
        }
      }
      else {
        *(float *)((int)this + 0x74) = fVar2;
      }
      fVar2 = *(float *)((int)afStack_d8 + iVar6 + 8);
      if (*(float *)((int)this + 0x78) <= fVar2) {
        if (*(float *)((int)this + 0x84) <= fVar2 && fVar2 != *(float *)((int)this + 0x84)) {
          *(float *)((int)this + 0x84) = fVar2;
        }
      }
      else {
        *(float *)((int)this + 0x78) = fVar2;
      }
    }
    else {
      *(undefined4 *)((int)this + 0x70) = *(undefined4 *)((int)afStack_d8 + iVar6);
      *(undefined4 *)((int)this + 0x74) = *(undefined4 *)((int)afStack_d8 + iVar6 + 4);
      *(undefined4 *)((int)this + 0x78) = *(undefined4 *)((int)afStack_d8 + iVar6 + 8);
      *(undefined4 *)((int)this + 0x7c) = *(undefined4 *)((int)afStack_d8 + iVar6);
      *(undefined4 *)((int)this + 0x80) = *(undefined4 *)((int)afStack_d8 + iVar6 + 4);
      *(undefined4 *)((int)this + 0x84) = *(undefined4 *)((int)afStack_d8 + iVar6 + 8);
    }
    if (*(float *)((int)this + 0x70) <= *(float *)((int)this + 0x7c)) {
      fVar2 = *(float *)((int)afStack_144 + iVar6);
      if (*(float *)((int)this + 0x70) <= fVar2) {
        if (*(float *)((int)this + 0x7c) < fVar2) {
          *(float *)((int)this + 0x7c) = fVar2;
        }
      }
      else {
        *(float *)((int)this + 0x70) = fVar2;
      }
      fVar2 = *(float *)((int)afStack_144 + iVar6 + 4);
      if (*(float *)((int)this + 0x74) <= fVar2) {
        if (*(float *)((int)this + 0x80) <= fVar2 && fVar2 != *(float *)((int)this + 0x80)) {
          *(float *)((int)this + 0x80) = fVar2;
        }
      }
      else {
        *(float *)((int)this + 0x74) = fVar2;
      }
      fVar2 = *(float *)((int)afStack_144 + iVar6 + 8);
      if (*(float *)((int)this + 0x78) <= fVar2) {
        if (*(float *)((int)this + 0x84) <= fVar2 && fVar2 != *(float *)((int)this + 0x84)) {
          *(float *)((int)this + 0x84) = fVar2;
        }
      }
      else {
        *(float *)((int)this + 0x78) = fVar2;
      }
    }
    else {
      *(undefined4 *)((int)this + 0x70) = *(undefined4 *)((int)afStack_144 + iVar6);
      *(undefined4 *)((int)this + 0x74) = *(undefined4 *)((int)afStack_144 + iVar6 + 4);
      *(undefined4 *)((int)this + 0x78) = *(undefined4 *)((int)afStack_144 + iVar6 + 8);
      *(undefined4 *)((int)this + 0x7c) = *(undefined4 *)((int)afStack_144 + iVar6);
      *(undefined4 *)((int)this + 0x80) = *(undefined4 *)((int)afStack_144 + iVar6 + 4);
      *(undefined4 *)((int)this + 0x84) = *(undefined4 *)((int)afStack_144 + iVar6 + 8);
    }
    iVar6 = iVar6 + 0xc;
  } while (iVar6 < 0x6c);
  return;
}
#undef local_1c8
#undef local_1b0
#undef local_1a8
#undef local_1a4
#undef local_1a0
#undef local_19c
#undef local_198
#undef local_194
#undef local_190
#undef local_18c
#undef local_188
#undef local_184
#undef local_180
#undef local_17c
#undef local_178
#undef local_174
#undef local_170
#undef local_16c
#undef local_168
#undef local_164
#undef local_160
#undef local_15c
#undef local_158
#undef local_154
#undef local_150
#undef local_14c
#undef local_148
#undef afStack_144
#undef afStack_d8
#undef afStack_6c

// FUN_00fb0bd0 @ 0x00fb0bd0 (SporeApp(V2).c:1855604) [frame, vcall_this]
void FUN_00fb0bd0(undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  void *this;
  int iVar1;
  int iVar2;
  float10 fVar3;
  float fVar4;
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  this = (void *)(**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1));
  iVar1 = (**(code **)(*(int *)*param_1 + 0x10))((void *)(*param_1));
  fStack_8 = *(float *)((int)this + 0x34);
  fStack_c = *(float *)((int)this + 0x38);
  if (*(char *)(param_1 + 0x1b) != '\0') {
    fVar3 = FUN_00fb9aa0(iVar1);
    fVar3 = fVar3 * (float10)fStack_c + (float10)fStack_8;
    FUN_00fb0730(param_1,(float)fVar3,(float)fVar3);
    return;
  }
  fVar4 = 1.0 / ((float)param_1[10] - (float)param_1[8]);
  iStack_4 = (int)ROUND((float)param_1[9] * fVar4);
  iVar2 = 0;
  for (iVar1 = (int)ROUND(fVar4); 1 < iVar1; iVar1 = iVar1 / 2) {
    iVar2 = iVar2 + 1;
  }
  cTerrainMapSet_GetHeightRange(this,iVar2,param_1[7],(int)ROUND((float)param_1[8] * fVar4),iStack_4,&fStack_10,
               &fStack_14);
  if (fStack_14 < *(float *)((int)this + 0x3c)) {
    fStack_14 = *(float *)((int)this + 0x3c);
  }
  FUN_00fb0730(param_1,fStack_10 * fStack_c + fStack_8,fStack_14 * fStack_c + fStack_8);
  return;
}
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef iStack_4

// FUN_00fb0d20 @ 0x00fb0d20 (SporeApp(V2).c:1855645)
void FUN_00fb0d20(void *this, int param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  
  if (param_1 == *(int *)((int)this + 0x1c)) {
    while( true ) {
      FUN_00fb0bd0(this);
      fVar1 = (*(float *)((int)this + 0x20) + *(float *)((int)this + 0x28)) * 0.5;
      fVar2 = (*(float *)((int)this + 0x24) + *(float *)((int)this + 0x2c)) * 0.5;
      if (*param_2 <= fVar1 && fVar1 != *param_2) {
        if ((param_2[1] <= fVar2 && fVar2 != param_2[1]) &&
           (*(void **)((int)this + 8) != (void *)0x0)) {
          FUN_00fb0d20(*(void **)((int)this + 8),param_1,param_2);
        }
        if ((fVar2 <= param_2[3]) && (*(void **)((int)this + 0x10) != (void *)0x0)) {
          FUN_00fb0d20(*(void **)((int)this + 0x10),param_1,param_2);
        }
      }
      if (param_2[2] < fVar1) break;
      if ((param_2[1] <= fVar2 && fVar2 != param_2[1]) &&
         (*(void **)((int)this + 0xc) != (void *)0x0)) {
        FUN_00fb0d20(*(void **)((int)this + 0xc),param_1,param_2);
      }
      if (param_2[3] < fVar2) {
        return;
      }
      this = *(void **)((int)this + 0x14);
      if (this == (undefined4 *)0x0) {
        return;
      }
      if (param_1 != *(int *)((int)this + 0x1c)) {
        return;
      }
    }
  }
  return;
}

// FUN_00fb0e00 @ 0x00fb0e00 (SporeApp(V2).c:1855687) [frame, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
uint FUN_00fb0e00(undefined4 *param_1)
{
  GHIDRA_FRAME(0x138);
  undefined2 uVar1;
  int *piVar2;
  bool bVar3;
  undefined4 *puVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
#define bStack_131 GHIDRA_FVAR(bool, 0x131)
#define fStack_130 GHIDRA_FVAR(float, 0x130)
#define cStack_12a GHIDRA_FVAR(char, 0x12a)
#define bStack_129 GHIDRA_FVAR(byte, 0x129)
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define local_121 GHIDRA_FVAR(char, 0x121)
#define fStack_120 GHIDRA_FVAR(float, 0x120)
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define uStack_118 GHIDRA_FVAR(uint, 0x118)
#define fStack_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FVAR(int, 0x110)
#define fStack_10c GHIDRA_FVAR(float, 0x10c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define fStack_104 GHIDRA_FVAR(float, 0x104)
#define fStack_100 GHIDRA_FVAR(float, 0x100)
#define uStack_fc GHIDRA_FVAR(uint, 0xfc)
#define fStack_f8 GHIDRA_FVAR(float, 0xf8)
#define fStack_f4 GHIDRA_FVAR(float, 0xf4)
#define fStack_f0 GHIDRA_FVAR(float, 0xf0)
#define uStack_ec GHIDRA_FVAR(uint, 0xec)
#define fStack_e8 GHIDRA_FVAR(float, 0xe8)
#define fStack_e4 GHIDRA_FVAR(float, 0xe4)
#define uStack_e0 GHIDRA_FVAR(uint, 0xe0)
#define fStack_dc GHIDRA_FVAR(float, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define iStack_d4 GHIDRA_FVAR(int, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define iStack_c8 GHIDRA_FVAR(int, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(undefined4 *, 0xb8)
#define local_b4 GHIDRA_FVAR(uint, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  piVar2 = (int *)param_1[0x25];
  if ((piVar2 != (int *)0x0) && (*piVar2 != 0)) {
    piVar2 = (int *)*piVar2;
    iVar8 = *piVar2;
    if (iVar8 != 0) {
      local_121 = 1 < *(ushort *)(iVar8 + 0xc);
      local_b8 = (undefined4 *)
                 FUN_011f3620(piVar2,10,(uint)*(byte *)(iVar8 + 0xf) * piVar2[2],
                              (uint)*(byte *)(iVar8 + 0xf) * piVar2[3]);
      if (local_b8 != (undefined4 *)0x0) {
        local_b4 = (uint)*(byte *)(*piVar2 + 0xf);
        iVar8 = param_1[6];
        local_110 = iVar8 + 3;
        iVar5 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1));
        iStack_c8 = *(int *)(iVar5 + 8);
        param_1[0x22] = 0x7f7fffff;
        param_1[0x23] = 0;
        (**(code **)(*(int *)*param_1 + 0x10))((void *)(*param_1));
        fStack_10c = *(float *)(iVar5 + 0x3c);
        fStack_a4 = *(float *)(iVar5 + 0x34);
        fStack_a8 = *(float *)(iVar5 + 0x38);
        fStack_34 = fStack_10c * fStack_a8 + fStack_a4;
        fStack_114 = 1.0 / (float)(int)param_1[6];
        fStack_d8 = (float)param_1[0xc] * fStack_114;
        FUN_00fb0bd0(param_1);
        fStack_d0 = 0.15;
        FUN_0040cf10(DAT_015fd918,0xd81e2934,&fStack_d0);
        bStack_131 = FUN_006a25a0(DAT_015fd918,0xf3ea2b1d);
        if ((DAT_016d66aa == '\0') && ((!bStack_131 || (bStack_131 = true, param_1[1] != 0)))) {
          bStack_131 = false;
        }
        fVar11 = FUN_006a2710((int)DAT_015fd918,3.266058e+32);
        fStack_54 = (float)fVar11;
        fStack_dc = 0.0;
        iStack_d4 = 0;
        if (0 < iVar8 + 3) {
          fStack_b0 = 0.0;
          fStack_98 = 0.0;
          do {
            fStack_c4 = 0.0;
            if ((iStack_d4 == 0) || (cStack_12a = '\0', iStack_d4 == local_110 + -1)) {
              cStack_12a = '\x01';
            }
            if ((1 < iStack_d4) && (iStack_d4 < local_110 + -1)) {
              fStack_dc = fStack_dc + fStack_114;
            }
            bStack_129 = (byte)iStack_d4 & 1;
            uStack_fc = 0;
            do {
              if (((cStack_12a == '\0') && (uStack_fc != 0)) && (uStack_fc != local_110 - 1U)) {
                bVar3 = false;
              }
              else {
                bVar3 = true;
              }
              if ((1 < (int)uStack_fc) && ((int)uStack_fc < local_110 + -1)) {
                fStack_c4 = fStack_c4 + fStack_114;
              }
              uStack_118 = param_1[7];
              fStack_11c = (float)param_1[0x18] * fStack_dc + (float)param_1[0x17];
              fStack_120 = (float)param_1[0x18] * fStack_c4 + (float)param_1[0x16];
              fStack_c0 = fStack_11c;
              fStack_bc = fStack_120;
              if (((fStack_120 < 0.0) || (fStack_11c < 0.0)) ||
                 ((1.0 < fStack_120 || (1.0 < fStack_11c)))) {
                FUN_00685200(&uStack_118,&fStack_120,&fStack_11c,(float *)0x0,(float *)0x0,0);
              }
              iVar8 = iStack_c8;
              fVar11 = FUN_00f8d620(iStack_c8,&fStack_120);
              fStack_cc = (float)fVar11;
              fStack_128 = (float)fVar11;
              if (fVar11 * (float10)fStack_a8 + (float10)fStack_a4 < (float10)fStack_34) {
                fStack_128 = fStack_10c;
              }
              if (bVar3) {
                fStack_44 = fStack_128 - fStack_d0;
                fStack_84 = fStack_128 - 0.01;
                fStack_10 = (float)param_1[0x22];
                if ((float)param_1[0x22] <= fStack_44) {
                  fStack_10 = fStack_44;
                }
                if (fStack_84 <= fStack_10) {
                  fStack_10 = fStack_84;
                }
                fStack_128 = fStack_10;
              }
              fStack_ac = fStack_128 * 32767.0;
              fStack_130 = (float)((int)ROUND(fStack_128 * 32767.0) + 0x8000);
              pfVar7 = &fStack_130;
              if ((int)fStack_130 < 1) {
                pfVar7 = &fStack_b0;
              }
              uVar1 = *(undefined2 *)pfVar7;
              fStack_a0 = (float)fVar11 * 32767.0;
              fStack_130 = (float)((int)ROUND(fStack_a0) + 0x8000);
              pfVar7 = &fStack_130;
              if ((int)fStack_130 < 1) {
                pfVar7 = &fStack_98;
              }
              uVar10 = *(undefined2 *)pfVar7;
              uVar9 = uVar1;
              if ((!bVar3) && (((uStack_fc & 1) == 0 || (bStack_129 == 0)))) {
                uStack_ec = param_1[7];
                if ((uStack_fc & 1) == 0) {
                  fStack_e8 = fStack_bc - fStack_d8;
                  fStack_f4 = fStack_bc + fStack_d8;
                  fStack_e4 = fStack_c0;
                  fStack_f0 = fStack_c0;
                  if (bStack_129 == 0) {
                    fStack_e4 = fStack_c0 + fStack_d8;
                    fStack_f0 = fStack_c0 - fStack_d8;
                  }
                }
                else {
                  fStack_e4 = fStack_c0 - fStack_d8;
                  fStack_f0 = fStack_c0 + fStack_d8;
                  fStack_f4 = fStack_bc;
                  fStack_e8 = fStack_bc;
                }
                uStack_e0 = uStack_ec;
                if ((((fStack_e8 < 0.0) || (fStack_e4 < 0.0)) || (1.0 < fStack_e8)) ||
                   (1.0 < fStack_e4)) {
                  FUN_00685200(&uStack_e0,&fStack_e8,&fStack_e4,(float *)0x0,(float *)0x0,0);
                }
                if (((fStack_f4 < 0.0) || (fStack_f0 < 0.0)) ||
                   ((1.0 < fStack_f4 || (1.0 < fStack_f0)))) {
                  FUN_00685200(&uStack_ec,&fStack_f4,&fStack_f0,(float *)0x0,(float *)0x0,0);
                }
                fVar11 = FUN_00f8d620(iVar8,&fStack_e8);
                fStack_130 = (float)fVar11;
                fVar11 = FUN_00f8d620(iVar8,&fStack_f4);
                fVar11 = (fVar11 + (float10)fStack_130) * (float10)0.5;
                fStack_f8 = (float)fVar11;
                fStack_64 = (float)fVar11;
                if (fVar11 < (float10)fStack_10c) {
                  fStack_64 = fStack_10c;
                }
                fStack_64 = fStack_64 * 32767.0;
                fStack_130 = (float)((int)ROUND(fStack_64) + 0x8000);
                fStack_100 = 0.0;
                pfVar7 = &fStack_130;
                if ((int)ROUND(fStack_64) + 0x8000 < 1) {
                  pfVar7 = &fStack_100;
                }
                fStack_9c = (float)fVar11 * 32767.0;
                fStack_f8 = (float)((int)ROUND(fStack_9c) + 0x8000);
                fStack_100 = 0.0;
                pfVar6 = &fStack_f8;
                if ((int)fStack_f8 < 1) {
                  pfVar6 = &fStack_100;
                }
                uVar10 = *(undefined2 *)pfVar6;
                uVar9 = *(undefined2 *)pfVar7;
              }
              puVar4 = local_b8;
              iVar8 = iStack_c8;
              *local_b8 = CONCAT22(uVar9,uVar1);
              if (local_121 != '\0') {
                if (((bStack_131 == false) || (fStack_bc <= fStack_114)) ||
                   ((1.0 - fStack_114 <= fStack_bc ||
                    ((fStack_c0 <= fStack_114 || (1.0 - fStack_114 <= fStack_c0)))))) {
                  fStack_24 = fStack_128;
                  if (fStack_10c < fStack_128) {
                    fStack_24 = fStack_10c;
                  }
                  fStack_24 = fStack_24 * 32767.0;
                  fStack_108 = (float)((int)ROUND(fStack_24) + 0x8000);
                  fStack_104 = 0.0;
                  pfVar7 = &fStack_108;
                  if ((int)ROUND(fStack_24) + 0x8000 < 1) {
                    pfVar7 = &fStack_104;
                  }
                }
                else {
                  uStack_88 = param_1[7];
                  fStack_7c = fStack_54 * fStack_114;
                  fStack_90 = fStack_bc - fStack_7c;
                  fStack_80 = fStack_7c + fStack_bc;
                  fStack_4c = fStack_c0 - fStack_7c;
                  fStack_7c = fStack_7c + fStack_c0;
                  fStack_8c = fStack_c0;
                  fStack_5c = fStack_c0;
                  fStack_50 = fStack_bc;
                  fStack_70 = fStack_bc;
                  uStack_78 = uStack_88;
                  fStack_6c = fStack_7c;
                  uStack_68 = uStack_88;
                  fStack_60 = fStack_80;
                  uStack_58 = uStack_88;
                  uStack_48 = uStack_88;
                  fStack_40 = fStack_90;
                  fStack_3c = fStack_7c;
                  uStack_38 = uStack_88;
                  fStack_30 = fStack_90;
                  fStack_2c = fStack_4c;
                  uStack_28 = uStack_88;
                  fStack_20 = fStack_80;
                  fStack_1c = fStack_4c;
                  uStack_18 = uStack_88;
                  fVar11 = FUN_00f8d620(iStack_c8,&fStack_90);
                  fStack_128 = (float)fVar11;
                  fVar11 = FUN_00f8d620(iVar8,&fStack_60);
                  fStack_130 = (float)fVar11;
                  fVar11 = FUN_00f8d620(iVar8,&fStack_50);
                  fStack_f8 = (float)fVar11;
                  fVar11 = FUN_00f8d620(iVar8,&fStack_70);
                  fStack_100 = (float)fVar11;
                  fVar11 = FUN_00f8d620(iVar8,&fStack_30);
                  fStack_94 = (float)fVar11;
                  fVar11 = FUN_00f8d620(iVar8,&fStack_40);
                  fStack_14 = (float)fVar11;
                  fVar11 = FUN_00f8d620(iVar8,&fStack_20);
                  fStack_104 = (float)fVar11;
                  fVar11 = FUN_00f8d620(iVar8,&fStack_80);
                  fVar14 = fStack_130;
                  if (fStack_130 < fStack_128) {
                    fVar14 = fStack_128;
                  }
                  fVar12 = fStack_100;
                  if (fStack_100 < fStack_f8) {
                    fVar12 = fStack_f8;
                  }
                  fVar13 = fStack_14;
                  if (fStack_14 < fStack_94) {
                    fVar13 = fStack_94;
                  }
                  if (fStack_104 <= (float)fVar11) {
                    fStack_104 = (float)fVar11;
                  }
                  if (fVar12 < fVar14) {
                    fVar12 = fVar14;
                  }
                  if (fStack_104 < fVar13) {
                    fStack_104 = fVar13;
                  }
                  if (fStack_104 < fVar12) {
                    fStack_104 = fVar12;
                  }
                  if (fStack_104 <= fStack_cc) {
                    fStack_104 = fStack_cc;
                  }
                  if (fStack_10c < fStack_104) {
                    fStack_104 = fStack_10c;
                  }
                  fStack_74 = fStack_104 * 32767.0;
                  fStack_108 = (float)((int)ROUND(fStack_74) + 0x8000);
                  fStack_104 = 0.0;
                  pfVar7 = &fStack_108;
                  if ((int)ROUND(fStack_74) + 0x8000 < 1) {
                    pfVar7 = &fStack_104;
                  }
                }
                fStack_104 = 0.0;
                puVar4[1] = CONCAT22(uVar10,*(undefined2 *)pfVar7);
              }
              local_b8 = (undefined4 *)((int)puVar4 + local_b4);
              uStack_fc = uStack_fc + 1;
            } while ((int)uStack_fc < local_110);
            iStack_d4 = iStack_d4 + 1;
          } while (iStack_d4 < local_110);
        }
        iVar8 = rw_graphics_VertexBuffer_Unlock(*(int *)param_1[0x25]);
        return CONCAT31((int3)((uint)iVar8 >> 8),1);
      }
    }
    return 0;
  }
  return (uint)piVar2 & 0xffffff00;
}
#undef bStack_131
#undef fStack_130
#undef cStack_12a
#undef bStack_129
#undef fStack_128
#undef local_121
#undef fStack_120
#undef fStack_11c
#undef uStack_118
#undef fStack_114
#undef local_110
#undef fStack_10c
#undef fStack_108
#undef fStack_104
#undef fStack_100
#undef uStack_fc
#undef fStack_f8
#undef fStack_f4
#undef fStack_f0
#undef uStack_ec
#undef fStack_e8
#undef fStack_e4
#undef uStack_e0
#undef fStack_dc
#undef fStack_d8
#undef iStack_d4
#undef fStack_d0
#undef fStack_cc
#undef iStack_c8
#undef fStack_c4
#undef fStack_c0
#undef fStack_bc
#undef local_b8
#undef local_b4
#undef fStack_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef uStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef uStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef uStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef uStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef uStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef uStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef uStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef uStack_18
#undef fStack_14
#undef fStack_10
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00fb1780 @ 0x00fb1780 (SporeApp(V2).c:1856052) [frame, vcall_this]
void FUN_00fb1780(void *this, int param_1)
{
  GHIDRA_FRAME(0x80);
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
#define auStack_80 GHIDRA_FARR(undefined4, [16], 0x80)
#define auStack_40 GHIDRA_FARR(undefined1, [64], 0x40)
  
  iVar6 = (**(code **)(**(int **)this + 0x10))((void *)(*(int *)this));
  FUN_0045dca0(auStack_80,(undefined4 *)(param_1 + 0xc0));
  puVar7 = (undefined4 *)FUN_006ffdc0((int)auStack_40,(int)auStack_80);
  puVar9 = (undefined4 *)((int)this + 0xa4);
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar9 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar9 = puVar9 + 1;
  }
  *(undefined4 *)((int)this + 0xe4) = *(undefined4 *)((int)this + 0x58);
  *(undefined4 *)((int)this + 0xe8) = *(undefined4 *)((int)this + 0x5c);
  *(undefined4 *)((int)this + 0xec) = *(undefined4 *)((int)this + 0x60);
  *(undefined4 *)((int)this + 0xf4) = *(undefined4 *)((int)this + 100);
  *(undefined4 *)((int)this + 0xf0) = 0;
  *(undefined4 *)((int)this + 0xf8) = 0;
  iVar8 = *(int *)((int)this + 0x48);
  *(undefined4 *)((int)this + 0xfc) = 0;
  iVar2 = *(int *)((int)this + 0x40);
  *(undefined4 *)((int)this + 0x100) = 0;
  iVar3 = *(int *)((int)this + 0x44);
  *(float *)((int)this + 0x104) = (float)iVar2;
  *(float *)((int)this + 0x108) = (float)iVar3;
  *(float *)((int)this + 0x10c) = (float)iVar8;
  *(undefined4 *)((int)this + 0x110) = 0;
  *(undefined4 *)((int)this + 0x114) = *(undefined4 *)((int)this + 0x4c);
  *(undefined4 *)((int)this + 0x118) = *(undefined4 *)((int)this + 0x50);
  *(undefined4 *)((int)this + 0x11c) = *(undefined4 *)((int)this + 0x54);
  *(undefined4 *)((int)this + 0x120) = 0;
  auStack_80[0] = 0x40000000;
  auStack_80[1] = 0;
  auStack_80[2] = 0;
  auStack_80[3] = 0xbf800000;
  auStack_80[4] = 0;
  auStack_80[5] = 0x40000000;
  auStack_80[6] = 0;
  auStack_80[7] = 0xbf800000;
  auStack_80[8] = 0;
  auStack_80[9] = 0;
  auStack_80[10] = 0x40000000;
  auStack_80[0xb] = 0xbf800000;
  *(undefined4 *)((int)this + 0x124) = auStack_80[iVar2 * 4];
  *(undefined4 *)((int)this + 0x128) = auStack_80[iVar2 * 4 + 1];
  uVar4 = auStack_80[iVar2 * 4 + 3];
  *(undefined4 *)((int)this + 300) = auStack_80[iVar2 * 4 + 2];
  *(undefined4 *)((int)this + 0x130) = uVar4;
  *(undefined4 *)((int)this + 0x134) = auStack_80[iVar3 * 4];
  *(undefined4 *)((int)this + 0x138) = auStack_80[iVar3 * 4 + 1];
  uVar4 = auStack_80[iVar3 * 4 + 3];
  *(undefined4 *)((int)this + 0x13c) = auStack_80[iVar3 * 4 + 2];
  *(undefined4 *)((int)this + 0x140) = uVar4;
  uVar4 = auStack_80[iVar8 * 4 + 1];
  *(undefined4 *)((int)this + 0x144) = auStack_80[iVar8 * 4];
  uVar5 = auStack_80[iVar8 * 4 + 2];
  *(undefined4 *)((int)this + 0x148) = uVar4;
  uVar4 = auStack_80[iVar8 * 4 + 3];
  *(undefined4 *)((int)this + 0x14c) = uVar5;
  *(undefined4 *)((int)this + 0x150) = uVar4;
  fVar1 = *(float *)((int)this + 0x4c);
  *(float *)((int)this + 0x128) = *(float *)((int)this + 0x128) * fVar1;
  *(float *)((int)this + 300) = fVar1 * *(float *)((int)this + 300);
  *(float *)((int)this + 0x130) = fVar1 * *(float *)((int)this + 0x130);
  *(float *)((int)this + 0x124) = fVar1 * *(float *)((int)this + 0x124);
  fVar1 = *(float *)((int)this + 0x50);
  *(float *)((int)this + 0x134) = *(float *)((int)this + 0x134) * fVar1;
  *(float *)((int)this + 0x138) = fVar1 * *(float *)((int)this + 0x138);
  *(float *)((int)this + 0x13c) = fVar1 * *(float *)((int)this + 0x13c);
  *(float *)((int)this + 0x140) = fVar1 * *(float *)((int)this + 0x140);
  fVar1 = *(float *)((int)this + 0x54);
  *(float *)((int)this + 0x144) = *(float *)((int)this + 0x144) * fVar1;
  *(float *)((int)this + 0x148) = fVar1 * *(float *)((int)this + 0x148);
  *(float *)((int)this + 0x14c) = *(float *)((int)this + 0x14c) * fVar1;
  *(float *)((int)this + 0x150) = *(float *)((int)this + 0x150) * fVar1;
  FUN_00777ae0(0x301,(int)this + 0xa4,'\0');
  if (*(int *)(iVar6 + 0x348) == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = *(int *)(iVar6 + 0x348) + 0x18;
  }
  FUN_00777ae0(0x22f,iVar6,'\0');
  return;
}
#undef auStack_80
#undef auStack_40

// FUN_00fb1b80 @ 0x00fb1b80 (SporeApp(V2).c:1856152) [frame]
void FUN_00fb1b80(int param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  iVar1 = ((int)*(uint *)(param_1 + 0x1c) >> 1) * 4;
  if ((*(uint *)(param_1 + 0x1c) & 1) == 0) {
    local_c[0] = 0x3f800000;
  }
  else {
    local_c[0] = 0xbf800000;
  }
  *(uint *)(param_1 + 0x40) = (uint)(byte)(&DAT_01491090)[iVar1];
  *(uint *)(param_1 + 0x44) = (uint)(byte)(&DAT_01491091)[iVar1];
  *(uint *)(param_1 + 0x48) = (uint)(byte)(&DAT_01491092)[iVar1];
  local_c[1] = 0x3f800000;
  local_c[2] = local_c[0];
  *(undefined4 *)(param_1 + 0x4c) = local_c[(byte)(&DAT_01491090)[iVar1]];
  *(undefined4 *)(param_1 + 0x50) = local_c[(byte)(&DAT_01491091)[iVar1]];
  *(undefined4 *)(param_1 + 0x54) = local_c[(byte)(&DAT_01491092)[iVar1]];
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x30);
  return;
}
#undef local_c

// FUN_00fb1c10 @ 0x00fb1c10 (SporeApp(V2).c:1856181) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00fb1c10_ghidra(void *this, float *param_1, double param_2_, double param_3_)
{
  GHIDRA_FRAME(0x70);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float fVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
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
#define uStack_44 GHIDRA_FVAR(uint, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define afStack_28 GHIDRA_FARR(float, [4], 0x28)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
  
  iVar5 = (**(code **)(**(int **)this + 0xc))((void *)(*(int *)this));
  (**(code **)(**(int **)this + 0x10))((void *)(*(int *)this));
  fVar8 = *(float *)(iVar5 + 0x34) + 0.05;
  fVar10 = 1.0 / *(float *)((int)this + 0x30);
  iVar4 = *(int *)(iVar5 + 8);
  fVar1 = *(float *)(iVar5 + 0x38);
  fStack_54 = (float)*(int *)((int)this + 0x18);
  fStack_50 = (param_2 - *(float *)((int)this + 0x20)) * fVar10 * fStack_54;
  fStack_68 = (float)(*(int *)((int)this + 0x18) + -1);
  fStack_54 = (param_3 - *(float *)((int)this + 0x24)) * fVar10 * fStack_54;
  fStack_6c = (float)(int)fStack_50;
  pfVar6 = &fStack_68;
  if ((int)fStack_6c <= (int)fStack_68) {
    pfVar6 = &fStack_6c;
  }
  fVar10 = *pfVar6;
  fStack_6c = (float)(*(int *)((int)this + 0x18) + -1);
  fStack_68 = (float)(int)fStack_54;
  pfVar6 = &fStack_6c;
  if ((int)fStack_68 <= (int)fStack_6c) {
    pfVar6 = &fStack_68;
  }
  fStack_5c = *pfVar6;
  fStack_58 = (float)(int)fVar10;
  fStack_50 = fStack_50 - fStack_58;
  fStack_54 = fStack_54 - (float)(int)fStack_5c;
  uStack_44 = *(uint *)((int)this + 0x1c);
  fStack_4c = (*(float *)((int)this + 0x30) * fStack_58) / (float)*(int *)((int)this + 0x18) +
              *(float *)((int)this + 0x20);
  fStack_48 = (*(float *)((int)this + 0x30) * (float)(int)fStack_5c) /
              (float)*(int *)((int)this + 0x18) + *(float *)((int)this + 0x24);
  fVar7 = FUN_00f8d620(iVar4,&fStack_4c);
  fStack_64 = (float)(fVar7 * (float10)fVar1 + (float10)fVar8);
  fStack_68 = fStack_48 * 2.0 - 1.0;
  fVar9 = fStack_4c * 2.0 - 1.0;
  iVar5 = ((int)uStack_44 >> 1) * 4;
  fStack_6c = 1.0 / SQRT(fVar9 * fVar9 + fStack_68 * fStack_68 + 1.0);
  fVar11 = fStack_6c;
  if ((uStack_44 & 1) != 0) {
    fVar11 = -fStack_6c;
  }
  bVar2 = (&DAT_01491085)[iVar5];
  afStack_28[(byte)(&DAT_01491084)[iVar5]] = fVar11 * fVar9;
  bVar3 = (&DAT_01491086)[iVar5];
  afStack_28[bVar2] = fStack_6c * fStack_68;
  afStack_28[bVar3] = fVar11;
  fStack_40 = afStack_28[0] * fStack_64;
  fStack_3c = afStack_28[1] * fStack_64;
  fStack_38 = afStack_28[2] * fStack_64;
  fStack_4c = ((float)((int)fVar10 + 1) * *(float *)((int)this + 0x30)) /
              (float)*(int *)((int)this + 0x18) + *(float *)((int)this + 0x20);
  fVar7 = FUN_00f8d620(iVar4,&fStack_4c);
  fStack_64 = fStack_4c * 2.0 - 1.0;
  fStack_60 = (float)(fVar7 * (float10)fVar1 + (float10)fVar8);
  iVar5 = ((int)uStack_44 >> 1) * 4;
  fStack_68 = (fStack_48 + fStack_48) - 1.0;
  fStack_6c = 1.0 / SQRT(fStack_64 * fStack_64 + fStack_68 * fStack_68 + 1.0);
  fVar10 = fStack_6c;
  if ((uStack_44 & 1) != 0) {
    fVar10 = -fStack_6c;
  }
  bVar2 = (&DAT_01491085)[iVar5];
  bVar3 = (&DAT_01491086)[iVar5];
  afStack_28[(byte)(&DAT_01491084)[iVar5]] = fVar10 * fStack_64;
  afStack_28[bVar2] = fStack_6c * fStack_68;
  afStack_28[bVar3] = fVar10;
  fStack_34 = afStack_28[0] * fStack_60;
  fStack_30 = afStack_28[1] * fStack_60;
  fStack_2c = afStack_28[2] * fStack_60;
  fStack_48 = ((float)((int)fStack_5c + 1) * *(float *)((int)this + 0x30)) /
              (float)*(int *)((int)this + 0x18) + *(float *)((int)this + 0x24);
  fVar7 = FUN_00f8d620(iVar4,&fStack_4c);
  fStack_5c = fStack_48 * 2.0 - 1.0;
  fStack_64 = (float)(fVar7 * (float10)fVar1 + (float10)fVar8);
  iVar5 = ((int)uStack_44 >> 1) * 4;
  fStack_60 = (fStack_4c + fStack_4c) - 1.0;
  fStack_6c = 1.0 / SQRT(fStack_5c * fStack_5c + fStack_60 * fStack_60 + 1.0);
  fVar10 = fStack_6c;
  if ((uStack_44 & 1) != 0) {
    fVar10 = -fStack_6c;
  }
  bVar2 = (&DAT_01491085)[iVar5];
  bVar3 = (&DAT_01491086)[iVar5];
  afStack_28[(byte)(&DAT_01491084)[iVar5] + 3] = fVar10 * fStack_60;
  afStack_28[bVar2 + 3] = fStack_6c * fStack_5c;
  afStack_28[bVar3 + 3] = fVar10;
  afStack_28[0] = afStack_28[3] * fStack_64;
  afStack_28[1] = fStack_18 * fStack_64;
  afStack_28[2] = fStack_14 * fStack_64;
  fStack_4c = (*(float *)((int)this + 0x30) * fStack_58) / (float)*(int *)((int)this + 0x18) +
              *(float *)((int)this + 0x20);
  fVar7 = FUN_00f8d620(iVar4,&fStack_4c);
  fVar9 = fStack_4c * 2.0 - 1.0;
  fVar1 = (float)(fVar7 * (float10)fVar1 + (float10)fVar8);
  iVar4 = ((int)uStack_44 >> 1) * 4;
  fVar8 = (fStack_48 + fStack_48) - 1.0;
  fVar10 = 1.0 / SQRT(fVar9 * fVar9 + fVar8 * fVar8 + 1.0);
  fVar11 = fVar10;
  if ((uStack_44 & 1) != 0) {
    fVar11 = -fVar10;
  }
  bVar2 = (&DAT_01491085)[iVar4];
  afStack_28[(byte)(&DAT_01491084)[iVar4] + 3] = fVar11 * fVar9;
  bVar3 = (&DAT_01491086)[iVar4];
  afStack_28[bVar2 + 3] = fVar10 * fVar8;
  afStack_28[bVar3 + 3] = fVar11;
  if (fStack_54 + fStack_50 < 1.0) {
    *param_1 = (fStack_34 - fStack_40) * fStack_50 + fStack_40 +
               (afStack_28[3] * fVar1 - fStack_40) * fStack_54;
    param_1[1] = (fStack_30 - fStack_3c) * fStack_50 + fStack_3c +
                 (fStack_18 * fVar1 - fStack_3c) * fStack_54;
    param_1[2] = (fStack_2c - fStack_38) * fStack_50 + fStack_38 +
                 (fStack_14 * fVar1 - fStack_38) * fStack_54;
    return GHIDRA_UNKNOWN_RET;
  }
  fStack_54 = 1.0 - fStack_54;
  fStack_50 = 1.0 - fStack_50;
  *param_1 = (afStack_28[3] * fVar1 - afStack_28[0]) * fStack_50 + afStack_28[0] +
             (fStack_34 - afStack_28[0]) * fStack_54;
  param_1[1] = (fStack_18 * fVar1 - afStack_28[1]) * fStack_50 + afStack_28[1] +
               (fStack_30 - afStack_28[1]) * fStack_54;
  param_1[2] = (fStack_14 * fVar1 - afStack_28[2]) * fStack_50 + afStack_28[2] +
               (fStack_2c - afStack_28[2]) * fStack_54;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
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
#undef uStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef afStack_28
#undef fStack_18
#undef fStack_14

// FUN_00fb2290 @ 0x00fb2290 (SporeApp(V2).c:1856344) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00fb2290_ghidra(void *this, float *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  float fVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar5 = (**(code **)(**(int **)this + 0xc))((void *)(*(int *)this));
  (**(code **)(**(int **)this + 0x10))((void *)(*(int *)this));
  fVar1 = *(float *)(iVar5 + 0x34);
  fVar2 = *(float *)(iVar5 + 0x38);
  afStack_c[2] = *(float *)((int)this + 0x1c);
  afStack_c[0] = ((float)param_2 * *(float *)((int)this + 0x30)) / (float)*(int *)((int)this + 0x18)
                 + *(float *)((int)this + 0x20);
  afStack_c[1] = ((float)param_3 * *(float *)((int)this + 0x30)) / (float)*(int *)((int)this + 0x18)
                 + *(float *)((int)this + 0x24);
  fVar6 = FUN_00f8d620(*(int *)(iVar5 + 8),afStack_c);
  fVar8 = afStack_c[1] * 2.0 - 1.0;
  fVar1 = (float)((float10)fVar1 + (float10)0.05 + fVar6 * (float10)fVar2);
  fVar7 = afStack_c[0] * 2.0 - 1.0;
  iVar5 = ((int)afStack_c[2] >> 1) * 4;
  fVar2 = 1.0 / SQRT(fVar7 * fVar7 + fVar8 * fVar8 + 1.0);
  fVar9 = fVar2;
  if (((uint)afStack_c[2] & 1) != 0) {
    fVar9 = -fVar2;
  }
  bVar3 = (&DAT_01491085)[iVar5];
  bVar4 = (&DAT_01491086)[iVar5];
  afStack_c[(byte)(&DAT_01491084)[iVar5]] = fVar9 * fVar7;
  afStack_c[bVar3] = fVar2 * fVar8;
  afStack_c[bVar4] = fVar9;
  *param_1 = afStack_c[0] * fVar1;
  param_1[1] = afStack_c[1] * fVar1;
  param_1[2] = afStack_c[2] * fVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef afStack_c

// FUN_00fb2400 @ 0x00fb2400 (SporeApp(V2).c:1856390) [ci_lift, code_label, frame, unknown_ret]
undefined4 FUN_00fb2400_ghidra(void *this, float *param_1, uint param_2, uint param_3)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00fb250e();
  float *pfVar1;
  float *pfVar2;
  uint uVar3;
  bool bVar4;
  float fVar5;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FARR(float, [3], 0x18)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  if (*(int *)((int)this + 4) != 0) {
    uVar3 = param_2 & 0x80000001;
    bVar4 = uVar3 == 0;
    if ((int)uVar3 < 0) {
      bVar4 = (uVar3 - 1 | 0xfffffffe) == 0xffffffff;
    }
    if (bVar4) {
      uVar3 = param_3 & 0x80000001;
      bVar4 = uVar3 == 0;
      if ((int)uVar3 < 0) {
        bVar4 = (uVar3 - 1 | 0xfffffffe) == 0xffffffff;
      }
      if (bVar4) goto LAB_00fb250e;
    }
    fVar5 = 1.0 / (float)*(int *)((int)this + 0x18);
    local_24 = *(float *)((int)this + 0x20) +
               *(float *)((int)this + 0x30) * fVar5 * (float)(int)param_2;
    local_20 = *(float *)((int)this + 0x24) +
               *(float *)((int)this + 0x30) * fVar5 * (float)(int)param_3;
    pfVar1 = (float *)FUN_00fb2290(this,local_18,param_2,param_3);
    pfVar2 = (float *)FUN_00fb1c10(*(void **)((int)this + 4),local_c,local_24,local_20);
    *param_1 = *pfVar2;
    param_1[1] = pfVar2[1];
    param_1[2] = pfVar2[2];
    param_1[3] = *pfVar1;
    param_1[4] = pfVar1[1];
    param_1[5] = pfVar1[2];
    return GHIDRA_UNKNOWN_RET;
  }
LAB_00fb250e: ;
  FUN_00fb2290(this,&local_24,param_2,param_3);
  *param_1 = local_24;
  param_1[1] = local_20;
  param_1[2] = local_1c;
  param_1[5] = local_1c;
  param_1[4] = local_20;
  param_1[3] = local_24;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_c

// FUN_00fb2550 @ 0x00fb2550 (SporeApp(V2).c:1856446) [frame]
void FUN_00fb2550(void *this, int *param_1)
{
  GHIDRA_FRAME(0x68);
  float fVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FARR(float, [2], 0x50)
#define local_48 GHIDRA_FARR(float, [4], 0x48)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
  
  iVar2 = *param_1;
  local_48[0] = *(float *)(iVar2 + 0x94);
  local_60 = *(float *)((int)this + 0x30) * 2.0;
  local_54 = *(float *)((int)this + 0x20) * 2.0 - 1.0;
  local_48[1] = *(float *)(iVar2 + 0x98);
  fVar1 = *(float *)((int)this + 0x24);
  uVar3 = *(uint *)((int)this + 0x1c);
  uVar4 = *(uint *)(iVar2 + 0x9c);
  if (uVar4 == uVar3) {
    local_38 = local_48[0] * 2.0 - 1.0;
    local_34 = local_48[1] * 2.0 - 1.0;
  }
  else {
    iVar8 = ((int)uVar4 >> 1) * 4;
    fVar10 = *(float *)(iVar2 + 0x94) * 2.0 - 1.0;
    fVar7 = *(float *)(iVar2 + 0x98) * 2.0 - 1.0;
    fVar6 = 1.0 / SQRT(fVar7 * fVar7 + fVar10 * fVar10 + 1.0);
    fVar9 = fVar6;
    if ((uVar4 & 1) != 0) {
      fVar9 = -fVar6;
    }
    local_48[(byte)(&DAT_01491084)[iVar8]] = fVar9 * fVar10;
    local_48[(byte)(&DAT_01491085)[iVar8]] = fVar6 * fVar7;
    local_48[(byte)(&DAT_01491086)[iVar8]] = fVar9;
    if ((uVar3 == 0) || (uVar3 == 1)) {
      local_38 = local_48[0] / local_48[2];
      local_34 = local_48[1] / ABS(local_48[2]);
    }
    else if ((uVar3 == 4) || (uVar3 == 5)) {
      local_38 = local_48[2] / local_48[1];
      local_34 = local_48[0] / ABS(local_48[1]);
    }
    else {
      local_38 = local_48[1] / local_48[0];
      local_34 = local_48[2] / ABS(local_48[0]);
    }
  }
  fVar10 = *(float *)(iVar2 + 0x114);
  fVar9 = local_34 * local_34;
  fVar16 = local_38 * local_38;
  local_64 = fVar16;
  iVar8 = 0;
  fVar10 = (*(float *)(iVar2 + 0x54) /
           SQRT(fVar10 * fVar10 + *(float *)(iVar2 + 0x104) * *(float *)(iVar2 + 0x104))) * fVar10 *
           0.5;
  fVar10 = fVar10 * fVar10;
  fVar17 = 1.0 - fVar10;
  local_68 = fVar17;
  fVar15 = local_34 * local_38 * 2.0;
  fVar14 = fVar16 * fVar10 - (fVar9 + 1.0) * fVar17;
  local_58 = 1.0 / (fVar14 * 2.0);
  fVar6 = fVar17;
  fVar7 = fVar16;
  do {
    fVar11 = (float)iVar8 * local_60 * 0.125 + (fVar1 * 2.0 - 1.0);
    fVar13 = fVar11 * fVar11 *
             (fVar15 * fVar15 - (fVar9 * fVar10 - (fVar16 + 1.0) * fVar17) * fVar14 * 4.0) +
             fVar11 * (local_38 * fVar15 - local_34 * fVar14 * 2.0) * 4.0 +
             (fVar16 * 4.0 - (fVar10 - (fVar9 + fVar16) * fVar17) * fVar14 * 4.0);
    fVar11 = fVar11 * fVar15 + local_38 * 2.0;
    if (fVar13 < 0.0) {
      local_50[0] = 1.12104e-44;
      local_5c = 0.0;
    }
    else {
      fVar13 = SQRT(fVar13);
      fVar12 = ((fVar13 - fVar11) * local_58 - local_54) * (1.0 / local_60) * 8.0;
      local_50[0] = (float)(int)ROUND(fVar12);
      if ((float)(int)local_50[0] < fVar12) {
        local_50[0] = (float)((int)local_50[0] + 1);
      }
      fVar13 = ((-fVar11 - fVar13) * local_58 - local_54) * (1.0 / local_60) * 8.0;
      local_5c = (float)(int)ROUND(fVar13);
      if (fVar13 < (float)(int)local_5c) {
        local_5c = (float)((int)local_5c + -1);
      }
      if (0 < iVar8) {
        pfVar5 = local_50;
        if ((int)local_50[0] <= (int)fVar6) {
          pfVar5 = &local_68;
        }
        fVar6 = *pfVar5;
        pfVar5 = &local_5c;
        if ((int)fVar7 <= (int)local_5c) {
          pfVar5 = &local_64;
        }
        fVar7 = *pfVar5;
        if ((int)fVar6 < 0) {
          fVar6 = 0.0;
        }
        else if (8 < (int)fVar6) {
          fVar6 = 1.12104e-44;
        }
        if ((int)fVar7 < 0) {
          fVar7 = 0.0;
        }
        else if (8 < (int)fVar7) {
          fVar7 = 1.12104e-44;
        }
        *(byte *)(iVar8 + 7 + (int)param_1) =
             ~(('\x01' << (SUB41(fVar6,0) & 0x1f)) - 1U) & ('\x01' << (SUB41(fVar7,0) & 0x1f)) - 1U;
      }
    }
    iVar8 = iVar8 + 1;
    local_64 = local_5c;
    local_68 = local_50[0];
    fVar6 = local_50[0];
    fVar7 = local_5c;
  } while (iVar8 < 9);
  return;
}
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_48
#undef local_38
#undef local_34

// FUN_00fb29f0 @ 0x00fb29f0 (SporeApp(V2).c:1856591)
void FUN_00fb29f0(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  return;
}

// FUN_00fb2a40 @ 0x00fb2a40 (SporeApp(V2).c:1856611) [ci_lift, unknown_ret]
undefined4 FUN_00fb2a40_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_3 + 5;
    puVar1 = param_1 + 5;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        puVar2[-4] = puVar1[-4];
        puVar2[-3] = puVar1[-3];
        puVar2[-2] = puVar1[-2];
        puVar2[-1] = puVar1[-1];
        *puVar2 = *puVar1;
        puVar2[1] = puVar1[1];
        puVar2[2] = puVar1[2];
        puVar2[3] = puVar1[3];
        puVar2[4] = puVar1[4];
        puVar2[5] = puVar1[5];
        puVar2[6] = puVar1[6];
      }
      param_1 = param_1 + 0xc;
      puVar1 = puVar1 + 0xc;
      param_3 = param_3 + 0xc;
      puVar2 = puVar2 + 0xc;
    } while (param_1 != param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00fb2ac0 @ 0x00fb2ac0 (SporeApp(V2).c:1856646)
void FUN_00fb2ac0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  undefined4 *puVar1;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    puVar1 = param_4 + 5;
    do {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *param_2;
        puVar1[-4] = param_2[1];
        puVar1[-3] = param_2[2];
        puVar1[-2] = param_2[3];
        puVar1[-1] = param_2[4];
        *puVar1 = param_2[5];
        puVar1[1] = param_2[6];
        puVar1[2] = param_2[7];
        puVar1[3] = param_2[8];
        puVar1[4] = param_2[9];
        puVar1[5] = param_2[10];
        puVar1[6] = param_2[0xb];
        puVar1[7] = param_2[0xc];
        puVar1[8] = param_2[0xd];
        puVar1[9] = param_2[0xe];
        puVar1[10] = param_2[0xf];
        puVar1[0xb] = param_2[0x10];
        puVar1[0xc] = param_2[0x11];
        puVar1[0xd] = param_2[0x12];
        puVar1[0xe] = param_2[0x13];
        puVar1[0xf] = param_2[0x14];
        puVar1[0x10] = param_2[0x15];
        puVar1[0x11] = param_2[0x16];
        puVar1[0x12] = param_2[0x17];
        puVar1[0x13] = param_2[0x18];
        puVar1[0x14] = param_2[0x19];
        puVar1[0x15] = param_2[0x1a];
        puVar1[0x16] = param_2[0x1b];
        puVar1[0x17] = param_2[0x1c];
        puVar1[0x18] = param_2[0x1d];
        puVar1[0x19] = param_2[0x1e];
        puVar1[0x1a] = param_2[0x1f];
        puVar1[0x1b] = param_2[0x20];
        puVar1[0x1c] = param_2[0x21];
        puVar1[0x1d] = param_2[0x22];
        puVar1[0x1e] = param_2[0x23];
        puVar1[0x1f] = param_2[0x24];
        puVar1[0x20] = param_2[0x25];
        puVar1[0x21] = param_2[0x26];
        puVar1[0x22] = param_2[0x27];
        puVar1[0x23] = param_2[0x28];
        puVar1[0x24] = param_2[0x29];
        puVar1[0x25] = param_2[0x2a];
        puVar1[0x26] = param_2[0x2b];
        puVar1[0x27] = param_2[0x2c];
        puVar1[0x28] = param_2[0x2d];
        puVar1[0x29] = param_2[0x2e];
        puVar1[0x2a] = param_2[0x2f];
        puVar1[0x2b] = param_2[0x30];
        *(undefined1 *)(puVar1 + 0x2c) = *(undefined1 *)(param_2 + 0x31);
      }
      param_2 = param_2 + 0x32;
      param_4 = param_4 + 0x32;
      puVar1 = puVar1 + 0x32;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// Fill200 @ 0x00fb2ca0 (SporeApp(V2).c:1856719)
void Fill200(int param_1, int param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_2 != 0) {
    puVar1 = (undefined4 *)(param_1 + 0x14);
    do {
      if (puVar1 != (undefined4 *)0x14) {
        puVar1[-5] = *param_3;
        puVar1[-4] = param_3[1];
        puVar1[-3] = param_3[2];
        puVar1[-2] = param_3[3];
        puVar1[-1] = param_3[4];
        *puVar1 = param_3[5];
        puVar1[1] = param_3[6];
        puVar1[2] = param_3[7];
        puVar1[3] = param_3[8];
        puVar1[4] = param_3[9];
        puVar1[5] = param_3[10];
        puVar1[6] = param_3[0xb];
        puVar1[7] = param_3[0xc];
        puVar1[8] = param_3[0xd];
        puVar1[9] = param_3[0xe];
        puVar1[10] = param_3[0xf];
        puVar1[0xb] = param_3[0x10];
        puVar1[0xc] = param_3[0x11];
        puVar1[0xd] = param_3[0x12];
        puVar1[0xe] = param_3[0x13];
        puVar1[0xf] = param_3[0x14];
        puVar1[0x10] = param_3[0x15];
        puVar1[0x11] = param_3[0x16];
        puVar1[0x12] = param_3[0x17];
        puVar1[0x13] = param_3[0x18];
        puVar1[0x14] = param_3[0x19];
        puVar1[0x15] = param_3[0x1a];
        puVar1[0x16] = param_3[0x1b];
        puVar1[0x17] = param_3[0x1c];
        puVar1[0x18] = param_3[0x1d];
        puVar1[0x19] = param_3[0x1e];
        puVar1[0x1a] = param_3[0x1f];
        puVar1[0x1b] = param_3[0x20];
        puVar1[0x1c] = param_3[0x21];
        puVar1[0x1d] = param_3[0x22];
        puVar1[0x1e] = param_3[0x23];
        puVar1[0x1f] = param_3[0x24];
        puVar1[0x20] = param_3[0x25];
        puVar1[0x21] = param_3[0x26];
        puVar1[0x22] = param_3[0x27];
        puVar1[0x23] = param_3[0x28];
        puVar1[0x24] = param_3[0x29];
        puVar1[0x25] = param_3[0x2a];
        puVar1[0x26] = param_3[0x2b];
        puVar1[0x27] = param_3[0x2c];
        puVar1[0x28] = param_3[0x2d];
        puVar1[0x29] = param_3[0x2e];
        puVar1[0x2a] = param_3[0x2f];
        puVar1[0x2b] = param_3[0x30];
        *(undefined1 *)(puVar1 + 0x2c) = *(undefined1 *)(param_3 + 0x31);
      }
      param_2 = param_2 + -1;
      puVar1 = puVar1 + 0x32;
    } while (param_2 != 0);
  }
  return;
}

// CopyB200 @ 0x00fb2e70 (SporeApp(V2).c:1856788)
undefined4 * CopyB200(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_3 + 5;
    puVar1 = param_1 + 5;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        puVar2[-4] = puVar1[-4];
        puVar2[-3] = puVar1[-3];
        puVar2[-2] = puVar1[-2];
        puVar2[-1] = puVar1[-1];
        *puVar2 = *puVar1;
        puVar2[1] = puVar1[1];
        puVar2[2] = puVar1[2];
        puVar2[3] = puVar1[3];
        puVar2[4] = puVar1[4];
        puVar2[5] = puVar1[5];
        puVar2[6] = puVar1[6];
        puVar2[7] = puVar1[7];
        puVar2[8] = puVar1[8];
        puVar2[9] = puVar1[9];
        puVar2[10] = puVar1[10];
        puVar2[0xb] = puVar1[0xb];
        puVar2[0xc] = puVar1[0xc];
        puVar2[0xd] = puVar1[0xd];
        puVar2[0xe] = puVar1[0xe];
        puVar2[0xf] = puVar1[0xf];
        puVar2[0x10] = puVar1[0x10];
        puVar2[0x11] = puVar1[0x11];
        puVar2[0x12] = puVar1[0x12];
        puVar2[0x13] = puVar1[0x13];
        puVar2[0x14] = puVar1[0x14];
        puVar2[0x15] = puVar1[0x15];
        puVar2[0x16] = puVar1[0x16];
        puVar2[0x17] = puVar1[0x17];
        puVar2[0x18] = puVar1[0x18];
        puVar2[0x19] = puVar1[0x19];
        puVar2[0x1a] = puVar1[0x1a];
        puVar2[0x1b] = puVar1[0x1b];
        puVar2[0x1c] = puVar1[0x1c];
        puVar2[0x1d] = puVar1[0x1d];
        puVar2[0x1e] = puVar1[0x1e];
        puVar2[0x1f] = puVar1[0x1f];
        puVar2[0x20] = puVar1[0x20];
        puVar2[0x21] = puVar1[0x21];
        puVar2[0x22] = puVar1[0x22];
        puVar2[0x23] = puVar1[0x23];
        puVar2[0x24] = puVar1[0x24];
        puVar2[0x25] = puVar1[0x25];
        puVar2[0x26] = puVar1[0x26];
        puVar2[0x27] = puVar1[0x27];
        puVar2[0x28] = puVar1[0x28];
        puVar2[0x29] = puVar1[0x29];
        puVar2[0x2a] = puVar1[0x2a];
        puVar2[0x2b] = puVar1[0x2b];
        *(undefined1 *)(puVar2 + 0x2c) = *(undefined1 *)(puVar1 + 0x2c);
      }
      param_1 = param_1 + 0x32;
      puVar1 = puVar1 + 0x32;
      param_3 = param_3 + 0x32;
      puVar2 = puVar2 + 0x32;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00fb3040 @ 0x00fb3040 (SporeApp(V2).c:1856862) [frame, regvars]
undefined4 FUN_00fb3040(void *this, void *param_1, int param_2)
{
  GHIDRA_FRAME(0xa0);
  BADSPACEBASE *register0x00000010 = 0;
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_98 GHIDRA_FVAR(int, 0x98)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FARR(undefined4, [3], 0x8c)
#define local_80 GHIDRA_FARR(undefined4, [32], 0x80)
  
  FUN_00fb1780(this,(int)param_1);
  FUN_00f48a60();
  local_90 = *(int *)((int)this + 0x158) - *(int *)((int)this + 0x154) >> 4;
  if (0 < local_90) {
    local_98 = 0;
    do {
      piVar1 = (int *)(*(int *)((int)this + 0x154) + local_98);
      if (piVar1[1] != 0) {
        FUN_007c3d30(param_1,local_8c,(undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0);
        local_9c = 6;
        if ((*(uint *)(*piVar1 + 0xb8) >> 1 & 1) == 0) {
          iVar3 = *(int *)(*piVar1 + 0x70);
          if (iVar3 == 1) {
            local_9c = 7;
          }
          else if (iVar3 == 2) {
            local_9c = 8;
          }
        }
        else {
          local_9c = 9;
        }
        puVar2 = local_80;
        local_94 = 7;
        do {
          FUN_00faed90(puVar2);
          puVar2 = puVar2 + 4;
          local_94 = local_94 + -1;
        } while (-1 < local_94);
        FUN_00faf4e0(this,local_9c,local_80,**(int **)(*piVar1 + 0x128));
        iVar3 = *piVar1;
        *(undefined4 *)(iVar3 + 0xbc) = *(undefined4 *)(iVar3 + 0x40);
        *(undefined4 *)(iVar3 + 0xc0) = *(undefined4 *)(iVar3 + 0x44);
        *(undefined4 *)(iVar3 + 0xc4) = *(undefined4 *)(iVar3 + 0x48);
        *(undefined4 *)(iVar3 + 200) = *(undefined4 *)(iVar3 + 0x4c);
        if (*(int *)(*piVar1 + 0x70) == 9) {
          *(undefined4 *)(*piVar1 + 200) = 0x3f800000;
        }
        FUN_00777ae0(0x304,*piVar1 + 0xbc,'\0');
        FUN_00faef10(**(int **)((int)this + 0x94),piVar1[1],0,*(undefined4 *)(piVar1[1] + 8));
        *(int *)(param_2 + 0x24) = *(int *)(param_2 + 0x24) + *(int *)(piVar1[1] + 8);
        *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + 1;
        FUN_00777ae0(0x304,0,'\0');
        iVar3 = 7;
        puVar2 = (undefined4 *)register0x00000010;
        do {
          puVar2 = puVar2 + -4;
          FUN_00fc2830(puVar2);
          iVar3 = iVar3 + -1;
        } while (-1 < iVar3);
      }
      local_98 = local_98 + 0x10;
      local_90 = local_90 + -1;
    } while (local_90 != 0);
  }
  *(int *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) + *(int *)(**(int **)((int)this + 0x94) + 0xc)
  ;
  return 0;
}
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_80

// FUN_00fb3210 @ 0x00fb3210 (SporeApp(V2).c:1856937)
void FUN_00fb3210(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  while (param_2 != param_1) {
    param_2 = param_2 + -10;
    param_3 = param_3 + -10;
    puVar2 = param_2;
    puVar3 = param_3;
    for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return;
}

// FUN_00fb3240 @ 0x00fb3240 (SporeApp(V2).c:1856960)
undefined4 * FUN_00fb3240(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar2 = param_1;
  puVar3 = param_2;
  while (puVar3 != puVar1) {
    puVar4 = puVar3 + 0x32;
    puVar6 = puVar2 + 0x32;
    puVar7 = puVar3;
    puVar8 = puVar2;
    for (iVar5 = 0x32; puVar2 = puVar6, puVar3 = puVar4, iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
  }
  iVar5 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x51eb851f) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar5 >> 6) - (iVar5 >> 0x1f)) * 200;
  return param_1;
}

// FUN_00fb32b0 @ 0x00fb32b0 (SporeApp(V2).c:1856993)
undefined4 * FUN_00fb32b0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar2 = param_1;
  puVar3 = param_2;
  while (puVar3 != puVar1) {
    puVar4 = puVar3 + 10;
    puVar6 = puVar2 + 10;
    puVar7 = puVar3;
    puVar8 = puVar2;
    for (iVar5 = 10; puVar2 = puVar6, puVar3 = puVar4, iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
  }
  iVar5 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar5 >> 4) - (iVar5 >> 0x1f)) * 0x28;
  return param_1;
}

// FUN_00fb3320 @ 0x00fb3320 (SporeApp(V2).c:1857026)
void FUN_00fb3320(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar3 = *(undefined4 **)((int)this + 4);
  if (puVar3 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar3)) {
      param_2 = param_2 + 2;
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar3[-2];
      puVar3[1] = puVar3[-1];
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    puVar4 = puVar3;
    while (puVar3 = puVar3 + -2, puVar3 != param_1) {
      puVar4[-2] = puVar3[-2];
      puVar4[-1] = puVar3[-1];
      puVar4 = puVar4 + -2;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    return;
  }
  iVar2 = (int)puVar3 - *(int *)this >> 3;
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = iVar2 * 2;
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
      goto LAB_00fb33ca;
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar2 * 8,"Simulator",0);
LAB_00fb33ca: ;
  puVar4 = FUN_004763a0(*(undefined4 **)this,param_1,puVar3);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
  }
  puVar4 = FUN_004763a0(param_1,*(undefined4 **)((int)this + 4),puVar4 + 2);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = puVar3;
  *(undefined4 **)((int)this + 4) = puVar4;
  *(undefined4 **)((int)this + 8) = puVar3 + iVar2 * 2;
  return;
}

// FUN_00fb3430 @ 0x00fb3430 (SporeApp(V2).c:1857086) [frame]
void FUN_00fb3430(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  uVar2 = param_2;
  iVar6 = *(int *)((int)this + 4);
  if ((uint)((*(int *)((int)this + 8) - iVar6) / 0x28) < param_2) {
    iVar6 = (iVar6 - *(int *)this) / 0x28;
    uVar5 = iVar6 * 2;
    if (iVar6 == 0) {
      uVar5 = 1;
    }
    param_2 = iVar6 + param_2;
    if (param_2 < uVar5) {
      param_2 = uVar5;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0x28,"Simulator",0);
    }
    puVar4 = FUN_00fb06b0(*(undefined4 **)this,param_1,puVar3);
    FUN_00fb0650((int)puVar4,uVar2,param_3);
    puVar4 = FUN_00fb06b0(param_1,*(undefined4 **)((int)this + 4),puVar4 + uVar2 * 10);
    iVar6 = *(int *)this;
    if ((iVar6 != 0) && (*(int *)(iVar6 + -4) != 0)) {
      FUN_00f47380(iVar6);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 **)((int)this + 4) = puVar4;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 10;
  }
  else if (param_2 != 0) {
    local_28 = *param_3;
    local_4 = *(undefined1 *)(param_3 + 9);
    local_24 = param_3[1];
    local_20 = param_3[2];
    local_1c = param_3[3];
    local_18 = param_3[4];
    local_14 = param_3[5];
    puVar3 = *(undefined4 **)((int)this + 4);
    local_10 = param_3[6];
    local_c = param_3[7];
    local_8 = param_3[8];
    uVar5 = (iVar6 - (int)param_1) / 0x28;
    if (param_2 < uVar5) {
      iVar6 = param_2 * 0x28;
      iVar1 = param_2 * -10;
      FUN_00fb05e0(&param_3,puVar3 + iVar1,puVar3,puVar3);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar6;
      FUN_00fb3210(param_1,puVar3 + iVar1,puVar3);
      FUN_00952790(puVar4,puVar4 + uVar2 * 10,&local_28);
      return;
    }
    iVar6 = param_2 - uVar5;
    FUN_00fb0650((int)puVar3,iVar6,&local_28);
    puVar4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar6 * 0x28;
    FUN_00fb05e0(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 * 0x28;
    FUN_00952790(puVar4,puVar3,&local_28);
    return;
  }
  return;
}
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

// FUN_00fb3660 @ 0x00fb3660 (SporeApp(V2).c:1857172)
void FUN_00fb3660(void *this, int param_1)
{
  int *piVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int local_c;
  uint local_4;
  
  uVar5 = 0;
  local_4 = 0;
  iVar9 = *(int *)((int)this + 0x158) - *(int *)((int)this + 0x154) >> 4;
  iVar6 = 0;
  if (0 < iVar9) {
    piVar1 = *(int **)((int)this + 0x154);
    while (*piVar1 != param_1) {
      uVar5 = uVar5 | piVar1[2];
      iVar6 = iVar6 + 1;
      local_4 = local_4 | piVar1[3];
      piVar1 = piVar1 + 4;
      if (iVar9 <= iVar6) {
        return;
      }
    }
    puVar7 = (undefined4 *)((int)this + 8);
    local_c = 4;
    do {
      if ((void *)*puVar7 != (void *)0x0) {
        FUN_00fb3660((void *)*puVar7,param_1);
      }
      puVar7 = puVar7 + 1;
      local_c = local_c + -1;
    } while (local_c != 0);
    iVar8 = iVar6 * 0x10;
    piVar1 = *(int **)(*(int *)((int)this + 0x154) + 4 + iVar8);
    if (piVar1 != (int *)0x0) {
      FUN_00762a30(piVar1);
      *(undefined4 *)(*(int *)((int)this + 0x154) + 4 + iVar8) = 0;
    }
    iVar6 = iVar6 + 1;
    if (iVar6 < iVar9) {
      puVar2 = (uint *)(iVar6 * 0x10 + 8 + *(int *)((int)this + 0x154));
      iVar9 = iVar9 - iVar6;
      do {
        uVar5 = uVar5 | *puVar2;
        local_4 = local_4 | puVar2[1];
        puVar2 = puVar2 + 4;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    if ((*(uint *)((int)this + 0x168) != uVar5) || (*(uint *)((int)this + 0x16c) != local_4)) {
      *(uint *)((int)this + 0x168) = uVar5;
      *(uint *)((int)this + 0x16c) = local_4;
      *(undefined1 *)((int)this + 0x91) = 1;
    }
    puVar7 = *(undefined4 **)((int)this + 0x158);
    puVar3 = (undefined4 *)(*(int *)((int)this + 0x154) + iVar8);
    puVar4 = puVar3 + 4;
    if (puVar4 < puVar7) {
      do {
        *puVar3 = *puVar4;
        puVar3[1] = puVar4[1];
        puVar3[2] = puVar4[2];
        puVar3[3] = puVar4[3];
        puVar4 = puVar4 + 4;
        puVar3 = puVar3 + 4;
      } while (puVar4 != puVar7);
    }
    *(int *)((int)this + 0x158) = *(int *)((int)this + 0x158) + -0x10;
  }
  return;
}

// Vec48_reserve @ 0x00fb37d0 (SporeApp(V2).c:1857253)
void Vec48_reserve(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x30) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x30,"Simulator",0);
    }
    FUN_00fb2a40(*(undefined4 **)this,*(undefined4 **)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + ((*(int *)((int)this + 4) - iVar1) / 0x30) * 0xc;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 0xc;
  }
  return;
}

// FUN_00fb3880 @ 0x00fb3880 (SporeApp(V2).c:1857281)
void FUN_00fb3880(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  void *this_00;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0xc;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00fb29f0(puVar1,puVar1 + -0xc);
    }
    puVar4 = *(undefined4 **)((int)this + 4);
    puVar1 = puVar4 + -0xc;
    while (puVar1 != param_1) {
      puVar1 = puVar1 + -0xc;
      puVar4 = puVar4 + -0xc;
      puVar5 = puVar1;
      puVar6 = puVar4;
      for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
    }
    for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x30;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x30;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      puVar1 = (undefined4 *)0x0;
      goto LAB_00fb3944;
    }
  }
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x30,"Simulator",0);
LAB_00fb3944: ;
  this_00 = (void *)FUN_00fb2a40(*(undefined4 **)this,param_1,puVar1);
  if (this_00 != (void *)0x0) {
    FUN_00fb29f0(this_00,param_2);
  }
  uVar2 = FUN_00fb2a40(param_1,*(undefined4 **)((int)this + 4),(undefined4 *)((int)this_00 + 0x30));
  iVar3 = *(int *)this;
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  *(undefined4 **)this = puVar1;
  *(undefined4 *)((int)this + 4) = uVar2;
  *(undefined4 **)((int)this + 8) = puVar1 + local_4 * 0xc;
  return;
}

// FUN_00fb39b0 @ 0x00fb39b0 (SporeApp(V2).c:1857352) [frame]
void FUN_00fb39b0(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0xd0);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
#define local_cc GHIDRA_FVAR(uint, 0xcc)
#define local_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define local_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define local_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define local_bc GHIDRA_FVAR(undefined4, 0xbc)
#define local_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define local_ac GHIDRA_FVAR(undefined4, 0xac)
#define local_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  iVar1 = *(int *)((int)this + 4);
  if ((uint)((*(int *)((int)this + 8) - iVar1) / 200) < param_2) {
    iVar1 = (iVar1 - *(int *)this) / 200;
    uVar4 = iVar1 * 2;
    if (iVar1 == 0) {
      uVar4 = 1;
    }
    local_cc = iVar1 + param_2;
    if (local_cc < uVar4) {
      local_cc = uVar4;
    }
    if (local_cc == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(local_cc * 200,"Simulator",0);
    }
    puVar3 = CopyB200(*(undefined4 **)this,param_1,puVar2);
    Fill200((int)puVar3,param_2,param_3);
    puVar3 = CopyB200(param_1,*(undefined4 **)((int)this + 4),puVar3 + param_2 * 0x32);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar3;
    *(undefined4 **)((int)this + 8) = puVar2 + local_cc * 0x32;
  }
  else if (param_2 != 0) {
    local_c8 = *param_3;
    local_c4 = param_3[1];
    local_c0 = param_3[2];
    local_bc = param_3[3];
    local_b8 = param_3[4];
    local_b4 = param_3[5];
    local_b0 = param_3[6];
    local_ac = param_3[7];
    local_a8 = param_3[8];
    local_a0 = param_3[10];
    local_9c = param_3[0xb];
    local_98 = param_3[0xc];
    local_94 = param_3[0xd];
    local_90 = param_3[0xe];
    local_8c = param_3[0xf];
    local_88 = param_3[0x10];
    local_84 = param_3[0x11];
    local_80 = param_3[0x12];
    local_7c = param_3[0x13];
    local_78 = param_3[0x14];
    local_70 = param_3[0x16];
    local_6c = param_3[0x17];
    local_68 = param_3[0x18];
    local_a4 = param_3[9];
    local_64 = param_3[0x19];
    local_60 = param_3[0x1a];
    local_5c = param_3[0x1b];
    local_58 = param_3[0x1c];
    local_54 = param_3[0x1d];
    local_50 = param_3[0x1e];
    local_4c = param_3[0x1f];
    local_48 = param_3[0x20];
    local_40 = param_3[0x22];
    local_3c = param_3[0x23];
    local_38 = param_3[0x24];
    local_34 = param_3[0x25];
    local_74 = param_3[0x15];
    local_30 = param_3[0x26];
    local_44 = param_3[0x21];
    local_2c = param_3[0x27];
    local_28 = param_3[0x28];
    local_14 = param_3[0x2d];
    local_24 = param_3[0x29];
    local_20 = param_3[0x2a];
    local_1c = param_3[0x2b];
    local_18 = param_3[0x2c];
    puVar2 = *(undefined4 **)((int)this + 4);
    local_10 = param_3[0x2e];
    local_8 = param_3[0x30];
    local_c = param_3[0x2f];
    local_4 = *(undefined1 *)(param_3 + 0x31);
    uVar4 = (iVar1 - (int)param_1) / 200;
    if (uVar4 <= param_2) {
      Fill200((int)puVar2,param_2 - uVar4,&local_c8);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - uVar4) * 200;
      FUN_00fb2ac0(&local_cc,param_1,puVar2,*(undefined4 **)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar4 * 200;
      FUN_00fb05b0(param_1,puVar2,&local_c8);
      return;
    }
    FUN_00fb2ac0(&local_cc,puVar2 + param_2 * -0x32,puVar2,puVar2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 200;
    FUN_00faf100(param_1,puVar2 + param_2 * -0x32,puVar2);
    FUN_00fb05b0(param_1,param_1 + param_2 * 0x32,&local_c8);
    return;
  }
  return;
}
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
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

// FUN_00fb3e20 @ 0x00fb3e20 (SporeApp(V2).c:1857514)
void FUN_00fb3e20(int *param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param_1[2] != 0) {
    FUN_00fb5090((int)param_1);
  }
  iVar2 = param_1[0x56] - param_1[0x55] >> 4;
  if (0 < iVar2) {
    iVar3 = 0;
    do {
      piVar1 = *(int **)(iVar3 + 4 + param_1[0x55]);
      if (piVar1 != (int *)0x0) {
        FUN_00762a30(piVar1);
        *(undefined4 *)(iVar3 + 4 + param_1[0x55]) = 0;
      }
      iVar3 = iVar3 + 0x10;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  param_1[0x56] = param_1[0x56] + (param_1[0x56] - param_1[0x55] >> 4) * -0x10;
  if (param_1[0x5c] != 0) {
    FUN_00f47380(param_1[0x5c]);
    param_1[0x5c] = 0;
  }
  iVar2 = param_1[0x25];
  if (iVar2 != 0) {
    iVar3 = *(int *)(*param_1 + 0xa4c);
    *(int *)(*(int *)(iVar3 + 4) + 8) = iVar2;
    *(undefined4 *)(iVar2 + 8) = 0;
    *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar3 + 4);
    *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + -1;
    *(int *)(iVar3 + 4) = iVar2;
  }
  param_1[0x25] = 0;
  return;
}

// FUN_00fb3f10 @ 0x00fb3f10 (SporeApp(V2).c:1857559) [ci_lift, code_label, frame]
#undef _DAT_016d66c0
#define _DAT_016d66c0 (*(undefined4 *)GIMG(0x16d66c0))
uint FUN_00fb3f10_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_013c9d50();
  uint uVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  void *pvVar5;
  undefined2 *puVar6;
  uint uVar7;
  undefined2 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FARR(void *, [3], 0x1c)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar3 = *(int *)((int)this + 0x18);
  iVar11 = iVar3 + 3;
  uVar7 = FUN_00fad140((void *)*param_1,*(int *)((int)this + 0x1c),(int *)&local_10);
  if ((char)uVar7 == '\0') {
    return uVar7;
  }
  if ((_DAT_016d66c0 & 1) == 0) {
    _DAT_016d66c0 = _DAT_016d66c0 | 1;
    DAT_016d66ac = (undefined2 *)0x0;
    DAT_016d66b0 = (void *)0x0;
    DAT_016d66b4 = (undefined2 *)0x0;
    _atexit((_func_4879 *)&LAB_013c9d50);
  }
  pvVar5 = DAT_016d66b0;
  puVar8 = DAT_016d66ac;
  memcpy(DAT_016d66ac,DAT_016d66b0,0);
  puVar8 = (undefined2 *)((int)DAT_016d66b0 + ((int)pvVar5 - (int)puVar8 >> 1) * -2);
  local_28 = 1;
  DAT_016d66b0 = puVar8;
  local_2c = iVar11;
  if (1 < iVar3 + 1) {
    do {
      iVar12 = 1;
      if (1 < iVar3 + 1) {
        do {
          fVar16 = (float)*(int *)((int)this + 0x18);
          fVar2 = *(float *)((int)this + 0x60);
          fVar14 = ((float)(iVar12 + -1) / fVar16) * fVar2 + *(float *)((int)this + 0x58);
          fVar15 = ((float)(local_28 + -1) / fVar16) * fVar2 + *(float *)((int)this + 0x5c);
          puVar6 = DAT_016d66b0;
          if ((((local_10 < fVar2 / fVar16 + fVar14) && (fVar14 < local_8)) &&
              (local_c < fVar2 / fVar16 + fVar15)) && (fVar15 < local_4)) {
            uVar1 = local_2c + iVar12;
            uVar7 = uVar1 + 1;
            local_20 = uVar7 & 0xffff;
            if (puVar8 < DAT_016d66b4) {
              DAT_016d66b0 = puVar8 + 1;
              if (puVar8 != (undefined2 *)0x0) {
                *puVar8 = (short)uVar7;
              }
            }
            else {
              FUN_006f5bc0(&DAT_016d66ac,puVar8,(undefined2 *)&local_20);
            }
            uVar13 = iVar3 + 4 + uVar1;
            local_20 = uVar13 & 0xffff;
            if (DAT_016d66b0 < DAT_016d66b4) {
              puVar8 = DAT_016d66b0 + 1;
              if (DAT_016d66b0 != (undefined2 *)0x0) {
                *DAT_016d66b0 = (short)uVar13;
                DAT_016d66b0 = puVar8;
                puVar8 = DAT_016d66b0;
              }
            }
            else {
              FUN_006f5bc0(&DAT_016d66ac,DAT_016d66b0,(undefined2 *)&local_20);
              puVar8 = DAT_016d66b0;
            }
            DAT_016d66b0 = puVar8;
            uVar13 = iVar11 + uVar1;
            local_20 = uVar13 & 0xffff;
            if (DAT_016d66b0 < DAT_016d66b4) {
              puVar8 = DAT_016d66b0 + 1;
              if (DAT_016d66b0 != (undefined2 *)0x0) {
                *DAT_016d66b0 = (short)uVar13;
                DAT_016d66b0 = puVar8;
                puVar8 = DAT_016d66b0;
              }
            }
            else {
              FUN_006f5bc0(&DAT_016d66ac,DAT_016d66b0,(undefined2 *)&local_20);
              puVar8 = DAT_016d66b0;
            }
            DAT_016d66b0 = puVar8;
            local_20 = uVar13 & 0xffff;
            if (DAT_016d66b0 < DAT_016d66b4) {
              puVar8 = DAT_016d66b0 + 1;
              if (DAT_016d66b0 != (undefined2 *)0x0) {
                *DAT_016d66b0 = (short)uVar13;
                DAT_016d66b0 = puVar8;
                puVar8 = DAT_016d66b0;
              }
            }
            else {
              FUN_006f5bc0(&DAT_016d66ac,DAT_016d66b0,(undefined2 *)&local_20);
              puVar8 = DAT_016d66b0;
            }
            DAT_016d66b0 = puVar8;
            local_20 = uVar1 & 0xffff;
            if (DAT_016d66b0 < DAT_016d66b4) {
              puVar8 = DAT_016d66b0 + 1;
              if (DAT_016d66b0 != (undefined2 *)0x0) {
                *DAT_016d66b0 = (short)uVar1;
                DAT_016d66b0 = puVar8;
                puVar8 = DAT_016d66b0;
              }
            }
            else {
              FUN_006f5bc0(&DAT_016d66ac,DAT_016d66b0,(undefined2 *)&local_20);
              puVar8 = DAT_016d66b0;
            }
            DAT_016d66b0 = puVar8;
            local_20 = uVar7 & 0xffff;
            if (DAT_016d66b0 < DAT_016d66b4) {
              puVar8 = DAT_016d66b0 + 1;
              puVar6 = puVar8;
              if (DAT_016d66b0 != (undefined2 *)0x0) {
                *DAT_016d66b0 = (short)uVar7;
                DAT_016d66b0 = puVar8;
                puVar8 = DAT_016d66b0;
                puVar6 = DAT_016d66b0;
              }
            }
            else {
              FUN_006f5bc0(&DAT_016d66ac,DAT_016d66b0,(undefined2 *)&local_20);
              puVar8 = DAT_016d66b0;
              puVar6 = DAT_016d66b0;
            }
          }
          DAT_016d66b0 = puVar6;
          iVar12 = iVar12 + 1;
        } while (iVar12 < iVar3 + 1);
      }
      local_28 = local_28 + 1;
      local_2c = local_2c + iVar11;
    } while (local_28 < iVar3 + 1);
  }
  if (DAT_016d66ac != puVar8) {
    piVar4 = (int *)param_1[1];
    if ((piVar4 != (int *)0x0) && (piVar4[2] != (int)puVar8 - (int)DAT_016d66ac >> 1)) {
      FUN_00762a30(piVar4);
      param_1[1] = 0;
      puVar8 = DAT_016d66b0;
    }
    if (param_1[1] == 0) {
      uVar7 = (int)puVar8 - (int)DAT_016d66ac >> 1;
      puVar9 = FUN_00762c60(&DAT_015d07b0,uVar7 / 3,uVar7,8,4,(undefined4 *)0x0);
      param_1[1] = puVar9;
    }
    uVar7 = FUN_011f4f20((void *)param_1[1],2,local_1c);
    if (uVar7 != 0) {
      memcpy(local_1c[0],DAT_016d66ac,((int)DAT_016d66b0 - (int)DAT_016d66ac >> 1) * 2);
      puVar9 = FUN_011f4fd0((undefined4 *)param_1[1]);
      return CONCAT31((int3)((uint)puVar9 >> 8),1);
    }
    return 0;
  }
  uVar10 = 0;
  if ((int *)param_1[1] != (int *)0x0) {
    uVar10 = FUN_00762a30((int *)param_1[1]);
    param_1[1] = 0;
  }
  return CONCAT31((int3)((uint)uVar10 >> 8),1);
}
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef _DAT_016d66c0

// FUN_00fb42d0 @ 0x00fb42d0 (SporeApp(V2).c:1857744) [frame]
void FUN_00fb42d0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 *puVar1;
  int iVar2;
#define local_28 GHIDRA_FARR(undefined4, [10], 0x28)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)puVar1 - iVar2) / 0x28) < param_1) {
    FUN_00fb3430(this,puVar1,param_1 - ((int)puVar1 - iVar2) / 0x28,local_28);
    return;
  }
  FUN_00fb32b0(this,(undefined4 *)(iVar2 + param_1 * 0x28),puVar1);
  return;
}
#undef local_28

// FUN_00fb4340 @ 0x00fb4340 (SporeApp(V2).c:1857763)
void FUN_00fb4340(int param_1)
{
  int iVar1;
  
  DAT_016d664c = DAT_016d664c + -1;
  iVar1 = *(int *)(param_1 + 0x1a0);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00fa2620(*(int **)(param_1 + 0x18c),*(int **)(param_1 + 400));
  iVar1 = *(int *)(param_1 + 0x18c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x154);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_00fb43b0 @ 0x00fb43b0
/* GHIDRA-STUB: body failed to compile as C: cannot convert to a pointer type @@ bVar10 & 1) * 2]; */
void FUN_00fb43b0_ghidra(undefined4 *param_1)
{
  ghidra_unimplemented("FUN_00fb43b0_ghidra");
}
#if 0
  uint *puVar1;
  float fVar2;
  short *psVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  void *this;
  int iVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  short sVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  float10 fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  longlong lVar19;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  float afStack_28 [2];
  int local_20;
  float afStack_1c [2];
  int iStack_14;
  int iStack_10;
  int local_c [3];
  
  if (*(char *)(param_1 + 0x1b) != '\0') {
    *(undefined1 *)((int)param_1 + 0x91) = 0;
    return;
  }
  uVar5 = FUN_011f4f20(*(void **)(param_1[0x25] + 4),2,local_c);
  if (uVar5 != 0) {
    local_20 = local_c[0];
    iVar6 = (**(code **)(*(int *)*param_1 + 0xc))();
    this = (void *)(**(code **)(*(int *)*param_1 + 0x10))();
    iVar14 = *(int *)(iVar6 + 8);
    fVar15 = FUN_00fd9400((int)this);
    fVar2 = (float)((fVar15 + fVar15) - (float10)1.0);
    iVar7 = FUN_00fb9400(this,afStack_28);
    afStack_28[0] = *(float *)(iVar7 + 4) * 2.0;
    if ((undefined4 *)param_1[0x5c] != (undefined4 *)0x0) {
      Memset32((undefined4 *)param_1[0x5c],0,param_1[0x5d]);
    }
    fVar16 = (float)param_1[0x18] / (float)(int)param_1[6];
    fVar17 = (fVar2 - afStack_28[0]) - _DAT_015b1588;
    fVar18 = DAT_015b1584 / *(float *)(iVar6 + 0x38) + afStack_28[0];
    iStack_54 = 0;
    if (-1 < (int)param_1[6]) {
      do {
        iStack_48 = 0;
        if (-1 < (int)param_1[6]) {
          afStack_28[0] = (float)iStack_54 * fVar16;
          do {
            iStack_14 = param_1[7];
            afStack_1c[1] = afStack_28[0] + (float)param_1[0x17];
            afStack_1c[0] = (float)iStack_48 * fVar16 + (float)param_1[0x16];
            fVar15 = FUN_00f8d620(iVar14,afStack_1c);
            uVar5 = (uint)((float)fVar15 <= fVar18 + fVar2);
            iVar7 = (int)(iStack_48 + (iStack_48 >> 0x1f & 0x1fU)) >> 5;
            iVar12 = param_1[0x5e] * iStack_54 + iVar7;
            iVar6 = param_1[0x5d];
            bVar10 = (byte)iStack_48 & 0x1f;
            puVar1 = (uint *)(param_1[0x5c] + iVar12 * 4);
            uVar13 = (uint)((float10)fVar17 <= fVar15);
            *puVar1 = *puVar1 | uVar13 << bVar10;
            puVar1 = (uint *)(param_1[0x5c] + (iVar6 / 2 + iVar12) * 4);
            *puVar1 = *puVar1 | uVar5 << bVar10;
            iVar6 = param_1[0x5d];
            iVar7 = param_1[0x5e] * (iStack_54 + 1) + iVar7;
            puVar1 = (uint *)(param_1[0x5c] + iVar7 * 4);
            *puVar1 = *puVar1 | uVar13 << bVar10;
            puVar1 = (uint *)(param_1[0x5c] + (iVar6 / 2 + iVar7) * 4);
            iStack_48 = iStack_48 + 1;
            *puVar1 = *puVar1 | uVar5 << bVar10;
            iVar7 = (int)(iStack_48 + (iStack_48 >> 0x1f & 0x1fU)) >> 5;
            iVar12 = param_1[0x5e] * iStack_54 + iVar7;
            iVar6 = param_1[0x5d];
            bVar10 = (byte)iStack_48 & 0x1f;
            puVar1 = (uint *)(param_1[0x5c] + iVar12 * 4);
            *puVar1 = *puVar1 | uVar13 << bVar10;
            puVar1 = (uint *)(param_1[0x5c] + (iVar6 / 2 + iVar12) * 4);
            *puVar1 = *puVar1 | uVar5 << bVar10;
            iVar6 = param_1[0x5d];
            iVar7 = param_1[0x5e] * (iStack_54 + 1) + iVar7;
            puVar1 = (uint *)(param_1[0x5c] + iVar7 * 4);
            *puVar1 = *puVar1 | uVar13 << bVar10;
            puVar1 = (uint *)(param_1[0x5c] + (iVar6 / 2 + iVar7) * 4);
            *puVar1 = *puVar1 | uVar5 << bVar10;
          } while (iStack_48 <= (int)param_1[6]);
        }
        iStack_54 = iStack_54 + 1;
      } while (iStack_54 <= (int)param_1[6]);
    }
    iVar14 = 0;
    if (param_1[0x5a] != 0 || param_1[0x5b] != 0) {
      afStack_28[0] = (float)((int)(param_1[6] + ((int)param_1[6] >> 0x1f & 7U)) >> 3);
      bVar10 = 0;
      iVar6 = 0;
      do {
        do {
          lVar19 = __allshl(bVar10,0);
          if (((uint)lVar19 & param_1[0x5a]) != 0 ||
              ((uint)((ulonglong)lVar19 >> 0x20) & param_1[0x5b]) != 0) {
            FUN_00faf070(param_1,iVar14,iVar6,(int)afStack_28[0]);
          }
          iVar14 = iVar14 + 1;
          bVar10 = bVar10 + 1;
        } while (iVar14 < 8);
        iVar6 = iVar6 + 1;
        iVar14 = 0;
      } while (iVar6 < 8);
    }
    iVar12 = 0;
    iVar14 = param_1[6];
    iVar6 = iVar14 + 2;
    iVar7 = 0;
    iStack_48 = 0;
    iStack_4c = 0;
    iStack_50 = 0;
    iStack_2c = 0;
    if (0 < iVar6) {
      do {
        iVar7 = 0;
        iStack_44 = 0;
        iStack_40 = 0;
        iStack_3c = 0;
        iStack_38 = 0;
        iStack_34 = 0;
        iStack_30 = 0;
        if (1 < iVar6) {
          iVar12 = param_1[0x5c];
          afStack_28[0] = (float)((int)param_1[0x5d] / 2);
          do {
            iVar8 = ((int)(iVar7 + (iVar7 >> 0x1f & 0x1fU)) >> 5) + param_1[0x5e] * iStack_2c;
            bVar10 = (byte)iVar7 & 0x1f;
            uVar5 = (*(uint *)(iVar12 + iVar8 * 4) >> bVar10 & 1) +
                    (*(uint *)(iVar12 + ((int)afStack_28[0] + iVar8) * 4) >> bVar10 & 1) * 2;
            iStack_34 = iStack_34 + (uVar5 & 1);
            iStack_3c = iStack_3c + (uVar5 & 2);
            iStack_44 = iStack_44 + (uint)(uVar5 != 0);
            iVar8 = iVar7 + 1;
            iVar9 = ((int)(iVar8 + (iVar8 >> 0x1f & 0x1fU)) >> 5) + param_1[0x5e] * iStack_2c;
            bVar10 = (byte)iVar8 & 0x1f;
            uVar5 = (*(uint *)(iVar12 + iVar9 * 4) >> bVar10 & 1) +
                    (*(uint *)(iVar12 + ((int)afStack_28[0] + iVar9) * 4) >> bVar10 & 1) * 2;
            iStack_30 = iStack_30 + (uVar5 & 1);
            iStack_38 = iStack_38 + (uVar5 & 2);
            iVar7 = iVar7 + 2;
            iStack_40 = iStack_40 + (uint)(uVar5 != 0);
          } while (iVar7 < iVar14 + 1);
        }
        if (iVar7 < iVar6) {
          iVar12 = param_1[0x5e] * iStack_2c + ((int)(iVar7 + (iVar7 >> 0x1f & 0x1fU)) >> 5);
          bVar10 = (byte)iVar7 & 0x1f;
          uVar5 = (*(uint *)(param_1[0x5c] + iVar12 * 4) >> bVar10 & 1) +
                  (*(uint *)(param_1[0x5c] + ((int)param_1[0x5d] / 2 + iVar12) * 4) >> bVar10 & 1) *
                  2;
          iStack_48 = iStack_48 + (uVar5 & 1);
          iStack_4c = iStack_4c + (uVar5 & 2);
          iStack_50 = iStack_50 + (uint)(uVar5 != 0);
        }
        iStack_50 = iStack_50 + iStack_44 + iStack_40;
        iVar12 = iStack_4c + iStack_3c + iStack_38;
        iStack_2c = iStack_2c + 1;
        iVar7 = iStack_48 + iStack_30 + iStack_34;
        iStack_4c = iVar12;
        iStack_48 = iVar7;
      } while (iStack_2c < iVar6);
    }
    param_1[0x28] = iStack_50 * 6;
    param_1[0x26] = iVar7 * 6;
    param_1[0x27] = iVar12 * 3;
    afStack_1c[0] = 0.0;
    afStack_1c[1] = (float)local_20;
    iStack_14 = local_20 + iVar7 * 0xc;
    iStack_10 = local_20 + (iStack_50 * 6 + iVar12 * -3) * 2;
    iStack_2c = 0;
    if (0 < iVar6) {
      iStack_30 = 0;
      do {
        uVar5 = 0;
        do {
          iVar7 = param_1[0x5e] * iStack_2c + (uVar5 >> 5);
          bVar10 = (byte)uVar5 & 0x1f;
          psVar3 = (short *)afStack_1c
                            [(*(uint *)(param_1[0x5c] + iVar7 * 4) >> bVar10 & 1) +
                             (*(uint *)(param_1[0x5c] + ((int)param_1[0x5d] / 2 + iVar7) * 4) >>
                              bVar10 & 1) * 2];
          if (psVar3 != (short *)0x0) {
            afStack_1c
            [(*(uint *)(param_1[0x5c] + iVar7 * 4) >> bVar10 & 1) +
             (*(uint *)(param_1[0x5c] + ((int)param_1[0x5d] / 2 + iVar7) * 4) >> bVar10 & 1) * 2] =
                 (float)(psVar3 + 6);
            sVar4 = (short)iStack_30 + (short)uVar5;
            *psVar3 = sVar4 + 1;
            psVar3[1] = (short)iVar6 + 2 + sVar4;
            sVar11 = (short)iVar6 + 1 + sVar4;
            psVar3[2] = sVar11;
            psVar3[3] = sVar11;
            psVar3[4] = sVar4;
            psVar3[5] = sVar4 + 1;
          }
          uVar5 = uVar5 + 1;
        } while ((int)uVar5 < iVar6);
        iStack_30 = iStack_30 + iVar14 + 3;
        iStack_2c = iStack_2c + 1;
      } while (iStack_2c < iVar6);
    }
    FUN_011f4fd0(*(undefined4 **)(param_1[0x25] + 4));
    iVar14 = 0;
    iVar6 = (int)(param_1[0x56] - param_1[0x55]) >> 4;
    if (0 < iVar6) {
      iVar7 = 0;
      do {
        uVar5 = FUN_00fb3f10(param_1,(undefined4 *)(param_1[0x55] + iVar7));
        if ((char)uVar5 == '\0') {
          return;
        }
        iVar14 = iVar14 + 1;
        iVar7 = iVar7 + 0x10;
      } while (iVar14 < iVar6);
    }
    *(undefined1 *)((int)param_1 + 0x91) = 0;
  }
  return;
#endif

// FUN_00fb4a50 @ 0x00fb4a50 (SporeApp(V2).c:1858033) [frame]
void FUN_00fb4a50(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar7 = (*(int *)(param_1 + 0x84) - *(int *)(param_1 + 0x80)) / 0x14;
  iVar2 = 0;
  if (0 < iVar7) {
    piVar1 = *(int **)(param_1 + 0x80);
    piVar5 = piVar1;
    while (*piVar5 != *(int *)((int)this + 0x1c)) {
      iVar2 = iVar2 + 1;
      piVar5 = piVar5 + 5;
      if (iVar7 <= iVar2) {
        return;
      }
    }
    if (((((float)piVar1[iVar2 * 5 + 1] <= *(float *)((int)this + 0x28) &&
           *(float *)((int)this + 0x28) != (float)piVar1[iVar2 * 5 + 1]) &&
         (*(float *)((int)this + 0x20) < (float)piVar1[iVar2 * 5 + 3])) &&
        ((float)piVar1[iVar2 * 5 + 2] <= *(float *)((int)this + 0x2c) &&
         *(float *)((int)this + 0x2c) != (float)piVar1[iVar2 * 5 + 2])) &&
       ((*(float *)((int)this + 0x24) < (float)piVar1[iVar2 * 5 + 4] && (-1 < iVar2)))) {
      local_10 = param_1;
      local_c = 0;
      local_8 = 0;
      local_4 = 0;
      if (*(int *)(param_1 + 0x70) == 9) {
        FUN_00fb2550(this,&local_10);
      }
      piVar1 = (int *)((int)this + 0x154);
      iVar2 = *(int *)((int)this + 0x158) - *(int *)((int)this + 0x154) >> 4;
      iVar3 = *(int *)((int)this + 0x158) - *(int *)((int)this + 0x154) >> 4;
      iVar6 = 0;
      iVar7 = iVar3;
      if (0 < iVar2) {
        local_14 = (int *)*piVar1;
        do {
          iVar7 = iVar6;
          if (*(uint *)(param_1 + 0x68) < *(uint *)(*local_14 + 0x68)) break;
          local_14 = local_14 + 4;
          iVar6 = iVar6 + 1;
          iVar7 = iVar3;
        } while (iVar6 < iVar2);
      }
      piVar5 = *(int **)((int)this + 0x158);
      piVar4 = (int *)(*piVar1 + iVar7 * 0x10);
      if ((piVar4 == piVar5) && (piVar5 != *(int **)((int)this + 0x15c))) {
        *(int **)((int)this + 0x158) = piVar5 + 4;
        if (piVar5 != (int *)0x0) {
          *piVar5 = local_10;
          piVar5[1] = local_c;
          piVar5[2] = local_8;
          piVar5[3] = local_4;
        }
      }
      else {
        FUN_00c19d10(piVar1,piVar4,&local_10);
      }
      if (local_8 != 0 || local_4 != 0) {
        *(uint *)((int)this + 0x168) = *(uint *)((int)this + 0x168) | local_8;
        *(uint *)((int)this + 0x16c) = *(uint *)((int)this + 0x16c) | local_4;
        *(undefined1 *)((int)this + 0x91) = 1;
      }
      FUN_00fb3f10(this,(undefined4 *)(*piVar1 + iVar7 * 0x10));
      puVar8 = (undefined4 *)((int)this + 8);
      iVar7 = 4;
      do {
        if ((void *)*puVar8 != (void *)0x0) {
          FUN_00fb4a50((void *)*puVar8,param_1);
        }
        puVar8 = puVar8 + 1;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00fb4c10 @ 0x00fb4c10 (SporeApp(V2).c:1858126) [frame]
void FUN_00fb4c10(void *this, uint param_1)
{
  GHIDRA_FRAME(0xc8);
  undefined4 *puVar1;
  int iVar2;
#define local_c8 GHIDRA_FARR(undefined4, [50], 0xc8)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)puVar1 - iVar2) / 200) < param_1) {
    FUN_00fb39b0(this,puVar1,param_1 - ((int)puVar1 - iVar2) / 200,local_c8);
    return;
  }
  FUN_00fb3240(this,(undefined4 *)(param_1 * 200 + iVar2),puVar1);
  return;
}
#undef local_c8

// FUN_00fb4c90 @ 0x00fb4c90 (SporeApp(V2).c:1858145) [ci_lift, unknown_ret]
undefined4 FUN_00fb4c90_ghidra(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0x3f800000;
  param_1[0xd] = DAT_015b1544;
  param_1[0xe] = DAT_015b1548;
  param_1[0xf] = DAT_015b154c;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1c] = 0x7f7fffff;
  param_1[0x1d] = 0x7f7fffff;
  param_1[0x1e] = 0x7f7fffff;
  param_1[0x1f] = 0xff7fffff;
  param_1[0x20] = 0xff7fffff;
  param_1[0x21] = 0xff7fffff;
  *(undefined1 *)(param_1 + 0x24) = 0;
  *(undefined1 *)((int)param_1 + 0x91) = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  DAT_016d664c = DAT_016d664c + 1;
  if (DAT_016d6650 <= DAT_016d664c) {
    DAT_016d6650 = DAT_016d664c;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00fb4e10 @ 0x00fb4e10 (SporeApp(V2).c:1858204) [frame, vcall_this]
void FUN_00fb4e10(void *this, int *param_1, int param_2, uint param_3, int *param_4, int *param_5, int param_6)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar2 = param_1[0x75];
  *(uint *)((int)this + 0x1c) = param_3;
  *(int **)this = param_1;
  *(int *)((int)this + 4) = param_2;
  *(int *)((int)this + 0x20) = *param_4;
  *(int *)((int)this + 0x24) = param_4[1];
  *(int *)((int)this + 0x28) = *param_5;
  *(int *)((int)this + 0x2c) = param_5[1];
  fVar7 = (*(float *)((int)this + 0x24) + *(float *)((int)this + 0x2c)) * 0.5 * 2.0 - 1.0;
  fVar5 = (*(float *)((int)this + 0x20) + *(float *)((int)this + 0x28)) * 0.5 * 2.0 - 1.0;
  iVar4 = ((int)param_3 >> 1) * 4;
  fVar6 = 1.0 / SQRT(fVar5 * fVar5 + fVar7 * fVar7 + 1.0);
  fVar8 = fVar6;
  if ((param_3 & 1) != 0) {
    fVar8 = -fVar6;
  }
  local_c[(byte)(&DAT_01491084)[iVar4]] = fVar8 * fVar5;
  local_c[(byte)(&DAT_01491085)[iVar4]] = fVar6 * fVar7;
  local_c[(byte)(&DAT_01491086)[iVar4]] = fVar8;
  fVar6 = 1.0 / SQRT(local_c[0] * local_c[0] + local_c[1] * local_c[1] + local_c[2] * local_c[2] +
                     1e-08);
  local_c[0] = fVar6 * local_c[0];
  *(float *)((int)this + 0x34) = local_c[0];
  local_c[1] = local_c[1] * fVar6;
  *(float *)((int)this + 0x38) = local_c[1];
  local_c[2] = local_c[2] * fVar6;
  *(float *)((int)this + 0x3c) = local_c[2];
  *(bool *)((int)this + 0x6c) = param_6 == 2;
  *(int *)((int)this + 0x17c) = *param_4;
  *(int *)((int)this + 0x180) = param_4[1];
  *(int *)((int)this + 0x184) = *param_5;
  iVar4 = param_5[1];
  *(int *)((int)this + 0x18) = iVar2;
  *(int *)((int)this + 0x188) = iVar4;
  (**(code **)(*param_1 + 0xc))((void *)(param_1));
  (**(code **)(**(int **)this + 0x10))((void *)(*(int *)this));
  iVar4 = 0;
  if (param_2 == 0) {
    fVar6 = 1.0;
  }
  else {
    fVar6 = *(float *)(param_2 + 0x30) * 0.5;
  }
  *(float *)((int)this + 0x30) = fVar6;
  piVar1 = *(int **)(*(int *)this + 0xa4c);
  iVar2 = *piVar1;
  iVar3 = *(int *)(iVar2 + 8);
  if (iVar3 == piVar1[1]) {
    iVar2 = 0;
  }
  else {
    *piVar1 = iVar3;
    *(undefined4 *)(iVar3 + 0xc) = 0;
    *(undefined4 *)(iVar2 + 8) = 0;
    *(undefined4 *)(iVar2 + 0xc) = 0;
    piVar1[2] = piVar1[2] + 1;
    iVar3 = piVar1[2];
    if (piVar1[2] < piVar1[3]) {
      iVar3 = piVar1[3];
    }
    piVar1[3] = iVar3;
  }
  *(int *)((int)this + 0x94) = iVar2;
  FUN_00faf890((int)this);
  FUN_00fb1b80((int)this);
  FUN_00faef90();
  FUN_00fb0bd0(this);
  *(undefined1 *)((int)this + 0x90) = 1;
  *(undefined1 *)((int)this + 0x91) = 1;
  if ((param_2 != 0) &&
     (iVar2 = *(int *)(param_2 + 0x158) - *(int *)(param_2 + 0x154) >> 4, 0 < iVar2)) {
    do {
      FUN_00fb4a50(this,*(int *)(iVar4 + *(int *)(param_2 + 0x154)));
      iVar4 = iVar4 + 0x10;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}
#undef local_c

// FUN_00fb5090 @ 0x00fb5090 (SporeApp(V2).c:1858300)
void FUN_00fb5090(int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)(param_1 + 8);
  iVar2 = 4;
  do {
    FUN_00fb3e20((int *)*piVar3);
    iVar1 = *piVar3;
    if (iVar1 != 0) {
      FUN_00fb4340(iVar1);
      FUN_00f47380(iVar1);
    }
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

// FUN_00fb50d0 @ 0x00fb50d0 (SporeApp(V2).c:1858327) [ci_lift, code_label, frame, regvars, vcall_this]
#undef _DAT_015b1550
#undef _DAT_015b1554
#undef _DAT_015b1558
#undef _DAT_016d66cc
#undef _DAT_016d66e0
#undef _DAT_016d66ec
#define _DAT_015b1550 (*(undefined4 *)GIMG(0x15b1550))
#define _DAT_015b1554 (*(undefined4 *)GIMG(0x15b1554))
#define _DAT_015b1558 (*(undefined4 *)GIMG(0x15b1558))
#define _DAT_016d66cc (*(undefined4 *)GIMG(0x16d66cc))
#define _DAT_016d66e0 (*(undefined4 *)GIMG(0x16d66e0))
#define _DAT_016d66ec (*(undefined4 *)GIMG(0x16d66ec))
void FUN_00fb50d0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x368);
  extern uint LAB_013c9d70();
  extern uint LAB_013c9d90();
  int *piVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  float *pfVar7;
  uint *puVar8;
  undefined4 *puVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  char cVar14;
  float *pfVar13;
  uint extraout_EDX;
  int extraout_EDX_00;
  char cVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  undefined4 *puVar19;
  byte bVar20;
  float fVar21;
  float fVar22;
  float fVar23;
#define uStack_364 GHIDRA_FVAR(uint, 0x364)
#define uStack_360 GHIDRA_FVAR(uint, 0x360)
#define uStack_35c GHIDRA_FVAR(uint, 0x35c)
#define piStack_358 GHIDRA_FVAR(int *, 0x358)
#define local_354 GHIDRA_FVAR(void *, 0x354)
#define local_350 GHIDRA_FVAR(int, 0x350)
#define fStack_34c GHIDRA_FVAR(float, 0x34c)
#define uStack_348 GHIDRA_FVAR(uint, 0x348)
#define uStack_344 GHIDRA_FVAR(uint, 0x344)
#define uStack_340 GHIDRA_FVAR(uint, 0x340)
#define acStack_33c GHIDRA_FARR(char, [4], 0x33c)
#define fStack_338 GHIDRA_FVAR(float, 0x338)
#define fStack_334 GHIDRA_FVAR(float, 0x334)
#define fStack_330 GHIDRA_FVAR(float, 0x330)
#define fStack_32c GHIDRA_FVAR(float, 0x32c)
#define fStack_328 GHIDRA_FVAR(float, 0x328)
#define fStack_324 GHIDRA_FVAR(float, 0x324)
#define fStack_320 GHIDRA_FVAR(float, 0x320)
#define fStack_31c GHIDRA_FVAR(float, 0x31c)
#define fStack_318 GHIDRA_FVAR(float, 0x318)
#define fStack_314 GHIDRA_FVAR(float, 0x314)
#define fStack_310 GHIDRA_FVAR(float, 0x310)
#define fStack_30c GHIDRA_FVAR(float, 0x30c)
#define uStack_308 GHIDRA_FVAR(uint, 0x308)
#define fStack_304 GHIDRA_FVAR(float, 0x304)
#define uStack_300 GHIDRA_FVAR(uint, 0x300)
#define fStack_2fc GHIDRA_FVAR(float, 0x2fc)
#define fStack_2f8 GHIDRA_FVAR(float, 0x2f8)
#define afStack_2f4 GHIDRA_FARR(float, [4], 0x2f4)
#define fStack_2e4 GHIDRA_FVAR(float, 0x2e4)
#define fStack_2e0 GHIDRA_FVAR(float, 0x2e0)
#define fStack_2dc GHIDRA_FVAR(float, 0x2dc)
#define fStack_2d8 GHIDRA_FVAR(float, 0x2d8)
#define fStack_2d4 GHIDRA_FVAR(float, 0x2d4)
#define afStack_2d0 GHIDRA_FARR(float, [4], 0x2d0)
#define fStack_2c0 GHIDRA_FVAR(float, 0x2c0)
#define fStack_2bc GHIDRA_FVAR(float, 0x2bc)
#define fStack_2b8 GHIDRA_FVAR(float, 0x2b8)
#define uStack_2b4 GHIDRA_FVAR(uint, 0x2b4)
#define fStack_2b0 GHIDRA_FVAR(float, 0x2b0)
#define fStack_2ac GHIDRA_FVAR(float, 0x2ac)
#define fStack_2a8 GHIDRA_FVAR(float, 0x2a8)
#define fStack_2a4 GHIDRA_FVAR(float, 0x2a4)
#define uStack_2a0 GHIDRA_FVAR(undefined4, 0x2a0)
#define fStack_29c GHIDRA_FVAR(float, 0x29c)
#define uStack_298 GHIDRA_FVAR(undefined4, 0x298)
#define fStack_294 GHIDRA_FVAR(float, 0x294)
#define fStack_290 GHIDRA_FVAR(float, 0x290)
#define uStack_28c GHIDRA_FVAR(uint, 0x28c)
#define pvStack_288 GHIDRA_FVAR(void *, 0x288)
#define uStack_284 GHIDRA_FVAR(undefined4, 0x284)
#define afStack_280 GHIDRA_FARR(float, [6], 0x280)
#define uStack_268 GHIDRA_FVAR(uint, 0x268)
#define pfStack_264 GHIDRA_FVAR(float *, 0x264)
#define pfStack_260 GHIDRA_FVAR(float *, 0x260)
#define pfStack_25c GHIDRA_FVAR(float *, 0x25c)
#define pfStack_254 GHIDRA_FVAR(float *, 0x254)
#define afStack_24c GHIDRA_FARR(float, [14], 0x24c)
#define afStack_214 GHIDRA_FARR(float, [2], 0x214)
#define fStack_20c GHIDRA_FVAR(float, 0x20c)
#define fStack_208 GHIDRA_FVAR(float, 0x208)
#define fStack_204 GHIDRA_FVAR(float, 0x204)
#define auStack_200 GHIDRA_FARR(uint, [4], 0x200)
#define auStack_1f0 GHIDRA_FARR(uint, [4], 0x1f0)
#define fStack_1e0 GHIDRA_FVAR(float, 0x1e0)
#define fStack_1dc GHIDRA_FVAR(float, 0x1dc)
#define aiStack_1d8 GHIDRA_FARR(int, [4], 0x1d8)
#define fStack_1c8 GHIDRA_FVAR(float, 0x1c8)
#define fStack_1c4 GHIDRA_FVAR(float, 0x1c4)
#define fStack_1c0 GHIDRA_FVAR(float, 0x1c0)
#define fStack_1bc GHIDRA_FVAR(float, 0x1bc)
#define fStack_1b8 GHIDRA_FVAR(float, 0x1b8)
#define fStack_1b4 GHIDRA_FVAR(float, 0x1b4)
#define fStack_1b0 GHIDRA_FVAR(float, 0x1b0)
#define fStack_1ac GHIDRA_FVAR(float, 0x1ac)
#define fStack_1a8 GHIDRA_FVAR(float, 0x1a8)
#define fStack_1a4 GHIDRA_FVAR(float, 0x1a4)
#define fStack_1a0 GHIDRA_FVAR(float, 0x1a0)
#define fStack_19c GHIDRA_FVAR(float, 0x19c)
#define uStack_198 GHIDRA_FVAR(undefined4, 0x198)
#define aiStack_194 GHIDRA_FARR(int, [4], 0x194)
#define fStack_184 GHIDRA_FVAR(float, 0x184)
#define fStack_174 GHIDRA_FVAR(float, 0x174)
#define afStack_164 GHIDRA_FARR(float, [2], 0x164)
#define fStack_15c GHIDRA_FVAR(float, 0x15c)
#define fStack_158 GHIDRA_FVAR(float, 0x158)
#define fStack_154 GHIDRA_FVAR(float, 0x154)
#define fStack_150 GHIDRA_FVAR(float, 0x150)
#define fStack_14c GHIDRA_FVAR(float, 0x14c)
#define fStack_148 GHIDRA_FVAR(float, 0x148)
#define afStack_140 GHIDRA_FARR(float, [2], 0x140)
#define fStack_138 GHIDRA_FVAR(float, 0x138)
#define fStack_134 GHIDRA_FVAR(float, 0x134)
#define fStack_130 GHIDRA_FVAR(float, 0x130)
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define fStack_118 GHIDRA_FVAR(float, 0x118)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define fStack_f8 GHIDRA_FVAR(float, 0xf8)
#define fStack_e8 GHIDRA_FVAR(float, 0xe8)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define auStack_c8 GHIDRA_FARR(undefined4, [10], 0xc8)
#define afStack_a0 GHIDRA_FARR(float, [2], 0xa0)
#define auStack_98 GHIDRA_FARR(undefined4, [12], 0x98)
#define auStack_68 GHIDRA_FARR(undefined4, [12], 0x68)
#define auStack_38 GHIDRA_FARR(undefined4, [13], 0x38)
  
  if (*param_1 == param_1[1]) {
    return;
  }
  local_354 = this;
  if ((_DAT_016d66ec & 1) == 0) {
    _DAT_016d66ec = _DAT_016d66ec | 1;
    DAT_016d66d8 = 0;
    DAT_016d66dc = 0;
    _DAT_016d66e0 = 0;
    _atexit((_func_4879 *)&LAB_013c9d90);
  }
  if ((_DAT_016d66ec & 2) == 0) {
    _DAT_016d66ec = _DAT_016d66ec | 2;
    DAT_016d66c4 = 0;
    DAT_016d66c8 = 0;
    _DAT_016d66cc = 0;
    _atexit((_func_4879 *)&LAB_013c9d70);
  }
  iVar3 = *(int *)((int)this + 0x18);
  if (iVar3 != DAT_015b1594) {
    DAT_015b1590 = iVar3;
    DAT_015b1594 = iVar3;
    FUN_00fb4c10(&DAT_016d66d8,iVar3 * iVar3);
    DAT_015b158c = *(int *)((int)this + 0x18) + 1;
    FUN_00fb42d0(&DAT_016d66c4,DAT_015b158c * DAT_015b158c);
  }
  iVar3 = DAT_016d66dc - DAT_016d66d8 >> 0x1f;
  uVar16 = 0;
  if ((DAT_016d66dc - DAT_016d66d8) / 200 + iVar3 != iVar3) {
    local_350 = 0;
    do {
      *(undefined1 *)(local_350 + 0xc4 + DAT_016d66d8) = 0;
      local_350 = local_350 + 200;
      uVar16 = uVar16 + 1;
    } while (uVar16 < (uint)((DAT_016d66dc - DAT_016d66d8) / 200));
  }
  iVar3 = DAT_016d66c8 - DAT_016d66c4 >> 0x1f;
  uVar16 = 0;
  if ((DAT_016d66c8 - DAT_016d66c4) / 0x28 + iVar3 != iVar3) {
    local_350 = 0;
    do {
      *(undefined1 *)(local_350 + 0x24 + DAT_016d66c4) = 0;
      local_350 = local_350 + 0x28;
      uVar16 = uVar16 + 1;
    } while (uVar16 < (uint)((DAT_016d66c8 - DAT_016d66c4) / 0x28));
  }
  iVar3 = (**(code **)(**(int **)this + 0xc))((void *)(*(int *)this));
  pvStack_288 = *(void **)(iVar3 + 0xc);
  local_350 = -1;
  uStack_340 = 0;
  iVar3 = (**(code **)(**(int **)this + 0x10))((void *)(*(int *)this));
  fStack_34c = *(float *)(iVar3 + 0x59c) * 255.0;
  fVar21 = ROUND(fStack_34c);
  iVar3 = (**(code **)(**(int **)this + 0x10))((void *)(*(int *)this));
  fStack_34c = *(float *)(iVar3 + 0x5a0) * 255.0;
  fStack_32c = (float)(int)ROUND(fStack_34c);
  iVar3 = (**(code **)(**(int **)this + 0x10))((void *)(*(int *)this));
  fStack_34c = *(float *)(iVar3 + 0x5a4) * 255.0;
  uVar16 = (uint)ROUND(fStack_34c);
  uStack_2b4 = ((int)fVar21 < 0) - 1 & (int)fVar21;
  if (0xff < (int)uStack_2b4) {
    uStack_2b4 = 0xff;
  }
  uVar18 = (uint)fStack_32c & ((int)fStack_32c < 0) - 1;
  if (0xff < (int)uVar18) {
    uVar18 = 0xff;
  }
  uVar16 = uVar16 & ((int)uVar16 < 0) - 1;
  if (0xff < (int)uVar16) {
    uVar16 = 0xff;
  }
  uStack_2b4 = (uVar16 << 8 | uVar18) << 8 | uStack_2b4;
  piStack_358 = (int *)*param_1;
  uVar16 = 0;
  fVar21 = fStack_338;
  do {
    piVar6 = (int *)param_1[1];
    if ((piStack_358 == piVar6) || (local_350 != piStack_358[0x2b])) {
      if ((local_350 != -1) && (0 < (int)uVar16)) {
        Vec48_reserve((void *)((int)this + 0x1a0),
                     (*(int *)((int)this + 0x1a4) - *(int *)((int)this + 0x1a0)) / 0x30 + uVar16 * 6
                    );
        afStack_280[0] = 0.0;
        afStack_280[1] = 1.4013e-45;
        afStack_280[2] = 2.8026e-45;
        afStack_280[3] = 1.4013e-45;
        afStack_280[4] = 4.2039e-45;
        afStack_280[5] = 2.8026e-45;
        uStack_364 = 0;
        iVar3 = DAT_015b1590;
        if (0 < DAT_015b1590) {
          do {
            uStack_340 = 0;
            uVar16 = uStack_364;
            if (0 < iVar3) {
              do {
                iVar17 = (uVar16 * iVar3 + uStack_340) * 200 + DAT_016d66d8;
                if (*(char *)(iVar17 + 0xc4) != '\0') {
                  auStack_1f0[0] = uStack_340;
                  auStack_1f0[2] = uStack_340;
                  auStack_1f0[1] = uStack_340 + 1;
                  auStack_1f0[3] = uStack_340 + 1;
                  auStack_200[0] = uVar16;
                  auStack_200[1] = uVar16;
                  auStack_200[2] = uVar16 + 1;
                  auStack_200[3] = uVar16 + 1;
                  iVar3 = 0;
                  do {
                    uVar16 = *(uint *)((int)auStack_200 + iVar3);
                    uVar18 = *(uint *)((int)auStack_1f0 + iVar3);
                    iVar4 = uVar16 * DAT_015b158c + uVar18;
                    puVar9 = (undefined4 *)(DAT_016d66c4 + iVar4 * 0x28);
                    if (*(char *)(DAT_016d66c4 + 0x24 + iVar4 * 0x28) == '\0') {
                      fVar21 = 1.0 / (float)*(int *)((int)local_354 + 0x18);
                      fStack_2b0 = (float)(int)uVar18 * fVar21 * *(float *)((int)local_354 + 0x30) +
                                   *(float *)((int)local_354 + 0x20);
                      fStack_2ac = *(float *)((int)local_354 + 0x24) +
                                   *(float *)((int)local_354 + 0x30) * fVar21 * (float)(int)uVar16;
                      puVar5 = (undefined4 *)FUN_00fb2400(local_354,afStack_140,uVar18,uVar16);
                      *puVar9 = *puVar5;
                      puVar9[1] = puVar5[1];
                      puVar9[2] = puVar5[2];
                      puVar9[3] = puVar5[3];
                      puVar9[4] = puVar5[4];
                      puVar9[5] = puVar5[5];
                      uStack_198 = *(undefined4 *)((int)local_354 + 0x1c);
                      fStack_1a0 = fStack_2b0;
                      fStack_19c = fStack_2ac;
                      FUN_00f89e50(pvStack_288,&fStack_150,&fStack_1a0);
                      fVar21 = fStack_14c * 2.0 - _DAT_015b1554;
                      fVar23 = fStack_148 * 2.0 - _DAT_015b1558;
                      puVar9[6] = fStack_150 * 2.0 - _DAT_015b1550;
                      puVar9[7] = fVar21;
                      puVar9[8] = fVar23;
                      *(undefined1 *)(puVar9 + 9) = 1;
                    }
                    iVar3 = iVar3 + 4;
                  } while (iVar3 < 0x10);
                  iVar4 = 0;
                  do {
                    fVar21 = afStack_280[iVar4];
                    puVar9 = (undefined4 *)
                             (DAT_016d66c4 +
                             (auStack_200[(int)fVar21] * DAT_015b158c + auStack_1f0[(int)fVar21]) *
                             0x28);
                    *(undefined4 *)((int)fVar21 * 0x30 + iVar17) = *puVar9;
                    puVar5 = (undefined4 *)((int)fVar21 * 0x30 + iVar17);
                    puVar5[1] = puVar9[1];
                    puVar5[2] = puVar9[2];
                    puVar5[3] = puVar9[3];
                    puVar5[4] = puVar9[4];
                    puVar5[5] = puVar9[5];
                    puVar5[6] = puVar9[6];
                    puVar5[7] = puVar9[7];
                    puVar5[8] = puVar9[8];
                    puVar9 = *(undefined4 **)((int)local_354 + 0x1a4);
                    if (puVar9 < *(undefined4 **)((int)local_354 + 0x1a8)) {
                      *(undefined4 **)((int)local_354 + 0x1a4) = puVar9 + 0xc;
                      if (puVar9 != (undefined4 *)0x0) {
                        *puVar9 = *puVar5;
                        puVar9[1] = puVar5[1];
                        puVar9[2] = puVar5[2];
                        puVar9[3] = puVar5[3];
                        puVar9[4] = puVar5[4];
                        puVar9[5] = puVar5[5];
                        puVar9[6] = puVar5[6];
                        puVar9[7] = puVar5[7];
                        puVar9[8] = puVar5[8];
                        puVar9[9] = puVar5[9];
                        puVar9[10] = puVar5[10];
                        puVar9[0xb] = puVar5[0xb];
                      }
                    }
                    else {
                      FUN_00fb3880((void *)((int)local_354 + 0x1a0),puVar9,puVar5);
                    }
                    iVar3 = DAT_015b1590;
                    iVar4 = iVar4 + 1;
                  } while (iVar4 < 6);
                  *(undefined1 *)(iVar17 + 0xc4) = 0;
                  uVar16 = uStack_364;
                }
                uStack_340 = uStack_340 + 1;
              } while ((int)uStack_340 < iVar3);
            }
            uStack_364 = uVar16 + 1;
          } while ((int)(uVar16 + 1) < iVar3);
        }
        uStack_340 = 0;
        fVar21 = fStack_338;
      }
      piVar6 = (int *)param_1[1];
      if (piStack_358 == piVar6) {
        return;
      }
      local_350 = piStack_358[0x2b];
    }
    pvVar2 = local_354;
    piVar1 = piStack_358;
    if (piStack_358 == piVar6) {
      return;
    }
    uStack_348 = (piStack_358[1] - *piStack_358) / 0x14;
    if (2 < (int)uStack_348) {
      pfStack_264 = afStack_24c;
      pfStack_25c = afStack_214;
      pfStack_260 = pfStack_264;
      pfStack_254 = pfStack_264;
      if (0 < (int)uStack_348) {
        iVar3 = 0;
        uStack_364 = uStack_348;
        do {
          fVar23 = 1.0 / *(float *)((int)pvVar2 + 0x30);
          fStack_1b8 = (*(float *)(*piVar1 + iVar3) - *(float *)((int)pvVar2 + 0x20)) * fVar23 *
                       (float)*(int *)((int)pvVar2 + 0x18);
          fVar23 = (float)*(int *)((int)pvVar2 + 0x18) *
                   fVar23 * (*(float *)(*piVar1 + 4 + iVar3) - *(float *)((int)pvVar2 + 0x24));
          fStack_1b4 = fVar23;
          if (pfStack_260 < pfStack_25c) {
            pfVar7 = pfStack_260 + 2;
            if (pfStack_260 != (float *)0x0) {
              *pfStack_260 = fStack_1b8;
              pfStack_260[1] = fVar23;
            }
          }
          else {
            FUN_00fb3320(&pfStack_264,pfStack_260,&fStack_1b8);
            fVar21 = fStack_338;
            pfVar7 = pfStack_260;
          }
          pfStack_260 = pfVar7;
          iVar3 = iVar3 + 0x14;
          uStack_364 = uStack_364 - 1;
        } while (uStack_364 != 0);
      }
      fVar23 = -1.0;
      fVar22 = 3.4028235e+38;
      iVar3 = 0;
      afStack_2f4[0] = -1.0;
      afStack_2d0[0] = 3.4028235e+38;
      if (3 < (int)uStack_348) {
        iVar17 = (uStack_348 - 4 >> 2) + 1;
        pfVar7 = pfStack_264 + 3;
        iVar3 = iVar17 * 4;
        do {
          pfVar11 = pfVar7 + -2;
          pfVar12 = pfVar11;
          if (pfVar7[-2] <= fVar23) {
            pfVar12 = afStack_2f4;
          }
          if (fVar22 <= pfVar7[-2]) {
            pfVar11 = afStack_2d0;
          }
          pfVar10 = pfVar7;
          if (*pfVar7 <= *pfVar12) {
            pfVar10 = afStack_2f4;
          }
          pfVar12 = pfVar7;
          if (*pfVar11 <= *pfVar7) {
            pfVar12 = afStack_2d0;
          }
          pfVar11 = pfVar7 + 2;
          pfVar13 = pfVar11;
          if (pfVar7[2] <= *pfVar10) {
            pfVar13 = afStack_2f4;
          }
          if (*pfVar12 <= pfVar7[2]) {
            pfVar11 = afStack_2d0;
          }
          pfVar12 = pfVar7 + 4;
          pfVar10 = pfVar12;
          if (pfVar7[4] <= *pfVar13) {
            pfVar10 = afStack_2f4;
          }
          fVar23 = *pfVar10;
          if (*pfVar11 <= pfVar7[4]) {
            pfVar12 = afStack_2d0;
          }
          fVar22 = *pfVar12;
          pfVar7 = pfVar7 + 8;
          iVar17 = iVar17 + -1;
          afStack_2f4[0] = fVar23;
          afStack_2d0[0] = fVar22;
        } while (iVar17 != 0);
      }
      if (iVar3 < (int)uStack_348) {
        pfVar7 = pfStack_264 + iVar3 * 2 + 1;
        iVar3 = uStack_348 - iVar3;
        do {
          pfVar11 = pfVar7;
          if (*pfVar7 <= afStack_2f4[0]) {
            pfVar11 = afStack_2f4;
          }
          afStack_2f4[0] = *pfVar11;
          pfVar11 = pfVar7;
          if (afStack_2d0[0] <= *pfVar7) {
            pfVar11 = afStack_2d0;
          }
          afStack_2d0[0] = *pfVar11;
          pfVar7 = pfVar7 + 2;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      uStack_364 = (uint)ROUND(afStack_2d0[0]);
      if (afStack_2d0[0] < (float)(int)uStack_364) {
        uStack_364 = uStack_364 - 1;
      }
      uStack_360 = 0;
      puVar8 = &uStack_364;
      if ((int)uStack_364 < 1) {
        puVar8 = &uStack_360;
      }
      uStack_268 = *puVar8;
      uStack_364 = (uint)ROUND(afStack_2f4[0]);
      if ((float)(int)uStack_364 < afStack_2f4[0]) {
        uStack_364 = uStack_364 + 1;
      }
      uStack_360 = DAT_015b158c - 1U;
      puVar8 = &uStack_364;
      if ((int)(DAT_015b158c - 1U) <= (int)uStack_364) {
        puVar8 = &uStack_360;
      }
      uStack_28c = *puVar8;
      uStack_360 = uStack_268;
      if ((int)uStack_268 < (int)uStack_28c) {
        uStack_298 = 0;
        do {
          pvVar2 = local_354;
          piVar6 = piStack_358;
          uVar18 = uStack_360;
          uStack_308 = 0;
          uVar16 = 0x40000000;
          uStack_364 = 0x40000000;
          uStack_35c = 0xffffffff;
          if (0 < (int)uStack_348) {
            do {
              pfVar7 = pfStack_264 + uStack_308 * 2;
              uStack_308 = uStack_308 + 1;
              fVar23 = pfVar7[1];
              pfVar11 = pfStack_264 + ((int)uStack_308 % (int)uStack_348) * 2;
              if ((((float)(int)(uStack_360 - 1) < fVar23) ||
                  ((float)(int)(uStack_360 - 1) < pfVar11[1])) &&
                 ((fVar23 < (float)(int)(uStack_360 + 1) ||
                  (pfVar11[1] < (float)(int)(uStack_360 + 1))))) {
                if (pfVar11[1] - fVar23 == 0.0) {
                  fStack_d8 = *pfVar11;
                  uStack_300 = (uint)ROUND(fStack_d8);
                  if (fStack_d8 < (float)(int)uStack_300) {
                    uStack_300 = uStack_300 - 1;
                  }
                  fStack_f8 = *pfVar7;
                  uStack_344 = (uint)ROUND(fStack_f8);
                  if (fStack_f8 < (float)(int)uStack_344) {
                    uStack_344 = uStack_344 - 1;
                  }
                  puVar8 = &uStack_364;
                  if ((int)uStack_300 <= (int)uVar16) {
                    puVar8 = &uStack_300;
                  }
                  if ((int)uStack_344 <= (int)*puVar8) {
                    puVar8 = &uStack_344;
                  }
                  uVar16 = *puVar8;
                  fStack_118 = *pfVar11;
                  uStack_364 = uVar16;
                  uStack_344 = (uint)ROUND(fStack_118);
                  if ((float)(int)uStack_344 < fStack_118) {
                    uStack_344 = uStack_344 + 1;
                  }
                  fStack_108 = *pfVar7;
                  uStack_300 = (uint)ROUND(fStack_108);
                  if ((float)(int)uStack_300 < fStack_108) {
                    uStack_300 = uStack_300 + 1;
                  }
                  puVar8 = &uStack_35c;
                  if ((int)uStack_35c <= (int)uStack_344) {
                    puVar8 = &uStack_344;
                  }
                  if ((int)*puVar8 <= (int)uStack_300) {
                    puVar8 = &uStack_300;
                  }
                  uStack_35c = *puVar8;
                }
                else {
                  fStack_184 = ((float)(int)uStack_360 - fVar23) / (pfVar11[1] - fVar23);
                  uStack_2a0 = 0;
                  uStack_284 = 0x3f800000;
                  if (fStack_184 <= 0.0) {
                    fStack_184 = 0.0;
                  }
                  if (1.0 <= fStack_184) {
                    fStack_184 = 1.0;
                  }
                  fStack_128 = (*pfVar11 - *pfVar7) * fStack_184 + *pfVar7;
                  uStack_344 = (uint)ROUND(fStack_128);
                  if (fStack_128 < (float)(int)uStack_344) {
                    uStack_344 = uStack_344 - 1;
                  }
                  puVar8 = &uStack_364;
                  if ((int)uStack_344 <= (int)uVar16) {
                    puVar8 = &uStack_344;
                  }
                  uVar16 = *puVar8;
                  uStack_364 = uVar16;
                  uStack_344 = (uint)ROUND(fStack_128);
                  if ((float)(int)uStack_344 < fStack_128) {
                    uStack_344 = uStack_344 + 1;
                  }
                  puVar8 = &uStack_35c;
                  if ((int)uStack_35c <= (int)uStack_344) {
                    puVar8 = &uStack_344;
                  }
                  uStack_35c = *puVar8;
                }
              }
            } while ((int)uStack_308 < (int)uStack_348);
          }
          uStack_308 = DAT_015b158c - 1;
          puVar8 = &uStack_35c;
          if ((int)uStack_308 <= (int)uStack_35c) {
            puVar8 = &uStack_308;
          }
          uStack_35c = *puVar8;
          fStack_2dc = (float)(int)uStack_308;
          fStack_32c = 1.0 / fStack_2dc;
          if (uStack_360 == uStack_268) {
            fVar21 = 1.0 / (float)*(int *)((int)local_354 + 0x18);
            fStack_304 = (float)(int)uStack_360;
            fStack_1c8 = fVar21 * 0.0 * *(float *)((int)local_354 + 0x30) +
                         *(float *)((int)local_354 + 0x20);
            fStack_1c4 = *(float *)((int)local_354 + 0x24) +
                         *(float *)((int)local_354 + 0x30) * fVar21 * fStack_304;
            FUN_00fafb50(afStack_164,(int)piStack_358,&fStack_1c8);
            fVar21 = 1.0 / (float)*(int *)((int)pvVar2 + 0x18);
            fStack_1a8 = fVar21 * fStack_2dc * *(float *)((int)pvVar2 + 0x30) +
                         *(float *)((int)pvVar2 + 0x20);
            fStack_1a4 = *(float *)((int)pvVar2 + 0x24) +
                         *(float *)((int)pvVar2 + 0x30) * fVar21 * fStack_304;
            FUN_00fafb50(afStack_140,(int)piVar6,&fStack_1a8);
            fStack_310 = (fStack_138 - fStack_15c) * fStack_32c;
            fStack_30c = fStack_32c * (fStack_134 - fStack_158);
            fStack_2d8 = fStack_15c;
            fStack_2d4 = fStack_158;
            fStack_34c = fStack_154;
            fStack_324 = (fStack_130 - fStack_154) * fStack_32c;
          }
          else {
            fStack_2d8 = fStack_2a8;
            fStack_2d4 = fStack_2a4;
            fStack_310 = fStack_2c0;
            fStack_30c = fStack_2bc;
            fStack_34c = fStack_29c;
            fStack_324 = fVar21;
          }
          fStack_304 = (float)(int)uVar18;
          fStack_290 = fStack_304 + 1.0;
          fVar21 = 1.0 / (float)*(int *)((int)pvVar2 + 0x18);
          fStack_1b0 = fVar21 * 0.0 * *(float *)((int)pvVar2 + 0x30) +
                       *(float *)((int)pvVar2 + 0x20);
          fStack_1ac = *(float *)((int)pvVar2 + 0x24) +
                       *(float *)((int)pvVar2 + 0x30) * fVar21 * fStack_290;
          FUN_00fafb50(afStack_214,(int)piVar6,&fStack_1b0);
          fVar21 = 1.0 / (float)*(int *)((int)pvVar2 + 0x18);
          fStack_1e0 = fVar21 * fStack_2dc * *(float *)((int)pvVar2 + 0x30) +
                       *(float *)((int)pvVar2 + 0x20);
          fStack_1dc = *(float *)((int)pvVar2 + 0x24) +
                       *(float *)((int)pvVar2 + 0x30) * fVar21 * fStack_290;
          FUN_00fafb50(afStack_280,(int)piVar6,&fStack_1e0);
          fStack_2e4 = (afStack_280[2] - fStack_20c) * fStack_32c;
          fStack_2e0 = fStack_32c * (afStack_280[3] - fStack_208);
          fStack_338 = (afStack_280[4] - fStack_204) * fStack_32c;
          fVar21 = (float)(int)extraout_EDX;
          fStack_2a8 = fStack_20c;
          fStack_2a4 = fStack_208;
          fStack_29c = fStack_204;
          fStack_334 = fStack_2d8 + fStack_310 * fVar21;
          fStack_330 = fStack_2d4 + fVar21 * fStack_30c;
          fStack_318 = fStack_2e4 * fVar21 + fStack_20c;
          fStack_2f8 = fVar21 * fStack_324 + fStack_34c;
          fStack_2fc = fVar21 * fStack_338 + fStack_204;
          fStack_314 = fVar21 * fStack_2e0 + fStack_208;
          uStack_364 = extraout_EDX;
          fStack_2c0 = fStack_2e4;
          fStack_2bc = fStack_2e0;
          if ((int)extraout_EDX < (int)uStack_35c) {
            aiStack_194[0] = 0;
            aiStack_194[1] = 1;
            aiStack_194[2] = 0;
            aiStack_194[3] = 1;
            aiStack_1d8[0] = 0;
            aiStack_1d8[1] = 0;
            aiStack_1d8[2] = 1;
            aiStack_1d8[3] = 1;
            fStack_2b8 = 1.0;
            do {
              pvVar2 = local_354;
              fStack_294 = (float)(int)uStack_364;
              iVar3 = 0;
              pfVar7 = afStack_a0;
              do {
                piVar6 = piStack_358;
                iVar17 = aiStack_1d8[iVar3];
                if (aiStack_194[iVar3] == 0) {
                  if (iVar17 == 0) {
                    fStack_320 = fStack_334;
                    fStack_31c = fStack_330;
                    fStack_328 = fStack_2f8;
                  }
                  else {
                    fStack_320 = fStack_318;
                    fStack_31c = fStack_314;
                    fStack_328 = fStack_2fc;
                  }
                }
                else if (iVar17 == 0) {
                  fStack_320 = fStack_334 + fStack_310;
                  fStack_31c = fStack_330 + fStack_30c;
                  fStack_328 = fStack_2f8 + fStack_324;
                }
                else {
                  fStack_320 = fStack_318 + fStack_2e4;
                  fStack_31c = fStack_314 + fStack_2e0;
                  fStack_328 = fStack_2fc + fStack_338;
                }
                fVar21 = 1.0 / (float)*(int *)((int)pvVar2 + 0x18);
                fStack_1c0 = *(float *)((int)pvVar2 + 0x20) +
                             *(float *)((int)pvVar2 + 0x30) *
                             ((float)aiStack_194[iVar3] + fStack_294) * fVar21;
                fStack_1bc = *(float *)((int)pvVar2 + 0x24) +
                             *(float *)((int)pvVar2 + 0x30) * fVar21 * ((float)iVar17 + fStack_304);
                FUN_00fafb50(afStack_280,(int)piStack_358,&fStack_1c0);
                fVar23 = fStack_31c;
                fVar21 = fStack_320;
                fStack_174 = 0.0;
                if (0.0 <= fStack_328) {
                  fStack_174 = fStack_328;
                }
                if (fStack_2b8 <= fStack_174) {
                  fStack_174 = fStack_2b8;
                }
                cVar15 = '\x01';
                if (((float)piVar6[0x29] < fStack_31c) ||
                   (fStack_31c < (float)piVar6[0x29] - (float)piStack_358[0x2a])) {
                  cVar15 = '\0';
                }
                fStack_e8 = fStack_174 * 255.0 + 0.5;
                iVar3 = (int)ROUND(fStack_e8);
                if (fStack_e8 < (float)iVar3) {
                  iVar3 = iVar3 + -1;
                }
                fVar22 = (float)(iVar3 << 0x18 | uStack_2b4);
                acStack_33c[extraout_EDX_00] = cVar15;
                pfVar7[-1] = fVar22;
                *pfVar7 = fVar21;
                pfVar7[1] = fVar23;
                iVar3 = extraout_EDX_00 + 1;
                pfVar7 = pfVar7 + 0xc;
              } while (iVar3 < 4);
              puVar9 = (undefined4 *)((uStack_360 * DAT_015b1590 + uStack_364) * 200 + DAT_016d66d8)
              ;
              cVar15 = acStack_33c[0];
              cVar14 = acStack_33c[1];
              if (*(char *)(puVar9 + 0x31) == '\0') {
                uStack_340 = uStack_340 + 1;
                puVar5 = auStack_c8;
                puVar19 = puVar9;
                for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
                  *puVar19 = *puVar5;
                  puVar5 = puVar5 + 1;
                  puVar19 = puVar19 + 1;
                }
                *(char *)(puVar9 + 0x30) = cVar15;
                puVar5 = auStack_98;
                puVar19 = puVar9 + 0xc;
                for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
                  *puVar19 = *puVar5;
                  puVar5 = puVar5 + 1;
                  puVar19 = puVar19 + 1;
                }
                *(char *)((int)puVar9 + 0xc1) = cVar14;
                puVar5 = auStack_68;
                puVar19 = puVar9 + 0x18;
                for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
                  *puVar19 = *puVar5;
                  puVar5 = puVar5 + 1;
                  puVar19 = puVar19 + 1;
                }
                *(char *)((int)puVar9 + 0xc2) = acStack_33c[2];
                *(undefined1 *)(puVar9 + 0x31) = 1;
LAB_00fb6493: ;
                puVar5 = auStack_38;
                puVar19 = puVar9 + 0x24;
                for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
                  *puVar19 = *puVar5;
                  puVar5 = puVar5 + 1;
                  puVar19 = puVar19 + 1;
                }
                *(char *)((int)puVar9 + 0xc3) = acStack_33c[3];
              }
              else {
                bVar20 = *(char *)(puVar9 + 0x30) != '\0';
                if (*(char *)((int)puVar9 + 0xc1) != '\0') {
                  bVar20 = bVar20 + 1;
                }
                if (*(char *)((int)puVar9 + 0xc2) != '\0') {
                  bVar20 = bVar20 + 1;
                }
                if (*(char *)((int)puVar9 + 0xc3) != '\0') {
                  bVar20 = bVar20 + 1;
                }
                if (bVar20 < 4) {
                  if ((*(char *)(puVar9 + 0x30) == '\0') && (cVar15 != '\0')) {
                    puVar5 = auStack_c8;
                    puVar19 = puVar9;
                    for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
                      *puVar19 = *puVar5;
                      puVar5 = puVar5 + 1;
                      puVar19 = puVar19 + 1;
                    }
                    *(char *)(puVar9 + 0x30) = cVar15;
                  }
                  if ((*(char *)((int)puVar9 + 0xc1) == '\0') && (cVar14 != '\0')) {
                    puVar5 = auStack_98;
                    puVar19 = puVar9 + 0xc;
                    for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
                      *puVar19 = *puVar5;
                      puVar5 = puVar5 + 1;
                      puVar19 = puVar19 + 1;
                    }
                    *(char *)((int)puVar9 + 0xc1) = cVar14;
                  }
                  if ((*(char *)((int)puVar9 + 0xc2) == '\0') && (acStack_33c[2] != '\0')) {
                    puVar5 = auStack_68;
                    puVar19 = puVar9 + 0x18;
                    for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
                      *puVar19 = *puVar5;
                      puVar5 = puVar5 + 1;
                      puVar19 = puVar19 + 1;
                    }
                    *(char *)((int)puVar9 + 0xc2) = acStack_33c[2];
                  }
                  if ((*(char *)((int)puVar9 + 0xc3) == '\0') && (acStack_33c[3] != '\0'))
                  goto LAB_00fb6493;
                }
              }
              fStack_2f8 = fStack_2f8 + fStack_324;
              fStack_334 = fStack_334 + fStack_310;
              fStack_330 = fStack_330 + fStack_30c;
              fStack_318 = fStack_318 + fStack_2e4;
              fStack_314 = fStack_314 + fStack_2e0;
              uStack_364 = uStack_364 + 1;
              fStack_2fc = fStack_2fc + fStack_338;
              uVar18 = uStack_360;
            } while ((int)uStack_364 < (int)uStack_35c);
          }
          uStack_360 = uVar18 + 1;
          fVar21 = fStack_338;
        } while ((int)(uVar18 + 1) < (int)uStack_28c);
      }
      if ((pfStack_264 != (float *)0x0) && (pfStack_264 != pfStack_254)) {
        FUN_00f47380((int)pfStack_264);
        fVar21 = fStack_338;
      }
    }
    piStack_358 = piStack_358 + 0x44;
    uVar16 = uStack_340;
    this = local_354;
  } while( true );
}
#undef uStack_364
#undef uStack_360
#undef uStack_35c
#undef piStack_358
#undef local_354
#undef local_350
#undef fStack_34c
#undef uStack_348
#undef uStack_344
#undef uStack_340
#undef acStack_33c
#undef fStack_338
#undef fStack_334
#undef fStack_330
#undef fStack_32c
#undef fStack_328
#undef fStack_324
#undef fStack_320
#undef fStack_31c
#undef fStack_318
#undef fStack_314
#undef fStack_310
#undef fStack_30c
#undef uStack_308
#undef fStack_304
#undef uStack_300
#undef fStack_2fc
#undef fStack_2f8
#undef afStack_2f4
#undef fStack_2e4
#undef fStack_2e0
#undef fStack_2dc
#undef fStack_2d8
#undef fStack_2d4
#undef afStack_2d0
#undef fStack_2c0
#undef fStack_2bc
#undef fStack_2b8
#undef uStack_2b4
#undef fStack_2b0
#undef fStack_2ac
#undef fStack_2a8
#undef fStack_2a4
#undef uStack_2a0
#undef fStack_29c
#undef uStack_298
#undef fStack_294
#undef fStack_290
#undef uStack_28c
#undef pvStack_288
#undef uStack_284
#undef afStack_280
#undef uStack_268
#undef pfStack_264
#undef pfStack_260
#undef pfStack_25c
#undef pfStack_254
#undef afStack_24c
#undef afStack_214
#undef fStack_20c
#undef fStack_208
#undef fStack_204
#undef auStack_200
#undef auStack_1f0
#undef fStack_1e0
#undef fStack_1dc
#undef aiStack_1d8
#undef fStack_1c8
#undef fStack_1c4
#undef fStack_1c0
#undef fStack_1bc
#undef fStack_1b8
#undef fStack_1b4
#undef fStack_1b0
#undef fStack_1ac
#undef fStack_1a8
#undef fStack_1a4
#undef fStack_1a0
#undef fStack_19c
#undef uStack_198
#undef aiStack_194
#undef fStack_184
#undef fStack_174
#undef afStack_164
#undef fStack_15c
#undef fStack_158
#undef fStack_154
#undef fStack_150
#undef fStack_14c
#undef fStack_148
#undef afStack_140
#undef fStack_138
#undef fStack_134
#undef fStack_130
#undef fStack_128
#undef fStack_118
#undef fStack_108
#undef fStack_f8
#undef fStack_e8
#undef fStack_d8
#undef auStack_c8
#undef afStack_a0
#undef auStack_98
#undef auStack_68
#undef auStack_38
#undef _DAT_015b1550
#undef _DAT_015b1554
#undef _DAT_015b1558
#undef _DAT_016d66cc
#undef _DAT_016d66e0
#undef _DAT_016d66ec

// FUN_00fb65b0 @ 0x00fb65b0 (SporeApp(V2).c:1859133)
void * FUN_00fb65b0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00fa99c0(param_3,param_1);
    param_1 = param_1 + 0x44;
    param_3 = (void *)((int)param_3 + 0x110);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00fb65f0 @ 0x00fb65f0 (SporeApp(V2).c:1859149)
void * FUN_00fb65f0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x44;
    param_3 = (void *)((int)param_3 + -0x110);
    FUN_00fa99c0(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// cTerrainSphereQuad_RebuildVertices @ 0x00fb6630 (SporeApp(V2).c:1859165)
void cTerrainSphereQuad_RebuildVertices(undefined4 *param_1)
{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x1b) == '\0') {
    uVar1 = FUN_00fb0e00(param_1);
    if ((char)uVar1 != '\0') {
      eastl_sp_vector_allocator_erase_c87d60(param_1 + 0x68,(undefined4 *)param_1[0x68],(undefined4 *)param_1[0x69]);
      FUN_00fb50d0(param_1,param_1 + 99);
      *(undefined1 *)(param_1 + 0x24) = 0;
    }
  }
  else {
    uVar1 = FUN_00faf220(param_1);
    if ((char)uVar1 != '\0') {
      *(undefined1 *)(param_1 + 0x24) = 0;
      return;
    }
  }
  return;
}

// FUN_00fb6690 @ 0x00fb6690 (SporeApp(V2).c:1859190)
int * FUN_00fb6690(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x44) {
    if ((void *)*param_1 != (void *)0x0) {
      FUN_00fa9840((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x110;
  }
  return param_1;
}

// cTerrainSphereQuad_DispatchA @ 0x00fb66d0 (SporeApp(V2).c:1859205) [frame, regvars, vcall_this]
#undef DAT_016c9f58
#define DAT_016c9f58 (*(int * *)GIMG(0x16c9f58))
undefined4 cTerrainSphereQuad_DispatchA(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x80);
  BADSPACEBASE *register0x00000010 = 0;
  void *pvVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
#define local_80 GHIDRA_FARR(undefined4, [4], 0x80)
#define auStack_70 GHIDRA_FARR(undefined1, [16], 0x70)
#define auStack_60 GHIDRA_FARR(undefined1, [16], 0x60)
#define auStack_50 GHIDRA_FARR(undefined1, [80], 0x50)
  
  if (*(char *)((int)this + 0x90) != '\0') {
    cTerrainSphereQuad_RebuildVertices(this);
  }
  if (*(char *)((int)this + 0x91) != '\0') {
    FUN_00fb43b0(this);
  }
  if (0 < *(int *)((int)this + 0x98)) {
    FUN_00fb1780(this,param_1);
    FUN_00f48a60();
    puVar4 = local_80;
    iVar3 = 7;
    do {
      FUN_00faed90(puVar4);
      puVar4 = puVar4 + 4;
      iVar3 = iVar3 + -1;
    } while (-1 < iVar3);
    if ((DAT_015b1538 != 0) || (*(int *)((int)this + 0x1c) != DAT_015b153c)) {
      DAT_015b153c = *(int *)((int)this + 0x1c);
      DAT_015b1538 = 0;
      iVar3 = FUN_00f48a60();
      if ((*(int *)(iVar3 + 0x5c) != 0) &&
         (pvVar1 = *(void **)(*(int *)(iVar3 + 0x5c) + 4), pvVar1 != (void *)0x0)) {
        iVar3 = (**(code **)(**(int **)this + 0x10))((void *)(*(int *)this));
        iVar2 = FUN_00f98270(*(void **)this,*(int *)((int)this + 0x1c));
        FUN_00fc27e0(local_80,pvVar1,0,iVar2);
        FUN_00fc27e0(auStack_70,pvVar1,1,**(int **)(iVar3 + 0x300));
        iVar3 = FUN_00f96910(*(int *)((int)this + 0x1c));
        FUN_00fc27e0(auStack_60,pvVar1,2,iVar3);
        FUN_00fc27e0(auStack_50,pvVar1,3,*DAT_016c9f58);
        FUN_011ee580(pvVar1);
      }
    }
    FUN_00faef10(**(int **)((int)this + 0x94),(*(int **)((int)this + 0x94))[1],0,
                 *(undefined4 *)((int)this + 0x98));
    *(int *)(param_2 + 0x20) =
         *(int *)(param_2 + 0x20) + *(int *)(**(int **)((int)this + 0x94) + 0xc);
    *(int *)(param_2 + 0x24) = *(int *)(param_2 + 0x24) + *(int *)((int)this + 0x98);
    *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + 1;
    iVar3 = 7;
    do {
      register0x00000010 = (BADSPACEBASE *)((int)register0x00000010 + -0x10);
      FUN_00fc2830((undefined4 *)register0x00000010);
      iVar3 = iVar3 + -1;
    } while (-1 < iVar3);
  }
  return 0;
}
#undef local_80
#undef auStack_70
#undef auStack_60
#undef auStack_50
#undef DAT_016c9f58
#define DAT_016c9f58 (*(undefined4 *)GIMG(0x16c9f58))

// FUN_00fb6850 @ 0x00fb6850 (SporeApp(V2).c:1859267) [code_label, frame, regvars, vcall_this]
#undef DAT_016c9f58
#define DAT_016c9f58 (*(int * *)GIMG(0x16c9f58))
undefined4 FUN_00fb6850(void *this, int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x98);
  extern uint LAB_00fb6c2b();
  BADSPACEBASE *register0x00000010 = 0;
  void *pvVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
#define aiStack_94 GHIDRA_FARR(int, [4], 0x94)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FARR(undefined4, [4], 0x80)
#define auStack_70 GHIDRA_FARR(undefined4, [4], 0x70)
#define auStack_60 GHIDRA_FARR(undefined4, [4], 0x60)
#define auStack_50 GHIDRA_FARR(undefined4, [4], 0x50)
#define auStack_40 GHIDRA_FARR(undefined1, [16], 0x40)
#define auStack_30 GHIDRA_FARR(undefined4, [4], 0x30)
#define auStack_20 GHIDRA_FARR(undefined4, [4], 0x20)
#define auStack_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  if (*(char *)((int)this + 0x90) != '\0') {
    cTerrainSphereQuad_RebuildVertices(this);
  }
  if (*(char *)((int)this + 0x91) != '\0') {
    FUN_00fb43b0(this);
  }
  if (*(int *)((int)this + 0x9c) < 1) {
    return 0;
  }
  FUN_00fb1780(this,param_1);
  FUN_00f48a60();
  puVar2 = local_80;
  iVar3 = 7;
  do {
    FUN_00faed90(puVar2);
    puVar2 = puVar2 + 4;
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  if ((DAT_015b1538 == param_3) && (*(int *)((int)this + 0x1c) == DAT_015b153c)) goto LAB_00fb6c2b;
  DAT_015b153c = *(int *)((int)this + 0x1c);
  DAT_015b1538 = param_3;
  iVar3 = FUN_00f48a60();
  iVar3 = *(int *)(iVar3 + 0x5c + param_3 * 4);
  if ((iVar3 == 0) || (pvVar1 = *(void **)(iVar3 + 4), pvVar1 == (void *)0x0)) goto LAB_00fb6c2b;
  iVar3 = (**(code **)(**(int **)this + 0x10))((void *)(*(int *)this));
  switch(param_3) {
  case 0: ;
    iVar4 = FUN_00f98270(*(void **)this,*(int *)((int)this + 0x1c));
    FUN_00fc27e0(local_80,pvVar1,0,iVar4);
    FUN_00fc27e0(auStack_70,pvVar1,1,**(int **)(iVar3 + 0x300));
    iVar3 = FUN_00f96910(*(int *)((int)this + 0x1c));
    FUN_00fc27e0(auStack_60,pvVar1,2,iVar3);
    iVar3 = *DAT_016c9f58;
    iVar4 = 3;
    puVar2 = auStack_50;
    break;
  case 1: ;
    iVar3 = FUN_00f98270(*(void **)this,*(int *)((int)this + 0x1c));
    FUN_00fc27e0(local_80,pvVar1,0,iVar3);
    iVar3 = FUN_00f98260(*(void **)this,*(int *)((int)this + 0x1c));
    FUN_00fc27e0(auStack_70,pvVar1,1,iVar3);
    iVar3 = FUN_00f96910(*(int *)((int)this + 0x1c));
    iVar4 = 2;
    puVar2 = auStack_60;
    break;
  case 2: ;
    iVar4 = FUN_00f98260(*(void **)this,*(int *)((int)this + 0x1c));
    FUN_00fc27e0(local_80,pvVar1,0,iVar4);
    FUN_00fc27e0(auStack_70,pvVar1,1,**(int **)(iVar3 + 0x2f8));
    FUN_00fc27e0(auStack_60,pvVar1,2,**(int **)(iVar3 + 0x2f4));
    FUN_00fc27e0(auStack_50,pvVar1,3,**(int **)(iVar3 + 0x2fc));
    FUN_00fc27e0(auStack_40,pvVar1,4,*DAT_016c9f58);
    iVar3 = FUN_00f96a00();
    iVar4 = 5;
    puVar2 = auStack_30;
    break;
  case 3: ;
    iVar4 = FUN_00f98270(*(void **)this,*(int *)((int)this + 0x1c));
    FUN_00fc27e0(local_80,pvVar1,0,iVar4);
    iVar4 = FUN_00f98260(*(void **)this,*(int *)((int)this + 0x1c));
    FUN_00fc27e0(auStack_70,pvVar1,1,iVar4);
    FUN_00fc27e0(auStack_60,pvVar1,2,**(int **)(iVar3 + 0x30c));
    FUN_00fc27e0(auStack_50,pvVar1,3,**(int **)(iVar3 + 0x304));
    FUN_00fc27e0(auStack_40,pvVar1,4,**(int **)(iVar3 + 0x2f8));
    FUN_00fc27e0(auStack_30,pvVar1,5,**(int **)(iVar3 + 0x308));
    FUN_00fc27e0(auStack_20,pvVar1,6,**(int **)(iVar3 + 0x2fc));
    iVar3 = *DAT_016c9f58;
    iVar4 = 7;
    puVar2 = auStack_10;
    break;
  case 4: ;
    iVar4 = FUN_00f98270(*(void **)this,*(int *)((int)this + 0x1c));
    FUN_00fc27e0(local_80,pvVar1,0,iVar4);
    iVar4 = FUN_00f98260(*(void **)this,*(int *)((int)this + 0x1c));
    FUN_00fc27e0(auStack_70,pvVar1,1,iVar4);
    FUN_00fc27e0(auStack_60,pvVar1,2,**(int **)(iVar3 + 0x304));
    FUN_00fc27e0(auStack_50,pvVar1,3,**(int **)(iVar3 + 0x310));
    FUN_00fc27e0(auStack_40,pvVar1,4,**(int **)(iVar3 + 0x318));
    FUN_00fc27e0(auStack_30,pvVar1,5,**(int **)(iVar3 + 0x314));
    iVar3 = *DAT_016c9f58;
    iVar4 = 6;
    puVar2 = auStack_20;
    break;
  case 5: ;
    FUN_00fc27e0(local_80,pvVar1,0,*DAT_016c9f58);
    iVar3 = **(int **)(iVar3 + 0x324);
    iVar4 = 1;
    puVar2 = auStack_70;
    break;
  case 6: ;
  case 7: ;
  case 8: ;
  case 9: ;
    iVar3 = FUN_00f98270(*(void **)this,*(int *)((int)this + 0x1c));
    FUN_00fc27e0(local_80,pvVar1,0,iVar3);
    FUN_00fc27e0(auStack_70,pvVar1,1,0);
    iVar3 = FUN_0046f260(DAT_016c9f58);
    iVar4 = 2;
    puVar2 = auStack_60;
    break;
  case 10: ;
    aiStack_94[0] = 0;
    aiStack_94[1] = FUN_00f98260(*(void **)this,*(int *)((int)this + 0x1c));
    aiStack_94[2] = FUN_00f98270(*(void **)this,*(int *)((int)this + 0x1c));
    aiStack_94[3] = FUN_00f98280(*(void **)this,*(int *)((int)this + 0x1c));
    uStack_84 = FUN_00f96910(*(int *)((int)this + 0x1c));
    iVar3 = FUN_00f48a60();
    iVar3 = aiStack_94[*(int *)(iVar3 + 8)];
    iVar4 = 0;
    puVar2 = local_80;
    break;
  default: ;
    goto switchD_00fb6916_default;
  }
  FUN_00fc27e0(puVar2,pvVar1,iVar4,iVar3);
switchD_00fb6916_default: ;
  FUN_011ee580(pvVar1);
LAB_00fb6c2b: ;
  FUN_00faef10(**(int **)((int)this + 0x94),(*(int **)((int)this + 0x94))[1],
               *(int *)((int)this + 0xa0) - *(int *)((int)this + 0x9c),*(int *)((int)this + 0x9c));
  *(int *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) + *(int *)(**(int **)((int)this + 0x94) + 0xc)
  ;
  *(int *)(param_2 + 0x24) = *(int *)(param_2 + 0x24) + *(int *)((int)this + 0x9c);
  *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + 1;
  iVar3 = 7;
  do {
    register0x00000010 = (BADSPACEBASE *)((int)register0x00000010 + -0x10);
    FUN_00fc2830((undefined4 *)register0x00000010);
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  return 0;
}
#undef aiStack_94
#undef uStack_84
#undef local_80
#undef auStack_70
#undef auStack_60
#undef auStack_50
#undef auStack_40
#undef auStack_30
#undef auStack_20
#undef auStack_10
#undef DAT_016c9f58
#define DAT_016c9f58 (*(undefined4 *)GIMG(0x16c9f58))

// cTerrainSphereQuad_DispatchC @ 0x00fb6cd0 (SporeApp(V2).c:1859420) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_016c9e34
#undef DAT_016c9f58
#define DAT_016c9e34 (*(int *)GIMG(0x16c9e34))
#define DAT_016c9f58 (*(int * *)GIMG(0x16c9f58))
undefined4 FUN_00fb6cd0_ghidra(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x80);
  BADSPACEBASE *register0x00000010 = 0;
  undefined4 stack0xffffff70;
  void *pvVar1;
  int iVar2;
  undefined4 *puVar3;
#define local_80 GHIDRA_FARR(undefined1, [16], 0x80)
#define auStack_70 GHIDRA_FARR(undefined1, [112], 0x70)
  
  if (*(char *)((int)this + 0x90) != '\0') {
    cTerrainSphereQuad_RebuildVertices(this);
  }
  if (*(char *)((int)this + 0x91) != '\0') {
    FUN_00fb43b0(this);
  }
  puVar3 = (undefined4 *)&stack0xffffff70;
  FUN_00fb1780(this,param_1);
  iVar2 = 7;
  do {
    puVar3 = puVar3 + 4;
    FUN_00faed90(puVar3);
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  if ((DAT_015b1538 != 5) || (*(int *)((int)this + 0x1c) != DAT_015b153c)) {
    DAT_015b153c = *(int *)((int)this + 0x1c);
    DAT_015b1538 = 5;
    iVar2 = FUN_00f48a60();
    if ((*(int *)(iVar2 + 0x70) != 0) &&
       (pvVar1 = *(void **)(*(int *)(iVar2 + 0x70) + 4), pvVar1 != (void *)0x0)) {
      iVar2 = (**(code **)(**(int **)this + 0x10))((void *)(*(int *)this));
      FUN_00fc27e0(local_80,pvVar1,0,*DAT_016c9f58);
      FUN_00fc27e0(auStack_70,pvVar1,1,**(int **)(iVar2 + 0x324));
      FUN_011ee580(pvVar1);
    }
  }
  FUN_00faef10(**(int **)((int)this + 0x94),DAT_016c9e34,0,*(undefined4 *)(DAT_016c9e34 + 8));
  *(int *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) + *(int *)(**(int **)((int)this + 0x94) + 0xc)
  ;
  *(int *)(param_2 + 0x24) = *(int *)(param_2 + 0x24) + *(int *)(DAT_016c9e34 + 8);
  *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + 1;
  iVar2 = 7;
  do {
    register0x00000010 = (BADSPACEBASE *)((int)register0x00000010 + -0x10);
    FUN_00fc2830((undefined4 *)register0x00000010);
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  return 0;
}
#undef local_80
#undef auStack_70
#undef DAT_016c9e34
#undef DAT_016c9f58
#define DAT_016c9e34 (*(undefined4 * *)GIMG(0x16c9e34))
#define DAT_016c9f58 (*(undefined4 *)GIMG(0x16c9f58))

// cTerrainSphereQuad_DispatchD @ 0x00fb6e00 (SporeApp(V2).c:1859471) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00fb6e00_ghidra(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x80);
  BADSPACEBASE *register0x00000010 = 0;
  undefined4 stack0xffffff70;
  void *pvVar1;
  int iVar2;
  undefined4 *puVar3;
#define local_80 GHIDRA_FARR(undefined1, [16], 0x80)
#define auStack_70 GHIDRA_FARR(undefined1, [16], 0x70)
#define auStack_60 GHIDRA_FARR(undefined1, [96], 0x60)
  
  if (*(char *)((int)this + 0x90) != '\0') {
    cTerrainSphereQuad_RebuildVertices(this);
  }
  if (*(char *)((int)this + 0x91) != '\0') {
    FUN_00fb43b0(this);
  }
  puVar3 = (undefined4 *)&stack0xffffff70;
  FUN_00fb1780(this,param_1);
  iVar2 = 7;
  do {
    puVar3 = puVar3 + 4;
    FUN_00faed90(puVar3);
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  if ((DAT_015b1538 != 1) || (*(int *)((int)this + 0x1c) != DAT_015b153c)) {
    DAT_015b153c = *(int *)((int)this + 0x1c);
    DAT_015b1538 = 1;
    iVar2 = FUN_00f48a60();
    if ((*(int *)(iVar2 + 0x60) != 0) &&
       (pvVar1 = *(void **)(*(int *)(iVar2 + 0x60) + 4), pvVar1 != (void *)0x0)) {
      (**(code **)(**(int **)this + 0x10))((void *)(*(int *)this));
      iVar2 = FUN_00f98270(*(void **)this,*(int *)((int)this + 0x1c));
      FUN_00fc27e0(local_80,pvVar1,0,iVar2);
      iVar2 = FUN_00f98260(*(void **)this,*(int *)((int)this + 0x1c));
      FUN_00fc27e0(auStack_70,pvVar1,1,iVar2);
      iVar2 = FUN_00f96910(*(int *)((int)this + 0x1c));
      FUN_00fc27e0(auStack_60,pvVar1,2,iVar2);
      FUN_011ee580(pvVar1);
    }
  }
  FUN_00faef10(**(int **)((int)this + 0x94),(*(int **)((int)this + 0x94))[1],0,
               *(undefined4 *)((int)this + 0xa0));
  *(int *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) + *(int *)(**(int **)((int)this + 0x94) + 0xc)
  ;
  *(int *)(param_2 + 0x24) = *(int *)(param_2 + 0x24) + *(int *)((int)this + 0xa0);
  *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + 1;
  iVar2 = 7;
  do {
    register0x00000010 = (BADSPACEBASE *)((int)register0x00000010 + -0x10);
    FUN_00fc2830((undefined4 *)register0x00000010);
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  return 0;
}
#undef local_80
#undef auStack_70
#undef auStack_60

// FUN_00fb6f50 @ 0x00fb6f50 (SporeApp(V2).c:1859528)
int FUN_00fb6f50(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x110,"Simulator",0);
  }
  FUN_00fb6690(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_00fb6fb0 @ 0x00fb6fb0 (SporeApp(V2).c:1859545) [frame]
void FUN_00fb6fb0(void *this, int *param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  void *pvVar5;
  uint uVar6;
  uint uVar7;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  if (param_2 != param_3) {
    iVar1 = *(int *)((int)this + 4);
    uVar7 = ((int)param_3 - (int)param_2) / 0x110;
    if (uVar7 <= (uint)((*(int *)((int)this + 8) - iVar1) / 0x110)) {
      puVar2 = *(undefined4 **)((int)this + 4);
      uVar6 = (iVar1 - (int)param_1) / 0x110;
      if (uVar6 <= uVar7) {
        local_4 = param_2 + uVar6 * 0x44;
        FUN_00fb6690((int *)&param_3,local_4,param_3,(int)puVar2);
        piVar3 = param_1;
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar7 - uVar6) * 0x110;
        FUN_00fb6690((int *)&param_1,param_1,puVar2,*(int *)((int)this + 4));
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0x110;
        FUN_00fb65f0(param_2,local_4,piVar3 + uVar6 * 0x44);
        return;
      }
      FUN_00fb6690((int *)&local_4,puVar2 + uVar7 * -0x44,puVar2,(int)puVar2);
      piVar3 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar7 * 0x110;
      FUN_00fb65f0(param_1,puVar2 + uVar7 * -0x44,puVar2);
      FUN_00fb65b0(param_2,param_3,piVar3);
      return;
    }
    iVar1 = (iVar1 - *(int *)this) / 0x110;
    uVar6 = iVar1 * 2;
    if (iVar1 == 0) {
      uVar6 = 1;
    }
    uVar7 = uVar7 + iVar1;
    if (uVar7 < uVar6) {
      uVar7 = uVar6;
    }
    if (uVar7 == 0) {
      pvVar5 = (void *)0x0;
    }
    else {
      pvVar5 = (void *)DoAllocateBuckets_e68c90(uVar7 * 0x110,"Simulator",0);
    }
    piVar4 = param_1;
    piVar3 = *(int **)this;
    param_1 = FUN_00fa9b10(piVar3,param_1,pvVar5);
    FUN_00fa1b10(piVar3,piVar4,(int)pvVar5);
    FUN_00fb6690((int *)&param_2,param_2,param_3,(int)param_1);
    piVar3 = *(int **)((int)this + 4);
    param_1 = FUN_00fa9b10(piVar4,piVar3,param_2);
    FUN_00fa1b10(piVar4,piVar3,(int)param_2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(int **)((int)this + 4) = param_1;
    *(void **)this = pvVar5;
    *(void **)((int)this + 8) = (void *)(uVar7 * 0x110 + (int)pvVar5);
  }
  return;
}
#undef local_4

// FUN_00fb71c0 @ 0x00fb71c0 (SporeApp(V2).c:1859616)
int * FUN_00fb71c0(void *this, int *param_1)
{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  
  piVar7 = param_1;
  if (param_1 != this) {
    puVar1 = (undefined4 *)*param_1;
    uVar4 = (param_1[1] - (int)puVar1) / 0x110;
    pvVar2 = *(void **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)pvVar2) / 0x110) < uVar4) {
      iVar6 = FUN_00fb6f50(uVar4,puVar1,(undefined4 *)param_1[1]);
      FUN_00fa2620(*(int **)this,*(int **)((int)this + 4));
      iVar3 = *(int *)this;
      if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
        FUN_00f47380(iVar3);
      }
      *(uint *)((int)this + 4) = uVar4 * 0x110 + iVar6;
      *(int *)this = iVar6;
      *(uint *)((int)this + 8) = uVar4 * 0x110 + iVar6;
      return this;
    }
    uVar5 = (*(int *)((int)this + 4) - (int)pvVar2) / 0x110;
    if (uVar5 < uVar4) {
      FUN_00fb65b0(puVar1,puVar1 + uVar5 * 0x44,pvVar2);
      param_1 = (int *)piVar7[1];
      FUN_00fb6690((int *)&param_1,
                   (undefined4 *)
                   (((*(int *)((int)this + 4) - *(int *)this) / 0x110) * 0x110 + *piVar7),param_1,
                   *(int *)((int)this + 4));
      *(uint *)((int)this + 4) = uVar4 * 0x110 + *(int *)this;
      return this;
    }
    piVar7 = FUN_00fb65b0(puVar1,(undefined4 *)param_1[1],pvVar2);
    FUN_00fa2620(piVar7,*(int **)((int)this + 4));
    *(uint *)((int)this + 4) = uVar4 * 0x110 + *(int *)this;
  }
  return this;
}

// FUN_00fb7310 @ 0x00fb7310 (SporeApp(V2).c:1859664)
void FUN_00fb7310(void *this, uint param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x110) < param_1) {
    if (param_1 == 0) {
      pvVar4 = (void *)0x0;
    }
    else {
      pvVar4 = (void *)DoAllocateBuckets_e68c90(param_1 * 0x110,"Simulator",0);
    }
    piVar1 = *(int **)this;
    piVar2 = *(int **)((int)this + 4);
    FUN_00fa9b10(piVar1,piVar2,pvVar4);
    FUN_00fa1b10(piVar1,piVar2,(int)pvVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    iVar3 = *(int *)this;
    *(void **)this = pvVar4;
    *(void **)((int)this + 4) =
         (void *)(((*(int *)((int)this + 4) - iVar3) / 0x110) * 0x110 + (int)pvVar4);
    *(void **)((int)this + 8) = (void *)(param_1 * 0x110 + (int)pvVar4);
  }
  return;
}

// FUN_00fb73d0 @ 0x00fb73d0 (SporeApp(V2).c:1859698)
int FUN_00fb73d0(int *param_1, double param_2_, double param_3_, double param_4_, double param_5_, int *param_6)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  int *this;
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  
  piVar1 = param_1;
  FUN_00fb7310(param_6,(param_1[1] - *param_1) / 0x110 + (param_6[1] - *param_6) / 0x110);
  iVar4 = *param_1;
  iVar2 = param_1[1] - iVar4;
  uVar3 = 0;
  if (iVar2 / 0x110 + (iVar2 >> 0x1f) != iVar2 >> 0x1f) {
    param_1 = (int *)0x0;
    do {
      piVar5 = (int *)(iVar4 + (int)param_1);
      if (((((float)piVar5[0x2c] <= param_4 + 1.5258789e-05) &&
           (param_2 - 1.5258789e-05 <= (float)piVar5[0x2e])) &&
          ((float)piVar5[0x2d] <= param_5 + 1.5258789e-05)) &&
         (param_3 - 1.5258789e-05 <= (float)piVar5[0x2f])) {
        this = (int *)param_6[1];
        if (this < (int *)param_6[2]) {
          param_6[1] = (int)(this + 0x44);
          if (this != (int *)0x0) {
            FUN_00fa9840(this,piVar5);
          }
        }
        else {
          FUN_00fab0e0(param_6,this,piVar5);
        }
      }
      iVar4 = *piVar1;
      param_1 = param_1 + 0x44;
      iVar2 = piVar1[1] - iVar4;
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(iVar2 / 0x110));
  }
  return iVar2 * 0x78787879;
}

// SetPolysInRect @ 0x00fb7530 (SporeApp(V2).c:1859744)
void SetPolysInRect(int *param_1, double param_2_, double param_3_, double param_4_, double param_5_, int *param_6)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  void *pvVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  pvVar1 = (void *)*param_6;
  puVar2 = (undefined4 *)param_6[1];
  piVar3 = FUN_00fb65b0(puVar2,puVar2,pvVar1);
  FUN_00fa2620(piVar3,(int *)param_6[1]);
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)pvVar1) * -0x78787879) >> 0x20);
  param_6[1] = param_6[1] + ((iVar4 >> 7) - (iVar4 >> 0x1f)) * 0x110;
  FUN_00fb73d0(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

// FUN_00fb75b0 @ 0x00fb75b0 (SporeApp(V2).c:1859765)
void FUN_00fb75b0(void *param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  eastl_sp_vector_allocator_erase_c87d60((void *)((int)param_1 + 0x1a0),*(undefined4 **)((int)param_1 + 0x1a0),
               *(undefined4 **)((int)param_1 + 0x1a4));
  piVar1 = (int *)((int)param_1 + 0x18c);
  FUN_00fb50d0(param_1,piVar1);
  piVar4 = (int *)((int)param_1 + 8);
  if ((*piVar4 != 0) && (*piVar1 != *(int *)((int)param_1 + 400))) {
    iVar3 = 4;
    do {
      iVar2 = *piVar4;
      SetPolysInRect(piVar1,*(float *)(iVar2 + 0x20),*(float *)(iVar2 + 0x24),*(float *)(iVar2 + 0x28)
                   ,*(float *)(iVar2 + 0x2c),(int *)(iVar2 + 0x18c));
      FUN_00fb75b0((void *)*piVar4);
      piVar4 = piVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}

// FUN_00fb7640 @ 0x00fb7640 (SporeApp(V2).c:1859794) [frame]
void FUN_00fb7640(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int iVar2;
  int *piVar3;
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  FUN_00fb50d0(this,param_1);
  piVar3 = (int *)((int)this + 8);
  if ((*piVar3 != 0) && (*(int *)((int)this + 0x18c) != *(int *)((int)this + 400))) {
    local_14 = (int *)0x0;
    local_10 = (int *)0x0;
    local_c = 0;
    iVar2 = 4;
    do {
      iVar1 = *piVar3;
      SetPolysInRect(param_1,*(float *)(iVar1 + 0x20),*(float *)(iVar1 + 0x24),
                   *(float *)(iVar1 + 0x28),*(float *)(iVar1 + 0x2c),(int *)&local_14);
      FUN_00fb6fb0((void *)(iVar1 + 0x18c),*(int **)(iVar1 + 400),local_14,local_10);
      FUN_00fb7640((void *)*piVar3,(int *)&local_14);
      piVar3 = piVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    FUN_00fa2620(local_14,local_10);
    if ((local_14 != (int *)0x0) && (local_14[-1] != 0)) {
      FUN_00f47380((int)local_14);
    }
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c

// QuadFree @ 0x00fb7720 (SporeApp(V2).c:1859830)
void QuadFree(int param_1)
{
  void *pvVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  pvVar1 = *(void **)(param_1 + 0x18c);
  puVar2 = *(undefined4 **)(param_1 + 400);
  piVar3 = FUN_00fb65b0(puVar2,puVar2,pvVar1);
  FUN_00fa2620(piVar3,*(int **)(param_1 + 400));
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)pvVar1) * -0x78787879) >> 0x20);
  *(int *)(param_1 + 400) = *(int *)(param_1 + 400) + ((iVar4 >> 7) - (iVar4 >> 0x1f)) * 0x110;
  eastl_sp_vector_allocator_erase_c87d60((void *)(param_1 + 0x1a0),*(undefined4 **)(param_1 + 0x1a0),
               *(undefined4 **)(param_1 + 0x1a4));
  piVar3 = (int *)(param_1 + 8);
  iVar4 = 4;
  do {
    if (*piVar3 != 0) {
      QuadFree(*piVar3);
    }
    piVar3 = piVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}

// FUN_00fb77b0 @ 0x00fb77b0 (SporeApp(V2).c:1859860) [ci_lift, frame, unknown_ret]
undefined4 FUN_00fb77b0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  undefined4 *puVar2;
  void *this;
  uint uVar3;
  int iVar4;
  int *piVar5;
  float fVar6;
  float fVar7;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
  
  local_10 = ((float)param_1[8] + (float)param_1[10]) * 0.5;
  local_c = ((float)param_1[9] + (float)param_1[0xb]) * 0.5;
  iVar4 = 0;
  uVar3 = 0;
  piVar5 = param_1 + 2;
  do {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x1b8,"Terrain/SphereQuad/cTerrainSphereQuad",0);
    if (puVar2 == (undefined4 *)0x0) {
      this = (void *)0x0;
    }
    else {
      this = (void *)FUN_00fb4c90(puVar2);
    }
    local_18 = (float)param_1[8];
    local_14 = (float)param_1[9];
    *piVar5 = (int)this;
    local_20 = local_10;
    local_1c = local_c;
    fVar6 = local_10 - local_18;
    fVar7 = local_c - local_14;
    if ((uVar3 & 1) != 0) {
      local_18 = fVar6 + local_18;
      local_20 = fVar6 + local_10;
    }
    if ((uVar3 & 2) != 0) {
      local_14 = fVar7 + local_14;
      local_1c = fVar7 + local_c;
    }
    FUN_00fb4e10(this,(int *)*param_1,(int)param_1,param_1[7],(int *)&local_18,(int *)&local_20,0);
    iVar1 = *piVar5;
    uVar3 = uVar3 + 1;
    piVar5 = piVar5 + 1;
    iVar4 = iVar4 + (uint)(*(int *)(iVar1 + 0x94) != 0);
  } while ((int)uVar3 < 4);
  if (iVar4 != 4) {
    FUN_00fb5090((int)param_1);
    return GHIDRA_UNKNOWN_RET;
  }
  FUN_00fb75b0(param_1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// TC1_QuadReset @ 0x00fb78f0 (SporeApp(V2).c:1859922)
void TC1_QuadReset(void *this, int *param_1)
{
  FUN_00fb71c0((void *)((int)this + 0x18c),param_1);
  if (*(int *)((int)this + 8) != 0) {
    FUN_00fb75b0(this);
  }
  return;
}

// FUN_00fb7920 @ 0x00fb7920 (SporeApp(V2).c:1859934)
void FUN_00fb7920(void *this, int *param_1)
{
  FUN_00fb6fb0((void *)((int)this + 0x18c),*(int **)((int)this + 400),(undefined4 *)*param_1,
               (undefined4 *)param_1[1]);
  if (*(int *)((int)this + 8) != 0) {
    FUN_00fb7640(this,param_1);
  }
  return;
}

// FUN_00fb7960 @ 0x00fb7960 (SporeApp(V2).c:1859947)
void FUN_00fb7960(int *param_1, int *param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0xb) {
    iVar1 = param_1[4];
    if ((1 < param_1[6] - iVar1) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *param_1;
    if ((1 < param_1[2] - iVar1) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_00fb79b0 @ 0x00fb79b0 (SporeApp(V2).c:1859967)
void FUN_00fb79b0(int param_1)
{
  int *piVar1;
  int iVar2;
  void *_Src;
  void *_Dst;
  int iVar3;
  int local_4;
  
  iVar3 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 2;
  local_4 = 0;
  if (0 < iVar3) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 8) + local_4 * 4);
      if (piVar1 != (int *)0x0) {
        FUN_00fb7960((int *)piVar1[4],(int *)piVar1[5]);
        iVar2 = piVar1[4];
        if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
          FUN_00f47380(iVar2);
        }
        iVar2 = *piVar1;
        if ((1 < piVar1[2] - iVar2) && (iVar2 != 0)) {
          FUN_00f47380(iVar2);
        }
        FUN_00f47380((int)piVar1);
      }
      local_4 = local_4 + 1;
    } while (local_4 < iVar3);
  }
  _Src = *(void **)(param_1 + 0xc);
  _Dst = *(void **)(param_1 + 8);
  memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + ((int)_Src - (int)_Dst >> 2) * -4;
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  return;
}

// QuadReleaseVec @ 0x00fb7a60 (SporeApp(V2).c:1860007) [vcall_this]
void QuadReleaseVec(int *param_1)
{
  int *piVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1));
    piVar1 = (int *)*param_1;
    if (piVar1 != (int *)0x0) {
      *param_1 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  FUN_00fb79b0((int)(param_1 + 1));
  return;
}

// FUN_00fb7a90 @ 0x00fb7a90 (SporeApp(V2).c:1860026)
void FUN_00fb7a90(int param_1)
{
  *(undefined4 *)(param_1 + 0x600) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x604) = 0x3f000000;
  *(undefined4 *)(param_1 + 0x608) = 0;
  *(undefined4 *)(param_1 + 0x60c) = 0x3f800000;
  *(undefined1 *)(param_1 + 0x5ad) = 0;
  *(undefined1 *)(param_1 + 0x7bc) = 0;
  memset((void *)(param_1 + 0x628),0,0x194);
  memset((void *)(param_1 + 0x7c0),0,0x180);
  memset((void *)(param_1 + 0x940),0,0x180);
  memset((void *)(param_1 + 0xac0),0,0x180);
  return;
}

// TC1_QuadSetSplit @ 0x00fb7b30 (SporeApp(V2).c:1860044) [vcall_this]
void TC1_QuadSetSplit(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  
  fVar1 = (1.0 - param_1) - *(float *)((int)this + 0x624);
  if (0.001 < ABS(*(float *)((int)this + 0x2c) - fVar1)) {
    *(float *)((int)this + 0x2c) = fVar1;
                    // WARNING: Could not recover jumptable at 0x00fb7b6d. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)this + 0x48))((void *)(*(int *)this));
    return;
  }
  return;
}

// FUN_00fb7b80 @ 0x00fb7b80 (SporeApp(V2).c:1860062)
undefined1 FUN_00fb7b80(int param_1)
{
  return *(undefined1 *)(param_1 + 0x264);
}

// QuadOneMinusSplit @ 0x00fb7b90 (SporeApp(V2).c:1860070)
float10 QuadOneMinusSplit(int param_1)
{
  return (float10)1 - (float10)*(float *)(param_1 + 0x2c);
}

// SP_cTerrainStateMgr_GetDeadTerrainType @ 0x00fb7ba0 (SporeApp(V2).c:1860078)
float10 SP_cTerrainStateMgr_GetDeadTerrainType(int param_1)
{
  return (float10)*(float *)(param_1 + 0xc);
}

// FUN_00fb7bb0 @ 0x00fb7bb0 (SporeApp(V2).c:1860086)
undefined4 FUN_00fb7bb0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x5c0);
}

// FUN_00fb7bc0 @ 0x00fb7bc0 (SporeApp(V2).c:1860094)
undefined4 FUN_00fb7bc0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x5c4);
}

// TC1_QuadSetPair @ 0x00fb7bd0 (SporeApp(V2).c:1860102)
void TC1_QuadSetPair(void *this, undefined4 *param_1)
{
  *(undefined4 *)((int)this + 0x610) = *param_1;
  *(undefined4 *)((int)this + 0x614) = param_1[1];
  return;
}

// FUN_00fb7bf0 @ 0x00fb7bf0 (SporeApp(V2).c:1860112) [vcall_this]
void FUN_00fb7bf0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  if (0.001 <= ABS(*(float *)((int)this + 0x18) - param_1)) {
    *(float *)((int)this + 0x18) = param_1;
    FUN_00ff03c0(*(void **)((int)this + 4),param_1 * 2.0 - 1.0);
    (**(code **)(**(int **)this + 0x48))((void *)(*(int *)this), 10);
    FUN_00fa43e0(*(void **)this,0,'\x01');
  }
  return;
}

// FUN_00fb7c50 @ 0x00fb7c50 (SporeApp(V2).c:1860126)
void FUN_00fb7c50(void *this, undefined4 *param_1, undefined4 *param_2)
{
  *param_1 = *(undefined4 *)((int)this + 0x10);
  *param_2 = *(undefined4 *)((int)this + 0x14);
  return;
}

// FUN_00fb7c70 @ 0x00fb7c70 (SporeApp(V2).c:1860136)
void FUN_00fb7c70(int param_1, int param_2, int param_3)
{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  undefined1 local_18;
  undefined1 local_14;
  
  iVar11 = 0;
  puVar10 = (undefined1 *)(param_1 + 0x3fc02);
  do {
    fVar13 = (float)iVar11 * 0.24313726;
    iVar7 = (int)ROUND(fVar13);
    if (fVar13 < (float)iVar7) {
      iVar7 = iVar7 + -1;
    }
    iVar8 = param_3 + (0x3f - iVar7) * 0x40;
    bVar1 = *(byte *)(param_2 + -0x100 + iVar8 * 4);
    bVar2 = *(byte *)(param_2 + iVar8 * 4);
    fVar13 = fVar13 - (float)iVar7;
    bVar3 = *(byte *)(param_2 + 1 + iVar8 * 4);
    fVar12 = 1.0 - fVar13;
    bVar4 = *(byte *)(param_2 + -0xff + iVar8 * 4);
    bVar5 = *(byte *)(param_2 + 2 + iVar8 * 4);
    bVar6 = *(byte *)(param_2 + -0xfe + iVar8 * 4);
    iVar7 = 0x100;
    puVar9 = puVar10;
    do {
      local_18 = (undefined1)(int)((float)bVar3 * fVar12 + (float)bVar4 * fVar13);
      puVar9[-2] = (char)(int)((float)bVar1 * fVar13 + (float)bVar2 * fVar12);
      puVar9[-1] = local_18;
      local_14 = (undefined1)(int)((float)bVar5 * fVar12 + (float)bVar6 * fVar13);
      *puVar9 = local_14;
      puVar9[1] = 0;
      puVar9 = puVar9 + 4;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    iVar11 = iVar11 + 1;
    puVar10 = puVar10 + -0x400;
  } while (iVar11 < 0x100);
  return;
}

// FUN_00fb7dc0 @ 0x00fb7dc0 (SporeApp(V2).c:1860192)
void FUN_00fb7dc0(int param_1, int param_2, int param_3, int param_4, uint param_5_)
{
  undefined1 param_5 = (undefined1)param_5_;
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  
  iVar9 = 0;
  puVar8 = (undefined1 *)(param_1 + 0x3fc02 + param_4 * 4);
  puVar7 = (undefined1 *)(param_1 + 0x3fc00 + param_4 * 4);
  do {
    fVar11 = (float)iVar9 * 0.24313726;
    iVar5 = (int)ROUND(fVar11);
    if (fVar11 < (float)iVar5) {
      iVar5 = iVar5 + -1;
    }
    iVar6 = iVar5 * 0x40 + param_3;
    fVar11 = fVar11 - (float)iVar5;
    bVar1 = *(byte *)(param_2 + 1 + iVar6 * 4);
    fVar10 = 1.0 - fVar11;
    bVar2 = *(byte *)(param_2 + 0x101 + iVar6 * 4);
    bVar3 = *(byte *)(param_2 + 2 + iVar6 * 4);
    bVar4 = *(byte *)(param_2 + 0x102 + iVar6 * 4);
    *puVar7 = (char)(int)((float)*(byte *)(param_2 + 0x100 + iVar6 * 4) * fVar11 +
                         (float)*(byte *)(param_2 + iVar6 * 4) * fVar10);
    puVar8[-1] = (char)(int)((float)bVar1 * fVar10 + (float)bVar2 * fVar11);
    *puVar8 = (char)(int)((float)bVar3 * fVar10 + (float)bVar4 * fVar11);
    puVar8[1] = param_5;
    iVar9 = iVar9 + 1;
    puVar7 = puVar7 + -0x400;
    puVar8 = puVar8 + -0x400;
  } while (iVar9 < 0x100);
  return;
}

// FUN_00fb7f00 @ 0x00fb7f00 (SporeApp(V2).c:1860237)
void FUN_00fb7f00(int param_1, int param_2, int param_3, int param_4)
{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  
  iVar11 = 0;
  puVar10 = (undefined1 *)(param_1 + 0x3fc02 + param_4 * 4);
  puVar9 = (undefined1 *)(param_1 + 0x3fc00 + param_4 * 4);
  do {
    fVar13 = (float)iVar11 * 0.24313726;
    iVar7 = (int)ROUND(fVar13);
    if (fVar13 < (float)iVar7) {
      iVar7 = iVar7 + -1;
    }
    iVar8 = iVar7 * 0x40 + param_3;
    fVar13 = fVar13 - (float)iVar7;
    bVar1 = *(byte *)(param_2 + 1 + iVar8 * 4);
    fVar12 = 1.0 - fVar13;
    bVar2 = *(byte *)(param_2 + 0x101 + iVar8 * 4);
    bVar3 = *(byte *)(param_2 + 2 + iVar8 * 4);
    bVar4 = *(byte *)(param_2 + 0x102 + iVar8 * 4);
    bVar5 = *(byte *)(param_2 + 3 + iVar8 * 4);
    bVar6 = *(byte *)(param_2 + 0x103 + iVar8 * 4);
    *puVar9 = (char)(int)((float)*(byte *)(param_2 + 0x100 + iVar8 * 4) * fVar13 +
                         (float)*(byte *)(param_2 + iVar8 * 4) * fVar12);
    puVar10[-1] = (char)(int)((float)bVar1 * fVar12 + (float)bVar2 * fVar13);
    *puVar10 = (char)(int)((float)bVar3 * fVar12 + (float)bVar4 * fVar13);
    puVar10[1] = (char)(int)((float)bVar5 * fVar12 + (float)bVar6 * fVar13);
    iVar11 = iVar11 + 1;
    puVar9 = puVar9 + -0x400;
    puVar10 = puVar10 + -0x400;
  } while (iVar11 < 0x100);
  return;
}

// FUN_00fb8060 @ 0x00fb8060 (SporeApp(V2).c:1860286)
void FUN_00fb8060(int param_1, int param_2)
{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  
  puVar8 = (undefined1 *)(param_1 + 0x3fc04 + param_2 * 4);
  iVar4 = 0xfc;
  puVar2 = (undefined1 *)(param_1 + 0x3ec02 + param_2 * 4);
  do {
    puVar6 = puVar2 + -2;
    puVar3 = puVar8 + 2;
    puVar1 = puVar2;
    iVar5 = iVar4;
    puVar7 = puVar8;
    do {
      *puVar7 = *puVar6;
      puVar3[-1] = puVar1[-1];
      *puVar3 = *puVar1;
      puVar3[1] = puVar1[1];
      puVar6 = puVar6 + -0x400;
      puVar7 = puVar7 + -0x400;
      puVar1 = puVar1 + -0x400;
      puVar3 = puVar3 + -0x400;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    puVar8 = puVar8 + 4;
    iVar4 = iVar4 + -4;
    puVar2 = puVar2 + -0x1000;
  } while (0 < iVar4);
  return;
}

// FUN_00fb8100 @ 0x00fb8100 (SporeApp(V2).c:1860327)
void FUN_00fb8100(int param_1, int param_2)
{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  local_c = 0xfe00;
  uVar2 = 1;
  do {
    iVar3 = 0x40 - ((int)(uVar2 - 1) >> 2);
    iVar5 = 4 - (uVar2 - 1 & 3);
    iVar4 = (iVar3 - local_8) + param_2;
    pbVar1 = (byte *)(param_1 + 0x400 + (local_c + iVar3 + param_2) * 4);
    iVar3 = 4 - iVar5;
    *pbVar1 = (byte)((int)((uint)*(byte *)(param_1 + 0x3fbfc + iVar4 * 4) * iVar5 +
                          (uint)*pbVar1 * iVar3) >> 2);
    *(char *)(param_1 + 0x3fc01 + iVar4 * 4) =
         (char)((int)((uint)*(byte *)(param_1 + 0x3fbfd + iVar4 * 4) * iVar5 +
                     (uint)*(byte *)(param_1 + 0x3fc01 + iVar4 * 4) * iVar3) >> 2);
    pbVar1 = (byte *)(param_1 + 0x3fc02 + iVar4 * 4);
    *pbVar1 = (byte)((int)((uint)*(byte *)(param_1 + 0x3fbfe + iVar4 * 4) * iVar5 +
                          (uint)*pbVar1 * iVar3) >> 2);
    iVar3 = 0x40 - ((int)uVar2 >> 2);
    iVar5 = 4 - (uVar2 & 3);
    iVar4 = (iVar3 - local_8) + param_2;
    pbVar1 = (byte *)(param_1 + (local_c + iVar3 + param_2) * 4);
    iVar3 = 4 - iVar5;
    *pbVar1 = (byte)((int)((uint)*(byte *)(param_1 + 0x3f7fc + iVar4 * 4) * iVar5 +
                          (uint)*pbVar1 * iVar3) >> 2);
    *(char *)(param_1 + 0x3f801 + iVar4 * 4) =
         (char)((int)((uint)*(byte *)(param_1 + 0x3f7fd + iVar4 * 4) * iVar5 +
                     (uint)*(byte *)(param_1 + 0x3f801 + iVar4 * 4) * iVar3) >> 2);
    pbVar1 = (byte *)(param_1 + 0x3f802 + iVar4 * 4);
    *pbVar1 = (byte)((int)((uint)*(byte *)(param_1 + 0x3f7fe + iVar4 * 4) * iVar5 +
                          (uint)*pbVar1 * iVar3) >> 2);
    iVar3 = 0x40 - ((int)(uVar2 + 1) >> 2);
    iVar5 = 4 - (uVar2 + 1 & 3);
    iVar4 = (iVar3 - local_8) + param_2;
    pbVar1 = (byte *)(param_1 + -0x400 + (local_c + iVar3 + param_2) * 4);
    iVar3 = 4 - iVar5;
    *pbVar1 = (byte)((int)((uint)*(byte *)(param_1 + 0x3f3fc + iVar4 * 4) * iVar5 +
                          (uint)*pbVar1 * iVar3) >> 2);
    *(char *)(param_1 + 0x3f401 + iVar4 * 4) =
         (char)((int)((uint)*(byte *)(param_1 + 0x3f3fd + iVar4 * 4) * iVar5 +
                     (uint)*(byte *)(param_1 + 0x3f401 + iVar4 * 4) * iVar3) >> 2);
    pbVar1 = (byte *)(param_1 + 0x3f402 + iVar4 * 4);
    *pbVar1 = (byte)((int)((uint)*(byte *)(param_1 + 0x3f3fe + iVar4 * 4) * iVar5 +
                          (uint)*pbVar1 * iVar3) >> 2);
    iVar3 = 0x40 - ((int)(uVar2 + 2) >> 2);
    iVar6 = 4 - (uVar2 - 2 & 3);
    iVar4 = (iVar3 - local_8) + param_2;
    iVar5 = 4 - iVar6;
    pbVar1 = (byte *)(param_1 + -0x800 + (local_c + iVar3 + param_2) * 4);
    *pbVar1 = (byte)((int)((uint)*(byte *)(param_1 + 0x3effc + iVar4 * 4) * iVar6 +
                          (uint)*pbVar1 * iVar5) >> 2);
    *(char *)(param_1 + 0x3f001 + iVar4 * 4) =
         (char)((int)((uint)*(byte *)(param_1 + 0x3effd + iVar4 * 4) * iVar6 +
                     (uint)*(byte *)(param_1 + 0x3f001 + iVar4 * 4) * iVar5) >> 2);
    pbVar1 = (byte *)(param_1 + 0x3f002 + iVar4 * 4);
    *pbVar1 = (byte)((int)((uint)*(byte *)(param_1 + 0x3effe + iVar4 * 4) * iVar6 +
                          (uint)*pbVar1 * iVar5) >> 2);
    local_c = local_c + -0x400;
    local_8 = local_8 + 0x400;
    iVar3 = uVar2 + 3;
    uVar2 = uVar2 + 4;
  } while (iVar3 < 0x100);
  return;
}

// FUN_00fb8410 @ 0x00fb8410 (SporeApp(V2).c:1860405)
void FUN_00fb8410(int param_1, int param_2)
{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  int local_8;
  int local_4;
  
  iVar4 = 1;
  local_4 = 4;
  iVar3 = 0xfb00;
  local_8 = param_2;
  do {
    local_8 = local_8 + -0x400;
    if (local_4 < 0x100) {
      puVar2 = (undefined1 *)(param_1 + 0x3fc02 + (local_8 - iVar4) * 4);
      puVar1 = (undefined1 *)(param_1 + 0x3fc01 + param_2 * 4);
      puVar6 = (undefined1 *)(param_1 + ((iVar3 - iVar4) + param_2) * 4);
      iVar5 = 0x100 - local_4;
      do {
        *puVar6 = puVar1[-1];
        puVar2[-1] = *puVar1;
        *puVar2 = puVar1[1];
        puVar2[1] = puVar1[2];
        puVar6 = puVar6 + -0x400;
        puVar1 = puVar1 + -0x400;
        puVar2 = puVar2 + -0x400;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    local_4 = local_4 + 4;
    iVar3 = iVar3 + -0x400;
    iVar4 = iVar4 + 1;
  } while (-0x100 < iVar3);
  return;
}

// FUN_00fb84e0 @ 0x00fb84e0 (SporeApp(V2).c:1860448)
void FUN_00fb84e0(int param_1, int param_2)
{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_c;
  
  local_c = 0xfe00;
  uVar2 = 1;
  iVar6 = param_2;
  do {
    iVar3 = (int)(uVar2 - 1) >> 2;
    iVar5 = iVar6 - iVar3;
    iVar4 = 4 - (uVar2 - 1 & 3);
    pbVar1 = (byte *)(param_1 + 0x400 + ((local_c - iVar3) + param_2) * 4);
    iVar3 = 4 - iVar4;
    *pbVar1 = (byte)((int)((uint)*(byte *)(param_1 + 0x3fbfc + iVar5 * 4) * iVar4 +
                          (uint)*pbVar1 * iVar3) >> 2);
    *(char *)(param_1 + 0x3fc01 + iVar5 * 4) =
         (char)((int)((uint)*(byte *)(param_1 + 0x3fbfd + iVar5 * 4) * iVar4 +
                     (uint)*(byte *)(param_1 + 0x3fc01 + iVar5 * 4) * iVar3) >> 2);
    *(char *)(param_1 + 0x3fc02 + iVar5 * 4) =
         (char)((int)((uint)*(byte *)(param_1 + 0x3fbfe + iVar5 * 4) * iVar4 +
                     (uint)*(byte *)(param_1 + 0x3fc02 + iVar5 * 4) * iVar3) >> 2);
    iVar3 = iVar6 - ((int)uVar2 >> 2);
    pbVar1 = (byte *)(param_1 + ((local_c - ((int)uVar2 >> 2)) + param_2) * 4);
    iVar4 = 4 - (uVar2 & 3);
    iVar5 = 4 - iVar4;
    *pbVar1 = (byte)((int)((uint)*(byte *)(param_1 + 0x3f7fc + iVar3 * 4) * iVar4 +
                          (uint)*pbVar1 * iVar5) >> 2);
    *(char *)(param_1 + 0x3f801 + iVar3 * 4) =
         (char)((int)((uint)*(byte *)(param_1 + 0x3f7fd + iVar3 * 4) * iVar4 +
                     (uint)*(byte *)(param_1 + 0x3f801 + iVar3 * 4) * iVar5) >> 2);
    *(char *)(param_1 + 0x3f802 + iVar3 * 4) =
         (char)((int)((uint)*(byte *)(param_1 + 0x3f7fe + iVar3 * 4) * iVar4 +
                     (uint)*(byte *)(param_1 + 0x3f802 + iVar3 * 4) * iVar5) >> 2);
    iVar3 = (int)(uVar2 + 1) >> 2;
    iVar5 = 4 - (uVar2 + 1 & 3);
    iVar4 = iVar6 - iVar3;
    pbVar1 = (byte *)(param_1 + -0x400 + ((local_c - iVar3) + param_2) * 4);
    iVar3 = 4 - iVar5;
    *pbVar1 = (byte)((int)((uint)*(byte *)(param_1 + 0x3f3fc + iVar4 * 4) * iVar5 +
                          (uint)*pbVar1 * iVar3) >> 2);
    *(char *)(param_1 + 0x3f401 + iVar4 * 4) =
         (char)((int)((uint)*(byte *)(param_1 + 0x3f3fd + iVar4 * 4) * iVar5 +
                     (uint)*(byte *)(param_1 + 0x3f401 + iVar4 * 4) * iVar3) >> 2);
    *(char *)(param_1 + 0x3f402 + iVar4 * 4) =
         (char)((int)((uint)*(byte *)(param_1 + 0x3f3fe + iVar4 * 4) * iVar5 +
                     (uint)*(byte *)(param_1 + 0x3f402 + iVar4 * 4) * iVar3) >> 2);
    iVar3 = (int)(uVar2 + 2) >> 2;
    iVar4 = iVar6 - iVar3;
    pbVar1 = (byte *)(param_1 + -0x800 + ((local_c - iVar3) + param_2) * 4);
    iVar3 = 4 - (uVar2 - 2 & 3);
    iVar5 = 4 - iVar3;
    *pbVar1 = (byte)((int)((uint)*(byte *)(param_1 + 0x3effc + iVar4 * 4) * iVar3 +
                          (uint)*pbVar1 * iVar5) >> 2);
    local_c = local_c + -0x400;
    *(char *)(param_1 + 0x3f001 + iVar4 * 4) =
         (char)((int)((uint)*(byte *)(param_1 + 0x3effd + iVar4 * 4) * iVar3 +
                     (uint)*(byte *)(param_1 + 0x3f001 + iVar4 * 4) * iVar5) >> 2);
    *(char *)(param_1 + 0x3f002 + iVar4 * 4) =
         (char)((int)((uint)*(byte *)(param_1 + 0x3effe + iVar4 * 4) * iVar3 +
                     (uint)*(byte *)(param_1 + 0x3f002 + iVar4 * 4) * iVar5) >> 2);
    iVar6 = iVar6 + -0x400;
    iVar3 = uVar2 + 3;
    uVar2 = uVar2 + 4;
  } while (iVar3 < 0x100);
  return;
}

// FUN_00fb8790 @ 0x00fb8790 (SporeApp(V2).c:1860524)
void FUN_00fb8790(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7)
{
  FUN_00fb7c70(param_1,param_3,param_7);
  FUN_00fb7dc0(param_1,param_5,param_6,0,0);
  FUN_00fb8060(param_1,0);
  FUN_00fb8100(param_1,0);
  FUN_00fb7f00(param_1,param_4,param_6,0x7f);
  FUN_00fb8410(param_1,0x7f);
  FUN_00fb84e0(param_1,0x7f);
  FUN_00fb8060(param_1,0x7f);
  FUN_00fb8100(param_1,0x7f);
  FUN_00fb7dc0(param_1,param_2,param_6,0xff,0);
  FUN_00fb8410(param_1,0xff);
  FUN_00fb84e0(param_1,0xff);
  return;
}

// FUN_00fb8830 @ 0x00fb8830 (SporeApp(V2).c:1860545) [ci_lift, frame]
float10 FUN_00fb8830_ghidra(int param_1, double param_2_, double param_3_)
{
  GHIDRA_FRAME(0x8);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  int iVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar1 = *(int *)(param_1 + 4);
  fVar3 = *(float *)(iVar1 + 0x38);
  fVar4 = *(float *)(iVar1 + 0x3c) * *(float *)(iVar1 + 0x38);
  fVar3 = (((1.0 - (fVar3 + fVar4) / (fVar3 * 2.0)) * *(float *)(param_1 + 0x124) +
           *(float *)(param_1 + 0x120)) / (fVar3 - fVar4)) * (param_2 - fVar4) * param_3;
  local_4 = 1.0;
  if (0.0 < fVar3) {
    pfVar2 = &param_2;
    if (1.0 <= fVar3) {
      pfVar2 = &local_4;
    }
    return (float10)*pfVar2;
  }
  return (float10)0.0;
}
#undef local_4

// FUN_00fb88d0 @ 0x00fb88d0 (SporeApp(V2).c:1860572)
float10 FUN_00fb88d0(int param_1)
{
  float fVar1;
  float fVar2;
  float local_8;
  
  fVar1 = *(float *)(param_1 + 0x30);
  if (DAT_015b15c0 <= fVar1) {
    if ((DAT_015b15b8 <= fVar1) && (fVar1 < DAT_015b15b4)) {
      fVar2 = ((fVar1 - DAT_015b15b8) / (DAT_015b15b4 - DAT_015b15b8)) *
              (DAT_015b15b0 - DAT_015b15ac) + DAT_015b15ac;
      local_8 = (1.0 - ABS((*(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x2c)) - 1.0)) * 0.999
      ;
      goto LAB_00fb89ca;
    }
    fVar2 = DAT_015b15b0;
    if (DAT_015b15a8 <= fVar1) {
      fVar2 = ((fVar1 - DAT_015b15a8) / (DAT_015b15a4 - DAT_015b15a8)) *
              (DAT_015b159c - DAT_015b15a0) + DAT_015b15a0;
    }
  }
  else {
    fVar2 = ((fVar1 - DAT_016d66f4) / (DAT_015b15c0 - DAT_016d66f4)) * (DAT_015b15bc - DAT_016d66f0)
            + DAT_016d66f0;
  }
  local_8 = 0.999;
LAB_00fb89ca: ;
  return (float10)(int)ROUND(fVar2 * 255.0) + (float10)local_8;
}

// FUN_00fb89f0 @ 0x00fb89f0 (SporeApp(V2).c:1860605)
undefined1 FUN_00fb89f0(int param_1)
{
  return *(undefined1 *)(param_1 + 0x5ad);
}

// FUN_00fb8a00 @ 0x00fb8a00 (SporeApp(V2).c:1860613)
float10 FUN_00fb8a00(int param_1)
{
  return (float10)*(float *)(param_1 + 0x30);
}

// FUN_00fb8a10 @ 0x00fb8a10 (SporeApp(V2).c:1860621)
void FUN_00fb8a10(int param_1)
{
  *(undefined4 *)(param_1 + 0x494) = 0;
  *(undefined4 *)(param_1 + 0x4a4) = 0;
  *(undefined4 *)(param_1 + 0x498) = 0;
  *(undefined4 *)(param_1 + 0x49c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x4a0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x4a8) = 0;
  *(undefined4 *)(param_1 + 0x4ac) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x4b0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x4b4) = 0;
  *(undefined4 *)(param_1 + 0x4b8) = 0;
  *(undefined4 *)(param_1 + 0x4bc) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x4c0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x4c4) = 0;
  *(undefined4 *)(param_1 + 0x4c8) = 0;
  *(undefined4 *)(param_1 + 0x4cc) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x4d0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x4d4) = 0;
  *(undefined4 *)(param_1 + 0x4d8) = 0;
  *(undefined4 *)(param_1 + 0x4dc) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x4e0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x4e4) = 0;
  *(undefined4 *)(param_1 + 0x4e8) = 0;
  *(undefined4 *)(param_1 + 0x4ec) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x4f0) = 0x3f800000;
  return;
}

// FUN_00fb8ae0 @ 0x00fb8ae0 (SporeApp(V2).c:1860653) [ci_lift, frame, regvars, vcall_unknown_this]
void FUN_00fb8ae0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
  undefined4 *unaff_EDI;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_4 = param_1;
  if ((int *)param_1[0x16e] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[0x16e] + 0x24))(0x7d61360,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0xb0] = *puVar2;
    }
  }
  if ((int *)param_1[0x16e] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[0x16e] + 0x24))(0x7b1ab36,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0xb1] = *puVar2;
    }
  }
  if ((int *)param_1[0x16e] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[0x16e] + 0x24))(0x7b1ab37,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0xb2] = *puVar2;
    }
  }
  if ((int *)param_1[0x16e] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[0x16e] + 0x24))(0x7b1ab38,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0xb3] = *puVar2;
    }
  }
  if ((int *)param_1[0x16e] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[0x16e] + 0x24))(0x7b1ab39,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0xb4] = *puVar2;
    }
  }
  if ((int *)param_1[0x16e] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[0x16e] + 0x24))(0x7b1ab3a,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0xb5] = *puVar2;
    }
  }
  if ((int *)param_1[0x16e] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[0x16e] + 0x24))(0x7d61361,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0xb6] = *puVar2;
    }
  }
  if ((int *)param_1[0x16e] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[0x16e] + 0x24))(0x7b1b699,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0xb7] = *puVar2;
    }
  }
  if ((int *)param_1[0x16e] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[0x16e] + 0x24))(0x7b1b69a,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0xb8] = *puVar2;
    }
  }
  if ((int *)param_1[0x16e] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[0x16e] + 0x24))(0x7b1b69b,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0xb9] = *puVar2;
    }
  }
  if ((int *)param_1[0x16e] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[0x16e] + 0x24))(0x7b1b69c,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0xba] = *puVar2;
    }
  }
  if ((int *)param_1[0x16e] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[0x16e] + 0x24))(0x7b1b69d,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(local_4);
      param_1[0xbb] = *puVar2;
    }
  }
  if ((int *)param_1[0x16e] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[0x16e] + 0x24))(0x7b1b69e,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
      puVar2 = FUN_0041ea70(unaff_EDI);
      param_1[0xbc] = *puVar2;
    }
  }
  return;
}
#undef local_4

// FUN_00fb8db0 @ 0x00fb8db0 (SporeApp(V2).c:1860758)
void FUN_00fb8db0(void *this, undefined4 *param_1)
{
  *param_1 = *(undefined4 *)((int)this + 0x34);
  param_1[1] = *(undefined4 *)((int)this + 0x38);
  param_1[2] = *(undefined4 *)((int)this + 0x3c);
  return;
}

// FUN_00fb8dd0 @ 0x00fb8dd0 (SporeApp(V2).c:1860769) [ci_lift, frame, unknown_ret, vcall_this]
#undef DAT_016d6710
#undef DAT_016d6714
#undef DAT_016d6718
#define DAT_016d6710 (*(undefined4 *)GIMG(0x16d6710))
#define DAT_016d6714 (*(undefined4 *)GIMG(0x16d6714))
#define DAT_016d6718 (*(undefined4 *)GIMG(0x16d6718))
undefined4 FUN_00fb8dd0_ghidra(void *this, float *param_1, double param_2_)
{
  GHIDRA_FRAME(0x48);
  float param_2 = (float)param_2_;
  byte *pbVar1;
  float fVar2;
  undefined4 *puVar3;
  void *this_00;
  int *piVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define aiStack_1c GHIDRA_FARR(int, [7], 0x1c)
  
  puVar3 = *(undefined4 **)((int)this + 0x328);
  if ((*(byte *)(puVar3 + 1) & 1) == 0) {
    piVar4 = (int *)FUN_0067dd60();
    (**(code **)(*piVar4 + 0x34))((void *)(piVar4), puVar3);
  }
  this_00 = (void *)*puVar3;
  fVar7 = FUN_00fb88d0((int)this);
  iVar5 = (int)ROUND((float)fVar7);
  if ((float)fVar7 < (float)iVar5) {
    iVar5 = iVar5 + -1;
  }
  fVar2 = (float)(fVar7 - (float10)iVar5);
  fStack_48 = DAT_016d6710;
  fStack_44 = DAT_016d6714;
  fStack_40 = DAT_016d6718;
  fStack_3c = DAT_016d6710;
  fStack_38 = DAT_016d6714;
  fStack_34 = DAT_016d6718;
  iVar6 = FUN_011ef750(this_00,1,0);
  if (iVar6 != 0) {
    iVar6 = (int)ROUND(param_2 * 255.0) * 0x100;
    pbVar1 = (byte *)(aiStack_1c[0] + (iVar6 + iVar5) * 4);
    fStack_48 = (float)pbVar1[2] * 0.003921569;
    fStack_44 = (float)pbVar1[1] * 0.003921569;
    fStack_40 = (float)*pbVar1 * 0.003921569;
    iVar6 = iVar6 + 0xbf;
    pbVar1 = (byte *)(aiStack_1c[0] + iVar6 * 4);
    fStack_3c = (float)*(byte *)(aiStack_1c[0] + 2 + iVar6 * 4) * 0.003921569;
    fStack_38 = (float)pbVar1[1] * 0.003921569;
    fStack_34 = (float)*pbVar1 * 0.003921569;
    rw_graphics_Raster_Unlock(this_00,(int)aiStack_1c);
  }
  *param_1 = (fStack_48 - fStack_3c) * fVar2 + fStack_3c;
  param_1[1] = (fStack_44 - fStack_38) * fVar2 + fStack_38;
  param_1[2] = (fStack_40 - fStack_34) * fVar2 + fStack_34;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef aiStack_1c
#undef DAT_016d6710
#undef DAT_016d6714
#undef DAT_016d6718
#define DAT_016d6710 (*(float *)GIMG(0x16d6710))
#define DAT_016d6714 (*(float *)GIMG(0x16d6714))
#define DAT_016d6718 (*(float *)GIMG(0x16d6718))

// FUN_00fb91d0 @ 0x00fb91d0 (SporeApp(V2).c:1860911) [frame]
void FUN_00fb91d0(void *this, double param_1_, double param_2_, double param_3_)
{
  GHIDRA_FRAME(0x10);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  undefined4 *puVar1;
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  puVar1 = FUN_00fb8fc0(local_c,param_1,param_2,param_3,*(float *)((int)this + 0x2d0),
                        *(float *)((int)this + 0x2e8));
  *(undefined4 *)((int)this + 0x28c) = *puVar1;
  *(undefined4 *)((int)this + 0x290) = puVar1[1];
  *(undefined4 *)((int)this + 0x294) = puVar1[2];
  return;
}
#undef local_c

// FUN_00fb9240 @ 0x00fb9240 (SporeApp(V2).c:1860927) [frame]
void FUN_00fb9240(void *this, double param_1_, double param_2_, double param_3_)
{
  GHIDRA_FRAME(0x10);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  puVar3 = FUN_00fb8fc0(local_c,param_1,param_2,param_3,*(float *)((int)this + 0x2cc),
                        *(float *)((int)this + 0x2e4));
  uVar1 = puVar3[1];
  uVar2 = puVar3[2];
  *(undefined4 *)((int)this + 0x280) = *puVar3;
  *(undefined4 *)((int)this + 0x284) = uVar1;
  *(undefined4 *)((int)this + 0x288) = uVar2;
  return;
}
#undef local_c

// FUN_00fb92c0 @ 0x00fb92c0 (SporeApp(V2).c:1860947)
float * FUN_00fb92c0(void *this, float *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  FUN_00fb90b0(param_1,*(float *)((int)this + 0x280),*(float *)((int)this + 0x284),
               *(float *)((int)this + 0x288),*(float *)((int)this + 0x2cc),
               *(float *)((int)this + 0x2e4),param_2);
  return param_1;
}

// FUN_00fb9310 @ 0x00fb9310 (SporeApp(V2).c:1860958)
float * FUN_00fb9310(void *this, float *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  FUN_00fb90b0(param_1,*(float *)((int)this + 0x28c),*(float *)((int)this + 0x290),
               *(float *)((int)this + 0x294),*(float *)((int)this + 0x2d0),
               *(float *)((int)this + 0x2e8),param_2);
  return param_1;
}

// FUN_00fb9360 @ 0x00fb9360 (SporeApp(V2).c:1860969)
float * FUN_00fb9360(void *this, float *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  FUN_00fb90b0(param_1,*(float *)((int)this + 0x268),*(float *)((int)this + 0x26c),
               *(float *)((int)this + 0x270),*(float *)((int)this + 0x2c4),
               *(float *)((int)this + 0x2dc),param_2);
  return param_1;
}

// FUN_00fb93b0 @ 0x00fb93b0 (SporeApp(V2).c:1860980)
float * FUN_00fb93b0(void *this, float *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  FUN_00fb90b0(param_1,*(float *)((int)this + 0x274),*(float *)((int)this + 0x278),
               *(float *)((int)this + 0x27c),*(float *)((int)this + 0x2c8),
               *(float *)((int)this + 0x2e0),param_2);
  return param_1;
}

// FUN_00fb9400 @ 0x00fb9400 (SporeApp(V2).c:1860991) [ci_lift, unknown_ret]
undefined4 FUN_00fb9400_ghidra(void *this, undefined4 *param_1)
{
  *param_1 = *(undefined4 *)((int)this + 0x610);
  param_1[1] = *(undefined4 *)((int)this + 0x614);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00fb9420 @ 0x00fb9420 (SporeApp(V2).c:1861003) [vcall_this]
#undef _DAT_015b15d4
#undef _DAT_015b15d8
#define _DAT_015b15d4 (*(undefined4 *)GIMG(0x15b15d4))
#define _DAT_015b15d8 (*(undefined4 *)GIMG(0x15b15d8))
void FUN_00fb9420(void *this, double param_1_, undefined4 param_2, float *param_3)
{
  float param_1 = (float)param_1_;
  float fVar1;
  
  if ((*(float *)((int)this + 0x604) != param_1) || (*(float *)((int)this + 0x600) == -1.0)) {
    *(undefined4 *)((int)this + 0x600) = param_2;
    *(float *)((int)this + 0x604) = param_1;
    fVar1 = param_3[1] + _DAT_015b15d8;
    *(float *)((int)this + 0x608) = (*param_3 + _DAT_015b15d4) * 0.5;
    *(float *)((int)this + 0x60c) = fVar1 * 0.5;
    if (0.001 <= ABS(*(float *)((int)this + 0x18) - param_1)) {
      *(float *)((int)this + 0x18) = param_1;
      FUN_00ff03c0(*(void **)((int)this + 4),param_1 * 2.0 - 1.0);
      (**(code **)(**(int **)this + 0x48))((void *)(*(int *)this), 10);
      FUN_00fa43e0(*(void **)this,0,'\x01');
    }
  }
  return;
}
#undef _DAT_015b15d4
#undef _DAT_015b15d8

// FUN_00fb9500 @ 0x00fb9500 (SporeApp(V2).c:1861026) [vcall_this]
void FUN_00fb9500(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  int iVar2;
  float fVar3;
  int *piVar4;
  undefined *puVar5;
  int iVar6;
  
  if (*(char *)((int)this + 0x264) == '\0') {
    piVar4 = (int *)FUN_0067dd10();
    puVar5 = (undefined *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
    if ((puVar5 != &DAT_01654c10) || (param_1 != '\0')) {
      iVar6 = *(int *)(*(int *)((int)this + 500) + 0x1c) + -1;
      fVar3 = (float)iVar6;
      if (iVar6 < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      fVar3 = fVar3 * *(float *)((int)this + 0x30);
      iVar6 = (int)ROUND(fVar3);
      if (fVar3 < (float)iVar6) {
        iVar6 = iVar6 + -1;
      }
      iVar2 = *(int *)(*(int *)((int)this + 500) + 0x28);
      iVar1 = iVar2 + iVar6 * 4;
      *(float *)((int)this + 0x434) = (float)*(byte *)(iVar2 + iVar6 * 4) * 0.003921569;
      *(float *)((int)this + 0x430) = (float)*(byte *)(iVar1 + 1) * 0.003921569;
      *(float *)((int)this + 0x42c) = (float)*(byte *)(iVar1 + 2) * 0.003921569;
      *(float *)((int)this + 0x438) = (float)*(byte *)(iVar1 + 3) * 0.003921569;
      return;
    }
  }
  *(undefined4 *)((int)this + 0x42c) = *(undefined4 *)((int)this + 0x280);
  *(undefined4 *)((int)this + 0x430) = *(undefined4 *)((int)this + 0x284);
  *(undefined4 *)((int)this + 0x438) = 0x3f800000;
  *(undefined4 *)((int)this + 0x434) = *(undefined4 *)((int)this + 0x288);
  return;
}

// FUN_00fb9610 @ 0x00fb9610 (SporeApp(V2).c:1861068)
float * FUN_00fb9610(void *this, float *param_1, double param_2_, int param_3)
{
  float param_2 = (float)param_2_;
  int *piVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  uint uVar5;
  uint uVar6;
  float *pfVar7;
  float fVar8;
  float local_14;
  float local_10;
  
  piVar1 = (int *)((int)this + param_3 * 0x14 + 0x158);
  uVar5 = (piVar1[1] - *piVar1) / 0xc;
  *param_1 = 1.0;
  param_1[1] = 1.0;
  uVar6 = 0;
  if (uVar5 != 0) {
    pfVar4 = (float *)*piVar1;
    fVar8 = 0.0;
    pfVar7 = pfVar4;
    while( true ) {
      fVar2 = pfVar7[1];
      fVar3 = pfVar7[2];
      if (param_2 <= *pfVar7) break;
      if (uVar6 == uVar5 - 1) {
        *param_1 = fVar2;
        param_1[1] = fVar3;
      }
      uVar6 = uVar6 + 1;
      pfVar7 = pfVar7 + 3;
      if (uVar5 <= uVar6) {
        return param_1;
      }
    }
    local_14 = fVar2;
    local_10 = fVar3;
    if (uVar6 != 0) {
      fVar8 = (param_2 - pfVar4[uVar6 * 3 + -3]) / (*pfVar7 - pfVar4[uVar6 * 3 + -3]);
      local_14 = pfVar4[uVar6 * 3 + -2];
      local_10 = pfVar4[uVar6 * 3 + -1];
    }
    *param_1 = (fVar2 - local_14) * fVar8 + local_14;
    param_1[1] = (fVar3 - local_10) * fVar8 + local_10;
  }
  return param_1;
}

// FUN_00fb9740 @ 0x00fb9740 (SporeApp(V2).c:1861120)
float10 FUN_00fb9740(int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float fVar5;
  float local_8;
  float local_4;
  
  fVar5 = param_2 * 0.016666668 * 0.016666668 * 0.041666668;
  pfVar1 = *(float **)(param_1 + 0x1a8);
  fVar5 = (fVar5 - (float)(int)fVar5) * 24.0;
  iVar2 = *(int *)(param_1 + 0x1ac) - (int)pfVar1 >> 3;
  local_8 = 1.0;
  param_2 = 1.0;
  local_4 = 0.0;
  if (iVar2 != 0) {
    if ((fVar5 < *pfVar1) || (pfVar1[iVar2 * 2 + -2] <= fVar5)) {
      local_8 = pfVar1[iVar2 * 2 + -1];
      param_2 = pfVar1[1];
      local_4 = (fVar5 - pfVar1[iVar2 * 2 + -2]) / (*pfVar1 - pfVar1[iVar2 * 2 + -2]);
    }
    else {
      iVar4 = 0;
      pfVar3 = pfVar1;
      if (0 < iVar2 + -1) {
        do {
          if ((*pfVar3 <= fVar5) && (fVar5 < pfVar3[2])) {
            local_8 = pfVar1[iVar4 * 2 + 1];
            param_2 = pfVar1[iVar4 * 2 + 3];
            local_4 = (fVar5 - pfVar1[iVar4 * 2]) / (pfVar1[iVar4 * 2 + 2] - pfVar1[iVar4 * 2]);
            break;
          }
          iVar4 = iVar4 + 1;
          pfVar3 = pfVar3 + 2;
        } while (iVar4 < iVar2 + -1);
      }
    }
  }
  return ((float10)param_2 - (float10)local_8) * (float10)local_4 + (float10)local_8;
}

// FUN_00fb9870 @ 0x00fb9870 (SporeApp(V2).c:1861166)
float10 FUN_00fb9870(undefined4 *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float *pfVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  float local_c;
  float local_8;
  float local_4;
  
  pfVar1 = (float *)*param_1;
  iVar3 = param_1[1] - (int)pfVar1 >> 3;
  local_8 = 0.0;
  local_c = 0.0;
  local_4 = 0.0;
  if (iVar3 != 0) {
    if (param_2 <= *pfVar1) {
      return (float10)pfVar1[1];
    }
    if (pfVar1[iVar3 * 2 + -2] <= param_2) {
      return (float10)pfVar1[iVar3 * 2 + -1];
    }
    iVar2 = 0;
    pfVar4 = pfVar1;
    if (0 < iVar3 + -1) {
      while ((param_2 < *pfVar4 || (pfVar4[2] <= param_2))) {
        iVar2 = iVar2 + 1;
        pfVar4 = pfVar4 + 2;
        if (iVar3 + -1 <= iVar2) {
          return ((float10)0.0 - (float10)0.0) * (float10)0.0 + (float10)0.0;
        }
      }
      local_8 = pfVar1[iVar2 * 2 + 1];
      local_c = pfVar1[iVar2 * 2 + 3];
      local_4 = (param_2 - pfVar1[iVar2 * 2]) / (pfVar1[iVar2 * 2 + 2] - pfVar1[iVar2 * 2]);
    }
  }
  return ((float10)local_c - (float10)local_8) * (float10)local_4 + (float10)local_8;
}

// FUN_00fb9950 @ 0x00fb9950 (SporeApp(V2).c:1861209)
void FUN_00fb9950(float *param_1, undefined4 *param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float fVar5;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  fVar5 = 0.0;
  pfVar1 = (float *)*param_2;
  iVar2 = (param_2[1] - (int)pfVar1) / 0xc;
  if (iVar2 != 0) {
    if (param_3 <= *pfVar1) {
      *param_1 = pfVar1[1];
      param_1[1] = pfVar1[2];
      return;
    }
    if (pfVar1[iVar2 * 3 + -3] <= param_3) {
      *param_1 = pfVar1[iVar2 * 3 + -2];
      param_1[1] = pfVar1[iVar2 * 3 + -1];
      return;
    }
    iVar4 = 0;
    pfVar3 = pfVar1;
    if (0 < iVar2 + -1) {
      do {
        if ((*pfVar3 <= param_3) && (param_3 < pfVar3[3])) {
          local_8 = pfVar1[iVar4 * 3 + 1];
          pfVar3 = pfVar1 + iVar4 * 3;
          local_4 = pfVar3[2];
          local_10 = pfVar3[4];
          local_c = pfVar3[5];
          fVar5 = (param_3 - *pfVar3) / (pfVar1[iVar4 * 3 + 3] - *pfVar3);
          break;
        }
        iVar4 = iVar4 + 1;
        pfVar3 = pfVar3 + 3;
      } while (iVar4 < iVar2 + -1);
    }
  }
  *param_1 = (local_10 - local_8) * fVar5 + local_8;
  param_1[1] = (local_c - local_4) * fVar5 + local_4;
  return;
}

// FUN_00fb9aa0 @ 0x00fb9aa0 (SporeApp(V2).c:1861261)
float10 FUN_00fb9aa0(int param_1)
{
  float10 fVar1;
  
  fVar1 = FUN_00fb9870((undefined4 *)(param_1 + 0x128),1.0 - *(float *)(param_1 + 0x2c));
  return fVar1 * (float10)*(float *)(*(int *)(param_1 + 4) + 0x38);
}

// FUN_00fb9ad0 @ 0x00fb9ad0 (SporeApp(V2).c:1861272) [ci_lift, code_label, unknown_ret]
undefined4 FUN_00fb9ad0_ghidra(void *this, float *param_1)
{
  extern uint LAB_00fb9b12();
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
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
  float fVar15;
  float fVar16;
  
  fVar1 = *(float *)((int)this + 0x30);
  fVar13 = 0.0;
  if (0.125 < fVar1) {
    fVar16 = 0.0;
    if (0.375 < fVar1) goto LAB_00fb9b12;
  }
  else {
    fVar16 = 1.0;
LAB_00fb9b12: ;
    if ((fVar1 <= 0.625) || (0.875 < fVar1)) {
      fVar15 = 0.0;
      goto LAB_00fb9b2c;
    }
  }
  fVar15 = 1.0;
LAB_00fb9b2c: ;
  if ((fVar1 <= 0.375) || (0.625 < fVar1)) {
    fVar14 = 0.0;
  }
  else {
    fVar14 = 1.0;
  }
  if (0.875 < fVar1) {
    fVar13 = 1.0;
  }
  fVar1 = *(float *)((int)this + 0x540);
  fVar2 = *(float *)((int)this + 0x544);
  fVar3 = *(float *)((int)this + 0x548);
  fVar4 = *(float *)((int)this + 0x520);
  fVar5 = *(float *)((int)this + 0x524);
  fVar6 = *(float *)((int)this + 0x528);
  fVar7 = *(float *)((int)this + 0x530);
  fVar8 = *(float *)((int)this + 0x510);
  fVar9 = *(float *)((int)this + 0x514);
  fVar10 = *(float *)((int)this + 0x518);
  fVar11 = *(float *)((int)this + 0x534);
  fVar12 = *(float *)((int)this + 0x538);
  *param_1 = *(float *)((int)this + 0x52c) * fVar16 + *(float *)((int)this + 0x50c) * fVar15 +
             *(float *)((int)this + 0x51c) * fVar14 + *(float *)((int)this + 0x53c) * fVar13;
  param_1[1] = fVar7 * fVar16 + fVar8 * fVar15 + fVar4 * fVar14 + fVar1 * fVar13;
  param_1[2] = fVar11 * fVar16 + fVar9 * fVar15 + fVar5 * fVar14 + fVar2 * fVar13;
  param_1[3] = fVar12 * fVar16 + fVar10 * fVar15 + fVar6 * fVar14 + fVar3 * fVar13;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00fb9ca0 @ 0x00fb9ca0 (SporeApp(V2).c:1861339) [ci_lift, code_label, unknown_ret]
undefined4 FUN_00fb9ca0_ghidra(void *this, float *param_1)
{
  extern uint LAB_00fb9ce2();
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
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
  float fVar15;
  float fVar16;
  
  fVar1 = *(float *)((int)this + 0x30);
  fVar13 = 0.0;
  if (0.125 < fVar1) {
    fVar16 = 0.0;
    if (0.375 < fVar1) goto LAB_00fb9ce2;
  }
  else {
    fVar16 = 1.0;
LAB_00fb9ce2: ;
    if ((fVar1 <= 0.625) || (0.875 < fVar1)) {
      fVar15 = 0.0;
      goto LAB_00fb9cfc;
    }
  }
  fVar15 = 1.0;
LAB_00fb9cfc: ;
  if ((fVar1 <= 0.375) || (0.625 < fVar1)) {
    fVar14 = 0.0;
  }
  else {
    fVar14 = 1.0;
  }
  if (0.875 < fVar1) {
    fVar13 = 1.0;
  }
  fVar1 = *(float *)((int)this + 0x580);
  fVar2 = *(float *)((int)this + 0x584);
  fVar3 = *(float *)((int)this + 0x588);
  fVar4 = *(float *)((int)this + 0x560);
  fVar5 = *(float *)((int)this + 0x564);
  fVar6 = *(float *)((int)this + 0x568);
  fVar7 = *(float *)((int)this + 0x570);
  fVar8 = *(float *)((int)this + 0x550);
  fVar9 = *(float *)((int)this + 0x554);
  fVar10 = *(float *)((int)this + 0x558);
  fVar11 = *(float *)((int)this + 0x574);
  fVar12 = *(float *)((int)this + 0x578);
  *param_1 = *(float *)((int)this + 0x56c) * fVar16 + *(float *)((int)this + 0x54c) * fVar15 +
             *(float *)((int)this + 0x55c) * fVar14 + *(float *)((int)this + 0x57c) * fVar13;
  param_1[1] = fVar7 * fVar16 + fVar8 * fVar15 + fVar4 * fVar14 + fVar1 * fVar13;
  param_1[2] = fVar11 * fVar16 + fVar9 * fVar15 + fVar5 * fVar14 + fVar2 * fVar13;
  param_1[3] = fVar12 * fVar16 + fVar10 * fVar15 + fVar6 * fVar14 + fVar3 * fVar13;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00fb9e70 @ 0x00fb9e70 (SporeApp(V2).c:1861406) [ci_lift, frame, vcall_this]
float10 FUN_00fb9e70_ghidra(int param_1, double param_2_)
{
  GHIDRA_FRAME(0x20);
  float param_2 = (float)param_2_;
  float fVar1;
  undefined4 *puVar2;
  void *this;
  int *piVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float fVar7;
#define aiStack_1c GHIDRA_FARR(int, [7], 0x1c)
  
  puVar2 = *(undefined4 **)(param_1 + 0x328);
  if ((*(byte *)(puVar2 + 1) & 1) == 0) {
    piVar3 = (int *)FUN_0067dd60();
    (**(code **)(*piVar3 + 0x34))((void *)(piVar3), puVar2);
  }
  this = (void *)*puVar2;
  fVar6 = FUN_00fb88d0(param_1);
  fVar1 = (float)fVar6;
  iVar4 = (int)ROUND(fVar1);
  if (fVar1 < (float)iVar4) {
    iVar4 = iVar4 + -1;
  }
  fVar7 = param_2 * 255.0;
  param_2 = 0.0;
  iVar5 = FUN_011ef750(this,1,0);
  if (iVar5 != 0) {
    param_2 = (float)*(byte *)(aiStack_1c[0] + 3 + ((int)ROUND(fVar7) * 0x100 + iVar4) * 4) *
              (fVar1 - (float)iVar4) * 0.003921569;
    rw_graphics_Raster_Unlock(this,(int)aiStack_1c);
  }
  return (float10)param_2;
}
#undef aiStack_1c

// FUN_00fb9f40 @ 0x00fb9f40 (SporeApp(V2).c:1861444)
void FUN_00fb9f40(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x8c);
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = *(int *)(param_1 + 0x78);
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = *(int *)(param_1 + 100);
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1 + 100;
  iVar3 = 3;
  do {
    iVar1 = *(int *)(iVar2 + -0x14);
    iVar2 = iVar2 + -0x14;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  return;
}

// FUN_00fb9fc0 @ 0x00fb9fc0 (SporeApp(V2).c:1861478) [ci_lift, vcall_unknown_this]
void FUN_00fb9fc0_ghidra(int *param_1)
{
  int iVar1;
  int *piVar2;
  
  if ((int *)param_1[0x15] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x15] + 4))();
  }
  if ((int *)param_1[0x14] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x14] + 4))();
  }
  if ((int *)param_1[0x13] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x13] + 4))();
  }
  if ((int *)param_1[0x12] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x12] + 4))();
  }
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 4))();
  }
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
  }
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 4))();
  }
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 4))();
  }
  if (param_1[0xd] != 0) {
    piVar2 = (int *)(param_1[0xd] + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar2 = *piVar2;
      UNLOCK();
    }
  }
  if (param_1[0xc] != 0) {
    piVar2 = (int *)(param_1[0xc] + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar2 = *piVar2;
      UNLOCK();
    }
  }
  if (param_1[0xb] != 0) {
    piVar2 = (int *)(param_1[0xb] + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar2 = *piVar2;
      UNLOCK();
    }
  }
  if (param_1[10] != 0) {
    piVar2 = (int *)(param_1[10] + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar2 = *piVar2;
      UNLOCK();
    }
  }
  if (param_1[9] != 0) {
    piVar2 = (int *)(param_1[9] + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar2 = *piVar2;
      UNLOCK();
    }
  }
  if (param_1[8] != 0) {
    piVar2 = (int *)(param_1[8] + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar2 = *piVar2;
      UNLOCK();
    }
  }
  if (param_1[7] != 0) {
    piVar2 = (int *)(param_1[7] + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar2 = *piVar2;
      UNLOCK();
    }
  }
  if (param_1[6] != 0) {
    piVar2 = (int *)(param_1[6] + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar2 = *piVar2;
      UNLOCK();
    }
  }
  if (param_1[5] != 0) {
    piVar2 = (int *)(param_1[5] + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar2 = *piVar2;
      UNLOCK();
    }
  }
  if (param_1[4] != 0) {
    piVar2 = (int *)(param_1[4] + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar2 = *piVar2;
      UNLOCK();
    }
  }
  if (param_1[3] != 0) {
    piVar2 = (int *)(param_1[3] + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar2 = *piVar2;
      UNLOCK();
    }
  }
  if (param_1[2] != 0) {
    piVar2 = (int *)(param_1[2] + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar2 = *piVar2;
      UNLOCK();
    }
  }
  if (param_1[1] != 0) {
    piVar2 = (int *)(param_1[1] + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar2 = *piVar2;
      UNLOCK();
    }
  }
  if (*param_1 != 0) {
    piVar2 = (int *)(*param_1 + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
      return;
    }
    LOCK();
    *piVar2 = *piVar2;
    UNLOCK();
  }
  return;
}

// FUN_00fba2f0 @ 0x00fba2f0 (SporeApp(V2).c:1861792) [vcall_this]
undefined4 FUN_00fba2f0(undefined4 param_1, undefined4 param_2, undefined4 param_3, void *param_4)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)FUN_0067dd60();
  iVar2 = (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), param_2,param_3,param_4,0);
  if (iVar2 != 0) {
    uVar3 = FUN_00576650(param_4,iVar2);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return 0;
}

// FUN_00fba330 @ 0x00fba330 (SporeApp(V2).c:1861823) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00fba330_ghidra(void)
{
  GHIDRA_FRAME(0x1d0);
  undefined4 stack0xfffffeb0;
  undefined4 stack0xfffffec8;
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
#define piStack_1cc GHIDRA_FVAR(int *, 0x1cc)
#define iStack_1c8 GHIDRA_FVAR(int, 0x1c8)
#define puStack_1c4 GHIDRA_FVAR(undefined4 *, 0x1c4)
#define ppiStack_1c0 GHIDRA_FVAR(int **, 0x1c0)
#define uStack_1bc GHIDRA_FVAR(undefined4, 0x1bc)
#define uStack_1b8 GHIDRA_FVAR(undefined4, 0x1b8)
#define piStack_1b4 GHIDRA_FVAR(int *, 0x1b4)
#define uStack_1b0 GHIDRA_FVAR(undefined4, 0x1b0)
#define puStack_1ac GHIDRA_FVAR(undefined4 *, 0x1ac)
#define ppiStack_1a8 GHIDRA_FVAR(int **, 0x1a8)
#define uStack_1a4 GHIDRA_FVAR(undefined4, 0x1a4)
#define uStack_1a0 GHIDRA_FVAR(undefined4, 0x1a0)
#define piStack_19c GHIDRA_FVAR(int *, 0x19c)
#define uStack_198 GHIDRA_FVAR(undefined4, 0x198)
#define puStack_194 GHIDRA_FVAR(undefined4 *, 0x194)
#define ppiStack_190 GHIDRA_FVAR(int **, 0x190)
#define uStack_18c GHIDRA_FVAR(undefined4, 0x18c)
#define uStack_188 GHIDRA_FVAR(undefined4, 0x188)
#define piStack_184 GHIDRA_FVAR(int *, 0x184)
#define uStack_180 GHIDRA_FVAR(undefined4, 0x180)
#define puStack_17c GHIDRA_FVAR(undefined1 *, 0x17c)
#define ppiStack_178 GHIDRA_FVAR(int **, 0x178)
#define uStack_174 GHIDRA_FVAR(undefined4, 0x174)
#define uStack_170 GHIDRA_FVAR(undefined4, 0x170)
#define piStack_16c GHIDRA_FVAR(int *, 0x16c)
#define uStack_168 GHIDRA_FVAR(undefined4, 0x168)
#define puStack_164 GHIDRA_FVAR(undefined1 *, 0x164)
#define ppiStack_160 GHIDRA_FVAR(int **, 0x160)
#define uStack_15c GHIDRA_FVAR(undefined4, 0x15c)
#define uStack_158 GHIDRA_FVAR(undefined4, 0x158)
#define piStack_154 GHIDRA_FVAR(int *, 0x154)
#define piStack_13c GHIDRA_FVAR(int *, 0x13c)
  
  piVar2 = (int *)FUN_0067dd60();
  piVar3 = (int *)FUN_0067dcd0();
  (**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  piVar3 = DAT_016d6ab8;
  if ((DAT_016d6ab8 != (int *)0x0) && (DAT_016d6ab8 = (int *)0x0, piVar3 != (int *)0x0)) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = (int *)FUN_0067dcd0();
  (**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  piVar3 = DAT_016d6ab4;
  if ((DAT_016d6ab4 != (int *)0x0) && (DAT_016d6ab4 = (int *)0x0, piVar3 != (int *)0x0)) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = (int *)FUN_0067dcd0();
  (**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  piVar3 = DAT_016d6abc;
  if ((DAT_016d6abc != (int *)0x0) && (DAT_016d6abc = (int *)0x0, piVar3 != (int *)0x0)) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = (int *)FUN_0067dcd0();
  (**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  piVar3 = DAT_016d6ac0;
  if ((DAT_016d6ac0 != (int *)0x0) && (DAT_016d6ac0 = (int *)0x0, piVar3 != (int *)0x0)) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = (int *)FUN_0067dcd0();
  (**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  piVar3 = DAT_016d6ac4;
  if ((DAT_016d6ac4 != (int *)0x0) && (DAT_016d6ac4 = (int *)0x0, piVar3 != (int *)0x0)) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = (int *)FUN_0067dcd0();
  (**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  piVar3 = DAT_016d6ac8;
  if ((DAT_016d6ac8 != (int *)0x0) && (DAT_016d6ac8 = (int *)0x0, piVar3 != (int *)0x0)) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  iVar4 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  FUN_00576650(&DAT_016d6aa8,iVar4);
  iVar4 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  FUN_00576650(&DAT_016d6aa0,iVar4);
  iVar4 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  FUN_00576650(&DAT_016d6a78,iVar4);
  iVar4 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  FUN_00576650(&DAT_016d6a7c,iVar4);
  iVar4 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  FUN_00576650(&DAT_016d6a80,iVar4);
  iVar4 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  FUN_00576650(&DAT_016d6a8c,iVar4);
  iVar4 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  FUN_00576650(&DAT_016d6a90,iVar4);
  iVar4 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  FUN_00576650(&DAT_016d6a94,iVar4);
  iVar4 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  FUN_00576650(&DAT_016d6a98,iVar4);
  iVar4 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  FUN_00576650(&DAT_016d6a9c,iVar4);
  iVar4 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  piStack_13c = (int *)0xfba6d4;
  FUN_00576650(&DAT_016d6a84,iVar4);
  piStack_13c = (int *)0x0;
  iVar4 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  FUN_00576650(&DAT_016d6a88,iVar4);
  iVar4 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  piStack_154 = (int *)0xfba70a;
  FUN_00576650(&DAT_016d6aa4,iVar4);
  piVar3 = piStack_13c;
  if (piStack_13c != (int *)0x0) {
    piStack_13c = (int *)0x0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = (int *)FUN_0067dcd0();
  piStack_154 = (int *)0x0;
  uStack_158 = 0;
  uStack_15c = 0;
  ppiStack_160 = &piStack_13c;
  puStack_164 = &stack0xfffffec8;
  uStack_168 = 0xfba749;
  (**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  piVar2 = piStack_154;
  piVar3 = DAT_016d6ab0;
  if (piStack_154 != DAT_016d6ab0) {
    if (piStack_154 != (int *)0x0) {
      uStack_168 = 0xfba763;
      (**(code **)*piStack_154)((void *)(piStack_154));
    }
    DAT_016d6ab0 = piVar2;
    if (piVar3 != (int *)0x0) {
      uStack_168 = 0xfba77a;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar3 = piStack_154;
  if (piStack_154 != (int *)0x0) {
    piStack_154 = (int *)0x0;
    uStack_168 = 0xfba79d;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  uStack_168 = 0xfba7a2;
  piVar3 = (int *)FUN_0067dcd0();
  uStack_168 = 0;
  piStack_16c = (int *)0x0;
  uStack_170 = 0;
  uStack_174 = 0;
  ppiStack_178 = &piStack_154;
  puStack_17c = &stack0xfffffeb0;
  uStack_180 = 0xfba7b9;
  (**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  piVar2 = piStack_16c;
  piVar3 = DAT_016d698c;
  if (piStack_16c != DAT_016d698c) {
    if (piStack_16c != (int *)0x0) {
      uStack_180 = 0xfba7d3;
      (**(code **)*piStack_16c)((void *)(piStack_16c));
    }
    DAT_016d698c = piVar2;
    if (piVar3 != (int *)0x0) {
      uStack_180 = 0xfba7ea;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar3 = piStack_16c;
  uStack_168 = 0xc74bc5b0;
  if (piStack_16c != (int *)0x0) {
    piStack_16c = (int *)0x0;
    uStack_180 = 0xfba805;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  uStack_180 = 0xfba80a;
  piVar3 = (int *)FUN_0067dcd0();
  uStack_180 = 0;
  piStack_184 = (int *)0x0;
  uStack_188 = 0;
  uStack_18c = 0;
  ppiStack_190 = &piStack_16c;
  puStack_194 = &uStack_168;
  uStack_198 = 0xfba821;
  (**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  piVar2 = piStack_184;
  piVar3 = DAT_016d6990;
  if (piStack_184 != DAT_016d6990) {
    if (piStack_184 != (int *)0x0) {
      uStack_198 = 0xfba83b;
      (**(code **)*piStack_184)((void *)(piStack_184));
    }
    DAT_016d6990 = piVar2;
    if (piVar3 != (int *)0x0) {
      uStack_198 = 0xfba852;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar3 = piStack_184;
  uStack_180 = 0x9c751f5e;
  if (piStack_184 != (int *)0x0) {
    piStack_184 = (int *)0x0;
    uStack_198 = 0xfba86d;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  uStack_198 = 0xfba872;
  piVar3 = (int *)FUN_0067dcd0();
  uStack_198 = 0;
  piStack_19c = (int *)0x0;
  uStack_1a0 = 0;
  uStack_1a4 = 0;
  ppiStack_1a8 = &piStack_184;
  puStack_1ac = &uStack_180;
  uStack_1b0 = 0xfba889;
  (**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  piVar2 = piStack_19c;
  piVar3 = DAT_016d6994;
  if (piStack_19c != DAT_016d6994) {
    if (piStack_19c != (int *)0x0) {
      uStack_1b0 = 0xfba8a3;
      (**(code **)*piStack_19c)((void *)(piStack_19c));
    }
    DAT_016d6994 = piVar2;
    if (piVar3 != (int *)0x0) {
      uStack_1b0 = 0xfba8ba;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar3 = piStack_19c;
  uStack_198 = 0xd1830e14;
  if (piStack_19c != (int *)0x0) {
    piStack_19c = (int *)0x0;
    uStack_1b0 = 0xfba8d5;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  uStack_1b0 = 0xfba8da;
  piVar3 = (int *)FUN_0067dcd0();
  uStack_1b0 = 0;
  piStack_1b4 = (int *)0x0;
  uStack_1b8 = 0;
  uStack_1bc = 0;
  ppiStack_1c0 = &piStack_19c;
  puStack_1c4 = &uStack_198;
  iStack_1c8 = 0xfba8f1;
  (**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  piVar2 = piStack_1b4;
  piVar3 = DAT_016d6998;
  if (piStack_1b4 != DAT_016d6998) {
    if (piStack_1b4 != (int *)0x0) {
      iStack_1c8 = 0xfba90b;
      (**(code **)*piStack_1b4)((void *)(piStack_1b4));
    }
    DAT_016d6998 = piVar2;
    if (piVar3 != (int *)0x0) {
      iStack_1c8 = 0xfba922;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar3 = piStack_1b4;
  uStack_1b0 = 0x54633685;
  if (piStack_1b4 != (int *)0x0) {
    piStack_1b4 = (int *)0x0;
    iStack_1c8 = 0xfba93d;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  iStack_1c8 = 0xfba942;
  piVar3 = (int *)FUN_0067dcd0();
  iStack_1c8 = 0;
  piStack_1cc = (int *)0x0;
  (**(code **)(*piVar3 + 0xc))((void *)(piVar3), &uStack_1b0,&piStack_1b4,0,0);
  piVar2 = piStack_1cc;
  piVar3 = DAT_016d6974;
  if (piStack_1cc != DAT_016d6974) {
    if (piStack_1cc != (int *)0x0) {
      (**(code **)*piStack_1cc)((void *)(piStack_1cc));
    }
    DAT_016d6974 = piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  uVar5 = 0;
  do {
    piVar3 = piStack_1cc;
    iStack_1c8 = uVar5 + 0x5359c50;
    if (piStack_1cc != (int *)0x0) {
      piStack_1cc = (int *)0x0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    piVar3 = (int *)FUN_0067dcd0();
    cVar1 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), &iStack_1c8,&piStack_1cc,0,0,0,0);
    piVar6 = piStack_1cc;
    piVar2 = DAT_016d698c;
    piVar3 = (int *)(&DAT_016d6d30)[uVar5];
    if (cVar1 == '\0') {
      if (DAT_016d698c != piVar3) {
        if (DAT_016d698c != (int *)0x0) {
          (**(code **)*DAT_016d698c)((void *)(DAT_016d698c));
        }
        (&DAT_016d6d30)[uVar5] = piVar2;
        goto joined_r0x00fbaa14;
      }
    }
    else if (piStack_1cc != piVar3) {
      if (piStack_1cc != (int *)0x0) {
        (**(code **)*piStack_1cc)((void *)(piStack_1cc));
      }
      (&DAT_016d6d30)[uVar5] = piVar6;
joined_r0x00fbaa14: ;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0x10);
  uVar5 = 0;
  do {
    piVar3 = piStack_1cc;
    iStack_1c8 = uVar5 + 0x536dd50;
    if (piStack_1cc != (int *)0x0) {
      piStack_1cc = (int *)0x0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    piVar3 = (int *)FUN_0067dcd0();
    cVar1 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), &iStack_1c8,&piStack_1cc,0,0,0,0);
    piVar6 = piStack_1cc;
    piVar2 = DAT_016d6974;
    piVar3 = (int *)(&DAT_016d6d70)[uVar5];
    if (cVar1 == '\0') {
      if (DAT_016d6974 != piVar3) {
        if (DAT_016d6974 != (int *)0x0) {
          (**(code **)*DAT_016d6974)((void *)(DAT_016d6974));
        }
        (&DAT_016d6d70)[uVar5] = piVar2;
        goto joined_r0x00fbaab4;
      }
    }
    else if (piStack_1cc != piVar3) {
      if (piStack_1cc != (int *)0x0) {
        (**(code **)*piStack_1cc)((void *)(piStack_1cc));
      }
      (&DAT_016d6d70)[uVar5] = piVar6;
joined_r0x00fbaab4: ;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    uVar5 = uVar5 + 1;
    if (0xf < uVar5) {
      iStack_1c8 = 0x1fa9ab84;
      puStack_1c4 = (undefined4 *)0x2cb4f2f;
      ppiStack_1c0 = (int **)0x0;
      piVar2 = (int *)FUN_0067dcd0();
      piVar3 = piStack_1cc;
      if (piStack_1cc != (int *)0x0) {
        piStack_1cc = (int *)0x0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      piVar6 = (int *)0x0;
      cVar1 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), &iStack_1c8,&piStack_1cc,0,0,0,0);
      piVar3 = DAT_016d6acc;
      piVar2 = piVar6;
      if ((cVar1 != '\0') && (piVar6 != DAT_016d6acc)) {
        if (piVar6 != (int *)0x0) {
          (**(code **)*piVar6)((void *)(piVar6));
        }
        DAT_016d6acc = piVar6;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
      }
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      return;
    }
  } while( true );
}
#undef piStack_1cc
#undef iStack_1c8
#undef puStack_1c4
#undef ppiStack_1c0
#undef uStack_1bc
#undef uStack_1b8
#undef piStack_1b4
#undef uStack_1b0
#undef puStack_1ac
#undef ppiStack_1a8
#undef uStack_1a4
#undef uStack_1a0
#undef piStack_19c
#undef uStack_198
#undef puStack_194
#undef ppiStack_190
#undef uStack_18c
#undef uStack_188
#undef piStack_184
#undef uStack_180
#undef puStack_17c
#undef ppiStack_178
#undef uStack_174
#undef uStack_170
#undef piStack_16c
#undef uStack_168
#undef puStack_164
#undef ppiStack_160
#undef uStack_15c
#undef uStack_158
#undef piStack_154
#undef piStack_13c

// FUN_00fbab70 @ 0x00fbab70 (SporeApp(V2).c:1862199) [vcall_this]
undefined4 * FUN_00fbab70(void *this, undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  piVar1 = (int *)param_1[5];
  piVar2 = *(int **)((int)this + 0x14);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x14) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar1 = (int *)param_1[6];
  piVar2 = *(int **)((int)this + 0x18);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x18) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar1 = (int *)param_1[7];
  piVar2 = *(int **)((int)this + 0x1c);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x1c) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar1 = (int *)param_1[8];
  piVar2 = *(int **)((int)this + 0x20);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x20) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined4 *)((int)this + 0x40) = param_1[0x10];
  *(undefined4 *)((int)this + 0x44) = param_1[0x11];
  *(undefined4 *)((int)this + 0x48) = param_1[0x12];
  *(undefined4 *)((int)this + 0x4c) = param_1[0x13];
  *(undefined4 *)((int)this + 0x50) = param_1[0x14];
  *(undefined4 *)((int)this + 0x54) = param_1[0x15];
  *(undefined4 *)((int)this + 0x58) = param_1[0x16];
  *(undefined4 *)((int)this + 0x5c) = param_1[0x17];
  *(undefined4 *)((int)this + 0x60) = param_1[0x18];
  *(undefined4 *)((int)this + 100) = param_1[0x19];
  *(undefined4 *)((int)this + 0x68) = param_1[0x1a];
  return this;
}

// FUN_00fbacb0 @ 0x00fbacb0 (SporeApp(V2).c:1862277) [frame]
#undef DAT_016d6710
#undef DAT_016d6714
#undef DAT_016d6718
#define DAT_016d6710 (*(undefined4 *)GIMG(0x16d6710))
#define DAT_016d6714 (*(undefined4 *)GIMG(0x16d6714))
#define DAT_016d6718 (*(undefined4 *)GIMG(0x16d6718))
void FUN_00fbacb0(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x48);
#define local_44 GHIDRA_FARR(float, [3], 0x44)
#define local_38 GHIDRA_FVAR(undefined2, 0x38)
#define local_36 GHIDRA_FVAR(undefined2, 0x36)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  *(undefined4 *)((int)this + 0x34) = *param_1;
  *(undefined4 *)((int)this + 0x38) = param_1[1];
  *(undefined4 *)((int)this + 0x3c) = param_1[2];
  local_34 = DAT_016d6710;
  local_30 = DAT_016d6714;
  local_38 = 0;
  local_2c = DAT_016d6718;
  local_36 = 0;
  local_28 = 0x3f800000;
  FUN_0041cb40(local_24,&DAT_016d6db0);
  local_44[0] = 0.0;
  local_44[1] = 0.0;
  local_44[2] = 1.0;
  FUN_006bac90(&local_38,(float *)((int)this + 0x34),local_44);
  FUN_006b9440(&local_38,(float *)((int)this + 0x40));
  return;
}
#undef local_44
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_016d6710
#undef DAT_016d6714
#undef DAT_016d6718
#define DAT_016d6710 (*(float *)GIMG(0x16d6710))
#define DAT_016d6714 (*(float *)GIMG(0x16d6714))
#define DAT_016d6718 (*(float *)GIMG(0x16d6718))

// FUN_00fbad70 @ 0x00fbad70 (SporeApp(V2).c:1862309) [frame]
#undef DAT_016d6710
#undef DAT_016d6714
#undef DAT_016d6718
#define DAT_016d6710 (*(undefined4 *)GIMG(0x16d6710))
#define DAT_016d6714 (*(undefined4 *)GIMG(0x16d6714))
#define DAT_016d6718 (*(undefined4 *)GIMG(0x16d6718))
void FUN_00fbad70(void *this, float *param_1, float *param_2)
{
  GHIDRA_FRAME(0xa8);
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(ushort, 0x94)
#define local_92 GHIDRA_FVAR(short, 0x92)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FARR(undefined4, [9], 0x80)
#define local_5c GHIDRA_FVAR(undefined2, 0x5c)
#define local_5a GHIDRA_FVAR(undefined2, 0x5a)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FARR(undefined1, [36], 0x48)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  local_92 = 0;
  local_94 = 0;
  local_84 = 0x3f800000;
  FUN_0041cb40(local_80,&DAT_016d6db0);
  local_90 = *param_1;
  local_8c = param_1[1];
  local_94 = local_94 | 4;
  local_92 = local_92 + 1;
  local_88 = param_1[2];
  puVar1 = FUN_0059c190(local_24,param_2);
  puVar3 = local_80;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  local_94 = local_94 | 2;
  local_92 = local_92 + 1;
  FUN_0040efa0((int)&local_94);
  local_98 = 1.0 / SQRT(local_90 * local_90 + local_8c * local_8c + local_88 * local_88);
  local_a4 = local_90 * local_98;
  *(float *)((int)this + 0x34) = local_a4;
  local_a0 = local_8c * local_98;
  local_9c = local_88 * local_98;
  *(float *)((int)this + 0x38) = local_a0;
  *(float *)((int)this + 0x3c) = local_9c;
  local_58 = DAT_016d6710;
  local_54 = DAT_016d6714;
  local_50 = DAT_016d6718;
  local_5c = 0;
  local_5a = 0;
  local_4c = 0x3f800000;
  FUN_0041cb40(local_48,&DAT_016d6db0);
  local_a4 = 0.0;
  local_a0 = 0.0;
  local_9c = 1.0;
  FUN_006bac90(&local_5c,(float *)((int)this + 0x34),&local_a4);
  FUN_006b9440(&local_5c,(float *)((int)this + 0x40));
  return;
}
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_92
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_5c
#undef local_5a
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_24
#undef DAT_016d6710
#undef DAT_016d6714
#undef DAT_016d6718
#define DAT_016d6710 (*(float *)GIMG(0x16d6710))
#define DAT_016d6714 (*(float *)GIMG(0x16d6714))
#define DAT_016d6718 (*(float *)GIMG(0x16d6718))

// FUN_00fbaf10 @ 0x00fbaf10 (SporeApp(V2).c:1862378)
void FUN_00fbaf10(void *this, uint param_1)
{
  if (((*(uint *)((int)this + 0x5c0) != param_1) && (-1 < (int)param_1)) && (param_1 < 0x10)) {
    *(uint *)((int)this + 0x5c0) = param_1;
    FUN_00ac9480((void *)((int)this + 0x20c),&DAT_016d6d30 + param_1);
    return;
  }
  return;
}

// FUN_00fbaf50 @ 0x00fbaf50 (SporeApp(V2).c:1862391) [vcall_this]
void FUN_00fbaf50(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  
  if (*(int *)((int)this + 0x5c4) != param_1) {
    *(int *)((int)this + 0x5c4) = param_1;
    piVar1 = *(int **)((int)this + 500);
    piVar2 = (int *)(&DAT_016d6d70)[param_1];
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)this + 500) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  return;
}

// FUN_00fbafa0 @ 0x00fbafa0 (SporeApp(V2).c:1862416) [vcall_this]
void FUN_00fbafa0(void *this, undefined4 *param_1)
{
  float *pfVar1;
  int iVar2;
  ushort *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  ushort *puVar6;
  float fVar7;
  ushort *puStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int local_14;
  
  if (((uint)param_1 & 0xf) == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    puVar4 = param_1;
    puVar5 = param_1 + 4;
    for (iVar2 = 0xfffc; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  else {
    puVar4 = param_1;
    for (iVar2 = 0x10000; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
  }
  iVar2 = (**(code **)(**(int **)this + 0xc))((void *)(*(int *)this));
  puStack_24 = *(ushort **)(*(int *)(iVar2 + 8) + 0x10);
  pfVar1 = (float *)((int)this + 0x940);
  local_14 = 6;
  do {
    iStack_18 = 4;
    do {
      iStack_1c = 4;
      puVar6 = puStack_24;
      do {
        puStack_24 = puVar6;
        pfVar1[-0x60] = 65535.0;
        *pfVar1 = 0.0;
        iStack_20 = 0x80;
        puVar6 = puStack_24;
        do {
          iVar2 = 0x20;
          puVar3 = puVar6;
          do {
            fVar7 = (float)*puVar3;
            if (pfVar1[-0x60] <= (float)*puVar3) {
              fVar7 = pfVar1[-0x60];
            }
            pfVar1[-0x60] = fVar7;
            fVar7 = (float)*puVar3;
            if ((float)*puVar3 <= *pfVar1) {
              fVar7 = *pfVar1;
            }
            *pfVar1 = fVar7;
            param_1[*puVar3] = param_1[*puVar3] + 1;
            fVar7 = (float)puVar3[1];
            if (pfVar1[-0x60] <= (float)puVar3[1]) {
              fVar7 = pfVar1[-0x60];
            }
            pfVar1[-0x60] = fVar7;
            fVar7 = (float)puVar3[1];
            if ((float)puVar3[1] <= *pfVar1) {
              fVar7 = *pfVar1;
            }
            *pfVar1 = fVar7;
            param_1[puVar3[1]] = param_1[puVar3[1]] + 1;
            fVar7 = (float)puVar3[2];
            if (pfVar1[-0x60] <= (float)puVar3[2]) {
              fVar7 = pfVar1[-0x60];
            }
            pfVar1[-0x60] = fVar7;
            fVar7 = (float)puVar3[2];
            if ((float)puVar3[2] <= *pfVar1) {
              fVar7 = *pfVar1;
            }
            *pfVar1 = fVar7;
            param_1[puVar3[2]] = param_1[puVar3[2]] + 1;
            fVar7 = (float)puVar3[3];
            if (pfVar1[-0x60] <= (float)puVar3[3]) {
              fVar7 = pfVar1[-0x60];
            }
            pfVar1[-0x60] = fVar7;
            fVar7 = (float)puVar3[3];
            if ((float)puVar3[3] <= *pfVar1) {
              fVar7 = *pfVar1;
            }
            *pfVar1 = fVar7;
            param_1[puVar3[3]] = param_1[puVar3[3]] + 1;
            puVar3 = puVar3 + 4;
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
          puVar6 = puVar6 + 0x200;
          iStack_20 = iStack_20 + -1;
        } while (iStack_20 != 0);
        pfVar1 = pfVar1 + 1;
        iStack_1c = iStack_1c + -1;
        puVar6 = puStack_24 + 0x80;
      } while (iStack_1c != 0);
      puStack_24 = puStack_24 + 0xfe80;
      iStack_18 = iStack_18 + -1;
    } while (iStack_18 != 0);
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  return;
}

// FUN_00fbb1a0 @ 0x00fbb1a0 (SporeApp(V2).c:1862535) [vcall_this]
void FUN_00fbb1a0(undefined4 *param_1)
{
  uint uVar1;
  ushort *puVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  ushort *puVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  int *piVar10;
  ushort uVar11;
  uint uVar12;
  ushort *puVar13;
  float fVar14;
  float fVar15;
  int local_14;
  ushort *local_10;
  int iStack_c;
  int local_8;
  
  uVar12 = 0;
  puVar4 = (undefined4 *)FUN_00f473d0(0x40000,0x10,0,"Terrain/Histogram",0);
  FUN_00fbafa0(param_1,puVar4);
  param_1[4] = 0;
  param_1[5] = 0x3f800000;
  pfVar8 = (float *)(param_1 + 0x18b);
  pfVar7 = (float *)(param_1 + 0x18a);
  local_14 = 0;
  piVar10 = puVar4 + 2;
  iVar5 = 2;
  do {
    local_14 = local_14 + piVar10[-2];
    fVar3 = (float)local_14;
    if (local_14 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    fVar3 = fVar3 * 6.357829e-07;
    if ((piVar10[-2] == 0) && (fVar3 == 0.0)) {
      fVar15 = (float)(iVar5 + -2);
      if (iVar5 + -2 < 0) {
        fVar15 = fVar15 + 4.2949673e+09;
      }
      param_1[4] = fVar15 * 1.5259022e-05;
    }
    else if ((piVar10[-2] == 0) && (fVar3 == 1.0)) {
      fVar15 = (float)(iVar5 + -2);
      if (iVar5 + -2 < 0) {
        fVar15 = fVar15 + 4.2949673e+09;
      }
      fVar14 = (float)param_1[5];
      if (fVar15 * 1.5259022e-05 < (float)param_1[5]) {
        fVar14 = fVar15 * 1.5259022e-05;
      }
      param_1[5] = fVar14;
    }
    if (100 < uVar12) break;
    fVar15 = (float)(int)uVar12;
    if ((int)uVar12 < 0) {
      fVar15 = fVar15 + 4.2949673e+09;
    }
    if (fVar15 < fVar3 * 100.0) {
      uVar12 = uVar12 + 1;
      *pfVar8 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      pfVar8 = pfVar8 + 1;
    }
    else {
      fVar3 = (float)(iVar5 + -2);
      if (iVar5 + -2 < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      *pfVar7 = fVar3 * 1.5259022e-05;
    }
    local_14 = local_14 + piVar10[-1];
    fVar3 = (float)local_14;
    if (local_14 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    fVar3 = fVar3 * 6.357829e-07;
    if ((piVar10[-1] == 0) && (fVar3 == 0.0)) {
      fVar15 = (float)(iVar5 + -1);
      if (iVar5 + -1 < 0) {
        fVar15 = fVar15 + 4.2949673e+09;
      }
      param_1[4] = fVar15 * 1.5259022e-05;
    }
    else if ((piVar10[-1] == 0) && (fVar3 == 1.0)) {
      fVar15 = (float)(iVar5 + -1);
      if (iVar5 + -1 < 0) {
        fVar15 = fVar15 + 4.2949673e+09;
      }
      fVar14 = (float)param_1[5];
      if (fVar15 * 1.5259022e-05 < (float)param_1[5]) {
        fVar14 = fVar15 * 1.5259022e-05;
      }
      param_1[5] = fVar14;
    }
    if (100 < uVar12) break;
    fVar15 = (float)(int)uVar12;
    if ((int)uVar12 < 0) {
      fVar15 = fVar15 + 4.2949673e+09;
    }
    if (fVar15 < fVar3 * 100.0) {
      uVar12 = uVar12 + 1;
      *pfVar8 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      pfVar8 = pfVar8 + 1;
    }
    else {
      fVar3 = (float)(iVar5 + -1);
      if (iVar5 + -1 < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      *pfVar7 = fVar3 * 1.5259022e-05;
    }
    local_14 = local_14 + *piVar10;
    fVar3 = (float)local_14;
    if (local_14 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    fVar3 = fVar3 * 6.357829e-07;
    if ((*piVar10 == 0) && (fVar3 == 0.0)) {
      fVar15 = (float)iVar5;
      if (iVar5 < 0) {
        fVar15 = fVar15 + 4.2949673e+09;
      }
      param_1[4] = fVar15 * 1.5259022e-05;
    }
    else if ((*piVar10 == 0) && (fVar3 == 1.0)) {
      fVar15 = (float)iVar5;
      if (iVar5 < 0) {
        fVar15 = fVar15 + 4.2949673e+09;
      }
      fVar14 = (float)param_1[5];
      if (fVar15 * 1.5259022e-05 < (float)param_1[5]) {
        fVar14 = fVar15 * 1.5259022e-05;
      }
      param_1[5] = fVar14;
    }
    if (100 < uVar12) break;
    fVar15 = (float)(int)uVar12;
    if ((int)uVar12 < 0) {
      fVar15 = fVar15 + 4.2949673e+09;
    }
    if (fVar15 < fVar3 * 100.0) {
      uVar12 = uVar12 + 1;
      *pfVar8 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      pfVar8 = pfVar8 + 1;
    }
    else {
      fVar3 = (float)iVar5;
      if (iVar5 < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      *pfVar7 = fVar3 * 1.5259022e-05;
    }
    local_14 = local_14 + piVar10[1];
    fVar3 = (float)local_14;
    if (local_14 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    fVar3 = fVar3 * 6.357829e-07;
    if ((piVar10[1] == 0) && (fVar3 == 0.0)) {
      fVar15 = (float)(iVar5 + 1);
      if (iVar5 + 1 < 0) {
        fVar15 = fVar15 + 4.2949673e+09;
      }
      param_1[4] = fVar15 * 1.5259022e-05;
    }
    else if ((piVar10[1] == 0) && (fVar3 == 1.0)) {
      fVar15 = (float)(iVar5 + 1);
      if (iVar5 + 1 < 0) {
        fVar15 = fVar15 + 4.2949673e+09;
      }
      fVar14 = (float)param_1[5];
      if (fVar15 * 1.5259022e-05 < (float)param_1[5]) {
        fVar14 = fVar15 * 1.5259022e-05;
      }
      param_1[5] = fVar14;
    }
    if (100 < uVar12) break;
    fVar15 = (float)(int)uVar12;
    if ((int)uVar12 < 0) {
      fVar15 = fVar15 + 4.2949673e+09;
    }
    if (fVar15 < fVar3 * 100.0) {
      uVar12 = uVar12 + 1;
      *pfVar8 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      pfVar8 = pfVar8 + 1;
    }
    else {
      fVar3 = (float)(iVar5 + 1);
      if (iVar5 + 1 < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      *pfVar7 = fVar3 * 1.5259022e-05;
    }
    uVar1 = iVar5 + 2;
    piVar10 = piVar10 + 4;
    iVar5 = iVar5 + 4;
  } while (uVar1 < 0x10000);
  fVar3 = (float)param_1[0x1da];
  iVar5 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1));
  local_10 = *(ushort **)(*(int *)(iVar5 + 8) + 0x10);
  pfVar8 = (float *)(param_1 + 0x2b0);
  local_8 = 6;
  do {
    iStack_c = 4;
    do {
      local_14 = 4;
      puVar13 = local_10;
      do {
        local_10 = puVar13;
        *pfVar8 = 0.0;
        if ((float)((int)(fVar3 * 65535.0) & 0xffff) < pfVar8[-0x60]) {
          iVar5 = 0x80;
          puVar13 = local_10;
          do {
            iVar9 = 0x10;
            puVar6 = puVar13;
            do {
              uVar11 = (ushort)(int)(fVar3 * 65535.0);
              fVar15 = (float)(uVar11 < *puVar6) + *pfVar8;
              *pfVar8 = fVar15;
              fVar15 = (float)(uVar11 < puVar6[1]) + fVar15;
              *pfVar8 = fVar15;
              fVar15 = (float)(uVar11 < puVar6[2]) + fVar15;
              *pfVar8 = fVar15;
              fVar15 = (float)(uVar11 < puVar6[3]) + fVar15;
              *pfVar8 = fVar15;
              fVar15 = (float)(uVar11 < puVar6[4]) + fVar15;
              *pfVar8 = fVar15;
              fVar15 = (float)(uVar11 < puVar6[5]) + fVar15;
              *pfVar8 = fVar15;
              fVar15 = (float)(uVar11 < puVar6[6]) + fVar15;
              *pfVar8 = fVar15;
              puVar2 = puVar6 + 7;
              puVar6 = puVar6 + 8;
              iVar9 = iVar9 + -1;
              fVar15 = (float)(uVar11 < *puVar2) + fVar15;
              *pfVar8 = fVar15;
            } while (iVar9 != 0);
            puVar13 = puVar13 + 0x200;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
          *pfVar8 = fVar15 * 6.1035156e-05;
        }
        pfVar8 = pfVar8 + 1;
        local_14 = local_14 + -1;
        puVar13 = local_10 + 0x80;
      } while (local_14 != 0);
      local_10 = local_10 + 0xfe80;
      iStack_c = iStack_c + -1;
    } while (iStack_c != 0);
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  *(undefined1 *)(param_1 + 0x1ef) = 1;
  FUN_00f47380((int)puVar4);
  return;
}

// FUN_00fbb7a0 @ 0x00fbb7a0 (SporeApp(V2).c:1862803) [ci_lift, unknown_ret]
#undef DAT_016d6710
#undef DAT_016d6714
#undef DAT_016d6718
#define DAT_016d6710 (*(undefined4 *)GIMG(0x16d6710))
#define DAT_016d6714 (*(undefined4 *)GIMG(0x16d6714))
#define DAT_016d6718 (*(undefined4 *)GIMG(0x16d6718))
undefined4 FUN_00fbb7a0_ghidra(float *param_1, double param_2_, int param_3, int *param_4, undefined4 *param_5)
{
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  float fVar10;
  
  if (param_3 < 1) {
    *param_1 = DAT_016d6710;
    param_1[1] = DAT_016d6714;
    param_1[2] = DAT_016d6718;
    return GHIDRA_UNKNOWN_RET;
  }
  iVar7 = 0;
  if (0 < param_3) {
    pfVar8 = (float *)*param_5;
    pfVar9 = pfVar8;
    do {
      if (param_2 < *pfVar9) {
        if (iVar7 != 0) {
          iVar6 = *param_4;
          fVar1 = *(float *)(iVar6 + -0xc + iVar7 * 0xc);
          fVar2 = *(float *)(iVar6 + -8 + iVar7 * 0xc);
          fVar3 = *(float *)(iVar6 + -4 + iVar7 * 0xc);
          fVar4 = *(float *)(iVar6 + 8 + iVar7 * 0xc);
          pfVar9 = (float *)(iVar6 + iVar7 * 0xc);
          fVar10 = (param_2 - pfVar8[iVar7 + -1]) / (pfVar8[iVar7] - pfVar8[iVar7 + -1]);
          fVar5 = pfVar9[1];
          *param_1 = fVar1 + (*pfVar9 - fVar1) * fVar10;
          param_1[1] = fVar2 + (fVar5 - fVar2) * fVar10;
          param_1[2] = fVar3 + fVar10 * (fVar4 - fVar3);
          return GHIDRA_UNKNOWN_RET;
        }
        pfVar8 = (float *)*param_4;
        goto LAB_00fbb7df;
      }
      iVar7 = iVar7 + 1;
      pfVar9 = pfVar9 + 1;
    } while (iVar7 < param_3);
  }
  pfVar8 = (float *)(*param_4 + -0xc + param_3 * 0xc);
LAB_00fbb7df: ;
  *param_1 = *pfVar8;
  param_1[1] = pfVar8[1];
  param_1[2] = pfVar8[2];
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016d6710
#undef DAT_016d6714
#undef DAT_016d6718
#define DAT_016d6710 (*(float *)GIMG(0x16d6710))
#define DAT_016d6714 (*(float *)GIMG(0x16d6714))
#define DAT_016d6718 (*(float *)GIMG(0x16d6718))

// FUN_00fbb8b0 @ 0x00fbb8b0 (SporeApp(V2).c:1862860) [ci_lift, frame, vcall_this]
undefined4 FUN_00fbb8b0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 *puVar1;
  void *this;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  float fVar8;
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define afStack_28 GHIDRA_FARR(float, [3], 0x28)
#define local_1c GHIDRA_FARR(int, [7], 0x1c)
  
  *(undefined4 *)(param_1 + 0x518) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x50c) = *(undefined4 *)(param_1 + 0x268);
  *(undefined4 *)(param_1 + 0x558) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x510) = *(undefined4 *)(param_1 + 0x26c);
  *(undefined4 *)(param_1 + 0x514) = *(undefined4 *)(param_1 + 0x270);
  *(undefined4 *)(param_1 + 0x54c) = *(undefined4 *)(param_1 + 0x274);
  *(undefined4 *)(param_1 + 0x51c) = *(undefined4 *)(param_1 + 0x50c);
  *(undefined4 *)(param_1 + 0x550) = *(undefined4 *)(param_1 + 0x278);
  *(undefined4 *)(param_1 + 0x520) = *(undefined4 *)(param_1 + 0x510);
  *(undefined4 *)(param_1 + 0x554) = *(undefined4 *)(param_1 + 0x27c);
  *(undefined4 *)(param_1 + 0x524) = *(undefined4 *)(param_1 + 0x514);
  *(undefined4 *)(param_1 + 0x52c) = *(undefined4 *)(param_1 + 0x50c);
  *(undefined4 *)(param_1 + 0x528) = *(undefined4 *)(param_1 + 0x518);
  *(undefined4 *)(param_1 + 0x530) = *(undefined4 *)(param_1 + 0x510);
  *(undefined4 *)(param_1 + 0x534) = *(undefined4 *)(param_1 + 0x514);
  *(undefined4 *)(param_1 + 0x53c) = *(undefined4 *)(param_1 + 0x50c);
  *(undefined4 *)(param_1 + 0x538) = *(undefined4 *)(param_1 + 0x518);
  *(undefined4 *)(param_1 + 0x540) = *(undefined4 *)(param_1 + 0x510);
  *(undefined4 *)(param_1 + 0x544) = *(undefined4 *)(param_1 + 0x514);
  *(undefined4 *)(param_1 + 0x55c) = *(undefined4 *)(param_1 + 0x54c);
  *(undefined4 *)(param_1 + 0x548) = *(undefined4 *)(param_1 + 0x518);
  *(undefined4 *)(param_1 + 0x560) = *(undefined4 *)(param_1 + 0x550);
  *(undefined4 *)(param_1 + 0x564) = *(undefined4 *)(param_1 + 0x554);
  *(undefined4 *)(param_1 + 0x56c) = *(undefined4 *)(param_1 + 0x54c);
  *(undefined4 *)(param_1 + 0x568) = *(undefined4 *)(param_1 + 0x558);
  *(undefined4 *)(param_1 + 0x570) = *(undefined4 *)(param_1 + 0x550);
  *(undefined4 *)(param_1 + 0x574) = *(undefined4 *)(param_1 + 0x554);
  *(undefined4 *)(param_1 + 0x57c) = *(undefined4 *)(param_1 + 0x54c);
  *(undefined4 *)(param_1 + 0x578) = *(undefined4 *)(param_1 + 0x558);
  *(undefined4 *)(param_1 + 0x580) = *(undefined4 *)(param_1 + 0x550);
  *(undefined4 *)(param_1 + 0x584) = *(undefined4 *)(param_1 + 0x554);
  *(undefined4 *)(param_1 + 0x588) = *(undefined4 *)(param_1 + 0x558);
  FUN_00fb8fc0(&local_34,*(float *)(param_1 + 0x274),*(float *)(param_1 + 0x278),
               *(float *)(param_1 + 0x27c),*(float *)(param_1 + 0x2c0),*(float *)(param_1 + 0x2d8));
  puVar1 = *(undefined4 **)(param_1 + 0x328);
  *(float *)(param_1 + 0x59c) = local_34;
  *(float *)(param_1 + 0x5a0) = local_30;
  *(float *)(param_1 + 0x5a4) = local_2c;
  *(undefined4 *)(param_1 + 0x5a8) = 0x3f800000;
  if ((*(byte *)(puVar1 + 1) & 1) == 0) {
    piVar2 = (int *)FUN_0067dd60();
    (**(code **)(*piVar2 + 0x34))((void *)(piVar2), puVar1);
  }
  this = (void *)*puVar1;
  iVar3 = FUN_011ef750(this,2,0);
  if (iVar3 == 0) {
    return 0;
  }
  fVar8 = 255.0;
  iVar3 = 0;
  puVar7 = (undefined1 *)(local_1c[0] + 0x3fc02);
  do {
    pfVar4 = (float *)FUN_00fbb7a0(afStack_28,(float)iVar3 * 0.003921569,
                                   (*(int *)(param_1 + 0x2b0) - *(int *)(param_1 + 0x2ac)) / 0xc,
                                   (int *)(param_1 + 0x2ac),(undefined4 *)(param_1 + 0x298));
    local_34 = *pfVar4;
    local_30 = pfVar4[1];
    local_2c = pfVar4[2];
    iVar6 = 0x100;
    puVar5 = puVar7;
    do {
      puVar5[-2] = (char)(int)(local_2c * fVar8);
      puVar5[-1] = (char)(int)(local_30 * fVar8);
      *puVar5 = (char)(int)(local_34 * fVar8);
      puVar5[1] = 0xff;
      puVar5 = puVar5 + 4;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    iVar3 = iVar3 + 1;
    puVar7 = puVar7 + -0x400;
  } while (iVar3 < 0x100);
  iVar3 = rw_graphics_Raster_Unlock(this,(int)local_1c);
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}
#undef local_34
#undef local_30
#undef local_2c
#undef afStack_28
#undef local_1c

// FUN_00fbbc00 @ 0x00fbbc00 (SporeApp(V2).c:1862955) [ci_lift, frame, vcall_this]
undefined4 FUN_00fbbc00_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
  void *this;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  undefined *puVar9;
  int iVar10;
  int iVar11;
  float fVar12;
#define local_1c GHIDRA_FARR(int, [7], 0x1c)
  
  if (*(char *)(param_1 + 0x264) != '\0') {
    uVar6 = FUN_00fbb8b0(param_1);
    return uVar6;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x328);
  if ((*(byte *)(puVar1 + 1) & 1) == 0) {
    piVar7 = (int *)FUN_0067dd60();
    (**(code **)(*piVar7 + 0x34))((void *)(piVar7), puVar1);
  }
  iVar11 = *(int *)(param_1 + 0x338);
  this = (void *)*puVar1;
  iVar2 = *(int *)(param_1 + 0x340);
  iVar3 = *(int *)(param_1 + 0x330);
  iVar4 = *(int *)(param_1 + 0x334);
  iVar5 = *(int *)(param_1 + 0x33c);
  iVar8 = FUN_011ef750(this,3,0);
  if (iVar8 != 0) {
    iVar5 = *(int *)(iVar5 + 0x28);
    iVar3 = *(int *)(iVar3 + 0x28);
    fVar12 = *(float *)(param_1 + 8) * 63.0 + 0.5;
    iVar4 = *(int *)(iVar4 + 0x28);
    iVar11 = *(int *)(iVar11 + 0x28);
    iVar2 = *(int *)(iVar2 + 0x28);
    iVar8 = (int)ROUND(fVar12);
    if (fVar12 < (float)iVar8) {
      iVar8 = iVar8 + -1;
    }
    piVar7 = (int *)FUN_0067dd10();
    puVar9 = (undefined *)(**(code **)(*piVar7 + 0x38))((void *)(piVar7));
    iVar10 = iVar8;
    if (puVar9 == &DAT_01654c10) {
      fVar12 = *(float *)(param_1 + 0xc) * 63.0 + 0.5;
      iVar10 = (int)ROUND(fVar12);
      if (fVar12 < (float)iVar10) {
        iVar10 = iVar10 + -1;
      }
    }
    *(float *)(param_1 + 0x50c) = (float)*(byte *)(iVar2 + 2 + iVar10 * 4) * 0.003921569;
    *(float *)(param_1 + 0x510) = (float)*(byte *)(iVar2 + 1 + iVar10 * 4) * 0.003921569;
    *(float *)(param_1 + 0x514) = (float)*(byte *)(iVar2 + iVar10 * 4) * 0.003921569;
    *(float *)(param_1 + 0x518) = (float)*(byte *)(iVar2 + 3 + iVar10 * 4) * 0.003921569;
    *(float *)(param_1 + 0x51c) = (float)*(byte *)(iVar2 + 0x102 + iVar8 * 4) * 0.003921569;
    *(float *)(param_1 + 0x520) = (float)*(byte *)(iVar2 + 0x101 + iVar8 * 4) * 0.003921569;
    *(float *)(param_1 + 0x524) = (float)*(byte *)(iVar2 + 0x100 + iVar8 * 4) * 0.003921569;
    *(float *)(param_1 + 0x528) = (float)*(byte *)(iVar2 + 0x103 + iVar8 * 4) * 0.003921569;
    *(float *)(param_1 + 0x52c) = (float)*(byte *)(iVar2 + 0x202 + iVar8 * 4) * 0.003921569;
    *(float *)(param_1 + 0x530) = (float)*(byte *)(iVar2 + 0x201 + iVar8 * 4) * 0.003921569;
    *(float *)(param_1 + 0x534) = (float)*(byte *)(iVar2 + 0x200 + iVar8 * 4) * 0.003921569;
    *(float *)(param_1 + 0x538) = (float)*(byte *)(iVar2 + 0x203 + iVar8 * 4) * 0.003921569;
    *(float *)(param_1 + 0x53c) = (float)*(byte *)(iVar2 + 0x302 + iVar8 * 4) * 0.003921569;
    *(float *)(param_1 + 0x540) = (float)*(byte *)(iVar2 + 0x301 + iVar8 * 4) * 0.003921569;
    *(float *)(param_1 + 0x544) = (float)*(byte *)(iVar2 + 0x300 + iVar8 * 4) * 0.003921569;
    *(float *)(param_1 + 0x548) = (float)*(byte *)(iVar2 + 0x303 + iVar8 * 4) * 0.003921569;
    *(float *)(param_1 + 0x54c) = (float)*(byte *)(iVar2 + 0x402 + iVar10 * 4) * 0.003921569;
    *(float *)(param_1 + 0x550) = (float)*(byte *)(iVar2 + 0x401 + iVar10 * 4) * 0.003921569;
    *(float *)(param_1 + 0x554) = (float)*(byte *)(iVar2 + 0x400 + iVar10 * 4) * 0.003921569;
    *(float *)(param_1 + 0x558) = (float)*(byte *)(iVar2 + 0x403 + iVar10 * 4) * 0.003921569;
    *(float *)(param_1 + 0x55c) = (float)*(byte *)(iVar2 + 0x502 + iVar8 * 4) * 0.003921569;
    *(float *)(param_1 + 0x560) = (float)*(byte *)(iVar2 + 0x501 + iVar8 * 4) * 0.003921569;
    *(float *)(param_1 + 0x564) = (float)*(byte *)(iVar2 + 0x500 + iVar8 * 4) * 0.003921569;
    *(float *)(param_1 + 0x568) = (float)*(byte *)(iVar2 + 0x503 + iVar8 * 4) * 0.003921569;
    *(float *)(param_1 + 0x56c) = (float)*(byte *)(iVar2 + 0x602 + iVar8 * 4) * 0.003921569;
    *(float *)(param_1 + 0x570) = (float)*(byte *)(iVar2 + 0x601 + iVar8 * 4) * 0.003921569;
    *(float *)(param_1 + 0x574) = (float)*(byte *)(iVar2 + 0x600 + iVar8 * 4) * 0.003921569;
    *(float *)(param_1 + 0x578) = (float)*(byte *)(iVar2 + 0x603 + iVar8 * 4) * 0.003921569;
    *(float *)(param_1 + 0x57c) = (float)*(byte *)(iVar2 + 0x702 + iVar8 * 4) * 0.003921569;
    *(float *)(param_1 + 0x580) = (float)*(byte *)(iVar2 + 0x701 + iVar8 * 4) * 0.003921569;
    *(float *)(param_1 + 0x584) = (float)*(byte *)(iVar2 + 0x700 + iVar8 * 4) * 0.003921569;
    *(float *)(param_1 + 0x588) = (float)*(byte *)(iVar2 + 0x703 + iVar8 * 4) * 0.003921569;
    *(float *)(param_1 + 0x58c) = (float)*(byte *)(iVar2 + 0x802 + iVar8 * 4) * 0.003921569;
    *(float *)(param_1 + 0x590) = (float)*(byte *)(iVar2 + 0x801 + iVar8 * 4) * 0.003921569;
    *(float *)(param_1 + 0x594) = (float)*(byte *)(iVar2 + 0x800 + iVar8 * 4) * 0.003921569;
    *(float *)(param_1 + 0x598) = (float)*(byte *)(iVar2 + 0x803 + iVar8 * 4) * 0.003921569;
    *(float *)(param_1 + 0x59c) = (float)*(byte *)(iVar2 + 0x902 + iVar10 * 4) * 0.003921569;
    *(float *)(param_1 + 0x5a0) = (float)*(byte *)(iVar2 + 0x901 + iVar10 * 4) * 0.003921569;
    *(float *)(param_1 + 0x5a4) = (float)*(byte *)(iVar2 + 0x900 + iVar10 * 4) * 0.003921569;
    *(float *)(param_1 + 0x5a8) = (float)*(byte *)(iVar2 + 0x903 + iVar10 * 4) * 0.003921569;
    FUN_00fb8790(local_1c[0],iVar5,iVar3,iVar4,iVar11,iVar8,iVar10);
    iVar11 = rw_graphics_Raster_Unlock(this,(int)local_1c);
    return CONCAT31((int3)((uint)iVar11 >> 8),1);
  }
  return 0;
}
#undef local_1c

// FUN_00fbc130 @ 0x00fbc130 (SporeApp(V2).c:1863059) [ci_lift, frame, regvars]
void FUN_00fbc130_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (param_1 != (int *)0x0) {
    local_18 = 0;
    local_14 = 0;
    local_10 = (void *)0x0;
    uVar1 = FUN_006a1250(param_1,0x3b4f7c6,&local_18,unaff_EDI,unaff_ESI);
    if ((char)uVar1 != '\0') {
      FUN_00fba2f0((int)this + 800,local_18,local_14,local_10);
    }
    uVar1 = FUN_006a1250(param_1,0x3b4f7c9,&local_18,unaff_EDI,unaff_ESI);
    if ((char)uVar1 != '\0') {
      FUN_00fba2f0((int)this + 0x300,local_18,local_14,local_10);
    }
    uVar1 = FUN_006a1250(param_1,0x3b4f7cb,&local_18,unaff_EDI,unaff_ESI);
    if ((char)uVar1 != '\0') {
      FUN_00fba2f0((int)this + 0x304,local_18,local_14,local_10);
    }
    uVar1 = FUN_006a1250(param_1,0x3b4f7cc,&local_18,unaff_EDI,unaff_ESI);
    if ((char)uVar1 != '\0') {
      FUN_00fba2f0((int)this + 0x31c,local_18,local_14,local_10);
    }
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    uVar1 = FUN_006a1250(param_1,0x3b5ec4a,&local_c,unaff_EDI,unaff_ESI);
    if ((char)uVar1 != '\0') {
      *(undefined4 *)((int)this + 0x80) = local_c;
    }
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00fbc290 @ 0x00fbc290 (SporeApp(V2).c:1863107) [frame, vcall_this]
#undef _DAT_015b15c4
#define _DAT_015b15c4 (*(undefined4 *)GIMG(0x15b15c4))
void FUN_00fbc290(void *this, float *param_1, double param_2_)
{
  GHIDRA_FRAME(0x68);
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  byte bVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  undefined *puVar18;
  int iVar19;
  int iVar20;
  float fVar21;
  float fVar22;
  float fVar23;
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
  
  local_50 = (float)(DAT_015b15c8 + -1) * _DAT_015b15c4;
  iVar14 = (int)local_50;
  fVar22 = (float)iVar14;
  if (iVar14 < 0) {
    fVar22 = fVar22 + 4.2949673e+09;
  }
  local_64 = *(float *)((int)this + 0x20c);
  local_50 = local_50 - fVar22;
  iVar13 = *(int *)((int)local_64 + 0x1c);
  iVar15 = *(int *)((int)local_64 + 0x20) + -1;
  local_58 = (float)iVar15;
  if (iVar15 < 0) {
    local_58 = local_58 + 4.2949673e+09;
  }
  fVar22 = (1.0 - _DAT_015b15c4) * local_58;
  iVar15 = (int)ROUND(fVar22);
  if (fVar22 < (float)iVar15) {
    iVar15 = iVar15 + -1;
  }
  local_54 = (float)(iVar13 + -1);
  if (iVar13 + -1 < 0) {
    local_54 = local_54 + 4.2949673e+09;
  }
  local_40 = local_54 * *(float *)((int)this + 0x30);
  iVar16 = (int)ROUND(local_40);
  if (local_40 < (float)iVar16) {
    iVar16 = iVar16 + -1;
  }
  if (*(char *)((int)this + 0x264) == '\0') {
    piVar17 = (int *)FUN_0067dd10();
    puVar18 = (undefined *)(**(code **)(*piVar17 + 0x38))((void *)(piVar17));
    if ((puVar18 != &DAT_01654c10) || (GHIDRA_PART(uchar, param_2, 0) != '\0')) {
      iVar20 = iVar15 * iVar13 + iVar16;
      iVar19 = *(int *)((int)local_64 + 0x28) + iVar20 * 4;
      param_1[2] = (float)*(byte *)(*(int *)((int)local_64 + 0x28) + iVar20 * 4) * 0.003921569;
      param_1[1] = (float)*(byte *)(iVar19 + 1) * 0.003921569;
      *param_1 = (float)*(byte *)(iVar19 + 2) * 0.003921569;
      goto LAB_00fbc4e7;
    }
  }
  local_4c = *(float *)((int)this + 0x28c);
  local_48 = *(float *)((int)this + 0x290);
  local_44 = *(float *)((int)this + 0x294);
  local_5c = 1.0 - _DAT_015b15c4;
  FUN_0067ff30(local_4c,local_48,local_44,&local_60,&local_64,&param_2);
  FUN_0067fe30((int)&local_40,local_60,local_64 * 0.5,param_2);
  *param_1 = (local_40 - local_4c) * local_5c + local_4c;
  param_1[1] = (fStack_3c - local_48) * local_5c + local_48;
  param_1[2] = (fStack_38 - local_44) * local_5c + local_44;
LAB_00fbc4e7: ;
  param_1[3] = 1.0;
  iVar19 = *(int *)(*(int *)((int)this + 0x210) + 0x28);
  iVar16 = (iVar15 * iVar13 + iVar16) * 4;
  iVar15 = iVar19 + iVar16;
  param_1[6] = (float)*(byte *)(iVar19 + iVar16) * 0.003921569;
  param_1[5] = (float)*(byte *)(iVar15 + 1) * 0.003921569;
  param_1[4] = (float)*(byte *)(iVar15 + 2) * 0.003921569;
  param_1[7] = 1.0;
  iVar15 = *(int *)(*(int *)((int)this + 0x214) + 0x28);
  iVar19 = iVar15 + iVar16;
  param_1[10] = (float)*(byte *)(iVar15 + iVar16) * 0.003921569;
  param_1[9] = (float)*(byte *)(iVar19 + 1) * 0.003921569;
  bVar12 = *(byte *)(iVar19 + 2);
  param_1[0xb] = 1.0;
  local_58 = local_58 * _DAT_015b15c4;
  param_1[8] = (float)bVar12 * 0.003921569;
  fVar22 = *(float *)((int)this + iVar14 * 4 + 0x21c);
  fVar1 = *(float *)((int)this + iVar14 * 4 + 0x220);
  fVar2 = *(float *)((int)this + iVar14 * 4 + 0x234);
  fVar3 = *(float *)((int)this + iVar14 * 4 + 0x24c);
  fVar4 = *(float *)((int)this + iVar14 * 4 + 0x228);
  fVar5 = *(float *)((int)this + iVar14 * 4 + 0x240);
  fVar23 = (float)*(byte *)(*(int *)(*(int *)((int)this + 0x218) + 0x28) +
                           ((int)local_58 * iVar13 + (int)(*(float *)((int)this + 0x2c) * local_54))
                           * 4) * 0.003921569;
  fVar6 = *(float *)((int)this + iVar14 * 4 + 0x238);
  fVar7 = *(float *)((int)this + iVar14 * 4 + 0x250);
  fVar8 = *(float *)((int)this + iVar14 * 4 + 0x244);
  fVar9 = *(float *)((int)this + iVar14 * 4 + 600);
  fVar10 = *(float *)((int)this + iVar14 * 4 + 0x25c);
  fVar11 = *(float *)((int)this + 0x204);
  fVar21 = *(float *)((int)this + 0x200) * fVar23 *
           ((*(float *)((int)this + iVar14 * 4 + 0x22c) - fVar4) * local_50 + fVar4);
  fVar4 = *(float *)((int)this + 0x208);
  *param_1 = *param_1 * fVar21;
  param_1[1] = fVar21 * param_1[1];
  param_1[3] = (fVar1 - fVar22) * local_50 + fVar22;
  fVar22 = fVar11 * fVar23 * ((fVar8 - fVar5) * local_50 + fVar5);
  param_1[2] = fVar21 * param_1[2];
  param_1[4] = param_1[4] * fVar22;
  param_1[5] = param_1[5] * fVar22;
  param_1[6] = param_1[6] * fVar22;
  param_1[7] = (fVar6 - fVar2) * local_50 + fVar2;
  fVar22 = fVar4 * fVar23 * ((fVar10 - fVar9) * local_50 + fVar9);
  param_1[8] = param_1[8] * fVar22;
  param_1[9] = param_1[9] * fVar22;
  param_1[10] = param_1[10] * fVar22;
  param_1[0xb] = (fVar7 - fVar3) * local_50 + fVar3;
  return;
}
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef fStack_3c
#undef fStack_38
#undef _DAT_015b15c4

// FUN_00fbc770 @ 0x00fbc770 (SporeApp(V2).c:1863249) [frame, vcall_this]
void FUN_00fbc770(void *this, double param_1_, double param_2_)
{
  GHIDRA_FRAME(0x30);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  byte *pbVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined *puVar9;
  int iVar10;
  float fVar11;
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  local_20 = (float)(DAT_015b15cc + -1) * param_1;
  iVar5 = (int)local_20;
  fVar3 = (float)iVar5;
  if (iVar5 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  local_30 = *(float *)((int)this + 0x20c);
  local_20 = local_20 - fVar3;
  iVar4 = *(int *)((int)local_30 + 0x1c);
  iVar6 = *(int *)((int)local_30 + 0x20) + -1;
  fVar3 = (float)iVar6;
  if (iVar6 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  local_2c = 1.0 - param_1;
  iVar6 = (int)ROUND(local_2c * fVar3);
  if (local_2c * fVar3 < (float)iVar6) {
    iVar6 = iVar6 + -1;
  }
  local_24 = (float)(iVar4 + -1);
  if (iVar4 + -1 < 0) {
    local_24 = local_24 + 4.2949673e+09;
  }
  local_10 = local_24 * *(float *)((int)this + 0x30);
  iVar7 = (int)ROUND(local_10);
  if (local_10 < (float)iVar7) {
    iVar7 = iVar7 + -1;
  }
  if (*(char *)((int)this + 0x264) == '\0') {
    piVar8 = (int *)FUN_0067dd10();
    puVar9 = (undefined *)(**(code **)(*piVar8 + 0x38))((void *)(piVar8));
    if ((puVar9 != &DAT_01654c10) || (GHIDRA_PART(uchar, param_2, 0) != '\0')) {
      pbVar1 = (byte *)(*(int *)((int)local_30 + 0x28) + (iVar6 * iVar4 + iVar7) * 4);
      *(float *)((int)this + 0x3d4) = (float)*pbVar1 * 0.003921569;
      *(float *)((int)this + 0x3d0) = (float)pbVar1[1] * 0.003921569;
      local_1c = (float)pbVar1[2] * 0.003921569;
      goto LAB_00fbc9c1;
    }
  }
  local_1c = *(float *)((int)this + 0x28c);
  local_18 = *(float *)((int)this + 0x290);
  local_14 = *(float *)((int)this + 0x294);
  local_28 = local_2c;
  FUN_0067ff30(local_1c,local_18,local_14,&local_30,&local_2c,&param_2);
  FUN_0067fe30((int)&local_10,local_30,local_2c * 0.5,param_2);
  *(float *)((int)this + 0x3d0) = (fStack_c - local_18) * local_28 + local_18;
  local_1c = (local_10 - local_1c) * local_28 + local_1c;
  *(float *)((int)this + 0x3d4) = (fStack_8 - local_14) * local_28 + local_14;
LAB_00fbc9c1: ;
  *(float *)((int)this + 0x3cc) = local_1c;
  *(undefined4 *)((int)this + 0x3d8) = 0x3f800000;
  iVar10 = *(int *)(*(int *)((int)this + 0x210) + 0x28);
  iVar7 = (iVar6 * iVar4 + iVar7) * 4;
  iVar6 = iVar10 + iVar7;
  *(float *)((int)this + 0x3e4) = (float)*(byte *)(iVar10 + iVar7) * 0.003921569;
  *(float *)((int)this + 0x3e0) = (float)*(byte *)(iVar6 + 1) * 0.003921569;
  *(float *)((int)this + 0x3dc) = (float)*(byte *)(iVar6 + 2) * 0.003921569;
  *(undefined4 *)((int)this + 1000) = 0x3f800000;
  iVar6 = *(int *)(*(int *)((int)this + 0x214) + 0x28);
  iVar10 = iVar6 + iVar7;
  *(float *)((int)this + 0x3f4) = (float)*(byte *)(iVar6 + iVar7) * 0.003921569;
  *(float *)((int)this + 0x3f0) = (float)*(byte *)(iVar10 + 1) * 0.003921569;
  *(float *)((int)this + 0x3ec) = (float)*(byte *)(iVar10 + 2) * 0.003921569;
  *(undefined4 *)((int)this + 0x3f8) = 0x3f800000;
  fVar2 = *(float *)((int)this + iVar5 * 4 + 0x21c);
  fVar11 = (float)*(byte *)(*(int *)(*(int *)((int)this + 0x218) + 0x28) +
                           ((int)(fVar3 * param_1) * iVar4 +
                           (int)(local_24 * *(float *)((int)this + 0x2c))) * 4) * 0.003921569;
  *(float *)((int)this + 0x3fc) =
       (*(float *)((int)this + iVar5 * 4 + 0x220) - fVar2) * local_20 + fVar2;
  fVar3 = *(float *)((int)this + iVar5 * 4 + 0x234);
  *(float *)((int)this + 0x40c) =
       (*(float *)((int)this + iVar5 * 4 + 0x238) - fVar3) * local_20 + fVar3;
  fVar3 = *(float *)((int)this + iVar5 * 4 + 0x24c);
  *(float *)((int)this + 0x41c) =
       (*(float *)((int)this + iVar5 * 4 + 0x250) - fVar3) * local_20 + fVar3;
  fVar3 = *(float *)((int)this + iVar5 * 4 + 0x228);
  *(float *)((int)this + 0x404) =
       (*(float *)((int)this + iVar5 * 4 + 0x22c) - fVar3) * local_20 + fVar3;
  fVar3 = *(float *)((int)this + iVar5 * 4 + 0x240);
  *(float *)((int)this + 0x414) =
       (*(float *)((int)this + iVar5 * 4 + 0x244) - fVar3) * local_20 + fVar3;
  fVar3 = *(float *)((int)this + iVar5 * 4 + 600);
  *(float *)((int)this + 0x424) =
       (*(float *)((int)this + iVar5 * 4 + 0x25c) - fVar3) * local_20 + fVar3;
  *(float *)((int)this + 0x400) = *(float *)((int)this + 0x200) * fVar11;
  *(float *)((int)this + 0x410) = *(float *)((int)this + 0x204) * fVar11;
  *(float *)((int)this + 0x420) = *(float *)((int)this + 0x208) * fVar11;
  *(float *)((int)this + 0x408) = 1.0 - *(float *)((int)this + 0x2c);
  *(float *)((int)this + 0x4f8) = fVar11;
  return;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef fStack_c
#undef fStack_8

// FUN_00fbcc20 @ 0x00fbcc20 (SporeApp(V2).c:1863370) [code_label, vcall_this]
void FUN_00fbcc20(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  extern uint LAB_00fbcd60();
  float fVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar8;
  
  fVar1 = *(float *)((int)this + 0x620) + param_1;
  if (ABS(*(float *)((int)this + 0x30) - fVar1) < 0.001) {
    return;
  }
  uVar3 = FUN_00fc1fd0(*(float *)((int)this + 0x30));
  *(float *)((int)this + 0x30) = fVar1;
  if (fVar1 <= 0.75) {
    *(undefined4 *)(*(int *)((int)this + 0x348) + 0x1c) = *(undefined4 *)((int)this + 0x1ec);
  }
  else {
    *(undefined4 *)(*(int *)((int)this + 0x348) + 0x1c) = *(undefined4 *)((int)this + 0x1f0);
  }
  uVar4 = FUN_00fc1fd0(*(float *)((int)this + 0x30));
  if (uVar4 != uVar3) {
    if (((uVar4 & 2) == 0) || ((uVar3 & 2) == 0)) {
      if (((uVar4 & 4) == 0) || ((uVar3 & 4) == 0)) goto LAB_00fbcd60;
      uVar7 = 0xfaa5e99d;
      if ((uVar4 & 1) == 0) {
        uVar7 = 0x71909b82;
      }
    }
    else if ((uVar4 & 1) == 0) {
      uVar7 = 0xf3439d25;
    }
    else {
      uVar7 = 0x9c1ed904;
    }
    piVar8 = (int *)((int)this + 0x5fc);
    if (*(int **)((int)this + 0x5fc) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x5fc) + 0xc))((void *)(*(int *)((int)this + 0x5fc)), 0);
      piVar5 = (int *)*piVar8;
      if (piVar5 != (int *)0x0) {
        *piVar8 = 0;
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    piVar5 = (int *)FUN_0067ddd0();
    piVar6 = (int *)(**(code **)(*piVar5 + 0x54))((void *)(piVar5), 0x3fbae24);
    piVar5 = (int *)*piVar8;
    if (piVar5 != (int *)0x0) {
      *piVar8 = 0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    cVar2 = (**(code **)(*piVar6 + 8))((void *)(piVar6), uVar7,0,piVar8);
    if (cVar2 != '\0') {
      (**(code **)(*(int *)*piVar8 + 8))((void *)(*piVar8), 0);
    }
  }
LAB_00fbcd60: ;
                    // WARNING: Could not recover jumptable at 0x00fbcd74. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)this + 0x48))((void *)(*(int *)this));
  return;
}

// FUN_00fbcd80 @ 0x00fbcd80 (SporeApp(V2).c:1863439) [vcall_this]
void FUN_00fbcd80(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x2a4);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x290);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if (*(int **)(param_1 + 0x210) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x210) + 4))((void *)(*(int *)(param_1 + 0x210)));
  }
  if (*(int **)(param_1 + 0x20c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x20c) + 4))((void *)(*(int *)(param_1 + 0x20c)));
  }
  if (*(int **)(param_1 + 0x208) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x208) + 4))((void *)(*(int *)(param_1 + 0x208)));
  }
  if (*(int **)(param_1 + 0x204) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x204) + 4))((void *)(*(int *)(param_1 + 0x204)));
  }
  if (*(int **)(param_1 + 0x1ec) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1ec) + 4))((void *)(*(int *)(param_1 + 0x1ec)));
  }
  FUN_00fb9f40(param_1 + 0x13c);
  iVar1 = *(int *)(param_1 + 0x120);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_00fbce30 @ 0x00fbce30 (SporeApp(V2).c:1863477) [vcall_this]
void * FUN_00fbce30(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  FUN_00576650(this,*param_1);
  FUN_00576650((void *)((int)this + 4),param_1[1]);
  FUN_00576650((void *)((int)this + 8),param_1[2]);
  FUN_00576650((void *)((int)this + 0xc),param_1[3]);
  FUN_00576650((void *)((int)this + 0x10),param_1[4]);
  FUN_00576650((void *)((int)this + 0x14),param_1[5]);
  FUN_00576650((void *)((int)this + 0x18),param_1[6]);
  FUN_00576650((void *)((int)this + 0x1c),param_1[7]);
  FUN_00576650((void *)((int)this + 0x20),param_1[8]);
  FUN_00576650((void *)((int)this + 0x24),param_1[9]);
  FUN_00576650((void *)((int)this + 0x28),param_1[10]);
  FUN_00576650((void *)((int)this + 0x2c),param_1[0xb]);
  FUN_00576650((void *)((int)this + 0x30),param_1[0xc]);
  FUN_00576650((void *)((int)this + 0x34),param_1[0xd]);
  piVar2 = (int *)param_1[0xe];
  piVar3 = *(int **)((int)this + 0x38);
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)((int)this + 0x38) = piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar2 = (int *)param_1[0xf];
  piVar3 = *(int **)((int)this + 0x3c);
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)((int)this + 0x3c) = piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar2 = (int *)param_1[0x10];
  piVar3 = *(int **)((int)this + 0x40);
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)((int)this + 0x40) = piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar2 = (int *)param_1[0x11];
  piVar3 = *(int **)((int)this + 0x44);
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)((int)this + 0x44) = piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar2 = (int *)param_1[0x12];
  piVar3 = *(int **)((int)this + 0x48);
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)((int)this + 0x48) = piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar2 = (int *)param_1[0x13];
  piVar3 = *(int **)((int)this + 0x4c);
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)((int)this + 0x4c) = piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar2 = (int *)param_1[0x14];
  piVar3 = *(int **)((int)this + 0x50);
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)((int)this + 0x50) = piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar2 = (int *)param_1[0x15];
  piVar3 = *(int **)((int)this + 0x54);
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)((int)this + 0x54) = piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  *(int *)((int)this + 0x58) = param_1[0x16];
  *(int *)((int)this + 0x5c) = param_1[0x17];
  *(int *)((int)this + 0x60) = param_1[0x18];
  *(int *)((int)this + 100) = param_1[0x19];
  *(int *)((int)this + 0x68) = param_1[0x1a];
  *(int *)((int)this + 0x6c) = param_1[0x1b];
  *(int *)((int)this + 0x70) = param_1[0x1c];
  *(int *)((int)this + 0x74) = param_1[0x1d];
  *(int *)((int)this + 0x78) = param_1[0x1e];
  *(int *)((int)this + 0x7c) = param_1[0x1f];
  *(int *)((int)this + 0x80) = param_1[0x20];
  *(int *)((int)this + 0x84) = param_1[0x21];
  *(int *)((int)this + 0x88) = param_1[0x22];
  *(int *)((int)this + 0x8c) = param_1[0x23];
  *(int *)((int)this + 0x90) = param_1[0x24];
  *(int *)((int)this + 0x94) = param_1[0x25];
  *(int *)((int)this + 0x98) = param_1[0x26];
  *(int *)((int)this + 0x9c) = param_1[0x27];
  *(int *)((int)this + 0xa0) = param_1[0x28];
  *(int *)((int)this + 0xa4) = param_1[0x29];
  *(int *)((int)this + 0xa8) = param_1[0x2a];
  *(int *)((int)this + 0xac) = param_1[0x2b];
  *(int *)((int)this + 0xb0) = param_1[0x2c];
  *(int *)((int)this + 0xb4) = param_1[0x2d];
  *(int *)((int)this + 0xb8) = param_1[0x2e];
  *(int *)((int)this + 0xbc) = param_1[0x2f];
  *(int *)((int)this + 0xc0) = param_1[0x30];
  *(int *)((int)this + 0xc4) = param_1[0x31];
  *(int *)((int)this + 200) = param_1[0x32];
  *(int *)((int)this + 0xcc) = param_1[0x33];
  *(int *)((int)this + 0xd0) = param_1[0x34];
  *(int *)((int)this + 0xd4) = param_1[0x35];
  *(int *)((int)this + 0xd8) = param_1[0x36];
  *(int *)((int)this + 0xdc) = param_1[0x37];
  *(int *)((int)this + 0xe0) = param_1[0x38];
  *(int *)((int)this + 0xe4) = param_1[0x39];
  *(int *)((int)this + 0xe8) = param_1[0x3a];
  *(int *)((int)this + 0xec) = param_1[0x3b];
  *(int *)((int)this + 0xf0) = param_1[0x3c];
  *(int *)((int)this + 0xf4) = param_1[0x3d];
  *(int *)((int)this + 0xf8) = param_1[0x3e];
  *(int *)((int)this + 0xfc) = param_1[0x3f];
  *(int *)((int)this + 0x100) = param_1[0x40];
  *(int *)((int)this + 0x104) = param_1[0x41];
  *(int *)((int)this + 0x108) = param_1[0x42];
  *(int *)((int)this + 0x10c) = param_1[0x43];
  *(int *)((int)this + 0x110) = param_1[0x44];
  *(int *)((int)this + 0x114) = param_1[0x45];
  *(int *)((int)this + 0x118) = param_1[0x46];
  *(int *)((int)this + 0x11c) = param_1[0x47];
  *(int *)((int)this + 0x120) = param_1[0x48];
  *(int *)((int)this + 0x124) = param_1[0x49];
  *(int *)((int)this + 0x128) = param_1[0x4a];
  *(int *)((int)this + 300) = param_1[0x4b];
  *(int *)((int)this + 0x130) = param_1[0x4c];
  *(int *)((int)this + 0x134) = param_1[0x4d];
  *(int *)((int)this + 0x138) = param_1[0x4e];
  *(int *)((int)this + 0x13c) = param_1[0x4f];
  *(int *)((int)this + 0x140) = param_1[0x50];
  *(int *)((int)this + 0x144) = param_1[0x51];
  *(int *)((int)this + 0x148) = param_1[0x52];
  *(int *)((int)this + 0x14c) = param_1[0x53];
  *(int *)((int)this + 0x150) = param_1[0x54];
  *(int *)((int)this + 0x154) = param_1[0x55];
  *(int *)((int)this + 0x158) = param_1[0x56];
  *(int *)((int)this + 0x15c) = param_1[0x57];
  *(int *)((int)this + 0x160) = param_1[0x58];
  *(int *)((int)this + 0x164) = param_1[0x59];
  *(int *)((int)this + 0x168) = param_1[0x5a];
  *(int *)((int)this + 0x16c) = param_1[0x5b];
  *(int *)((int)this + 0x170) = param_1[0x5c];
  *(int *)((int)this + 0x174) = param_1[0x5d];
  *(int *)((int)this + 0x178) = param_1[0x5e];
  *(int *)((int)this + 0x17c) = param_1[0x5f];
  *(int *)((int)this + 0x180) = param_1[0x60];
  *(int *)((int)this + 0x184) = param_1[0x61];
  piVar2 = param_1 + 0x62;
  piVar3 = (int *)((int)this + 0x188);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
  }
  *(int *)((int)this + 0x1c8) = param_1[0x72];
  *(int *)((int)this + 0x1cc) = param_1[0x73];
  *(int *)((int)this + 0x1d0) = param_1[0x74];
  *(int *)((int)this + 0x1d4) = param_1[0x75];
  *(int *)((int)this + 0x1d8) = param_1[0x76];
  *(int *)((int)this + 0x1dc) = param_1[0x77];
  *(int *)((int)this + 0x1e0) = param_1[0x78];
  *(int *)((int)this + 0x1e4) = param_1[0x79];
  *(int *)((int)this + 0x1e8) = param_1[0x7a];
  *(int *)((int)this + 0x1ec) = param_1[0x7b];
  *(int *)((int)this + 0x1f0) = param_1[0x7c];
  *(int *)((int)this + 500) = param_1[0x7d];
  *(int *)((int)this + 0x1f8) = param_1[0x7e];
  *(int *)((int)this + 0x1fc) = param_1[0x7f];
  *(int *)((int)this + 0x200) = param_1[0x80];
  *(int *)((int)this + 0x204) = param_1[0x81];
  *(int *)((int)this + 0x208) = param_1[0x82];
  *(int *)((int)this + 0x20c) = param_1[0x83];
  *(int *)((int)this + 0x210) = param_1[0x84];
  *(int *)((int)this + 0x214) = param_1[0x85];
  *(int *)((int)this + 0x218) = param_1[0x86];
  *(int *)((int)this + 0x21c) = param_1[0x87];
  *(int *)((int)this + 0x220) = param_1[0x88];
  *(int *)((int)this + 0x224) = param_1[0x89];
  *(int *)((int)this + 0x228) = param_1[0x8a];
  *(int *)((int)this + 0x22c) = param_1[0x8b];
  *(int *)((int)this + 0x230) = param_1[0x8c];
  *(int *)((int)this + 0x234) = param_1[0x8d];
  *(int *)((int)this + 0x238) = param_1[0x8e];
  *(int *)((int)this + 0x23c) = param_1[0x8f];
  *(int *)((int)this + 0x240) = param_1[0x90];
  *(int *)((int)this + 0x244) = param_1[0x91];
  *(int *)((int)this + 0x248) = param_1[0x92];
  *(int *)((int)this + 0x24c) = param_1[0x93];
  *(int *)((int)this + 0x250) = param_1[0x94];
  *(int *)((int)this + 0x254) = param_1[0x95];
  *(int *)((int)this + 600) = param_1[0x96];
  *(int *)((int)this + 0x25c) = param_1[0x97];
  *(int *)((int)this + 0x260) = param_1[0x98];
  *(int *)((int)this + 0x264) = param_1[0x99];
  *(int *)((int)this + 0x268) = param_1[0x9a];
  *(int *)((int)this + 0x26c) = param_1[0x9b];
  *(int *)((int)this + 0x270) = param_1[0x9c];
  *(int *)((int)this + 0x274) = param_1[0x9d];
  *(int *)((int)this + 0x278) = param_1[0x9e];
  *(int *)((int)this + 0x27c) = param_1[0x9f];
  *(int *)((int)this + 0x280) = param_1[0xa0];
  *(int *)((int)this + 0x284) = param_1[0xa1];
  *(int *)((int)this + 0x288) = param_1[0xa2];
  *(int *)((int)this + 0x28c) = param_1[0xa3];
  *(int *)((int)this + 0x290) = param_1[0xa4];
  *(int *)((int)this + 0x294) = param_1[0xa5];
  *(int *)((int)this + 0x298) = param_1[0xa6];
  *(int *)((int)this + 0x29c) = param_1[0xa7];
  *(int *)((int)this + 0x2a0) = param_1[0xa8];
  *(int *)((int)this + 0x2a4) = param_1[0xa9];
  *(int *)((int)this + 0x2a8) = param_1[0xaa];
  *(int *)((int)this + 0x2ac) = param_1[0xab];
  *(int *)((int)this + 0x2b0) = param_1[0xac];
  *(int *)((int)this + 0x2b4) = param_1[0xad];
  return this;
}

// FUN_00fbd650 @ 0x00fbd650 (SporeApp(V2).c:1863734) [vcall_this]
void FUN_00fbd650(int param_1)
{
  if (*(int **)(param_1 + 0x5fc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x5fc) + 4))((void *)(*(int *)(param_1 + 0x5fc)));
  }
  if (*(int **)(param_1 + 0x5f8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x5f8) + 4))((void *)(*(int *)(param_1 + 0x5f8)));
  }
  if (*(int **)(param_1 + 0x5b8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x5b8) + 4))((void *)(*(int *)(param_1 + 0x5b8)));
  }
  if (*(int **)(param_1 + 0x5b0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x5b0) + 4))((void *)(*(int *)(param_1 + 0x5b0)));
  }
  FUN_00fb9fc0((int *)(param_1 + 0x2f4));
  FUN_00fbcd80(param_1 + 8);
  return;
}

// FUN_00fbd6b0 @ 0x00fbd6b0 (SporeApp(V2).c:1863756)
void FUN_00fbd6b0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  if (*(char *)((int)this + 0x264) != param_1) {
    *(char *)((int)this + 0x264) = param_1;
    FUN_00fbbc00((int)this);
    FUN_00fb8a10(*(int *)this);
  }
  return;
}

// FUN_00fbd6e0 @ 0x00fbd6e0 (SporeApp(V2).c:1863769) [frame]
void FUN_00fbd6e0(void *this, double param_1_, double param_2_, double param_3_)
{
  GHIDRA_FRAME(0x10);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  float *pfVar3;
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  pfVar3 = (float *)FUN_00fb8fc0(local_c,param_1,param_2,param_3,*(float *)((int)this + 0x2c4),
                                 *(float *)((int)this + 0x2dc));
  fVar1 = pfVar3[1];
  fVar2 = pfVar3[2];
  if ((((*(float *)((int)this + 0x268) != *pfVar3) || (*(float *)((int)this + 0x26c) != fVar1)) ||
      (*(float *)((int)this + 0x270) != fVar2)) && (*(char *)((int)this + 0x264) != '\0')) {
    *(float *)((int)this + 0x268) = *pfVar3;
    *(float *)((int)this + 0x26c) = fVar1;
    *(float *)((int)this + 0x270) = fVar2;
    FUN_00fbbc00((int)this);
    FUN_00fb8a10(*(int *)this);
  }
  return;
}
#undef local_c

// FUN_00fbd7b0 @ 0x00fbd7b0 (SporeApp(V2).c:1863794) [frame]
void FUN_00fbd7b0(void *this, double param_1_, double param_2_, double param_3_)
{
  GHIDRA_FRAME(0x10);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  float *pfVar3;
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  pfVar3 = (float *)FUN_00fb8fc0(local_c,param_1,param_2,param_3,*(float *)((int)this + 0x2c8),
                                 *(float *)((int)this + 0x2e0));
  fVar1 = pfVar3[1];
  fVar2 = pfVar3[2];
  if ((((*(float *)((int)this + 0x274) != *pfVar3) || (*(float *)((int)this + 0x278) != fVar1)) ||
      (*(float *)((int)this + 0x27c) != fVar2)) && (*(char *)((int)this + 0x264) != '\0')) {
    *(float *)((int)this + 0x274) = *pfVar3;
    *(float *)((int)this + 0x278) = fVar1;
    *(float *)((int)this + 0x27c) = fVar2;
    FUN_00fbbc00((int)this);
    FUN_00fb8a10(*(int *)this);
  }
  return;
}
#undef local_c

// FUN_00fbd880 @ 0x00fbd880 (SporeApp(V2).c:1863819)
void FUN_00fbd880(void *this, int param_1, int param_2)
{
  *(int *)((int)this + 8) = param_1;
  *(int *)((int)this + 0xc) = param_2;
  FUN_00fbbc00((int)this);
  FUN_00fb8a10(*(int *)this);
  return;
}

// FUN_00fbd8b0 @ 0x00fbd8b0 (SporeApp(V2).c:1863831)
float10 FUN_00fbd8b0(undefined4 *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  
  if (*(char *)(param_1 + 0x1ef) == '\0') {
    FUN_00fbb1a0(param_1);
  }
  iVar4 = 0;
  iVar3 = 100;
  do {
    iVar2 = (iVar3 + iVar4) / 2;
    if (param_2 <= (float)param_1[iVar2 + 0x18a]) {
      if ((float)param_1[iVar2 + 0x18a] <= param_2) break;
      iVar3 = iVar2 + -1;
    }
    else {
      iVar4 = iVar2 + 1;
    }
  } while (iVar4 <= iVar3);
  if ((iVar2 < 100) && (fVar1 = (float)param_1[iVar2 + 0x18a], fVar1 < param_2)) {
    if (fVar1 < (float)param_1[iVar2 + 0x18b]) {
      fVar5 = ((float10)param_2 - (float10)fVar1) /
              ((float10)(float)param_1[iVar2 + 0x18b] - (float10)fVar1);
      return (((float10)1 - fVar5) * (float10)iVar2 + (float10)(iVar2 + 1) * fVar5) * (float10)0.01;
    }
  }
  if ((0 < iVar2) && (fVar1 = (float)param_1[iVar2 + 0x18a], param_2 < fVar1)) {
    if ((float)param_1[iVar2 + 0x189] < fVar1) {
      fVar5 = (float10)(float)param_1[iVar2 + 0x189];
      fVar5 = ((float10)param_2 - fVar5) / ((float10)fVar1 - fVar5);
      return (((float10)1 - fVar5) * (float10)(iVar2 + -1) + (float10)iVar2 * fVar5) * (float10)0.01
      ;
    }
  }
  return (float10)iVar2 * (float10)0.01;
}

// FUN_00fbd9d0 @ 0x00fbd9d0 (SporeApp(V2).c:1863875)
float10 FUN_00fbd9d0(undefined4 *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  int iVar1;
  float fVar2;
  
  if (*(char *)(param_1 + 0x1ef) == '\0') {
    FUN_00fbb1a0(param_1);
  }
  fVar2 = 0.0;
  if (0.0 <= param_2) {
    fVar2 = param_2;
  }
  if (1.0 <= fVar2) {
    fVar2 = 1.0;
  }
  iVar1 = (int)(fVar2 * 99.9);
  fVar2 = fVar2 * 99.9 - (float)iVar1;
  param_2 = (float)param_1[iVar1 + 0x18a];
  if (iVar1 < 100) {
    param_2 = (float)param_1[iVar1 + 0x18b] * fVar2 + (1.0 - fVar2) * param_2;
  }
  return (float10)param_2;
}

// FUN_00fbda80 @ 0x00fbda80 (SporeApp(V2).c:1863902)
float10 FUN_00fbda80(undefined4 *param_1)
{
  float10 fVar1;
  
  if (*(char *)(param_1 + 0x1ef) != '\0') {
    fVar1 = FUN_00fbd8b0(param_1,(float)param_1[6]);
    return fVar1;
  }
  return (float10)0;
}

// FUN_00fbdaa0 @ 0x00fbdaa0 (SporeApp(V2).c:1863916) [vcall_this]
void FUN_00fbdaa0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float10 fVar1;
  
  fVar1 = FUN_00fbd9d0(this,param_1);
  if ((float10)0.001 <= ABS((float10)*(float *)((int)this + 0x18) - fVar1)) {
    *(float *)((int)this + 0x18) = (float)fVar1;
    FUN_00ff03c0(*(void **)((int)this + 4),(float)fVar1 * 2.0 - 1.0);
    (**(code **)(**(int **)this + 0x48))((void *)(*(int *)this), 10);
    FUN_00fa43e0(*(void **)this,0,'\x01');
  }
  return;
}

// FUN_00fbdb10 @ 0x00fbdb10 (SporeApp(V2).c:1863933) [vcall_this]
void FUN_00fbdb10(int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  FUN_00fbce30((void *)(param_1 + 0x2f4),(int *)&DAT_016d6a78);
  piVar2 = (int *)FUN_0067dd60();
  iVar3 = (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), 0x62908aa9,DAT_015b1600,0x100,0x100,1,8,0x15,0);
  FUN_00576650((void *)(param_1 + 0x328),iVar3);
  piVar2 = (int *)(&DAT_016d6d30)[*(int *)(param_1 + 0x5c0)];
  piVar1 = *(int **)(param_1 + 0x20c);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)(param_1 + 0x20c) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = DAT_016d6990;
  piVar2 = *(int **)(param_1 + 0x210);
  if (DAT_016d6990 != piVar2) {
    if (DAT_016d6990 != (int *)0x0) {
      (**(code **)*DAT_016d6990)((void *)(DAT_016d6990));
    }
    *(int **)(param_1 + 0x210) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar1 = DAT_016d6994;
  piVar2 = *(int **)(param_1 + 0x214);
  if (DAT_016d6994 != piVar2) {
    if (DAT_016d6994 != (int *)0x0) {
      (**(code **)*DAT_016d6994)((void *)(DAT_016d6994));
    }
    *(int **)(param_1 + 0x214) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar1 = DAT_016d6998;
  piVar2 = *(int **)(param_1 + 0x218);
  if (DAT_016d6998 != piVar2) {
    if (DAT_016d6998 != (int *)0x0) {
      (**(code **)*DAT_016d6998)((void *)(DAT_016d6998));
    }
    *(int **)(param_1 + 0x218) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar1 = DAT_016d6974;
  piVar2 = *(int **)(param_1 + 500);
  if (DAT_016d6974 != piVar2) {
    if (DAT_016d6974 != (int *)0x0) {
      (**(code **)*DAT_016d6974)((void *)(DAT_016d6974));
    }
    *(int **)(param_1 + 500) = piVar1;
    if (piVar2 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00fbdc50. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      return;
    }
  }
  return;
}

// FUN_00fbdc60 @ 0x00fbdc60 (SporeApp(V2).c:1864007) [ci_lift, regvars, vcall_this, vcall_this_var]
void FUN_00fbdc60_ghidra(undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  int *piVar4;
  int iVar5;
  uint extraout_EAX;
  uint uVar6;
  float10 fVar7;
  undefined4 uVar8;
  
  piVar4 = (int *)FUN_0067ddd0();
  uVar8 = param_1[0xd];
  uVar1 = param_1[0xe];
  uVar2 = param_1[0xf];
  iVar5 = (**(code **)(*piVar4 + 0xa0))((void *)(piVar4));
  *(undefined4 *)(iVar5 + 0xf4) = uVar8;
  *(undefined4 *)(iVar5 + 0xf8) = uVar1;
  *(undefined4 *)(iVar5 + 0xfc) = uVar2;
  if (*(char *)(param_1 + 0x1ef) != '\0') {
    fVar7 = FUN_00fbd8b0(param_1,(float)param_1[6]);
    if (0.05 < (float)fVar7) {
      uVar8 = 1;
      goto LAB_00fbdcca;
    }
  }
  uVar8 = 0;
LAB_00fbdcca: ;
  (**(code **)(*piVar4 + 0x98))((void *)(piVar4), 5,uVar8);
  pcVar3 = *(code **)(*piVar4 + 0x98);
  if ((float)param_1[0x22] <= 1.0 - (float)param_1[0xb]) {
    if ((float)param_1[0x24] <= 1.0 - (float)param_1[0xb]) {
      (*pcVar3)((void *)(piVar4), 0xd,0);
      (**(code **)(*piVar4 + 0x98))((void *)(piVar4), 0xe,0);
      uVar8 = 1;
    }
    else {
      (*pcVar3)((void *)(piVar4), 0xd,0);
      (**(code **)(*piVar4 + 0x98))((void *)(piVar4), 0xe,1);
      uVar8 = 0;
    }
  }
  else {
    (*pcVar3)((void *)(piVar4), 0xd,1);
    (**(code **)(*piVar4 + 0x98))((void *)(piVar4), 0xe,0);
    uVar8 = 0;
  }
  (**(code **)(*piVar4 + 0x98))((void *)(piVar4), 0xf,uVar8);
  fVar7 = FUN_00fc2ab0();
  if ((fVar7 < (float10)21600.0) || (64800.0 < (float)fVar7)) {
    uVar6 = 1;
  }
  else {
    uVar6 = extraout_EAX & 0xffffff00;
  }
  (**(code **)(*piVar4 + 0x98))((void *)(piVar4), 0x15,uVar6);
  return;
}

// FUN_00fbddb0 @ 0x00fbddb0 (SporeApp(V2).c:1864070) [vcall_this]
void FUN_00fbddb0(void *this, double param_1_, double param_2_, int param_3_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  char param_3 = (char)param_3_;
  float10 fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar2 = 0.0;
  if (0.0 <= param_1) {
    fVar2 = param_1;
  }
  if (1.0 <= fVar2) {
    fVar2 = 1.0;
  }
  fVar3 = 0.0;
  if (0.0 <= param_2) {
    fVar3 = param_2;
  }
  if (1.0 <= fVar3) {
    fVar3 = 1.0;
  }
  fVar4 = (1.0 - fVar2) - *(float *)((int)this + 0x624);
  if (0.001 < ABS(*(float *)((int)this + 0x2c) - fVar4)) {
    *(float *)((int)this + 0x2c) = fVar4;
    (**(code **)(**(int **)this + 0x48))((void *)(*(int *)this), 2);
  }
  FUN_00fbcc20(this,fVar3);
  fVar1 = FUN_00fc2040(fVar2,fVar3);
  if ((float10)0.001 < ABS((float10)*(float *)((int)this + 0x28) - fVar1)) {
    *(float *)((int)this + 0x28) = (float)fVar1;
  }
  if (param_3 != '\0') {
    fVar1 = FUN_00fc2300(fVar2,fVar3,*(float *)((int)this + 0x600));
    FUN_00fbdaa0(this,(float)fVar1);
  }
  *(undefined1 *)((int)this + 0x5ad) = 1;
  return;
}

// FUN_00fbdee0 @ 0x00fbdee0 (SporeApp(V2).c:1864112)
void FUN_00fbdee0(undefined4 *param_1)
{
  float fVar1;
  float fVar2;
  float10 fVar3;
  
  fVar1 = (float)param_1[0xb];
  fVar2 = (float)param_1[0xc];
  fVar3 = FUN_00fc2040(1.0 - fVar1,fVar2);
  if ((float10)0.001 < ABS((float10)(float)param_1[10] - fVar3)) {
    param_1[10] = (float)fVar3;
  }
  fVar3 = FUN_00fc2300(1.0 - fVar1,fVar2,(float)param_1[0x180]);
  fVar3 = FUN_00fbd9d0(param_1,(float)fVar3);
  param_1[6] = (float)fVar3;
  FUN_00ff03c0((void *)param_1[1],(float)((fVar3 + fVar3) - (float10)1.0));
  *(undefined1 *)((int)param_1 + 0x5ad) = 1;
  return;
}
