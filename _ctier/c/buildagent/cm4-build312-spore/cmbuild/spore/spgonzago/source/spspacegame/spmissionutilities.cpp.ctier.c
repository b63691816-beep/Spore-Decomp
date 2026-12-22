/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00ae6240 @ 0x00ae6240 (SporeApp(V2).c:1102307) [ci_lift, code_label, frame, vcall_this]
void FUN_00ae6240_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00acdff0();
  extern uint LAB_00ae5ea0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 *puVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  void *pvVar5;
  char *pcVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  void *this;
  undefined *puVar10;
  int iVar11;
  undefined8 uVar12;
  longlong lVar13;
  undefined4 *puVar14;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(longlong, 0x8)
  
  FUN_00ae58c0((int)param_1);
  iVar4 = FUN_00b3d380();
  if ((*(byte *)(iVar4 + 0x48) & 1) == 0) {
    local_8 = FUN_00bc3190((int)param_1 + 0x38);
    if (((int)((ulonglong)local_8 >> 0x20) == 0) && ((uint)local_8 < 0x3e9)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    pvVar5 = (void *)FUN_00b3d300();
    pcVar6 = FUN_00b21340(pvVar5,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
    iVar11 = *(int *)(pcVar6 + 8) - *(int *)(pcVar6 + 4) >> 2;
    iVar4 = 0;
    if (0 < iVar11) {
      do {
        FUN_00beb6d0(*(int **)(*(int *)(pcVar6 + 4) + iVar4 * 4));
        if (bVar2) {
          FUN_00ae5840(*(int **)(*(int *)(pcVar6 + 4) + iVar4 * 4),(float)local_8,
                       (uint)((ulonglong)local_8 >> 0x20));
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar11);
    }
    if (bVar2) {
      pvVar5 = (void *)FUN_00b3d300();
      piVar7 = (int *)FUN_00b25ca0(pvVar5);
      iVar4 = piVar7[1] - *piVar7 >> 2;
      if (iVar4 == 0) {
        piVar8 = (int *)0x0;
      }
      else {
        piVar8 = (int *)DoAllocateBuckets_e68c90(iVar4 * 4,"Simulator",0);
      }
      FUN_00829110((int *)&local_c,(int *)*piVar7,(int *)piVar7[1],(int)piVar8);
      iVar4 = (int)local_c - (int)piVar8 >> 2;
      iVar11 = 0;
      if (0 < iVar4) {
        do {
          FUN_00bfbbf0((int *)piVar8[iVar11]);
          iVar11 = iVar11 + 1;
        } while (iVar11 < iVar4);
      }
      uVar12 = __aulldiv((uint)(float)local_8,(uint)((ulonglong)local_8 >> 0x20),1000,0);
      lVar13 = __allmul((uint)uVar12,(int)((ulonglong)uVar12 >> 0x20),1000,0);
      FUN_00bc3150((void *)((int)param_1 + 0x38),(uint)lVar13,(int)((ulonglong)lVar13 >> 0x20));
      if ((*(int *)((int)param_1 + 0xb0) < 1) ||
         (uVar9 = FUN_00ae2f70((int)param_1), (char)uVar9 != '\x01')) {
        puVar10 = (undefined *)FUN_00b5b800();
        if ((puVar10 == &DAT_01654c04) && (*(char *)((int)param_1 + 0xa9) == '\0')) {
          cVar3 = FUN_00feba90((int)param_1 + 0x78);
          if (cVar3 != '\0') {
            lVar13 = FUN_00bc3190((int)param_1 + 0x78);
            if (((int)((ulonglong)lVar13 >> 0x20) != 0) || (3000 < (uint)lVar13)) {
              FUN_00ae4610((int)param_1);
              iVar4 = FUN_00cf74c0();
              FUN_00cf9310(iVar4);
              *(undefined1 *)((int)param_1 + 0xa9) = 1;
            }
          }
        }
      }
      else {
        if (*(int *)((int)param_1 + 0xac) - *(int *)((int)param_1 + 0xb0) < 2) {
          piVar7 = (int *)FUN_0067dd30();
          iVar4 = (**(code **)(*piVar7 + 0x30))((void *)(piVar7));
          if (iVar4 != 0) {
            puVar14 = (undefined4 *)0x0;
            cVar3 = '\x01';
            pcVar6 = "CVG_PRE_NewCityAppears";
            this = (void *)FUN_00b3d4d0();
            FUN_00ae0930(this,(int)pcVar6,cVar3,puVar14);
            goto LAB_00ae645b;
          }
        }
        FUN_00ae3b30(param_1,'\0',(int *)0x0);
      }
    LAB_00ae645b: ;
      pcVar6 = FUN_00b21340(pvVar5,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae5ea0,&LAB_00b1e500,0x403df5c);
      puVar1 = *(undefined4 **)(pcVar6 + 8);
      for (puVar14 = *(undefined4 **)(pcVar6 + 4); piVar7 = piVar8, puVar14 != puVar1;
          puVar14 = puVar14 + 1) {
        FUN_00bff7a0((int *)*puVar14);
      }
      for (; piVar7 < local_c; piVar7 = piVar7 + 1) {
        if ((int *)*piVar7 != (int *)0x0) {
          (**(code **)(*(int *)*piVar7 + 4))((void *)(*piVar7));
        }
      }
      if ((piVar8 != (int *)0x0) && (piVar8[-1] != 0)) {
        FUN_00f47380((int)piVar8);
      }
    }
  }
  puVar10 = (undefined *)FUN_00b5b800();
  if ((puVar10 == &DAT_01654c05) && (*(char *)((int)param_1 + 0xa8) != '\0')) {
    cVar3 = '\0';
    pvVar5 = (void *)FUN_00b3d430();
    FUN_00bc08d0(pvVar5,cVar3);
    *(undefined1 *)((int)param_1 + 0xa8) = 0;
  }
  return;
}
#undef local_c
#undef local_8

// FUN_00fefbb0 @ 0x00fefbb0 (SporeApp(V2).c:1898379) [frame, vcall_this]
void FUN_00fefbb0(int param_1, int *param_2, int param_3, undefined4 param_4, undefined4 param_5)
{
  GHIDRA_FRAME(0x10);
  void *this;
  void *this_00;
  float *pfVar1;
  int iVar2;
  int *this_01;
  int *piVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  this = (void *)FUN_00b3d480();
  this_00 = (void *)FUN_00b3d350();
  FUN_00b3d300();
  if (0 < param_3) {
    do {
      fVar6 = 10.0;
      fVar5 = 0.0;
      pfVar1 = (float *)FUN_00c6acc0((int)param_2);
      FUN_00b81780(this_00,local_c,pfVar1,fVar5,fVar6);
      iVar2 = FUN_00a68fb0(&DAT_01601760,10);
      this_01 = FUN_00c099e0((int)local_c,param_1,(uint)(1 < iVar2),param_2);
      if (this_01 != (int *)0x0) {
        FUN_00c03170(this_01,param_4);
        *(undefined1 *)((int)this_01 + 0xb62) = 1;
        FUN_00c1d430(this_01,param_5);
        FUN_00acd2d0(this,this_01);
        piVar3 = (int *)FUN_00b3d260();
        uVar4 = (**(code **)(*this_01 + 0xc))((void *)(this_01), 0x11c0ba3);
        (**(code **)(*piVar3 + 0x38))((void *)(piVar3), uVar4);
        iVar2 = (**(code **)(*this_01 + 0xc))((void *)(this_01), 0x116dd1b);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0x71) = 0;
          *(undefined1 *)(iVar2 + 0x75) = 1;
        }
        (**(code **)(*this_01 + 0x54))((void *)(this_01));
      }
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}
#undef local_c
