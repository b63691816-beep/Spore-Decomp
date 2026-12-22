/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00432f10 @ 0x00432f10 (SporeApp(V2).c:30285)
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_00432f10(int param_1)
{
  if (param_1 < 0x1a4e0709) {
    if (param_1 == 0x1a4e0708) {
      return 0x1a4e0708;
    }
    if (param_1 < -0x4328c176) {
      if (param_1 == -0x4328c177) {
        return 0x1c7eca95;
      }
      if (param_1 < -0x65282b55) {
        if (param_1 == -0x65282b56) {
          return 0x9ad7d4aa;
        }
        if (param_1 == -0x7069c235) {
          return 0x8f963dcb;
        }
        if (param_1 == -0x671fc3f3) {
          return 0x96b24187;
        }
        if (param_1 == -0x6616d0fb) {
          return 0x99e92f05;
        }
      }
      else {
        if (param_1 == -0x615cfce6) {
          if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
            return 0x5bf8f774;
          }
          return 0x465c50ba;
        }
        if (param_1 == -0x47996137) {
          return 0x1c7eca95;
        }
        if (param_1 == -0x43efbe1a) {
          return 0xbc1041e6;
        }
      }
    }
    else if (param_1 < -0x333ca3b9) {
      if (param_1 == -0x333ca3ba) {
        return 0x9adf00a9;
      }
      if (param_1 == -0x422ea0c3) {
        return 0xbdd15f3d;
      }
      if (param_1 == -0x3f48bd79) {
        return 0xc0b74287;
      }
      if (param_1 == -0x3ea96a26) {
        return 0xc15695da;
      }
    }
    else {
      if (param_1 == -0x205260af) {
        return 0x1d2ec0a4;
      }
      if (param_1 == -0x98f55bd) {
        return 0xf670aa43;
      }
    }
  }
  else if (param_1 < 0x441cd3e7) {
    if (param_1 == 0x441cd3e6) {
      return 0x441cd3e6;
    }
    if (param_1 < 0x37148142) {
      if (param_1 == 0x37148141) {
        return 0x1c7eca95;
      }
      if (param_1 == 0x1f2a25b6) {
        return 0x1f2a25b6;
      }
      if (param_1 == 0x2090a11b) {
        return 0x2090a11b;
      }
      if (param_1 == 0x2a5147a9) {
        return 0x2a5147a9;
      }
    }
    else {
      if (param_1 == 0x372e2c04) {
        return 0x156276d1;
      }
      if (param_1 == 0x4178b8e8) {
        return 0xa56567f7;
      }
    }
  }
  else if (param_1 < 0x65672adf) {
    if (param_1 == 0x65672ade) {
      return 0x37e82da1;
    }
    if (param_1 == 0x449c040f) {
      return 0x449c040f;
    }
    if (param_1 == 0x47c10953) {
      return 0x8707be7d;
    }
    if (param_1 == 0x4e3f7777) {
      return 0x4e3f7777;
    }
  }
  else {
    if (param_1 == 0x72c49181) {
      return 0x72c49181;
    }
    if (param_1 == 0x7d433fad) {
      return 0x7d433fad;
    }
  }
  return 0xffffffff;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_005a8ed0 @ 0x005a8ed0 (SporeApp(V2).c:207242) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_this_arr, vcall_unknown_this]
undefined4 FUN_005a8ed0_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 unaff_ESI;
  undefined4 uVar6;
  int **ppiVar7;
  int **ppiVar8;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = (int *)0x0;
  piVar2 = (int *)FUN_0067dcd0();
  piVar4 = local_4;
  if (local_4 != (int *)0x0) {
    local_4 = (int *)0x0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  ppiVar7 = &local_4;
  uVar3 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), &stack0x00000004,ppiVar7,0,0,0,0);
  ppiVar8 = ppiVar7;
  if ((char)uVar3 != '\0') {
    if (ppiVar7 == (int **)0x0) return uVar3 & 0xffffff00;
    piVar4 = (int *)PropertyManager();
    iVar1 = *piVar4;
    uVar6 = DAT_01510f44;
    uVar5 = FUN_00432f10((int)ppiVar7[6]);
    uVar3 = (**(code **)(iVar1 + 0x2c))(uVar5,uVar6,unaff_ESI);
    if ((char)uVar3 != '\0') {
      if (ppiVar8 != (int **)0x0) {
        uVar3 = (*(code *)(*ppiVar8)[1])((void *)(ppiVar8));
      }
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
  }
  if (ppiVar8 != (int **)0x0) {
    uVar3 = (*(code *)(*ppiVar8)[1])((void *)(ppiVar8));
  }
  return uVar3 & 0xffffff00;
}
#undef local_4

// FUN_005a9080 @ 0x005a9080 (SporeApp(V2).c:207354) [vcall_this]
undefined4 * FUN_005a9080(undefined4 *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013f6fc4;
  param_1[1] = &PTR_LAB_013f6fc0;
  param_1[3] = 0xffffffff;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  piVar1 = (int *)FUN_0067dd10();
  uVar2 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  param_1[7] = uVar2;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  *(undefined1 *)((int)param_1 + 0x35) = 0;
  *(undefined1 *)((int)param_1 + 0x36) = 0;
  *(undefined1 *)((int)param_1 + 0x37) = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  *(undefined1 *)((int)param_1 + 0x3a) = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  *(undefined1 *)((int)param_1 + 0x39) = 1;
  *(undefined1 *)((int)param_1 + 0x3b) = 1;
  *(undefined1 *)((int)param_1 + 0x3d) = 1;
  param_1[0x10] = &_Src_01667bac;
  param_1[0x11] = &_Src_01667bac;
  param_1[0x12] = &DAT_01667bae;
  param_1[0x14] = &_Src_01667bac;
  param_1[0x15] = &_Src_01667bac;
  param_1[0x16] = &DAT_01667bae;
  *(undefined1 *)(param_1 + 0x19) = 0;
  *(undefined1 *)((int)param_1 + 0x65) = 0;
  *(undefined1 *)((int)param_1 + 0x66) = 0;
  param_1[0x1a] = 0;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  *(undefined1 *)((int)param_1 + 0x6d) = 1;
  *(undefined1 *)((int)param_1 + 0x6e) = 1;
  *(undefined1 *)((int)param_1 + 0x6f) = 0;
  param_1[0x18] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  return param_1;
}

// FUN_005a9200 @ 0x005a9200 (SporeApp(V2).c:207445) [code_label, vcall_this]
#undef DAT_015da7c4
#undef DAT_015da7c8
#undef DAT_015da7cc
#undef DAT_015da7d0
#undef DAT_015fd918
#define DAT_015da7c4 (*(int *)GIMG(0x15da7c4))
#define DAT_015da7c8 (*(int *)GIMG(0x15da7c8))
#define DAT_015da7cc (*(int *)GIMG(0x15da7cc))
#define DAT_015da7d0 (*(int *)GIMG(0x15da7d0))
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_005a9200(int param_1)
{
  extern uint LAB_005a924f();
  extern uint LAB_005a93b4();
  extern uint LAB_005a9422();
  extern uint LAB_005a948d();
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  void *pvVar6;
  sbyte sVar7;
  uint uVar8;
  char cVar9;
  
  piVar2 = (int *)FUN_0067dd10();
  uVar3 = (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
  *(undefined4 *)(param_1 + 0x1c) = uVar3;
  uVar4 = 0;
  piVar2 = (int *)(param_1 + 0x24);
  do {
    if (*piVar2 != 0) goto LAB_005a924f;
    uVar4 = uVar4 + 1;
    piVar2 = piVar2 + 1;
  } while (uVar4 < 4);
  *(int *)(param_1 + 0x24) = DAT_015da7c4;
  *(undefined4 *)(param_1 + 0x28) = DAT_015da7c8;
  *(undefined4 *)(param_1 + 0x2c) = DAT_015da7cc;
  *(undefined4 *)(param_1 + 0x30) = DAT_015da7d0;
LAB_005a924f: ;
  if (*(int *)(param_1 + 0xc) == -1) {
    piVar2 = FUN_005a8f80();
    *(int **)(param_1 + 0xc) = piVar2;
  }
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 0xb03bc30c,param_1,0,0);
  piVar5 = (int *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5[0xc] = 0;
    *piVar5 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar5[1] = 0;
    UNLOCK();
    *piVar5 = (int)&PTR_FUN_013eb844;
    piVar5[0xe] = 0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  piVar5[0xc] = 0xe11332;
  piVar5[2] = (int)&DAT_00dbdba1;
  (**(code **)(*piVar2 + 0x18))((void *)(piVar2), piVar5[0xc],piVar5,0,0);
  uVar4 = 0x1003;
  pvVar6 = (void *)FUN_0067cab0();
  FUN_00801bb0(pvVar6,uVar4);
  iVar1 = *(int *)(param_1 + 0xc);
  sVar7 = 0;
  if (iVar1 < 0x1d2ec0a8) {
    if (iVar1 < 0x1d2ec0a4) {
      if (iVar1 < -0x48507007) {
        if (iVar1 == -0x48507008) goto LAB_005a9422;
        if (iVar1 < -0x6616d0fa) {
          if ((iVar1 != -0x6616d0fb) && (iVar1 != -0x78f84183)) {
            if (iVar1 != -0x7069c235) {
              if (iVar1 == -0x694dbe79) {
                sVar7 = 0xf;
              }
              goto LAB_005a9427;
            }
            goto LAB_005a9466;
          }
          goto LAB_005a94b7;
        }
        if (iVar1 != -0x65282b56) {
          if (iVar1 == -0x6520ff57) {
            sVar7 = 8;
            goto LAB_005a9427;
          }
          if (iVar1 != -0x5a9a9809) goto LAB_005a9427;
          goto LAB_005a937a;
        }
      }
      else {
        if (-0x98f55bd < iVar1) {
          if (iVar1 == 0x156276d1) {
LAB_005a9406: ;
            sVar7 = 7;
            goto LAB_005a9427;
          }
          if (iVar1 == 0x1a4e0708) goto LAB_005a948d;
          if (iVar1 != 0x1d2ec0a0) goto LAB_005a9427;
          goto LAB_005a93d4;
        }
        if (iVar1 != -0x98f55bd) {
          if (iVar1 != -0x43efbe1a) {
            if (iVar1 == -0x422ea0c3) goto LAB_005a94b7;
            if (iVar1 != -0x3ea96a26) goto LAB_005a9427;
          }
LAB_005a93b4: ;
          sVar7 = 0xd;
          goto LAB_005a9427;
        }
      }
LAB_005a94ad: ;
      sVar7 = 10;
    }
    else {
LAB_005a93d4: ;
      sVar7 = 5;
    }
    goto LAB_005a9427;
  }
  if (iVar1 < 0x37e82da2) {
    if (iVar1 == 0x37e82da1) {
LAB_005a937a: ;
      sVar7 = 0xe;
      goto LAB_005a9427;
    }
    if (iVar1 < 0x281f5961) {
      if (iVar1 != 0x281f5960) {
        if (iVar1 != 0x1f2a25b6) {
          if (iVar1 == 0x2090a11b) goto LAB_005a93b4;
          if (iVar1 != 0x247e2615) goto LAB_005a9427;
          goto LAB_005a9406;
        }
LAB_005a9466: ;
        sVar7 = 0xb;
        goto LAB_005a9427;
      }
    }
    else if (iVar1 != 0x290adace) {
      if (iVar1 == 0x2a5147a9) goto LAB_005a9466;
      if (iVar1 != 0x312e9d6a) goto LAB_005a9427;
    }
  }
  else if (iVar1 < 0x4e3f7778) {
    if (iVar1 == 0x4e3f7777) {
LAB_005a94b7: ;
      sVar7 = 9;
      goto LAB_005a9427;
    }
    if ((iVar1 == 0x441cd3e6) || (iVar1 == 0x449c040f)) {
LAB_005a948d: ;
      sVar7 = 0xc;
      goto LAB_005a9427;
    }
    if (iVar1 != 0x465c50ba) goto LAB_005a9427;
  }
  else if (iVar1 != 0x5bf8f774) {
    if (iVar1 != 0x72c49181) {
      if (iVar1 != 0x7d433fad) goto LAB_005a9427;
      goto LAB_005a94ad;
    }
    goto LAB_005a94b7;
  }
LAB_005a9422: ;
  sVar7 = 6;
LAB_005a9427: ;
  if ((*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) == 0) && (sVar7 != 0)) {
    uVar4 = 1 << sVar7;
    cVar9 = '\x01';
    uVar8 = 0xd082675a;
    pvVar6 = (void *)FUN_00675250();
    FUN_00676ed0(pvVar6,uVar8,uVar4,cVar9);
  }
  uVar3 = (**(code **)(*piVar5 + 8))((void *)(piVar5));
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
#undef DAT_015da7c4
#undef DAT_015da7c8
#undef DAT_015da7cc
#undef DAT_015da7d0
#undef DAT_015fd918
#define DAT_015da7c4 (*(undefined4 *)GIMG(0x15da7c4))
#define DAT_015da7c8 (*(uint *)GIMG(0x15da7c8))
#define DAT_015da7cc (*(uint *)GIMG(0x15da7cc))
#define DAT_015da7d0 (*(uint *)GIMG(0x15da7d0))
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
