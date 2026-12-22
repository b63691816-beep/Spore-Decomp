/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00cecf10 @ 0x00cecf10 (SporeApp(V2).c:1433565) [ci_lift, global_type_by_use, regvars, stackref, vcall_this]
#undef DAT_0169c1e4
#define DAT_0169c1e4 (*(int * *)GIMG(0x169c1e4))
void FUN_00cecf10_ghidra(undefined4 *param_1)
{
  undefined4 stack0xffffffe4;
  undefined4 stack0xffffffe8;
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 *unaff_EDI;
  
  piVar3 = (int *)PropertyManager();
  piVar1 = DAT_0169c1e4;
  if (DAT_0169c1e4 != (int *)0x0) {
    DAT_0169c1e4 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  cVar2 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3), 0xb7e0ff19,&DAT_0169c1e4);
  if (cVar2 != '\0') {
    if (DAT_0169c1e4 != (int *)0x0) {
      cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), &DAT_015a4cb4,&stack0xffffffe4);
      if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
        puVar4 = FUN_0041ea70(unaff_EDI);
        *param_1 = *puVar4;
      }
      if (DAT_0169c1e4 != (int *)0x0) {
        cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x15a4cc9,&stack0xffffffe4);
        if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
          puVar4 = FUN_0041ea70(unaff_EDI);
          param_1[1] = *puVar4;
        }
        if (DAT_0169c1e4 != (int *)0x0) {
          cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x15a4cca,&stack0xffffffe4);
          if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
            puVar4 = FUN_0041ea70(unaff_EDI);
            param_1[2] = *puVar4;
          }
          if (DAT_0169c1e4 != (int *)0x0) {
            cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x15a4cd6,&stack0xffffffe4);
            if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 9)) {
              puVar4 = FUN_0041e990(unaff_EDI);
              param_1[3] = *puVar4;
            }
            if (DAT_0169c1e4 != (int *)0x0) {
              cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), &DAT_015a4cfa,&stack0xffffffe4);
              if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 9)) {
                puVar4 = FUN_0041e990(unaff_EDI);
                param_1[4] = *puVar4;
              }
              if (((DAT_0169c1e4 != (int *)0x0) &&
                  (cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), &DAT_015a4cde,&stack0xffffffe4),
                  cVar2 != '\0')) && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
                puVar4 = FUN_0041ea70(unaff_EDI);
                param_1[5] = *puVar4;
              }
            }
          }
        }
      }
    }
    param_1[5] = (float)param_1[5] * 1000.0;
    if (((DAT_0169c1e4 != (int *)0x0) &&
        (cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), &DAT_015a4ce7,&stack0xffffffe4), cVar2 != '\0')
        ) && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(unaff_EDI);
      param_1[6] = *puVar4;
    }
    param_1[6] = (float)param_1[6] * 1000.0;
    pcVar5 = (char *)DoAllocateBuckets_e68c90(6,"Simulator",0);
    builtin_strncpy(pcVar5,"House",6);
    if ((undefined4 *)&stack0xffffffe8 != param_1 + 7) {
      FUN_00454cb0(param_1 + 7,pcVar5,pcVar5 + 5);
    }
    if (pcVar5 != (char *)0x0) {
      FUN_00f47380((int)pcVar5);
    }
    if (DAT_0169c1e4 != (int *)0x0) {
      cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x282ce9c,&stack0xffffffe4);
      if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
        puVar4 = FUN_0041ea70(unaff_EDI);
        param_1[0x59] = *puVar4;
      }
      if (DAT_0169c1e4 != (int *)0x0) {
        cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x1a821c5,&stack0xffffffe4);
        if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
          puVar4 = FUN_0041ea70(unaff_EDI);
          param_1[0xb] = *puVar4;
        }
        if (DAT_0169c1e4 != (int *)0x0) {
          cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x1a821c9,&stack0xffffffe4);
          if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
            puVar4 = FUN_0041ea70(unaff_EDI);
            param_1[0xc] = *puVar4;
          }
          if (DAT_0169c1e4 != (int *)0x0) {
            cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x1a821ca,&stack0xffffffe4);
            if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
              puVar4 = FUN_0041ea70(unaff_EDI);
              param_1[0xd] = *puVar4;
            }
            if (DAT_0169c1e4 != (int *)0x0) {
              cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x1a821cd,&stack0xffffffe4);
              if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 9)) {
                puVar4 = FUN_0041e990(unaff_EDI);
                param_1[0xe] = *puVar4;
              }
              if (DAT_0169c1e4 != (int *)0x0) {
                cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x1a821d1,&stack0xffffffe4);
                if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 9)) {
                  puVar4 = FUN_0041e990(unaff_EDI);
                  param_1[0xf] = *puVar4;
                }
                if (((DAT_0169c1e4 != (int *)0x0) &&
                    (cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x1a821d4,&stack0xffffffe4),
                    cVar2 != '\0')) && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
                  puVar4 = FUN_0041ea70(unaff_EDI);
                  param_1[0x10] = *puVar4;
                }
              }
            }
          }
        }
      }
    }
    param_1[0x10] = (float)param_1[0x10] * 1000.0;
    if (((DAT_0169c1e4 != (int *)0x0) &&
        (cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x1a821d9,&stack0xffffffe4), cVar2 != '\0')) &&
       (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(unaff_EDI);
      param_1[0x11] = *puVar4;
    }
    param_1[0x11] = (float)param_1[0x11] * 1000.0;
    pcVar5 = (char *)DoAllocateBuckets_e68c90(0x16,"Simulator",0);
    builtin_strncpy(pcVar5,"That\'s Entertainment!",0x16);
    if ((undefined4 *)&stack0xffffffe8 != param_1 + 0x12) {
      FUN_00454cb0(param_1 + 0x12,pcVar5,pcVar5 + 0x15);
    }
    if (pcVar5 != (char *)0x0) {
      FUN_00f47380((int)pcVar5);
    }
    if (DAT_0169c1e4 != (int *)0x0) {
      cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), &DAT_015a4d88,&stack0xffffffe4);
      if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
        puVar4 = FUN_0041ea70(unaff_EDI);
        param_1[0x16] = *puVar4;
      }
      if (DAT_0169c1e4 != (int *)0x0) {
        cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), &DAT_015a4d8f,&stack0xffffffe4);
        if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 9)) {
          puVar4 = FUN_0041e990(unaff_EDI);
          param_1[0x17] = *puVar4;
        }
        if (((DAT_0169c1e4 != (int *)0x0) &&
            (cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), &PTR_DAT_015a4d98,&stack0xffffffe4),
            cVar2 != '\0')) && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
          puVar4 = FUN_0041ea70(unaff_EDI);
          param_1[0x18] = *puVar4;
        }
      }
    }
    param_1[0x18] = (float)param_1[0x18] * 1000.0;
    if (((DAT_0169c1e4 != (int *)0x0) &&
        (cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), &DAT_015a4d9f,&stack0xffffffe4), cVar2 != '\0')
        ) && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(unaff_EDI);
      param_1[0x19] = *puVar4;
    }
    param_1[0x19] = (float)param_1[0x19] * 1000.0;
    pcVar5 = (char *)DoAllocateBuckets_e68c90(8,"Simulator",0);
    builtin_strncpy(pcVar5,"Culture",8);
    if ((undefined4 *)&stack0xffffffe8 != param_1 + 0x1a) {
      FUN_00454cb0(param_1 + 0x1a,pcVar5,pcVar5 + 7);
    }
    if (pcVar5 != (char *)0x0) {
      FUN_00f47380((int)pcVar5);
    }
    if (DAT_0169c1e4 != (int *)0x0) {
      cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), &DAT_015a4dc8,&stack0xffffffe4);
      if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
        puVar4 = FUN_0041ea70(unaff_EDI);
        param_1[0x1e] = *puVar4;
      }
      if (DAT_0169c1e4 != (int *)0x0) {
        cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x1ba40e0,&stack0xffffffe4);
        if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
          puVar4 = FUN_0041ea70(unaff_EDI);
          param_1[0x1f] = *puVar4;
        }
        if (((DAT_0169c1e4 != (int *)0x0) &&
            (cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x15a4dce,&stack0xffffffe4), cVar2 != '\0')
            ) && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
          puVar4 = FUN_0041ea70(unaff_EDI);
          param_1[0x20] = *puVar4;
        }
      }
    }
    param_1[0x20] = (float)param_1[0x20] * 1000.0;
    if (DAT_0169c1e4 != (int *)0x0) {
      cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), &DAT_015a4db7,&stack0xffffffe4);
      if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
        puVar4 = FUN_0041ea70(unaff_EDI);
        param_1[0x21] = *puVar4;
      }
      if (DAT_0169c1e4 != (int *)0x0) {
        cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), &DAT_015a4db8,&stack0xffffffe4);
        if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
          puVar4 = FUN_0041ea70(unaff_EDI);
          param_1[0x22] = *puVar4;
        }
        if (DAT_0169c1e4 != (int *)0x0) {
          cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), &DAT_015a4dbf,&stack0xffffffe4);
          if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 9)) {
            puVar4 = FUN_0041e990(unaff_EDI);
            param_1[0x23] = *puVar4;
          }
          if (((DAT_0169c1e4 != (int *)0x0) &&
              (cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x15a4dd5,&stack0xffffffe4),
              cVar2 != '\0')) && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
            puVar4 = FUN_0041ea70(unaff_EDI);
            param_1[0x24] = *puVar4;
          }
        }
      }
    }
    param_1[0x24] = (float)param_1[0x24] * 1000.0;
    if (((DAT_0169c1e4 != (int *)0x0) &&
        (cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), &DAT_015a4ddb,&stack0xffffffe4), cVar2 != '\0')
        ) && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(unaff_EDI);
      param_1[0x25] = *puVar4;
    }
    param_1[0x25] = (float)param_1[0x25] * 1000.0;
    pcVar5 = (char *)DoAllocateBuckets_e68c90(8,"Simulator",0);
    builtin_strncpy(pcVar5,"Factory",8);
    if ((undefined4 *)&stack0xffffffe8 != param_1 + 0x26) {
      FUN_00454cb0(param_1 + 0x26,pcVar5,pcVar5 + 7);
    }
    if (pcVar5 != (char *)0x0) {
      FUN_00f47380((int)pcVar5);
    }
    if (DAT_0169c1e4 != (int *)0x0) {
      cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), &DAT_015a4e37,&stack0xffffffe4);
      if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
        puVar4 = FUN_0041ea70(unaff_EDI);
        param_1[0x2a] = *puVar4;
      }
      if (DAT_0169c1e4 != (int *)0x0) {
        cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x1d34ec9,&stack0xffffffe4);
        if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
          puVar4 = FUN_0041ea70(unaff_EDI);
          param_1[0x2b] = *puVar4;
        }
        if (DAT_0169c1e4 != (int *)0x0) {
          cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), &DAT_015a4e27,&stack0xffffffe4);
          if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
            puVar4 = FUN_0041ea70(unaff_EDI);
            param_1[0x2c] = *puVar4;
          }
          if (DAT_0169c1e4 != (int *)0x0) {
            cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), &DAT_015a4e2f,&stack0xffffffe4);
            if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 9)) {
              puVar4 = FUN_0041e990(unaff_EDI);
              param_1[0x2d] = *puVar4;
            }
            if (((DAT_0169c1e4 != (int *)0x0) &&
                (cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), &DAT_015a4e3d,&stack0xffffffe4),
                cVar2 != '\0')) && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
              puVar4 = FUN_0041ea70(unaff_EDI);
              param_1[0x2e] = *puVar4;
            }
          }
        }
      }
    }
    param_1[0x2e] = (float)param_1[0x2e] * 1000.0;
    if (((DAT_0169c1e4 != (int *)0x0) &&
        (cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), &DAT_015a4e45,&stack0xffffffe4), cVar2 != '\0')
        ) && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(unaff_EDI);
      param_1[0x2f] = *puVar4;
    }
    param_1[0x2f] = (float)param_1[0x2f] * 1000.0;
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(5,"Simulator",0);
    *puVar4 = 0x6d726146;
    *(undefined1 *)(puVar4 + 1) = 0;
    if ((undefined4 *)&stack0xffffffe8 != param_1 + 0x30) {
      FUN_00454cb0(param_1 + 0x30,puVar4,(undefined1 *)(puVar4 + 1));
    }
    if (puVar4 != (undefined4 *)0x0) {
      FUN_00f47380((int)puVar4);
    }
    if (DAT_0169c1e4 != (int *)0x0) {
      cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x2af772f,&stack0xffffffe4);
      if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
        puVar4 = FUN_0041ea70(unaff_EDI);
        param_1[0x5a] = *puVar4;
      }
      if (DAT_0169c1e4 != (int *)0x0) {
        cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), &DAT_015a4e64,&stack0xffffffe4);
        if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 9)) {
          puVar4 = FUN_0041e990(unaff_EDI);
          param_1[0x40] = *puVar4;
        }
        if (DAT_0169c1e4 != (int *)0x0) {
          cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), &DAT_015a4e6d,&stack0xffffffe4);
          if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
            puVar4 = FUN_0041ea70(unaff_EDI);
            param_1[0x42] = *puVar4;
          }
          if (DAT_0169c1e4 != (int *)0x0) {
            cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), &DAT_015a4e74,&stack0xffffffe4);
            if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 9)) {
              puVar4 = FUN_0041e990(unaff_EDI);
              param_1[0x43] = *puVar4;
            }
            if (((DAT_0169c1e4 != (int *)0x0) &&
                (cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), &DAT_015a4e7c,&stack0xffffffe4),
                cVar2 != '\0')) && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
              puVar4 = FUN_0041ea70(unaff_EDI);
              param_1[0x44] = *puVar4;
            }
          }
        }
      }
    }
    param_1[0x44] = (float)param_1[0x44] * 1000.0;
    if (((DAT_0169c1e4 != (int *)0x0) &&
        (cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), &DAT_015a4e82,&stack0xffffffe4), cVar2 != '\0')
        ) && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(unaff_EDI);
      param_1[0x45] = *puVar4;
    }
    param_1[0x45] = (float)param_1[0x45] * 1000.0;
    if (DAT_0169c1e4 != (int *)0x0) {
      cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x1a7f10c,&stack0xffffffe4);
      if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
        puVar4 = FUN_0041ea70(unaff_EDI);
        param_1[0x3c] = *puVar4;
      }
      if (DAT_0169c1e4 != (int *)0x0) {
        cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x1ba4aee,&stack0xffffffe4);
        if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
          puVar4 = FUN_0041ea70(unaff_EDI);
          param_1[0x3d] = *puVar4;
        }
        if (DAT_0169c1e4 != (int *)0x0) {
          cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x1a81ba1,&stack0xffffffe4);
          if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
            puVar4 = FUN_0041ea70(unaff_EDI);
            param_1[0x3e] = *puVar4;
          }
          if (DAT_0169c1e4 != (int *)0x0) {
            cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x1abd40f,&stack0xffffffe4);
            if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 9)) {
              puVar4 = FUN_0041e990(unaff_EDI);
              param_1[0x3f] = *puVar4;
            }
            if (((DAT_0169c1e4 != (int *)0x0) &&
                (cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x1cb9d21,&stack0xffffffe4),
                cVar2 != '\0')) && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
              puVar4 = FUN_0041ea70(unaff_EDI);
              param_1[0x46] = *puVar4;
            }
          }
        }
      }
    }
    param_1[0x46] = (float)param_1[0x46] * 1000.0;
    if (DAT_0169c1e4 != (int *)0x0) {
      cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x1cb9d08,&stack0xffffffe4);
      if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
        puVar4 = FUN_0041ea70(unaff_EDI);
        param_1[0x47] = *puVar4;
      }
      if (DAT_0169c1e4 != (int *)0x0) {
        cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x1cb9d1a,&stack0xffffffe4);
        if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
          puVar4 = FUN_0041ea70(unaff_EDI);
          param_1[0x48] = *puVar4;
        }
        if (DAT_0169c1e4 != (int *)0x0) {
          cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x1b7e1a2,&stack0xffffffe4);
          if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
            puVar4 = FUN_0041ea70(unaff_EDI);
            param_1[0x34] = *puVar4;
          }
          if (DAT_0169c1e4 != (int *)0x0) {
            cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x1b7e1ac,&stack0xffffffe4);
            if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
              puVar4 = FUN_0041ea70(unaff_EDI);
              param_1[0x35] = *puVar4;
            }
            if (DAT_0169c1e4 != (int *)0x0) {
              cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x1b7e1b4,&stack0xffffffe4);
              if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
                puVar4 = FUN_0041ea70(unaff_EDI);
                param_1[0x36] = *puVar4;
              }
              if (((DAT_0169c1e4 != (int *)0x0) &&
                  (cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x1b7e7ef,&stack0xffffffe4),
                  cVar2 != '\0')) && (*(short *)((int)unaff_EDI + 0x12) == 9)) {
                puVar4 = FUN_0041e990(unaff_EDI);
                param_1[0x37] = *puVar4;
              }
            }
          }
        }
      }
    }
    pcVar5 = (char *)DoAllocateBuckets_e68c90(0x13,"Simulator",0);
    builtin_strncpy(pcVar5,"Diplomacy Building",0x13);
    if ((undefined4 *)&stack0xffffffe8 != param_1 + 0x38) {
      FUN_00454cb0(param_1 + 0x38,pcVar5,pcVar5 + 0x12);
    }
    if (pcVar5 != (char *)0x0) {
      FUN_00f47380((int)pcVar5);
    }
    if (((DAT_0169c1e4 != (int *)0x0) &&
        (cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), &DAT_015a4e89,&stack0xffffffe4), cVar2 != '\0')
        ) && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(unaff_EDI);
      param_1[0x49] = *puVar4;
    }
    pcVar5 = (char *)DoAllocateBuckets_e68c90(0xe,"Simulator",0);
    builtin_strncpy(pcVar5,"Military Base",0xe);
    if ((undefined4 *)&stack0xffffffe8 != param_1 + 0x4a) {
      FUN_00454cb0(param_1 + 0x4a,pcVar5,pcVar5 + 0xd);
    }
    if (pcVar5 != (char *)0x0) {
      FUN_00f47380((int)pcVar5);
    }
    if (DAT_0169c1e4 != (int *)0x0) {
      cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x1ba5251,&stack0xffffffe4);
      if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
        puVar4 = FUN_0041ea70(unaff_EDI);
        param_1[0x4e] = *puVar4;
      }
      if (((DAT_0169c1e4 != (int *)0x0) &&
          (cVar2 = (**(code **)(*DAT_0169c1e4 + 0x24))((void *)(DAT_0169c1e4), 0x1ba5252,&stack0xffffffe4), cVar2 != '\0'))
         && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
        puVar4 = FUN_0041ea70(unaff_EDI);
        param_1[0x4f] = *puVar4;
      }
    }
    pcVar5 = (char *)DoAllocateBuckets_e68c90(8,"Simulator",0);
    builtin_strncpy(pcVar5,"Defense",8);
    if ((undefined4 *)&stack0xffffffe8 != param_1 + 0x50) {
      FUN_00454cb0(param_1 + 0x50,pcVar5,pcVar5 + 7);
    }
    if (pcVar5 != (char *)0x0) {
      FUN_00f47380((int)pcVar5);
    }
    pcVar5 = (char *)DoAllocateBuckets_e68c90(8,"Simulator",0);
    builtin_strncpy(pcVar5,"Mission",8);
    if ((undefined4 *)&stack0xffffffe8 != param_1 + 0x55) {
      FUN_00454cb0(param_1 + 0x55,pcVar5,pcVar5 + 7);
    }
    if (pcVar5 != (char *)0x0) {
      FUN_00f47380((int)pcVar5);
    }
  }
  return;
}
#undef DAT_0169c1e4
#define DAT_0169c1e4 (*(undefined4 *)GIMG(0x169c1e4))
