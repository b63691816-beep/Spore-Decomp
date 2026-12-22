/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b4c270 @ 0x00b4c270 (SporeApp(V2).c:1165440) [code_label, frame, vcall_this]
#undef DAT_0167eb70
#undef DAT_0167eb74
#undef DAT_0167ecd0
#define DAT_0167eb70 (*(int * *)GIMG(0x167eb70))
#define DAT_0167eb74 (*(undefined1 *)GIMG(0x167eb74))
#define DAT_0167ecd0 (*(undefined4 * *)GIMG(0x167ecd0))
void FUN_00b4c270(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00b4c4ce();
  extern uint LAB_00b4c55d();
  undefined4 *puVar1;
  uint uVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  void *this_00;
  undefined4 *puVar8;
  bool bVar9;
  float10 fVar10;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  local_c = param_1;
  fVar3 = (float)(int)param_1;
  if ((int)param_1 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  fVar3 = fVar3 * 0.001;
  iVar5 = FUN_01021260();
  if (iVar5 != 0) {
    iVar5 = FUN_01021260();
    fVar10 = FUN_00c70a20(iVar5);
    local_c = (int *)ghidra_f2p((float)fVar10);
    piVar6 = FUN_01049a10();
    fVar10 = FUN_01049c40(piVar6);
    DAT_0167eb74 = 1;
    if (fVar10 <= (float10)ghidra_p2f((void *)(local_c))) {
      DAT_0167eb74 = 0;
    }
  }
  if ((*(int *)((int)this + 0x20) == 0) && (DAT_0167ecd0 != 0)) {
    FUN_00b54b80();
  }
  if (*(char *)((int)this + 0x24) != '\0') {
    FUN_00db90c0(fVar3);
    if (*(int *)((int)this + 0x20) == 0) {
      if (DAT_0167ecd0 != 0) {
        FUN_00b57c40(this,(int)param_1);
      }
    }
    else if (*(int *)((int)this + 0x20) == 1) {
      *DAT_0167eb70 = *DAT_0167eb70 + 1;
      puVar1 = *(undefined4 **)((int)this + 100);
      for (puVar8 = *(undefined4 **)((int)this + 0x60); puVar8 != puVar1; puVar8 = puVar8 + 1) {
        piVar6 = (int *)*puVar8;
        if (((piVar6 != (int *)0x0) && (*(char *)((int)piVar6 + 0x75) != '\0')) &&
           (iVar5 = *(int *)(DAT_0167eb70[0x17] + DAT_0167eb70[0x18] * 4), local_c = piVar6,
           piVar7 = (int *)sym_1_find_082850(DAT_0167eb70 + 0x16,local_8,(uint *)&local_c),
           *piVar7 == iVar5)) {
          FUN_00b4a720(piVar6,(int)param_1,*(char *)((int)this + 0x30));
        }
      }
      piVar6 = *(int **)((int)this + 0x480);
      puVar8 = (undefined4 *)*piVar6;
      if (puVar8 == (undefined4 *)0x0) {
        piVar6 = piVar6 + 1;
        iVar5 = *piVar6;
        while (iVar5 == 0) {
          piVar6 = piVar6 + 1;
          iVar5 = *piVar6;
        }
        puVar8 = (undefined4 *)*piVar6;
      }
      puVar1 = *(undefined4 **)(*(int *)((int)this + 0x480) + *(int *)((int)this + 0x484) * 4);
      while (puVar8 != puVar1) {
        piVar7 = (int *)*puVar8;
        uVar2 = piVar7[0x14];
        if (((uVar2 & 1) != 0) && (((uVar2 & 0x10) == 0 || ((uVar2 & 0x20) != 0)))) {
          FUN_00b47ee0(piVar7);
          piVar7[0x14] = piVar7[0x14] & 0xfffffffe;
        }
        puVar8 = (undefined4 *)puVar8[1];
        while (puVar8 == (undefined4 *)0x0) {
          piVar7 = piVar6 + 1;
          piVar6 = piVar6 + 1;
          puVar8 = (undefined4 *)*piVar7;
        }
      }
      puVar1 = *(undefined4 **)((int)this + 100);
      for (puVar8 = *(undefined4 **)((int)this + 0x60); puVar8 != puVar1; puVar8 = puVar8 + 1) {
        uVar2 = ((int *)*puVar8)[0x14];
        if (((uVar2 & 1) != 0) && (((uVar2 & 0x10) == 0 || ((uVar2 & 0x20) != 0)))) {
          FUN_00b47ee0((int *)*puVar8);
        }
      }
      local_c = (int *)FUN_00e31100();
      this_00 = (void *)FUN_00b72230(DAT_0167eb70 + 0xf,(uint *)&local_c);
      while (this_00 != (void *)0x0) {
        iVar5 = *(int *)((int)this_00 + 4);
        if ((iVar5 == 0) || (iVar5 == 1)) {
          if ((*(char *)(*(int *)((int)this_00 + 0x40) + 0x75) != '\0') &&
             ((*(char *)(*(int *)((int)this_00 + 0x40) + 0x70) != '\0' ||
              (*(char *)((int)this_00 + 0x35) != '\0')))) goto LAB_00b4c4ce;
        }
        else if (iVar5 == 2) {
LAB_00b4c4ce: ;
          if (iVar5 == 0) {
            if ((*(int **)((int)this_00 + 0x40) == (int *)0x0) ||
               (iVar5 = (**(code **)(**(int **)((int)this_00 + 0x40) + 0xb8))((void *)(*(int *)((int)this_00 + 0x40)), 0xce9f6639),
               iVar5 == 0)) {
              cVar4 = (**(code **)(**(int **)((int)this_00 + 0x40) + 0x48))((void *)(*(int *)((int)this_00 + 0x40)));
              bVar9 = cVar4 == '\0';
            }
            else if ((*(char *)(iVar5 + 0xf90) == '\0') || (iVar5 = FUN_00c0c2f0(iVar5), iVar5 == 0)
                    ) {
              bVar9 = true;
            }
            else {
              bVar9 = false;
            }
            FUN_00b4a720(*(int **)((int)this_00 + 0x40),(int)param_1,*(char *)((int)this + 0x30));
            FUN_00b3dbb0((int)this_00);
            if (bVar9) goto LAB_00b4c55d;
          }
          else {
            FUN_00b3dbb0((int)this_00);
          }
          FUN_00b45ca0(this_00,fVar3);
        }
LAB_00b4c55d: ;
        this_00 = (void *)FUN_00b72230(DAT_0167eb70 + 0xf,(uint *)&local_c);
      }
      FUN_00b4c0e0(fVar3);
      FUN_00b4b4a0();
      FUN_00b46d10(fVar3);
      FUN_00b48ea0(fVar3);
    }
    else {
      puVar1 = *(undefined4 **)((int)this + 100);
      for (puVar8 = *(undefined4 **)((int)this + 0x60); puVar8 != puVar1; puVar8 = puVar8 + 1) {
        piVar6 = (int *)*puVar8;
        if ((piVar6 != (int *)0x0) && (*(char *)((int)piVar6 + 0x75) != '\0')) {
          FUN_00b4a720(piVar6,(int)param_1,*(char *)((int)this + 0x30));
        }
      }
    }
    iVar5 = FUN_01021080();
    if (iVar5 == 0) {
      FUN_00b48920((int)this);
    }
  }
  return;
}
#undef local_c
#undef local_8
#undef DAT_0167eb70
#undef DAT_0167eb74
#undef DAT_0167ecd0
#define DAT_0167eb70 (*(int *)GIMG(0x167eb70))
#define DAT_0167eb74 (*(char *)GIMG(0x167eb74))
#define DAT_0167ecd0 (*(undefined * *)GIMG(0x167ecd0))

// rw_audio_core_Layer3Dec_OpenLayer @ 0x01136860 (SporeApp(V2).c:2105945)
undefined4 rw_audio_core_Layer3Dec_OpenLayer(int param_1)
{
  *(undefined2 *)(param_1 + 0x48) = 0x480;
  if (*(char *)(param_1 + 0x6f) != '\0') {
    *(undefined2 *)(param_1 + 0x48) = 0x240;
  }
  *(char *)(param_1 + 0x71) = (*(char *)(param_1 + 0x6f) == '\0') + '\x01';
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined1 *)(param_1 + 0x6d) = 1;
  *(undefined4 *)(param_1 + 0x308) = 0;
  *(undefined4 *)(param_1 + 10000) = 0;
  *(undefined4 *)(param_1 + 0x2714) = 0;
  *(undefined4 *)(param_1 + 0x2718) = 0;
  return 0;
}

// FUN_011368b0 @ 0x011368b0 (SporeApp(V2).c:2105964)
undefined4 * FUN_011368b0(void *this, int param_1)
{
  undefined4 *this_00;
  
  this_00 = (undefined4 *)((int)this + 0x34);
  *(undefined ***)this = &PTR_pfnAPC_010829f0_014a7e44;
  FUN_01146ca0(this_00);
  *(undefined ***)this = &PTR_pfnAPC_010829f0_014a7f08;
  *this_00 = &PTR_LAB_014a7f04;
  *(undefined4 *)((int)this + 10000) = 0;
  *(undefined4 *)((int)this + 0x2714) = 0;
  *(undefined4 *)((int)this + 0x2718) = 0;
  FUN_01148cf0(this_00,param_1);
  FUN_01146d20(this_00,param_1);
  return this;
}

// FUN_01136980 @ 0x01136980 (SporeApp(V2).c:2105999)
undefined4 FUN_01136980(void *this, int param_1)
{
  void *pvVar1;
  int iVar2;
  
  if (*(char *)((int)this + 0x4b) != '\0') {
    rw_audio_core_CMpegBase_Close((int)this + 0x34);
  }
  *(undefined1 *)((int)this + 0x4b) = 1;
  *(int *)((int)this + 0x54) = param_1;
  *(int *)((int)this + 0x58) = param_1;
  if (param_1 == 0) {
    return 0xffffffff;
  }
  pvVar1 = (void *)((int)this + 0x34);
  iVar2 = FUN_01148c60(pvVar1);
  if (iVar2 != 0) {
    return 0xffffffff;
  }
  FUN_01148a20((int)pvVar1);
  rw_audio_core_Layer3Dec_OpenLayer((int)this);
  FUN_01148cb0((int)pvVar1);
  return 0;
}
