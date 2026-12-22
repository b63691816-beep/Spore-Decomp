/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// rw_movie_EventLogger_Dump @ 0x00fc8660 (SporeApp(V2).c:1870623) [ci_lift, code_label, frame, reloc_const]
void rw_movie_EventLogger_Dump_ghidra(int param_1)
{
  GHIDRA_FRAME(0x1b0);
  extern uint LAB_00fc86f9();
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  char *pcVar11;
  undefined *puVar12;
  undefined8 uVar13;
#define local_1ac GHIDRA_FVAR(undefined4 *, 0x1ac)
#define local_1a4 GHIDRA_FVAR(uint, 0x1a4)
#define local_1a0 GHIDRA_FVAR(float, 0x1a0)
#define local_19c GHIDRA_FVAR(uint, 0x19c)
#define local_198 GHIDRA_FVAR(float, 0x198)
#define local_18c GHIDRA_FVAR(uint, 0x18c)
#define local_188 GHIDRA_FARR(undefined4, [18], 0x188)
#define local_140 GHIDRA_FARR(char, [316], 0x140)
  
  FUN_011e84f0(local_188);
  FUN_011e8a40(local_188,"EventLog.txt",7,0,0,0);
  iVar1 = AsyncOp_GetResultHandle((int)local_188);
  if (*(uint *)(param_1 + 0xc) <= *(uint *)(param_1 + 0x14)) {
    sys_gui();
  }
  lVar8 = 0;
  local_19c = 0;
  lVar9 = 0;
  if (*(int *)(param_1 + 0x1c) != 0) {
    do {
      uVar2 = 0;
      if (*(int *)(param_1 + 0x14) != 0) {
        local_1ac = (undefined4 *)(*(int *)(param_1 + 0x10) + 4);
LAB_00fc86e0: ;
        if (*(uint *)*local_1ac != local_19c) goto code_r0x00fc86ee;
        if (*(char *)(*(int *)(param_1 + 0x10) + 0x14 + uVar2 * 0x18) != '\0') {
          sys_gui();
          uVar13 = 0;
          puVar12 = (undefined *)0x0;
          iVar3 = rw_core_stdc_StringLength(
                              "-------------------------------------------------------------------------\n"
                              );
          FUN_011e88a0(local_188,iVar1,((int)GIMG(0x14919b8)),(int)lVar9,(int)((ulonglong)lVar9 >> 0x20),iVar3,0,
                       puVar12,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
          lVar8 = FUN_011e87a0((int)local_188);
          lVar8 = lVar8 + lVar9;
          FUN_011ea790(local_140,0x100,"EventTag %d is a duration event\n");
          sys_gui();
          uVar13 = 0;
          puVar12 = (undefined *)0x0;
          iVar3 = rw_core_stdc_StringLength(local_140);
          FUN_011e88a0(local_188,iVar1,(int)local_140,(int)lVar8,(int)((ulonglong)lVar8 >> 0x20),
                       iVar3,0,puVar12,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
          lVar9 = FUN_011e87a0((int)local_188);
          lVar8 = lVar8 + lVar9;
          FUN_011ea790(local_140,0x100,",%s \n");
          sys_gui();
          uVar13 = 0;
          puVar12 = (undefined *)0x0;
          iVar3 = rw_core_stdc_StringLength(local_140);
          FUN_011e88a0(local_188,iVar1,(int)local_140,(int)lVar8,(int)((ulonglong)lVar8 >> 0x20),
                       iVar3,0,puVar12,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
          lVar9 = FUN_011e87a0((int)local_188);
          uVar2 = *(uint *)(param_1 + 0x14);
          fVar6 = 1e+06;
          fVar7 = -1e+06;
          lVar8 = lVar8 + lVar9;
          local_1a0 = 1e+06;
          local_198 = -1e+06;
          local_18c = 0;
          if (3 < (int)uVar2) {
            local_1a4 = (uVar2 - 4 >> 2) + 1;
            local_1ac = (undefined4 *)0x0;
            puVar4 = (undefined4 *)(*(int *)(param_1 + 0x10) + 0x1c);
            local_18c = local_1a4 * 4;
            do {
              if (*(uint *)puVar4[-6] == local_19c) {
                fVar5 = *(float *)((int)local_1ac + 0x10 + *(int *)(param_1 + 0x10)) -
                        *(float *)((int)local_1ac + 0xc + *(int *)(param_1 + 0x10));
                if (fVar5 < fVar6) {
                  fVar6 = fVar5;
                }
                if (fVar7 < fVar5) {
                  fVar7 = fVar5;
                }
              }
              if (*(uint *)*puVar4 == local_19c) {
                fVar5 = *(float *)((int)local_1ac + 0x28 + *(int *)(param_1 + 0x10)) -
                        *(float *)((int)local_1ac + 0x24 + *(int *)(param_1 + 0x10));
                if (fVar5 < fVar6) {
                  fVar6 = fVar5;
                }
                if (fVar7 < fVar5) {
                  fVar7 = fVar5;
                }
              }
              if (*(uint *)puVar4[6] == local_19c) {
                fVar5 = *(float *)((int)local_1ac + 0x40 + *(int *)(param_1 + 0x10)) -
                        *(float *)((int)local_1ac + 0x3c + *(int *)(param_1 + 0x10));
                if (fVar5 < fVar6) {
                  fVar6 = fVar5;
                }
                if (fVar7 < fVar5) {
                  fVar7 = fVar5;
                }
              }
              if (*(uint *)puVar4[0xc] == local_19c) {
                fVar5 = *(float *)((int)local_1ac + 0x58 + *(int *)(param_1 + 0x10)) -
                        *(float *)((int)local_1ac + 0x54 + *(int *)(param_1 + 0x10));
                if (fVar5 < fVar6) {
                  fVar6 = fVar5;
                }
                if (fVar7 < fVar5) {
                  fVar7 = fVar5;
                }
              }
              local_1ac = (undefined4 *)((int)local_1ac + 0x60);
              puVar4 = puVar4 + 0x18;
              local_1a4 = local_1a4 + -1;
              local_1a0 = fVar6;
              local_198 = fVar7;
            } while (local_1a4 != 0);
          }
          if (local_18c < uVar2) {
            iVar3 = local_18c * 0x18;
            local_1a4 = uVar2 - local_18c;
            local_1ac = (undefined4 *)(iVar3 + 4 + *(int *)(param_1 + 0x10));
            do {
              if (*(uint *)*local_1ac == local_19c) {
                fVar6 = *(float *)(*(int *)(param_1 + 0x10) + 0x10 + iVar3) -
                        *(float *)(*(int *)(param_1 + 0x10) + 0xc + iVar3);
                if (fVar6 < local_1a0) {
                  local_1a0 = fVar6;
                }
                if (local_198 < fVar6) {
                  local_198 = fVar6;
                }
              }
              local_1ac = local_1ac + 6;
              iVar3 = iVar3 + 0x18;
              local_1a4 = local_1a4 + -1;
            } while (local_1a4 != 0);
          }
          FUN_011ea790(local_140,0x100,
                       "NumberEvents: %5d, TotalDuration: %12.4f ms\nAve: %12.4f ms = %6.2f Hz\nMin: %12.4f ms = %6.2f Hz\nMax: %12.4f ms = %6.2f Hz\n"
                      );
          sys_gui();
          uVar13 = 0;
          puVar12 = (undefined *)0x0;
          iVar3 = rw_core_stdc_StringLength(local_140);
          FUN_011e88a0(local_188,iVar1,(int)local_140,(int)lVar8,(int)((ulonglong)lVar8 >> 0x20),
                       iVar3,0,puVar12,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
          lVar9 = FUN_011e87a0((int)local_188);
          lVar9 = lVar8 + lVar9;
          sys_gui();
          uVar13 = 0;
          puVar12 = (undefined *)0x0;
          iVar3 = rw_core_stdc_StringLength(
                              "-------------------------------------------------------------------------\n"
                              );
          pcVar11 = "-------------------------------------------------------------------------\n";
          goto LAB_00fc8749;
        }
      }
LAB_00fc86f9: ;
      FUN_011ea790(local_140,0x100,"EventTag %d is not a duration event \n");
      sys_gui();
      uVar13 = 0;
      puVar12 = (undefined *)0x0;
      iVar3 = rw_core_stdc_StringLength(local_140);
      pcVar11 = local_140;
LAB_00fc8749: ;
      FUN_011e88a0(local_188,iVar1,(int)pcVar11,(int)lVar9,(int)((ulonglong)lVar9 >> 0x20),iVar3,0,
                   puVar12,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
      lVar8 = FUN_011e87a0((int)local_188);
      lVar8 = lVar8 + lVar9;
      local_19c = local_19c + 1;
      lVar9 = lVar8;
    } while (local_19c < *(uint *)(param_1 + 0x1c));
  }
  sys_gui();
  uVar13 = 0;
  puVar12 = (undefined *)0x0;
  iVar3 = rw_core_stdc_StringLength("EVENT LOGGER DUMP ----------------------------------");
  FUN_011e88a0(local_188,iVar1,((int)GIMG(0x1491a14)),(int)lVar8,(int)((ulonglong)lVar8 >> 0x20),iVar3,0,puVar12,
               (int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
  lVar9 = FUN_011e87a0((int)local_188);
  lVar8 = lVar8 + lVar9;
  sys_gui();
  uVar13 = 0;
  puVar12 = (undefined *)0x0;
  iVar3 = rw_core_stdc_StringLength("Time (ms): \n");
  FUN_011e88a0(local_188,iVar1,((int)GIMG(0x1491a04)),(int)lVar8,(int)((ulonglong)lVar8 >> 0x20),iVar3,0,puVar12,
               (int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
  lVar9 = FUN_011e87a0((int)local_188);
  lVar8 = lVar8 + lVar9;
  local_1a4 = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    local_1a0 = 0.0;
    lVar9 = lVar8;
    do {
      if (*(char *)((int)local_1a0 + 0x14 + *(int *)(param_1 + 0x10)) == '\0') {
        FUN_011ea790(local_140,0x100,"%12.4f: %s%d\n");
      }
      else {
        FUN_011ea790(local_140,0x100,"<%12.4f : %12.4f> = %12.4f: %s%d\n");
      }
      sys_gui();
      uVar13 = 0;
      puVar12 = (undefined *)0x0;
      iVar3 = rw_core_stdc_StringLength(local_140);
      FUN_011e88a0(local_188,iVar1,(int)local_140,(int)lVar9,(int)((ulonglong)lVar9 >> 0x20),iVar3,0
                   ,puVar12,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
      lVar10 = FUN_011e87a0((int)local_188);
      lVar8 = lVar10 + lVar9;
      local_1a0 = (float)((int)local_1a0 + 0x18);
      local_1a4 = local_1a4 + 1;
      lVar9 = lVar9 + lVar10;
    } while (local_1a4 < *(uint *)(param_1 + 0x14));
  }
  if (*(uint *)(param_1 + 0xc) <= *(uint *)(param_1 + 0x14)) {
    sys_gui();
    uVar13 = 0;
    puVar12 = (undefined *)0x0;
    iVar3 = rw_core_stdc_StringLength("**Entries log capacity reached.  Increase number of entries**");
    FUN_011e88a0(local_188,iVar1,((int)GIMG(0x1491a74)),(int)lVar8,(int)((ulonglong)lVar8 >> 0x20),iVar3,0,
                 puVar12,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
    lVar9 = FUN_011e87a0((int)local_188);
    lVar8 = lVar9 + lVar8;
  }
  sys_gui();
  uVar13 = 0;
  puVar12 = (undefined *)0x0;
  iVar3 = rw_core_stdc_StringLength("EVENT LOGGER DUMP ----------------------------------");
  FUN_011e88a0(local_188,iVar1,((int)GIMG(0x1491a14)),(int)lVar8,(int)((ulonglong)lVar8 >> 0x20),iVar3,0,puVar12,
               (int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
  lVar9 = FUN_011e87a0((int)local_188);
  lVar8 = lVar8 + lVar9;
  local_1ac = (undefined4 *)0x0;
  if (*(int *)(param_1 + 0x1c) != 0) {
    do {
      sys_gui();
      uVar13 = 0;
      puVar12 = (undefined *)0x0;
      iVar3 = rw_core_stdc_StringLength(
                          "-------------------------------------------------------------------------"
                          );
      FUN_011e88a0(local_188,iVar1,((int)GIMG(0x1491888)),(int)lVar8,(int)((ulonglong)lVar8 >> 0x20),iVar3,0,
                   puVar12,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
      lVar9 = FUN_011e87a0((int)local_188);
      lVar8 = lVar8 + lVar9;
      FUN_011ea790(local_140,0x100,",%s \n");
      sys_gui();
      uVar13 = 0;
      puVar12 = (undefined *)0x0;
      iVar3 = rw_core_stdc_StringLength(local_140);
      FUN_011e88a0(local_188,iVar1,(int)local_140,(int)lVar8,(int)((ulonglong)lVar8 >> 0x20),iVar3,0
                   ,puVar12,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
      lVar9 = FUN_011e87a0((int)local_188);
      lVar8 = lVar8 + lVar9;
      local_1a4 = 0;
      if (*(int *)(param_1 + 0x14) != 0) {
        local_1a0 = 0.0;
        do {
          if ((undefined4 *)**(uint **)(*(int *)(param_1 + 0x10) + 4 + (int)local_1a0) == local_1ac)
          {
            if (*(char *)(*(int *)(param_1 + 0x10) + (int)local_1a0 + 0x14) == '\0') {
              FUN_011ea790(local_140,0x100,"%04d, %12.4f,\n");
              sys_gui();
            }
            else {
              FUN_011ea790(local_140,0x100,"%04d, %12.4f -> %12.4f = %12.4f,\n");
              sys_gui();
            }
            uVar13 = 0;
            puVar12 = (undefined *)0x0;
            iVar3 = rw_core_stdc_StringLength(local_140);
            FUN_011e88a0(local_188,iVar1,(int)local_140,(int)lVar8,(int)((ulonglong)lVar8 >> 0x20),
                         iVar3,0,puVar12,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
            lVar9 = FUN_011e87a0((int)local_188);
            lVar8 = lVar9 + lVar8;
          }
          local_1a4 = local_1a4 + 1;
          local_1a0 = (float)((int)local_1a0 + 0x18);
        } while (local_1a4 < *(uint *)(param_1 + 0x14));
      }
      sys_gui();
      uVar13 = 0;
      puVar12 = (undefined *)0x0;
      iVar3 = rw_core_stdc_StringLength(
                          "-------------------------------------------------------------------------"
                          );
      FUN_011e88a0(local_188,iVar1,((int)GIMG(0x1491888)),(int)lVar8,(int)((ulonglong)lVar8 >> 0x20),iVar3,0,
                   puVar12,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
      lVar9 = FUN_011e87a0((int)local_188);
      lVar8 = lVar8 + lVar9;
      local_1ac = (undefined4 *)((int)local_1ac + 1);
    } while (local_1ac < *(uint *)(param_1 + 0x1c));
  }
  FUN_011e89e0(local_188,iVar1,(undefined *)0x0,0,0);
  AsyncOp_GetStatus(local_188,(uint *)&DAT_0149183c);
  rw_core_filesys_AsyncOp_AsyncOp(local_188);
  return;
code_r0x00fc86ee: ;
  local_1ac = local_1ac + 6;
  uVar2 = uVar2 + 1;
  if (*(uint *)(param_1 + 0x14) <= uVar2) goto LAB_00fc86f9;
  goto LAB_00fc86e0;
}
#undef local_1ac
#undef local_1a4
#undef local_1a0
#undef local_19c
#undef local_198
#undef local_18c
#undef local_188
#undef local_140
