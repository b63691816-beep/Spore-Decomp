/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// SP_cSPTribeEconomy_CanAffordWithReason @ 0x00d07e40 (SporeApp(V2).c:1451287) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00d07e40_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff0;
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  void *unaff_EBX;
  undefined *unaff_ESI;
  int *unaff_EDI;
  int iVar6;
  int *piVar7;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define pvStack_4 GHIDRA_FVAR(void *, 0x4)
  
  local_8 = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar7 = local_8;
  if (local_8 != (int *)0x0) {
    local_8 = (int *)0x0;
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  piVar7 = (int *)param_1[2];
  iVar6 = *param_1;
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar6,piVar7,&local_8);
  uVar3 = FUN_006a12a0(unaff_EDI,0x2196ad5,&stack0xfffffff0,iVar6,piVar7);
  if ((char)uVar3 != '\0') {
    if (unaff_ESI < (undefined *)0x42bf8c1e) {
      if (unaff_ESI == (undefined *)0x42bf8c1d) goto LAB_00d07ed4;
      if (unaff_ESI != &DAT_0142462a) {
        if ((unaff_ESI != (undefined *)0xfcafd26) && (unaff_ESI == (undefined *)0x2b885df4))
        goto LAB_00d07ed4;
        goto LAB_00d081ca;
      }
      cVar1 = (**(code **)(*(int *)this + 0xc))((void *)(this), 2,1);
      if (cVar1 == '\0') {
        if (pvStack_4 != (void *)0x0) {
          FUN_006b54b0(pvStack_4,0x496bfb26,0x10a);
          FUN_006b54b0((void *)((int)pvStack_4 + 0x14),0x496bfb26,0x20a);
          *(undefined4 *)((int)pvStack_4 + 0x2c) = 0xb879e6e8;
          *(undefined4 *)((int)pvStack_4 + 0x28) = 0xff00ff00;
        }
        if (unaff_EDI != (int *)0x0) {
          (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
        }
        return 4;
      }
    }
    else if (unaff_ESI != (undefined *)0x4d863c8b) {
      if (unaff_ESI == (undefined *)0x81c74dbc) {
        if (*param_1 == 0x115fa309) {
          if (pvStack_4 != (void *)0x0) {
            FUN_006b54b0(pvStack_4,0x496bfb26,0x109);
            FUN_006b54b0((void *)((int)pvStack_4 + 0x14),0x496bfb26,0x209);
            *(undefined4 *)((int)pvStack_4 + 0x2c) = 0xb879e6e8;
            *(undefined4 *)((int)pvStack_4 + 0x28) = 0xff00ff00;
          }
          if (unaff_EDI != (int *)0x0) {
            (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
          }
          return 4;
        }
      }
      else {
        if (unaff_ESI != (undefined *)0x8bfac054) goto LAB_00d081ca;
        uVar3 = FUN_00410370(unaff_EDI,0x64bd903,&local_8);
        if ((char)uVar3 != '\0') {
          piVar2 = local_8;
          uVar4 = FUN_00bd81d0(*(int *)((int)this + 8));
          uVar4 = FUN_00bdb930(*(void **)((int)this + 8),uVar4,(int)piVar2);
          if ((char)uVar4 == '\0') {
            if (pvStack_4 != (void *)0x0) {
              FUN_006b54b0(pvStack_4,0x496bfb26,0x10b);
              FUN_006a1360(unaff_EDI,0x64bdb29,(int)pvStack_4 + 0x14,iVar6,piVar7);
              *(undefined4 *)((int)pvStack_4 + 0x2c) = 0x5c5418f;
            }
            if (unaff_EDI != (int *)0x0) {
              (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
            }
            return 7;
          }
          cVar1 = (**(code **)(*(int *)this + 0xc))((void *)(this), 4,1);
          if (cVar1 == '\0') {
            if (unaff_EBX != (void *)0x0) {
              FUN_006b54b0(unaff_EBX,0x496bfb26,0x104);
              FUN_006b54b0((void *)((int)unaff_EBX + 0x14),0x496bfb26,0x204);
              *(undefined4 *)((int)unaff_EBX + 0x2c) = 0xb879e6e8;
              *(undefined4 *)((int)unaff_EBX + 0x28) = 0xff00ff00;
            }
            if (piVar7 != (int *)0x0) {
              (**(code **)(*piVar7 + 4))((void *)(piVar7));
            }
            return 5;
          }
          cVar1 = (**(code **)(*(int *)this + 0xc))((void *)(this), 5,1);
          if (cVar1 == '\0') {
            if (pvStack_4 != (void *)0x0) {
              FUN_006b54b0(pvStack_4,0x496bfb26,0x10c);
              FUN_006b54b0((void *)((int)pvStack_4 + 0x14),0x496bfb26,0x20c);
              *(undefined4 *)((int)pvStack_4 + 0x2c) = 0xb879e6e8;
              *(undefined4 *)((int)pvStack_4 + 0x28) = 0xff00ff00;
            }
            if (unaff_EDI == (int *)0x0) {
              return 5;
            }
            (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
            return 5;
          }
        }
      }
    }
  }
  uVar3 = 0;
  if (((unaff_EDI != (int *)0x0) &&
      (cVar1 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x2166464,&local_8), cVar1 != '\0')) &&
     (*(short *)((int)local_8 + 0x12) == 9)) {
    puVar5 = FUN_0041e990(local_8);
    uVar3 = *puVar5;
  }
  cVar1 = (**(code **)(*(int *)this + 0xc))((void *)(this), 0,uVar3);
  if (cVar1 == '\0') {
    if (pvStack_4 != (void *)0x0) {
      FUN_006b54b0(pvStack_4,0x496bfb26,0x101);
      FUN_006b54b0((void *)((int)pvStack_4 + 0x14),0x496bfb26,0x201);
      *(undefined4 *)((int)pvStack_4 + 0x2c) = 0;
      *(undefined1 *)((int)pvStack_4 + 0x30) = 1;
    }
LAB_00d081ca: ;
    if (unaff_EDI != (int *)0x0) {
      (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
    }
    return 2;
  }
LAB_00d07ed4: ;
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return 1;
}
#undef local_8
#undef pvStack_4

// FUN_00d084d0 @ 0x00d084d0 (SporeApp(V2).c:1451432) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00d084d0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000000;
  undefined4 stack0xfffffff0;
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  void *unaff_EBX;
  undefined *unaff_EBP;
  int *unaff_ESI;
  int iVar6;
  int iVar7;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define pvStack_4 GHIDRA_FVAR(void *, 0x4)
  
  local_8 = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar1 = local_8;
  if (local_8 != (int *)0x0) {
    local_8 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  iVar7 = param_1[2];
  iVar6 = *param_1;
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  uVar4 = FUN_006a12a0(unaff_ESI,0x2196ad5,&stack0xfffffff0,iVar6,iVar7);
  if ((char)uVar4 != '\0') {
    if (unaff_EBP < (undefined *)0x42bf8c1e) {
      if (unaff_EBP == (undefined *)0x42bf8c1d) goto LAB_00d0855f;
      if (unaff_EBP != &DAT_0142462a) {
        if ((unaff_EBP == (undefined *)0xfcafd26) || (unaff_EBP != (undefined *)0x2b885df4))
        goto LAB_00d08904;
        goto LAB_00d0855f;
      }
      cVar2 = (**(code **)(*(int *)this + 0xc))((void *)(this), 2,1);
      if (cVar2 == '\0') {
        if (pvStack_4 != (void *)0x0) {
          FUN_006b54b0(pvStack_4,0x496bfb26,0x10a);
          FUN_006b54b0((void *)((int)pvStack_4 + 0x14),0x496bfb26,0x20a);
          *(undefined4 *)((int)pvStack_4 + 0x2c) = 0xb879e6e8;
          *(undefined4 *)((int)pvStack_4 + 0x28) = 0xff00ff00;
        }
LAB_00d085c9: ;
        if (unaff_ESI == (int *)0x0) {
          return 4;
        }
        (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
        return 4;
      }
      cVar2 = (**(code **)(*(int *)this + 0xc))((void *)(this), 7,1);
      if (cVar2 == '\0') {
        if (pvStack_4 != (void *)0x0) {
          FUN_006b54b0(pvStack_4,0x496bfb26,0x108);
          FUN_006b54b0((void *)((int)pvStack_4 + 0x14),0x496bfb26,0x208);
          *(undefined4 *)((int)pvStack_4 + 0x2c) = 0x19788c55;
          *(undefined4 *)((int)pvStack_4 + 0x28) = 0xffff0000;
        }
        goto LAB_00d085c9;
      }
    }
    else if (unaff_EBP != (undefined *)0x4d863c8b) {
      if (unaff_EBP != (undefined *)0x81c74dbc) {
        if (unaff_EBP == (undefined *)0x8bfac054) {
          local_8 = (int *)0x0;
          uVar4 = FUN_006a12a0(unaff_ESI,0x5338876f,&local_8,iVar6,iVar7);
          if (((char)uVar4 != '\0') && (local_8 == (int *)0x98e03c0d)) {
            if (pvStack_4 != (void *)0x0) {
              FUN_006b54b0(pvStack_4,0x496bfb26,0x10d);
              FUN_006b54b0((void *)((int)pvStack_4 + 0x14),0x496bfb26,0x20d);
              *(undefined4 *)((int)pvStack_4 + 0x2c) = 0xb879e6e8;
              *(undefined4 *)((int)pvStack_4 + 0x28) = 0xff00ff00;
            }
            if (unaff_ESI != (int *)0x0) {
              (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
            }
            return 6;
          }
          cVar2 = (**(code **)(*(int *)this + 0xc))((void *)(this), 6,1);
          if (cVar2 == '\0') {
            if (unaff_EBX != (void *)0x0) {
              FUN_006b54b0(unaff_EBX,0x496bfb26,0x106);
              FUN_006b54b0((void *)((int)unaff_EBX + 0x14),0x496bfb26,0x206);
              *(undefined4 *)((int)unaff_EBX + 0x2c) = 0xb879e6e8;
              *(undefined4 *)((int)unaff_EBX + 0x28) = 0xff00ff00;
            }
            if (&stack0x00000000 != &DAT_00000008) {
              (*(code *)local_8[1])();
            }
            return 5;
          }
          if (&stack0x00000000 == &DAT_00000008) {
            return 1;
          }
          (*(code *)local_8[1])();
          return 1;
        }
        goto LAB_00d08904;
      }
      if (*param_1 == 0x115fa309) {
        if (pvStack_4 != (void *)0x0) {
          FUN_006b54b0(pvStack_4,0x496bfb26,0x109);
          FUN_006b54b0((void *)((int)pvStack_4 + 0x14),0x496bfb26,0x209);
          *(undefined4 *)((int)pvStack_4 + 0x2c) = 0xb879e6e8;
          *(undefined4 *)((int)pvStack_4 + 0x28) = 0xff00ff00;
        }
LAB_00d087af: ;
        if (unaff_ESI != (int *)0x0) {
          (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
        }
        return 4;
      }
      cVar2 = (**(code **)(*(int *)this + 0xc))((void *)(this), 1,1);
      if (cVar2 == '\0') {
        if (unaff_EBX != (void *)0x0) {
          FUN_006b54b0(unaff_EBX,0x496bfb26,0x103);
          FUN_006b54b0((void *)((int)unaff_EBX + 0x14),0x496bfb26,0x203);
          *(undefined4 *)((int)unaff_EBX + 0x2c) = 0xb879e6e8;
          *(undefined4 *)((int)unaff_EBX + 0x28) = 0xff00ff00;
        }
        if (&stack0x00000000 == &DAT_00000008) {
          return 4;
        }
        (*(code *)local_8[1])();
        return 4;
      }
      cVar2 = (**(code **)(*(int *)this + 0xc))((void *)(this), 7,1);
      if (cVar2 == '\0') {
        if (pvStack_4 != (void *)0x0) {
          FUN_006b54b0(pvStack_4,0x496bfb26,0x108);
          FUN_006b54b0((void *)((int)pvStack_4 + 0x14),0x496bfb26,0x208);
          *(undefined4 *)((int)pvStack_4 + 0x2c) = 0x19788c55;
          *(undefined4 *)((int)pvStack_4 + 0x28) = 0xffff0000;
        }
        goto LAB_00d087af;
      }
    }
  }
  uVar4 = 0;
  if (((unaff_ESI != (int *)0x0) &&
      (cVar2 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x2166464,&local_8), cVar2 != '\0')) &&
     (*(short *)((int)local_8 + 0x12) == 9)) {
    puVar5 = FUN_0041e990(local_8);
    uVar4 = *puVar5;
  }
  cVar2 = (**(code **)(*(int *)this + 0xc))((void *)(this), 0,uVar4);
  if (cVar2 == '\0') {
    if (pvStack_4 != (void *)0x0) {
      FUN_006b54b0(pvStack_4,0x496bfb26,0x101);
      FUN_006b54b0((void *)((int)pvStack_4 + 0x14),0x496bfb26,0x201);
      *(undefined4 *)((int)pvStack_4 + 0x2c) = 0;
      *(undefined1 *)((int)pvStack_4 + 0x30) = 1;
    }
LAB_00d08904: ;
    if (unaff_ESI != (int *)0x0) {
      (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
    }
    return 2;
  }
LAB_00d0855f: ;
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  }
  return 1;
}
#undef local_8
#undef pvStack_4
