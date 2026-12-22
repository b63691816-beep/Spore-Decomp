/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// MIXI_interpolateto0 @ 0x01142100 (SporeApp(V2).c:2113664)
void MIXI_interpolateto0(float *param_1, float *param_2)
{
  *param_2 = *param_1 * 0.9411765 + *param_2;
  param_2[1] = *param_1 * 0.88235295 + param_2[1];
  param_2[2] = *param_1 * 0.8235294 + param_2[2];
  param_2[3] = *param_1 * 0.7647059 + param_2[3];
  param_2[4] = *param_1 * 0.7058824 + param_2[4];
  param_2[5] = *param_1 * 0.64705884 + param_2[5];
  param_2[6] = *param_1 * 0.5882353 + param_2[6];
  param_2[7] = *param_1 * 0.5294118 + param_2[7];
  param_2[8] = *param_1 * 0.47058824 + param_2[8];
  param_2[9] = *param_1 * 0.4117647 + param_2[9];
  param_2[10] = *param_1 * 0.3529412 + param_2[10];
  param_2[0xb] = *param_1 * 0.29411766 + param_2[0xb];
  param_2[0xc] = *param_1 * 0.23529412 + param_2[0xc];
  param_2[0xd] = *param_1 * 0.1764706 + param_2[0xd];
  param_2[0xe] = *param_1 * 0.11764706 + param_2[0xe];
  param_2[0xf] = *param_1 * 0.05882353 + param_2[0xf];
  *param_1 = 0.0;
  return;
}

// FUN_01142900 @ 0x01142900 (SporeApp(V2).c:2113931)
#undef DAT_016e8079
#undef DAT_016e8174
#define DAT_016e8079 (*(char *)GIMG(0x16e8079))
#define DAT_016e8174 (*(undefined8 * *)GIMG(0x16e8174))
void FUN_01142900(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  puVar2 = (undefined4 *)(param_1 * 0x5c + DAT_016e8174);
  iVar4 = 0;
  puVar2[0xf] = 0;
  *(undefined1 *)((int)puVar2 + 1) = 0;
  iVar3 = 0;
  if (0 < DAT_015bfe38) {
    do {
      *(undefined4 *)(puVar2[0xd] + iVar3 * 4) = *(undefined4 *)(puVar2[0xe] + iVar3 * 4);
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_015bfe38);
  }
  puVar1 = puVar2;
  if (DAT_016e8079 != 0) {
    do {
      iVar4 = iVar4 + 1;
      puVar1[1] = puVar1[7];
      puVar1 = puVar1 + 1;
    } while (iVar4 < (int)(uint)DAT_016e8079);
  }
  *(undefined1 *)puVar2 = 2;
  return;
}
#undef DAT_016e8079
#undef DAT_016e8174
#define DAT_016e8079 (*(byte *)GIMG(0x16e8079))
#define DAT_016e8174 (*(int *)GIMG(0x16e8174))

// FUN_01142960 @ 0x01142960 (SporeApp(V2).c:2113964)
#undef DAT_016e61a8
#undef DAT_016e8079
#undef DAT_016e8174
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
#define DAT_016e8079 (*(char *)GIMG(0x16e8079))
#define DAT_016e8174 (*(undefined8 * *)GIMG(0x16e8174))
void FUN_01142960(int param_1)
{
  code *pcVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  
  pfVar5 = (float *)(param_1 * 0x5c + DAT_016e8174);
  iVar4 = 0;
  if (0 < DAT_015bfe38) {
    do {
      *(float *)(DAT_016e8170 + iVar4 * 4) =
           *(float *)((int)pfVar5[0xd] + iVar4 * 4) * pfVar5[0xf] +
           *(float *)(DAT_016e8170 + iVar4 * 4);
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_015bfe38);
  }
  iVar4 = 0;
  pfVar3 = pfVar5;
  if (DAT_016e8079 != 0) {
    do {
      (&DAT_016e8158)[iVar4] = pfVar3[1] * pfVar5[0xf] + (float)(&DAT_016e8158)[iVar4];
      iVar4 = iVar4 + 1;
      pfVar3 = pfVar3 + 1;
    } while (iVar4 < (int)(uint)DAT_016e8079);
  }
  do {
    pcVar1 = *(code **)((int)pfVar5[0x10] + 4);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(pfVar5[0x10]);
    }
    fVar2 = *(float *)((int)pfVar5[0x10] + 8);
    FUN_0112c850(DAT_016e61a8,pfVar5[0x10],(int *)0x0);
    pfVar5[0x10] = fVar2;
  } while (fVar2 != 0.0);
  *(undefined1 *)pfVar5 = 0;
  return;
}
#undef DAT_016e61a8
#undef DAT_016e8079
#undef DAT_016e8174
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))
#define DAT_016e8079 (*(byte *)GIMG(0x16e8079))
#define DAT_016e8174 (*(int *)GIMG(0x16e8174))

// MIX_create @ 0x01142a80 (SporeApp(V2).c:2114029) [ci_lift, code_label, regvars, reloc_const]
#undef DAT_016e61a8
#undef DAT_016e7c23
#undef DAT_016e8074
#undef DAT_016e8079
#undef DAT_016e8174
#undef _DAT_016e8070
#undef _DAT_016e8078
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
#define DAT_016e7c23 (*(byte *)GIMG(0x16e7c23))
#define DAT_016e8074 (*(undefined * *)GIMG(0x16e8074))
#define DAT_016e8079 (*(char *)GIMG(0x16e8079))
#define DAT_016e8174 (*(undefined8 * *)GIMG(0x16e8174))
#define _DAT_016e8070 (*(undefined4 *)GIMG(0x16e8070))
#define _DAT_016e8078 (*(undefined4 *)GIMG(0x16e8078))
undefined4 MIX_create_ghidra(undefined4 *param_1)
{
  extern uint LAB_0112e9a0();
  extern uint LAB_01142650();
  extern uint LAB_01142670();
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint extraout_ECX;
  undefined4 uVar6;
  uint *puVar7;
  undefined8 uVar8;
  
  FUN_01156510(&LAB_01142650);
  FUN_01156520(&LAB_01142670);
  FUN_01159850(&LAB_0112e9a0);
  _DAT_016e8070 = *param_1;
  DAT_016e8074 = param_1[1];
  _DAT_016e8078 = param_1[2];
  FUN_01133450();
  MIX_createFxglobals();
  iVar1 = 0;
  if (0 < DAT_015bfe38) {
    do {
      *(undefined4 *)(DAT_016e8084 + iVar1 * 4) = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_015bfe38);
  }
  puVar7 = &DAT_016e8120;
  do {
    uVar2 = FUN_0112c820(DAT_016e61a8,0x10bc,"Mixer Ping Pong Temp Buf",0x10,(int *)0x0);
    puVar7[-2] = uVar2;
    *puVar7 = uVar2 + 0x47 & 0xffffffc0;
    puVar7 = puVar7 + 1;
  } while ((int)puVar7 < ((int)GIMG(0x16e8128)));
  iVar1 = 0;
  if ((char)(_DAT_016e8078 >> 8) != '\0') {
    do {
      iVar3 = FUN_0112c820(DAT_016e61a8,0x440,"Mixer Output Buffer",0x10,(int *)0x0);
      (&DAT_016e8128)[iVar1] = iVar3;
      (&DAT_016e8140)[iVar1] = iVar3 + 0x3fU & 0xffffffc0;
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(_DAT_016e8078 >> 8 & 0xff));
  }
  if ((char)_DAT_016e8078 != '\0') {
    DAT_016e8174 = (undefined8 *)
                   FUN_0112c820(DAT_016e61a8,(DAT_015bfe38 * 8 + 0x5c) * (_DAT_016e8078 & 0xff),
                                "Mixer Voice State",0x10,(int *)0x0);
    iVar1 = (DAT_015bfe38 * 8 + 0x5c) * (_DAT_016e8078 & 0xff);
    FUN_0113ec90(iVar1,_DAT_016e8078 & 0xff,DAT_016e8174,iVar1);
    iVar1 = (_DAT_016e8078 & 0xff) * 0x5c + (int)DAT_016e8174;
    iVar3 = 0;
    if ((_DAT_016e8078 & 0xff) != 0) {
      iVar5 = 0;
      do {
        *(int *)(iVar5 + 0x34 + (int)DAT_016e8174) = iVar1;
        iVar1 = iVar1 + DAT_015bfe38 * 4;
        *(int *)(iVar5 + 0x38 + (int)DAT_016e8174) = iVar1;
        iVar1 = iVar1 + DAT_015bfe38 * 4;
        iVar3 = iVar3 + 1;
        iVar5 = iVar5 + 0x5c;
      } while (iVar3 < (int)(_DAT_016e8078 & 0xff));
    }
  }
  FUN_01133460();
  FUN_01159810();
  FUN_011597d0();
  uVar8 = FUN_01159760();
  uVar6 = (undefined4)((ulonglong)uVar8 >> 0x20);
  uVar4 = (undefined4)uVar8;
  DAT_016e817c = C_0DA_JLPPPNHD_SFILTER_timestretchinit_5_9_5UNSUPP;
  DAT_016e8178 = mixsse_4dc1f0;
  if ((DAT_016e7c23 & 2) == 0) {
    DAT_016e8178 = mixsse;
  }
  iVar1 = 0;
  uVar2 = extraout_ECX;
  if (DAT_016e8079 != '\0') {
    do {
      uVar8 = FUN_0113ec90(uVar2,uVar6,(undefined8 *)(&DAT_016e8140)[iVar1],0x400);
      uVar6 = (undefined4)((ulonglong)uVar8 >> 0x20);
      uVar4 = (undefined4)uVar8;
      uVar2 = _DAT_016e8078 >> 8 & 0xff;
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)uVar2);
  }
  return uVar4;
}
#undef DAT_016e61a8
#undef DAT_016e7c23
#undef DAT_016e8074
#undef DAT_016e8079
#undef DAT_016e8174
#undef _DAT_016e8070
#undef _DAT_016e8078
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))
#define DAT_016e7c23 (*(undefined1 *)GIMG(0x16e7c23))
#define DAT_016e8074 (*(undefined4 *)GIMG(0x16e8074))
#define DAT_016e8079 (*(byte *)GIMG(0x16e8079))
#define DAT_016e8174 (*(int *)GIMG(0x16e8174))

// FUN_01142c90 @ 0x01142c90 (SporeApp(V2).c:2114122) [ci_lift, global_type_by_use, regvars, vcall_this]
#undef DAT_016e8074
#undef DAT_016e8078
#undef DAT_016e8079
#undef DAT_016e8080
#undef DAT_016e8174
#undef DAT_016e8178
#undef DAT_016f16fc
#undef _DAT_016f1700
#define DAT_016e8074 (*(code * *)GIMG(0x16e8074))
#define DAT_016e8078 (*(byte *)GIMG(0x16e8078))
#define DAT_016e8079 (*(char *)GIMG(0x16e8079))
#define DAT_016e8080 (*(code * *)GIMG(0x16e8080))
#define DAT_016e8174 (*(undefined8 * *)GIMG(0x16e8174))
#define DAT_016e8178 (*(code * *)GIMG(0x16e8178))
#define DAT_016f16fc (*(undefined4 *)GIMG(0x16f16fc))
#define _DAT_016f1700 (*(undefined4 *)GIMG(0x16f1700))
void FUN_01142c90_ghidra(undefined4 *param_1, int param_2)
{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  uint extraout_EDX;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  char *pcVar7;
  float fVar8;
  int local_18;
  int local_14;
  int local_10;
  
  fVar8 = 0.0;
  uVar3 = 0;
  if (0 < DAT_015bfe38) {
    do {
      if ((*(int *)(DAT_016e8084 + uVar3 * 4) != 0) &&
         (*(float *)(DAT_016e8170 + uVar3 * 4) != fVar8)) {
        MIXI_interpolateto0((float *)(DAT_016e8170 + uVar3 * 4),*(float **)(DAT_016f16fc + uVar3 * 4));
        uVar3 = extraout_EDX;
      }
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 < DAT_015bfe38);
  }
  iVar5 = 0;
  if (DAT_016e8079 != 0) {
    do {
      FUN_0113ec90((&DAT_016e8140)[iVar5],uVar3,(undefined8 *)(&DAT_016e8140)[iVar5],param_2 * 4);
      if ((float)(&DAT_016e8158)[iVar5] != 0.0) {
        pfVar1 = (float *)(&DAT_016e8140)[iVar5];
        *pfVar1 = (float)(&DAT_016e8158)[iVar5] * 0.9411765 + *pfVar1;
        pfVar1[1] = (float)(&DAT_016e8158)[iVar5] * 0.88235295 + pfVar1[1];
        pfVar1[2] = (float)(&DAT_016e8158)[iVar5] * 0.8235294 + pfVar1[2];
        pfVar1[3] = (float)(&DAT_016e8158)[iVar5] * 0.7647059 + pfVar1[3];
        pfVar1[4] = (float)(&DAT_016e8158)[iVar5] * 0.7058824 + pfVar1[4];
        pfVar1[5] = (float)(&DAT_016e8158)[iVar5] * 0.64705884 + pfVar1[5];
        pfVar1[6] = (float)(&DAT_016e8158)[iVar5] * 0.5882353 + pfVar1[6];
        pfVar1[7] = (float)(&DAT_016e8158)[iVar5] * 0.5294118 + pfVar1[7];
        pfVar1[8] = (float)(&DAT_016e8158)[iVar5] * 0.47058824 + pfVar1[8];
        pfVar1[9] = (float)(&DAT_016e8158)[iVar5] * 0.4117647 + pfVar1[9];
        pfVar1[10] = (float)(&DAT_016e8158)[iVar5] * 0.3529412 + pfVar1[10];
        pfVar1[0xb] = (float)(&DAT_016e8158)[iVar5] * 0.29411766 + pfVar1[0xb];
        pfVar1[0xc] = (float)(&DAT_016e8158)[iVar5] * 0.23529412 + pfVar1[0xc];
        pfVar1[0xd] = (float)(&DAT_016e8158)[iVar5] * 0.1764706 + pfVar1[0xd];
        pfVar1[0xe] = (float)(&DAT_016e8158)[iVar5] * 0.11764706 + pfVar1[0xe];
        pfVar1[0xf] = (float)(&DAT_016e8158)[iVar5] * 0.05882353 + pfVar1[0xf];
        (&DAT_016e8158)[iVar5] = 0;
      }
      uVar3 = (uint)DAT_016e8079;
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)uVar3);
  }
  local_14 = 0;
  if (DAT_016e8078 != 0) {
    local_10 = 0;
    do {
      pcVar7 = (char *)(local_10 + DAT_016e8174);
      if (*pcVar7 == '\x02') {
        if (pcVar7[1] == '\0') {
          local_18 = 0;
          iVar5 = param_2;
        }
        else {
          local_18 = FUN_01142470((undefined4 *)pcVar7);
          pcVar7[1] = '\0';
          iVar5 = param_2 - local_18;
        }
        if (iVar5 != 0) {
          iVar5 = (*(code *)**(undefined4 **)(pcVar7 + 0x40))
                            ((void *)(pcVar7 + 0x40), *(undefined4 **)(pcVar7 + 0x40),iVar5,DAT_016e8120,DAT_016e8124,0);
          if (iVar5 < 0) {
            FUN_01142960(local_14);
            (*DAT_016e8074)(local_14);
          }
          else if (iVar5 != 0) {
            iVar4 = 0;
            *(undefined4 *)(pcVar7 + 0x3c) = *(undefined4 *)(DAT_016e8124 + -4 + iVar5 * 4);
            if (DAT_016e8079 != 0) {
              pfVar1 = (float *)(pcVar7 + 0x1c);
              do {
                if (*pfVar1 != 0.0) {
                  (*DAT_016e8178)(iVar5,*pfVar1,DAT_016e8124,
                                  *(int *)(((int)&DAT_016e8124 - (int)pcVar7) + (int)pfVar1) +
                                  local_18 * 4);
                }
                iVar4 = iVar4 + 1;
                pfVar1 = pfVar1 + 1;
              } while (iVar4 < (int)(uint)DAT_016e8079);
            }
            iVar4 = 0;
            if (0 < DAT_015bfe38) {
              do {
                if ((*(int *)(DAT_016e8084 + iVar4 * 4) != 0) &&
                   (fVar8 = *(float *)(*(int *)(pcVar7 + 0x38) + iVar4 * 4), fVar8 != 0.0)) {
                  (*DAT_016e8178)(iVar5,fVar8,DAT_016e8124,
                                  *(int *)(DAT_016f16fc + iVar4 * 4) + local_18 * 4);
                  _DAT_016f1700 = 0;
                }
                iVar4 = iVar4 + 1;
              } while (iVar4 < DAT_015bfe38);
            }
          }
        }
      }
      local_14 = local_14 + 1;
      local_10 = local_10 + 0x5c;
    } while (local_14 < (int)(uint)DAT_016e8078);
  }
  if (DAT_016e8080 != (code *)0x0) {
    (*DAT_016e8080)(param_2);
  }
  if (DAT_016e8079 != 0) {
    iVar5 = 0;
    puVar6 = param_1;
    do {
      memcpy((void *)*puVar6,*(void **)((int)puVar6 + ((int)&DAT_016e8140 - (int)param_1)),
             param_2 * 4);
      iVar5 = iVar5 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar5 < (int)(uint)DAT_016e8079);
  }
  iVar5 = 0;
  if (DAT_016e8079 != 0) {
    do {
      pfVar1 = (float *)param_1[iVar5];
      iVar4 = 0;
      if (3 < param_2) {
        iVar2 = (param_2 - 4U >> 2) + 1;
        iVar4 = iVar2 * 4;
        do {
          *pfVar1 = *pfVar1 * 3.05e-05;
          pfVar1[1] = pfVar1[1] * 3.05e-05;
          pfVar1[2] = pfVar1[2] * 3.05e-05;
          pfVar1[3] = pfVar1[3] * 3.05e-05;
          pfVar1 = pfVar1 + 4;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      if (iVar4 < param_2) {
        iVar4 = param_2 - iVar4;
        do {
          *pfVar1 = *pfVar1 * 3.05e-05;
          pfVar1 = pfVar1 + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)DAT_016e8079);
  }
  return;
}
#undef DAT_016e8074
#undef DAT_016e8078
#undef DAT_016e8079
#undef DAT_016e8080
#undef DAT_016e8174
#undef DAT_016e8178
#undef DAT_016f16fc
#undef _DAT_016f1700
#define DAT_016e8074 (*(undefined4 *)GIMG(0x16e8074))
#define DAT_016e8078 (*(undefined *)GIMG(0x16e8078))
#define DAT_016e8079 (*(byte *)GIMG(0x16e8079))
#define DAT_016e8080 (*(undefined * *)GIMG(0x16e8080))
#define DAT_016e8174 (*(int *)GIMG(0x16e8174))
#define DAT_016e8178 (*(undefined * *)GIMG(0x16e8178))
#define DAT_016f16fc (*(int *)GIMG(0x16f16fc))

// MIX_audioslice @ 0x011431a0 (SporeApp(V2).c:2114280) [frame]
#undef DAT_016e8079
#define DAT_016e8079 (*(char *)GIMG(0x16e8079))
void MIX_audioslice(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  uint uVar2;
  int *piVar3;
#define local_18 GHIDRA_FARR(int, [6], 0x18)
  
  uVar2 = (uint)DAT_016e8079;
  if (uVar2 != 0) {
    piVar3 = local_18;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *piVar3 = *param_1;
      param_1 = param_1 + 1;
      piVar3 = piVar3 + 1;
    }
  }
  for (; 0 < param_2; param_2 = param_2 + -0x100) {
    iVar1 = 0x100;
    if (param_2 < 0x101) {
      iVar1 = param_2;
    }
    FUN_01142c90(local_18,iVar1);
    iVar1 = 0;
    if (DAT_016e8079 != 0) {
      do {
        local_18[iVar1] = local_18[iVar1] + 0x400;
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)(uint)DAT_016e8079);
    }
  }
  return;
}
#undef local_18
#undef DAT_016e8079
#define DAT_016e8079 (*(byte *)GIMG(0x16e8079))
