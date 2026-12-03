/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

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

// SNDMIX_setdrygain @ 0x01142a20 (SporeApp(V2).c:2114007)
#undef DAT_016e8174
#define DAT_016e8174 (*(undefined8 * *)GIMG(0x16e8174))
void SNDMIX_setdrygain(int param_1, int param_2, undefined4 param_3)
{
  *(undefined4 *)(DAT_016e8174 + 0x1c + (param_1 * 0x17 + param_2) * 4) = param_3;
  *(undefined1 *)(param_1 * 0x5c + 1 + DAT_016e8174) = 1;
  return;
}
#undef DAT_016e8174
#define DAT_016e8174 (*(int *)GIMG(0x16e8174))

// SNDMIX_setwetgain @ 0x01142a50 (SporeApp(V2).c:2114017)
#undef DAT_016e8174
#define DAT_016e8174 (*(undefined8 * *)GIMG(0x16e8174))
void SNDMIX_setwetgain(int param_1, int param_2, undefined4 param_3)
{
  *(undefined4 *)(*(int *)(param_1 * 0x5c + 0x38 + DAT_016e8174) + param_2 * 4) = param_3;
  *(undefined1 *)(param_1 * 0x5c + 1 + DAT_016e8174) = 1;
  return;
}
#undef DAT_016e8174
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

// FUN_01143210 @ 0x01143210 (SporeApp(V2).c:2114316)
#undef DAT_016e7c78
#define DAT_016e7c78 (*(undefined8 * *)GIMG(0x16e7c78))
void FUN_01143210(int param_1)
{
  int iVar1;
  float fVar2;
  
  iVar1 = param_1 * 0x84 + DAT_016e7c78;
  fVar2 = (float)(int)*(short *)(iVar1 + 0x42) * (float)(int)*(char *)(iVar1 + 0x2b) *
          *(float *)(iVar1 + 0x38) * 6.200012e-05;
  *(float *)(iVar1 + 0x48) = fVar2;
  if (*(int *)(iVar1 + 0x74) != 0) {
    *(float *)(iVar1 + 0x48) =
         (float)(int)*(char *)((uint)*(byte *)(iVar1 + 0x50) + *(int *)(iVar1 + 0x74)) * fVar2 *
         0.007874016;
  }
  if (*(int *)(iVar1 + 0x70) != 0) {
    *(float *)(iVar1 + 0x48) =
         (float)(int)*(char *)(*(int *)(iVar1 + 0x70) + (int)ROUND(*(float *)(iVar1 + 0x48) * 127.0)
                              );
  }
  return;
}
#undef DAT_016e7c78
#define DAT_016e7c78 (*(int *)GIMG(0x16e7c78))

// FUN_011432a0 @ 0x011432a0 (SporeApp(V2).c:2114341) [frame]
#undef DAT_016e7c1c
#define DAT_016e7c1c (*(undefined1 *)GIMG(0x16e7c1c))
uint FUN_011432a0(uint param_1)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int iVar2;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (DAT_016e7c1c != '\0') {
    uVar1 = SNDVOICEI_get(param_1);
    if (-1 < (int)uVar1) {
      local_4 = -1;
      iVar2 = FUN_01156660(uVar1,&local_4);
      while (iVar2 != 0) {
        FUN_01140ab0(local_4);
        iVar2 = FUN_01156660(uVar1,&local_4);
      }
    }
    return uVar1;
  }
  return 0xfffffff6;
}
#undef local_4
#undef DAT_016e7c1c
#define DAT_016e7c1c (*(char *)GIMG(0x16e7c1c))

// FUN_01143310 @ 0x01143310 (SporeApp(V2).c:2114365)
int FUN_01143310(uint param_1)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0x1000;
  if (0x4af < (int)param_1) {
    uVar1 = param_1 / 0x4b0;
    param_1 = param_1 % 0x4b0;
    do {
      iVar3 = iVar3 * 2;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  if ((int)param_1 < -0x4af) {
    iVar2 = (-param_1 - 0x4b0) / 0x4b0 + 1;
    param_1 = param_1 + iVar2 * 0x4b0;
    do {
      iVar3 = iVar3 >> 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  iVar2 = (int)(param_1 * 0x369d) >> 0x10;
  if (iVar2 < -0xff) {
    iVar2 = -0xff;
  }
  else if (-1 < iVar2) {
    return (int)(((byte)(&DAT_015bfee0)[iVar2] + 0x100) * iVar3) >> 8;
  }
  return (int)((*(byte *)((int)&PTR_s_bad_allocation_015bffe0 + iVar2) + 0x100) * iVar3) >> 9;
}

// FUN_011433b0 @ 0x011433b0 (SporeApp(V2).c:2114401)
#undef DAT_016e7c78
#define DAT_016e7c78 (*(undefined8 * *)GIMG(0x16e7c78))
void FUN_011433b0(int param_1)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = param_1 * 0x84 + DAT_016e7c78;
  if (*(short *)(iVar3 + 0x7e) == 0) {
    uVar2 = (uint)*(short *)(iVar3 + 0x7c);
    if (*(int *)(iVar3 + 0x78) != 0) {
      uVar2 = uVar2 + ((*(char *)((uint)*(byte *)(iVar3 + 0x68) + *(int *)(iVar3 + 0x78)) + -0x40) *
                       (int)*(short *)(iVar3 + 0x26) >> 6);
    }
    iVar1 = FUN_01143310(uVar2);
    *(short *)(iVar3 + 0x7e) = (short)iVar1;
  }
  *(short *)(iVar3 + 0x82) =
       (short)((int)((uint)*(ushort *)(iVar3 + 0x80) * (uint)*(ushort *)(iVar3 + 0x7e)) >> 0xc);
  return;
}
#undef DAT_016e7c78
#define DAT_016e7c78 (*(int *)GIMG(0x16e7c78))

// FUN_01143420 @ 0x01143420 (SporeApp(V2).c:2114425) [ci_lift, regvars]
undefined4 FUN_01143420_ghidra(void)
{
  undefined4 *in_stack_00000010;
  
  *in_stack_00000010 = 0x10;
  return 0x14;
}

// FUN_01143460 @ 0x01143460 (SporeApp(V2).c:2114451) [frame]
void FUN_01143460(byte *param_1, float *param_2)
{
  GHIDRA_FRAME(0x80);
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  uint6 uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  undefined2 uVar10;
  int iVar11;
  float fVar12;
#define local_80 GHIDRA_FARR(float, [4], 0x80)
#define local_70 GHIDRA_FARR(float, [4], 0x70)
#define local_60 GHIDRA_FARR(float, [4], 0x60)
#define local_50 GHIDRA_FARR(float, [4], 0x50)
#define local_40 GHIDRA_FARR(float, [9], 0x40)
#define pfStack_1c GHIDRA_FVAR(float *, 0x1c)
  
  pfStack_1c = param_2;
  iVar7 = 0;
  do {
    pbVar9 = param_1;
    bVar1 = *pbVar9;
    uVar8 = bVar1 & 0xf;
    uVar3 = *(undefined4 *)(&DAT_014cb2f0 + uVar8 * 8);
    *(undefined4 *)((int)local_40 + iVar7) = *(undefined4 *)(&DAT_014cb2f4 + uVar8 * 8);
    fVar12 = (float)(int)((char)pbVar9[1] * 0x100 + (bVar1 & 0xf0)) * 3.0517578e-05;
    *pfStack_1c = fVar12;
    bVar1 = pbVar9[2];
    *(undefined4 *)((int)local_50 + iVar7) = uVar3;
    *(undefined4 *)((int)local_60 + iVar7) = *(undefined4 *)(&DAT_014cb2b4 + (bVar1 & 0xf) * 4);
    bVar2 = pbVar9[3];
    *(float *)((int)local_80 + iVar7) = fVar12;
    fVar12 = (float)(int)((char)bVar2 * 0x100 + (bVar1 & 0xf0)) * 3.0517578e-05;
    *(float *)((int)local_70 + iVar7) = fVar12;
    pfStack_1c[1] = fVar12;
    iVar7 = iVar7 + 4;
    pfStack_1c = pfStack_1c + 0x20;
    param_1 = pbVar9 + 4;
  } while (iVar7 < 0x10);
  do {
    iVar7 = *(int *)param_1;
    uVar10 = (undefined2)(((ulonglong)(byte)((uint)iVar7 >> 0x18) << 0x38) >> 0x30);
    iVar11 = (int)(((((ulonglong)(byte)((uint)iVar7 >> 8) << 0x18) >> 0x10) << 0x30) >> 0x20);
    uVar8 = (uint)(ushort)(((ulonglong)CONCAT21(uVar10,(char)((uint)iVar7 >> 0x10)) << 0x28) >> 0x20
                          );
    uVar4 = CONCAT24(uVar10,uVar8);
    uVar5 = (ulonglong)uVar4 & 0xf0000000f000;
    uVar6 = (ulonglong)CONCAT41(iVar11,(char)iVar7) & 0xf0000000f0;
    local_80[0] = local_80[0] * local_40[0] +
                  (float)(int)(uVar6 << 0x18) * local_60[0] + local_70[0] * local_50[0];
    local_80[1] = local_80[1] * local_40[1] +
                  (float)(int)(uVar6 >> 8) * local_60[1] + local_70[1] * local_50[1];
    local_80[2] = local_80[2] * local_40[2] +
                  (float)(int)(uVar5 << 0x10) * local_60[2] + local_70[2] * local_50[2];
    local_80[3] = local_80[3] * local_40[3] +
                  (float)(int)(uVar5 >> 0x10) * local_60[3] + local_70[3] * local_50[3];
    local_70[0] = local_70[0] * local_40[0] +
                  (float)(iVar7 << 0x1c) * local_60[0] + local_80[0] * local_50[0];
    local_70[1] = local_70[1] * local_40[1] +
                  (float)(iVar11 << 4) * local_60[1] + local_80[1] * local_50[1];
    local_70[2] = local_70[2] * local_40[2] +
                  (float)(int)(uVar8 << 0x14) * local_60[2] + local_80[2] * local_50[2];
    local_70[3] = local_70[3] * local_40[3] +
                  (float)((int)(uVar4 >> 0x10) << 4) * local_60[3] + local_80[3] * local_50[3];
    *(ulonglong *)(param_2 + 0x42) = CONCAT44(local_70[2],local_80[2]);
    *(ulonglong *)(param_2 + 0x62) = CONCAT44(local_70[3],local_80[3]);
    *(ulonglong *)(param_2 + 2) = CONCAT44(local_70[0],local_80[0]);
    *(ulonglong *)(param_2 + 0x22) = CONCAT44(local_70[1],local_80[1]);
    param_1 = param_1 + 4;
    param_2 = param_2 + 2;
  } while (param_1 != pbVar9 + 0x40);
  return;
}
#undef local_80
#undef local_70
#undef local_60
#undef local_50
#undef local_40
#undef pfStack_1c

// FUN_011436e0 @ 0x011436e0 (SporeApp(V2).c:2114532)
void FUN_011436e0(int param_1, int param_2, uint param_3)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  float *pfVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint local_8;
  
  if (*(int *)(param_1 + 0x38) < 1) {
    puVar3 = (undefined4 *)
             (*(int *)(param_1 + 0x24) + (uint)*(byte *)(param_1 + 0x30) * 0x14 + param_1);
    if (puVar3[3] == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *(char *)(param_1 + 0x30) = *(char *)(param_1 + 0x30) + '\x01';
      if (*(byte *)(param_1 + 0x32) <= *(byte *)(param_1 + 0x30)) {
        *(undefined1 *)(param_1 + 0x30) = 0;
      }
    }
    if (*(char *)(puVar3 + 4) == '\0') {
      *(undefined4 *)(param_1 + 0x34) = 0;
      *(undefined4 *)(param_1 + 0x38) = 0;
    }
    *(undefined4 *)(param_1 + 0x34) = *puVar3;
    *(undefined4 *)(param_1 + 0x38) = puVar3[3];
  }
  uVar6 = (uint)*(byte *)(param_1 + 0x2e);
  iVar2 = *(int *)(param_1 + 0x34);
  local_8 = 0;
  if (uVar6 != 0) {
    do {
      iVar1 = *(int *)(param_2 + 4) + *(ushort *)(param_2 + 0xe) * local_8 * 4;
      pbVar4 = (byte *)(iVar2 + local_8);
      uVar7 = 0;
      if (3 < (int)param_3) {
        iVar8 = (param_3 - 4 >> 2) + 1;
        pfVar5 = (float *)(iVar1 + 8);
        uVar7 = iVar8 * 4;
        do {
          pfVar5[-2] = (float)(int)(*pbVar4 - 0x80) * 0.0078125;
          pfVar5[-1] = (float)(int)(pbVar4[1] - 0x80) * 0.0078125;
          *pfVar5 = (float)(int)(pbVar4[2] - 0x80) * 0.0078125;
          pfVar5[1] = (float)(int)(pbVar4[3] - 0x80) * 0.0078125;
          pbVar4 = pbVar4 + 4;
          pfVar5 = pfVar5 + 4;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
      for (; uVar7 < param_3; uVar7 = uVar7 + 1) {
        *(float *)(iVar1 + uVar7 * 4) = (float)(int)(*pbVar4 - 0x80) * 0.0078125;
        pbVar4 = pbVar4 + 1;
      }
      local_8 = local_8 + 1;
    } while (local_8 < uVar6);
  }
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + uVar6 * param_3;
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) - param_3;
  return;
}

// FUN_01143830 @ 0x01143830 (SporeApp(V2).c:2114600)
void FUN_01143830(int param_1, int param_2, uint param_3)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  float *pfVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint local_8;
  
  if (*(int *)(param_1 + 0x38) < 1) {
    puVar3 = (undefined4 *)
             (*(int *)(param_1 + 0x24) + (uint)*(byte *)(param_1 + 0x30) * 0x14 + param_1);
    if (puVar3[3] == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *(char *)(param_1 + 0x30) = *(char *)(param_1 + 0x30) + '\x01';
      if (*(byte *)(param_1 + 0x32) <= *(byte *)(param_1 + 0x30)) {
        *(undefined1 *)(param_1 + 0x30) = 0;
      }
    }
    if (*(char *)(puVar3 + 4) == '\0') {
      *(undefined4 *)(param_1 + 0x34) = 0;
      *(undefined4 *)(param_1 + 0x38) = 0;
    }
    *(undefined4 *)(param_1 + 0x34) = *puVar3;
    *(undefined4 *)(param_1 + 0x38) = puVar3[3];
  }
  uVar6 = (uint)*(byte *)(param_1 + 0x2e);
  iVar2 = *(int *)(param_1 + 0x34);
  local_8 = 0;
  if (uVar6 != 0) {
    do {
      iVar1 = *(int *)(param_2 + 4) + *(ushort *)(param_2 + 0xe) * local_8 * 4;
      pcVar4 = (char *)(iVar2 + local_8);
      uVar8 = 0;
      if (3 < (int)param_3) {
        iVar7 = (param_3 - 4 >> 2) + 1;
        pfVar5 = (float *)(iVar1 + 8);
        uVar8 = iVar7 * 4;
        do {
          pfVar5[-2] = (float)(int)*pcVar4 * 0.0078125;
          pfVar5[-1] = (float)(int)pcVar4[1] * 0.0078125;
          *pfVar5 = (float)(int)pcVar4[2] * 0.0078125;
          pfVar5[1] = (float)(int)pcVar4[3] * 0.0078125;
          pcVar4 = pcVar4 + 4;
          pfVar5 = pfVar5 + 4;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      for (; uVar8 < param_3; uVar8 = uVar8 + 1) {
        *(float *)(iVar1 + uVar8 * 4) = (float)(int)*pcVar4 * 0.0078125;
        pcVar4 = pcVar4 + 1;
      }
      local_8 = local_8 + 1;
    } while (local_8 < uVar6);
  }
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + uVar6 * param_3;
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) - param_3;
  return;
}

// FUN_01143970 @ 0x01143970 (SporeApp(V2).c:2114668)
void FUN_01143970(int param_1, int param_2, uint param_3)
{
  int iVar1;
  undefined4 *puVar2;
  uint3 *puVar3;
  uint3 *puVar4;
  float *pfVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint local_8;
  
  if (*(int *)(param_1 + 0x38) < 1) {
    puVar2 = (undefined4 *)
             (*(int *)(param_1 + 0x24) + (uint)*(byte *)(param_1 + 0x30) * 0x14 + param_1);
    if (puVar2[3] == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *(char *)(param_1 + 0x30) = *(char *)(param_1 + 0x30) + '\x01';
      if (*(byte *)(param_1 + 0x32) <= *(byte *)(param_1 + 0x30)) {
        *(undefined1 *)(param_1 + 0x30) = 0;
      }
    }
    if (*(char *)(puVar2 + 4) == '\0') {
      *(undefined4 *)(param_1 + 0x34) = 0;
      *(undefined4 *)(param_1 + 0x38) = 0;
    }
    *(undefined4 *)(param_1 + 0x34) = *puVar2;
    *(undefined4 *)(param_1 + 0x38) = puVar2[3];
  }
  uVar6 = (uint)*(byte *)(param_1 + 0x2e);
  puVar4 = *(uint3 **)(param_1 + 0x34);
  local_8 = 0;
  if (uVar6 != 0) {
    do {
      iVar1 = *(int *)(param_2 + 4) + *(ushort *)(param_2 + 0xe) * local_8 * 4;
      uVar7 = 0;
      puVar3 = puVar4;
      if (3 < (int)param_3) {
        pfVar5 = (float *)(iVar1 + 8);
        iVar8 = (param_3 - 4 >> 2) + 1;
        uVar7 = iVar8 * 4;
        do {
          pfVar5[-2] = (float)(int)((uint)*puVar3 << 8) * 4.656613e-10;
          pfVar5[-1] = (float)(int)((uint)*(uint3 *)((int)puVar3 + 3) << 8) * 4.656613e-10;
          *pfVar5 = (float)(int)((uint)*(uint3 *)((int)puVar3 + 6) << 8) * 4.656613e-10;
          pfVar5[1] = (float)(int)((uint)*(uint3 *)((int)puVar3 + 9) << 8) * 4.656613e-10;
          puVar3 = puVar3 + 3;
          pfVar5 = pfVar5 + 4;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
      for (; uVar7 < param_3; uVar7 = uVar7 + 1) {
        *(float *)(iVar1 + uVar7 * 4) = (float)(int)((uint)*puVar3 << 8) * 4.656613e-10;
        puVar3 = (uint3 *)((int)puVar3 + 3);
      }
      local_8 = local_8 + 1;
      puVar4 = (uint3 *)((int)puVar4 + 3);
    } while (local_8 < uVar6);
  }
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + uVar6 * param_3 * 3;
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) - param_3;
  return;
}

// FUN_01143b40 @ 0x01143b40 (SporeApp(V2).c:2114737)
void FUN_01143b40(int param_1, int param_2, uint param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  float *pfVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint local_8;
  
  if (*(int *)(param_1 + 0x38) < 1) {
    puVar2 = (undefined4 *)
             (*(int *)(param_1 + 0x24) + (uint)*(byte *)(param_1 + 0x30) * 0x14 + param_1);
    if (puVar2[3] == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *(char *)(param_1 + 0x30) = *(char *)(param_1 + 0x30) + '\x01';
      if (*(byte *)(param_1 + 0x32) <= *(byte *)(param_1 + 0x30)) {
        *(undefined1 *)(param_1 + 0x30) = 0;
      }
    }
    if (*(char *)(puVar2 + 4) == '\0') {
      *(undefined4 *)(param_1 + 0x34) = 0;
      *(undefined4 *)(param_1 + 0x38) = 0;
    }
    *(undefined4 *)(param_1 + 0x34) = *puVar2;
    *(undefined4 *)(param_1 + 0x38) = puVar2[3];
  }
  uVar6 = (uint)*(byte *)(param_1 + 0x2e);
  puVar4 = *(undefined1 **)(param_1 + 0x34);
  local_8 = 0;
  if (uVar6 != 0) {
    do {
      iVar1 = *(int *)(param_2 + 4) + *(ushort *)(param_2 + 0xe) * local_8 * 4;
      uVar7 = 0;
      puVar3 = puVar4;
      if (3 < (int)param_3) {
        pfVar5 = (float *)(iVar1 + 8);
        iVar8 = (param_3 - 4 >> 2) + 1;
        uVar7 = iVar8 * 4;
        do {
          pfVar5[-2] = (float)(int)((uint)CONCAT21(CONCAT11(*puVar3,puVar3[1]),puVar3[2]) << 8) *
                       4.656613e-10;
          pfVar5[-1] = (float)(int)((uint)CONCAT21(CONCAT11(puVar3[3],puVar3[4]),puVar3[5]) << 8) *
                       4.656613e-10;
          *pfVar5 = (float)(int)((uint)CONCAT21(CONCAT11(puVar3[6],puVar3[7]),puVar3[8]) << 8) *
                    4.656613e-10;
          pfVar5[1] = (float)(int)((uint)CONCAT21(CONCAT11(puVar3[9],puVar3[10]),puVar3[0xb]) << 8)
                      * 4.656613e-10;
          puVar3 = puVar3 + 0xc;
          pfVar5 = pfVar5 + 4;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
      for (; uVar7 < param_3; uVar7 = uVar7 + 1) {
        *(float *)(iVar1 + uVar7 * 4) =
             (float)(int)((uint)CONCAT21(CONCAT11(*puVar3,puVar3[1]),puVar3[2]) << 8) * 4.656613e-10
        ;
        puVar3 = puVar3 + 3;
      }
      local_8 = local_8 + 1;
      puVar4 = puVar4 + 3;
    } while (local_8 < uVar6);
  }
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + uVar6 * param_3 * 3;
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) - param_3;
  return;
}

// FUN_01143d10 @ 0x01143d10 (SporeApp(V2).c:2114812)
int FUN_01143d10(int param_1, int param_2, int param_3)
{
  int iVar1;
  short *psVar2;
  undefined4 *puVar3;
  uint uVar4;
  short *psVar5;
  short *psVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  uint local_c;
  
  if (*(int *)(param_1 + 0x38) < 1) {
    puVar3 = (undefined4 *)
             (*(int *)(param_1 + 0x24) + (uint)*(byte *)(param_1 + 0x30) * 0x14 + param_1);
    if (puVar3[3] == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *(char *)(param_1 + 0x30) = *(char *)(param_1 + 0x30) + '\x01';
      if (*(byte *)(param_1 + 0x32) <= *(byte *)(param_1 + 0x30)) {
        *(undefined1 *)(param_1 + 0x30) = 0;
      }
    }
    if (*(char *)(puVar3 + 4) == '\0') {
      *(undefined4 *)(param_1 + 0x34) = 0;
      *(undefined4 *)(param_1 + 0x38) = 0;
    }
    *(undefined4 *)(param_1 + 0x34) = *puVar3;
    *(undefined4 *)(param_1 + 0x38) = puVar3[3];
  }
  uVar4 = (uint)*(byte *)(param_1 + 0x2e);
  psVar5 = *(short **)(param_1 + 0x34);
  local_c = 0;
  if (uVar4 != 0) {
    do {
      iVar1 = *(int *)(param_2 + 4) + *(ushort *)(param_2 + 0xe) * local_c * 4;
      iVar8 = 0;
      psVar6 = psVar5;
      if (3 < param_3) {
        pfVar7 = (float *)(iVar1 + 8);
        iVar9 = (param_3 - 4U >> 2) + 1;
        iVar8 = iVar9 * 4;
        do {
          pfVar7[-2] = (float)(int)*psVar6 * 3.051851e-05;
          pfVar7[-1] = (float)(int)psVar6[uVar4] * 3.051851e-05;
          *pfVar7 = (float)(int)psVar6[uVar4 * 2] * 3.051851e-05;
          psVar2 = psVar6 + uVar4 * 3;
          psVar6 = psVar6 + uVar4 * 4;
          pfVar7[1] = (float)(int)*psVar2 * 3.051851e-05;
          pfVar7 = pfVar7 + 4;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
      }
      for (; iVar8 < param_3; iVar8 = iVar8 + 1) {
        *(float *)(iVar1 + iVar8 * 4) = (float)(int)*psVar6 * 3.051851e-05;
        psVar6 = psVar6 + uVar4;
      }
      local_c = local_c + 1;
      psVar5 = psVar5 + 1;
    } while (local_c < uVar4);
  }
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + uVar4 * param_3 * 2;
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) - param_3;
  return param_3;
}

// FUN_01143e70 @ 0x01143e70 (SporeApp(V2).c:2114883) [frame]
void FUN_01143e70(uint param_1, short *param_2, float *param_3)
{
  GHIDRA_FRAME(0x78);
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
#define local_74 GHIDRA_FVAR(short *, 0x74)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_60 GHIDRA_FARR(float, [4], 0x60)
#define local_50 GHIDRA_FARR(float, [4], 0x50)
#define local_40 GHIDRA_FARR(float, [4], 0x40)
#define local_30 GHIDRA_FARR(float, [4], 0x30)
#define local_20 GHIDRA_FARR(float, [7], 0x20)
  
  local_74 = param_2;
  uVar1 = param_1 & 0xfffffffc;
  iVar4 = param_1 - uVar1;
  if (0 < (int)uVar1) {
    local_68 = (uVar1 - 1 >> 2) + 1;
    do {
      iVar5 = 0;
      iVar3 = 0;
      do {
        uVar1 = (uint)*(short *)(iVar5 + (int)local_74);
        iVar2 = 0x1f;
        if (uVar1 != 0) {
          for (; uVar1 >> iVar2 == 0; iVar2 = iVar2 + -1) {
          }
        }
        iVar2 = 0xd - iVar2;
        if (8 < iVar2) {
          iVar2 = 8;
        }
        iVar2 = iVar2 * 0x10;
        *(undefined4 *)((int)local_50 + iVar3) = *(undefined4 *)(&DAT_014cb3c0 + iVar2);
        *(float *)((int)local_60 + iVar3) = (float)(int)uVar1;
        iVar5 = iVar5 + 2;
        *(undefined4 *)((int)local_40 + iVar3) = *(undefined4 *)(&DAT_014cb3c4 + iVar2);
        *(undefined4 *)((int)local_30 + iVar3) = *(undefined4 *)(&UNK_014cb3c8 + iVar2);
        *(undefined4 *)((int)local_20 + iVar3) = *(undefined4 *)(&UNK_014cb3cc + iVar2);
        iVar3 = iVar3 + 4;
      } while (iVar5 < 8);
      local_74 = local_74 + 4;
      *param_3 = local_60[0] * local_40[0] + local_50[0] +
                 local_60[0] * local_60[0] * local_60[0] * local_20[0] +
                 local_60[0] * local_60[0] * local_30[0];
      param_3[1] = local_60[1] * local_40[1] + local_50[1] +
                   local_60[1] * local_60[1] * local_60[1] * local_20[1] +
                   local_60[1] * local_60[1] * local_30[1];
      param_3[2] = local_60[2] * local_40[2] + local_50[2] +
                   local_60[2] * local_60[2] * local_60[2] * local_20[2] +
                   local_60[2] * local_60[2] * local_30[2];
      param_3[3] = local_60[3] * local_40[3] + local_50[3] +
                   local_60[3] * local_60[3] * local_60[3] * local_20[3] +
                   local_60[3] * local_60[3] * local_30[3];
      param_3 = param_3 + 4;
      local_68 = local_68 + -1;
    } while (local_68 != 0);
  }
  if (0 < iVar4) {
    do {
      iVar3 = 0x1f;
      if ((int)*local_74 != 0) {
        for (; (uint)(int)*local_74 >> iVar3 == 0; iVar3 = iVar3 + -1) {
        }
      }
      iVar3 = 0xd - iVar3;
      if (8 < iVar3) {
        iVar3 = 8;
      }
      fVar6 = (float)(int)*local_74;
      iVar3 = iVar3 * 0x10;
      *param_3 = *(float *)(&DAT_014cb3c0 + iVar3) +
                 *(float *)(&UNK_014cb3cc + iVar3) * fVar6 * fVar6 * fVar6 +
                 *(float *)(&UNK_014cb3c8 + iVar3) * fVar6 * fVar6 +
                 *(float *)(&DAT_014cb3c4 + iVar3) * fVar6;
      local_74 = local_74 + 1;
      param_3 = param_3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}
#undef local_74
#undef local_68
#undef local_60
#undef local_50
#undef local_40
#undef local_30
#undef local_20

// FUN_01144020 @ 0x01144020 (SporeApp(V2).c:2114972)
void FUN_01144020(void *this, int param_1, int param_2, int param_3)
{
  int iVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  short *psVar8;
  short *psVar9;
  uint uVar10;
  byte *local_10;
  int local_c;
  
  iVar3 = param_1 * 0x7c;
  iVar1 = (param_2 + param_1 * 2) * 0x18;
  iVar5 = *(int *)((int)this + 0x2b0) + 0xb4;
  psVar8 = (short *)(&DAT_014cb4d0 + (uint)*(byte *)((int)this + 0x3c) * 0x3c);
  if ((*(char *)((int)this + iVar1 + 0x15b) == '\0') ||
     (*(char *)((int)this + iVar1 + 0x15c) != '\x02')) {
    iVar6 = 0x16;
  }
  else if (*(char *)((int)this + iVar1 + 0x15d) == '\0') {
    iVar6 = 0;
  }
  else {
    iVar6 = (-(uint)(*(byte *)((int)this + 0x3c) < 3) & 0xfffffffe) + 8;
  }
  param_1 = 0;
  if (0 < iVar6) {
    psVar9 = psVar8;
    do {
      iVar4 = (int)*(short *)((int)this + ((iVar3 + 0x1b4) - (int)psVar8) + (int)psVar9);
      if (*(char *)((int)this + iVar1 + 0x167) != '\0') {
        iVar4 = iVar4 + (char)(&DAT_014cb3a0)[param_1];
      }
      fVar2 = *(float *)(iVar5 + (iVar4 << ((byte)*(undefined4 *)((int)this + iVar1 + 0x168) & 0x1f)
                                 ) * 8);
      if (fVar2 != 1.0) {
        FUN_01148da0((float *)(param_3 + *psVar9 * 4),fVar2,(int)psVar9[1] - (int)*psVar9);
      }
      param_1 = param_1 + 1;
      psVar9 = psVar9 + 1;
    } while (param_1 < iVar6);
  }
  if (iVar6 == 0x16) {
    uVar7 = 0xd;
  }
  else {
    uVar7 = 0;
    if (iVar6 != 0) {
      uVar7 = 3;
    }
  }
  if (uVar7 < 0xd) {
    local_10 = (byte *)(uVar7 + 0x2e + (int)psVar8);
    local_c = 0xd - uVar7;
    psVar8 = (short *)((int)this + uVar7 * 2 + iVar3 + 0x1fc);
    do {
      uVar7 = (uint)*local_10;
      uVar10 = local_10[1] - uVar7;
      fVar2 = *(float *)(iVar5 + (((int)psVar8[-0xd] <<
                                  ((byte)*(undefined4 *)((int)this + iVar1 + 0x168) & 0x1f)) +
                                 (uint)*(byte *)((int)this + iVar1 + 0x164) * 4) * 8);
      if (fVar2 != 1.0) {
        FUN_01148da0((float *)(param_3 + uVar7 * 0xc),fVar2,uVar10);
      }
      iVar3 = uVar7 * 3 + uVar10;
      fVar2 = *(float *)(iVar5 + (((int)*psVar8 <<
                                  ((byte)*(undefined4 *)((int)this + iVar1 + 0x168) & 0x1f)) +
                                 (uint)*(byte *)((int)this + iVar1 + 0x165) * 4) * 8);
      if (fVar2 != 1.0) {
        FUN_01148da0((float *)(param_3 + iVar3 * 4),fVar2,uVar10);
      }
      fVar2 = *(float *)(iVar5 + (((int)psVar8[0xd] <<
                                  ((byte)*(undefined4 *)((int)this + iVar1 + 0x168) & 0x1f)) +
                                 (uint)*(byte *)((int)this + iVar1 + 0x166) * 4) * 8);
      if (fVar2 != 1.0) {
        FUN_01148da0((float *)(param_3 + (uVar10 + iVar3) * 4),fVar2,uVar10);
      }
      local_10 = local_10 + 1;
      psVar8 = psVar8 + 1;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  return;
}

// FUN_01144270 @ 0x01144270 (SporeApp(V2).c:2115064) [ci_lift, regvars]
void FUN_01144270_ghidra(void)
{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *in_EAX;
  float *pfVar10;
  
  if (((uint)in_EAX & 0xf) == 0) {
    pfVar10 = in_EAX + 0x240;
    do {
      fVar2 = *in_EAX;
      fVar3 = in_EAX[1];
      fVar4 = in_EAX[2];
      fVar5 = in_EAX[3];
      fVar6 = in_EAX[4];
      fVar7 = in_EAX[5];
      fVar8 = in_EAX[6];
      fVar9 = in_EAX[7];
      *in_EAX = (fVar2 + in_EAX[0x240]) * 0.70710677;
      in_EAX[1] = (fVar3 + in_EAX[0x241]) * 0.70710677;
      in_EAX[2] = (fVar4 + in_EAX[0x242]) * 0.70710677;
      in_EAX[3] = (fVar5 + in_EAX[0x243]) * 0.70710677;
      in_EAX[0x240] = (fVar2 - in_EAX[0x240]) * 0.70710677;
      in_EAX[0x241] = (fVar3 - in_EAX[0x241]) * 0.70710677;
      in_EAX[0x242] = (fVar4 - in_EAX[0x242]) * 0.70710677;
      in_EAX[0x243] = (fVar5 - in_EAX[0x243]) * 0.70710677;
      in_EAX[4] = (fVar6 + in_EAX[0x244]) * 0.70710677;
      in_EAX[5] = (fVar7 + in_EAX[0x245]) * 0.70710677;
      in_EAX[6] = (fVar8 + in_EAX[0x246]) * 0.70710677;
      in_EAX[7] = (fVar9 + in_EAX[0x247]) * 0.70710677;
      in_EAX[0x244] = (fVar6 - in_EAX[0x244]) * 0.70710677;
      in_EAX[0x245] = (fVar7 - in_EAX[0x245]) * 0.70710677;
      in_EAX[0x246] = (fVar8 - in_EAX[0x246]) * 0.70710677;
      in_EAX[0x247] = (fVar9 - in_EAX[0x247]) * 0.70710677;
      in_EAX = in_EAX + 8;
    } while (in_EAX != pfVar10);
    return;
  }
  if (in_EAX != in_EAX + 0x240) {
    pfVar10 = in_EAX + 1;
    do {
      fVar2 = pfVar10[-1];
      fVar3 = *pfVar10;
      fVar4 = pfVar10[1];
      pfVar10[-1] = (fVar2 + pfVar10[0x23f]) * 0.70710677;
      pfVar10[0x23f] = (fVar2 - pfVar10[0x23f]) * 0.70710677;
      *pfVar10 = (pfVar10[0x240] + *pfVar10) * 0.70710677;
      pfVar10[0x240] = (fVar3 - pfVar10[0x240]) * 0.70710677;
      pfVar10[1] = (pfVar10[0x241] + pfVar10[1]) * 0.70710677;
      pfVar10[0x241] = (fVar4 - pfVar10[0x241]) * 0.70710677;
      pfVar1 = pfVar10 + 2;
      pfVar10 = pfVar10 + 3;
    } while (pfVar1 != in_EAX + 0x240);
  }
  return;
}

// FUN_011443b0 @ 0x011443b0 (SporeApp(V2).c:2115131) [code_label]
void FUN_011443b0(void *this, int param_1, int param_2)
{
  extern uint LAB_01145bd4();
  short *psVar1;
  float fVar2;
  undefined4 uVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  int iVar13;
  uint uVar14;
  undefined *puVar15;
  float fVar16;
  short *local_1c;
  int local_18;
  uint local_14;
  int local_c;
  int local_8;
  int local_4;
  
  if ((*(char *)((int)this + 0x43) == '\x01') && ((*(byte *)((int)this + 0x44) & 1) != 0)) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  if ((*(char *)((int)this + 0x43) != '\x01') ||
     (bVar5 = true, (*(byte *)((int)this + 0x44) & 2) == 0)) {
    bVar5 = false;
  }
  if (!bVar4) {
    if (bVar5) {
      FUN_01144270();
    }
    return;
  }
  iVar13 = param_1 * 0x18;
  uVar6 = *(ushort *)((int)this + iVar13 + 0x158) & 1;
  iVar7 = 0;
  do {
    *(undefined4 *)(iVar7 + *(int *)((int)this + 0x2c8)) = 7;
    iVar7 = iVar7 + 4;
  } while (iVar7 < 0x900);
  if ((*(char *)((int)this + iVar13 + 0x15b) == '\0') ||
     (*(char *)((int)this + iVar13 + 0x15c) != '\x02')) {
    iVar10 = 0x1f;
    iVar13 = 0x11;
    iVar7 = 0;
    iVar8 = 0x46e;
    do {
      if (*(float *)(param_2 + (iVar8 + iVar13) * 4) != 0.0) {
        iVar7 = iVar13 + iVar10 * 0x12;
        break;
      }
      iVar13 = iVar13 + -1;
      if (iVar13 < 0) {
        iVar10 = iVar10 + -1;
        iVar8 = iVar8 + -0x12;
        iVar13 = 0x11;
      }
    } while (0x23f < iVar8);
    uVar9 = (uint)*(byte *)((int)this + 0x3c);
    iVar13 = 0;
    if (*(short *)(&DAT_014cb4d0 + uVar9 * 0x3c) <= iVar7) {
      puVar15 = &DAT_014cb4d0 + uVar9 * 0x3c;
      do {
        psVar1 = (short *)(puVar15 + 2);
        puVar15 = puVar15 + 2;
        iVar13 = iVar13 + 1;
      } while (*psVar1 <= iVar7);
    }
    iVar7 = (int)*(short *)(&DAT_014cb4d0 + (uVar9 * 0x1e + iVar13) * 2);
    if (iVar13 < 0x15) {
      local_1c = (short *)((int)this + iVar13 * 2 + 0x230);
      do {
        iVar8 = iVar13 + (uint)*(byte *)((int)this + 0x3c) * 0x1e;
        iVar8 = (int)*(short *)(&DAT_014cb4d2 + iVar8 * 2) -
                (int)*(short *)(&DAT_014cb4d0 + iVar8 * 2);
        if (3 < iVar8) {
          local_4 = (iVar8 - 4U >> 2) + 1;
          iVar10 = iVar7 * 4 + 0x904;
          iVar7 = iVar7 + local_4 * 4;
          iVar8 = iVar8 + local_4 * -4;
          do {
            *(int *)(iVar10 + -0x904 + *(int *)((int)this + 0x2c8)) = (int)*local_1c;
            if (*(int *)(iVar10 + -0x904 + *(int *)((int)this + 0x2c8)) != 7) {
              uVar9 = *(uint *)(iVar10 + -0x904 + *(int *)((int)this + 0x2c8));
              if (*(char *)((int)this + 0x3b) == '\0') {
                *(undefined4 *)(iVar10 + -0x904 + *(int *)((int)this + 0x2cc)) =
                     *(undefined4 *)(&DAT_014cb638 + uVar9 * 4);
              }
              else {
                iVar11 = *(int *)((int)this + 0x2d0);
                if (uVar9 == 0) {
                  *(undefined4 *)(iVar11 + -0x904 + iVar10) = 0x3f800000;
                  *(undefined4 *)(iVar11 + -4 + iVar10) = 0x3f800000;
                }
                else if ((uVar9 & 1) == 0) {
                  *(undefined4 *)(iVar11 + -0x904 + iVar10) = 0x3f800000;
                  *(undefined4 *)(iVar11 + -4 + iVar10) =
                       *(undefined4 *)(&DAT_014cb678 + ((uVar9 >> 1) + uVar6 * 0x20) * 4);
                }
                else {
                  *(undefined4 *)(iVar11 + -0x904 + iVar10) =
                       *(undefined4 *)(&DAT_014cb678 + ((uVar9 + 1 >> 1) + uVar6 * 0x20) * 4);
                  *(undefined4 *)(iVar11 + -4 + iVar10) = 0x3f800000;
                }
              }
            }
            *(int *)(*(int *)((int)this + 0x2c8) + -0x900 + iVar10) = (int)*local_1c;
            if (*(int *)(*(int *)((int)this + 0x2c8) + -0x900 + iVar10) != 7) {
              uVar9 = *(uint *)(*(int *)((int)this + 0x2c8) + -0x900 + iVar10);
              if (*(char *)((int)this + 0x3b) == '\0') {
                *(undefined4 *)(*(int *)((int)this + 0x2cc) + -0x900 + iVar10) =
                     *(undefined4 *)(&DAT_014cb638 + uVar9 * 4);
              }
              else {
                iVar11 = *(int *)((int)this + 0x2d0);
                if (uVar9 == 0) {
                  *(undefined4 *)(iVar11 + -0x900 + iVar10) = 0x3f800000;
                  *(undefined4 *)(iVar11 + iVar10) = 0x3f800000;
                }
                else if ((uVar9 & 1) == 0) {
                  *(undefined4 *)(iVar11 + -0x900 + iVar10) = 0x3f800000;
                  *(undefined4 *)(iVar11 + iVar10) =
                       *(undefined4 *)(&DAT_014cb678 + ((uVar9 >> 1) + uVar6 * 0x20) * 4);
                }
                else {
                  *(undefined4 *)(iVar11 + -0x900 + iVar10) =
                       *(undefined4 *)(&DAT_014cb678 + ((uVar9 + 1 >> 1) + uVar6 * 0x20) * 4);
                  *(undefined4 *)(iVar11 + iVar10) = 0x3f800000;
                }
              }
            }
            *(int *)(iVar10 + -0x8fc + *(int *)((int)this + 0x2c8)) = (int)*local_1c;
            if (*(int *)(iVar10 + -0x8fc + *(int *)((int)this + 0x2c8)) != 7) {
              uVar9 = *(uint *)(iVar10 + -0x8fc + *(int *)((int)this + 0x2c8));
              if (*(char *)((int)this + 0x3b) == '\0') {
                *(undefined4 *)(iVar10 + -0x8fc + *(int *)((int)this + 0x2cc)) =
                     *(undefined4 *)(&DAT_014cb638 + uVar9 * 4);
              }
              else {
                iVar11 = *(int *)((int)this + 0x2d0);
                if (uVar9 == 0) {
                  *(undefined4 *)(iVar11 + -0x8fc + iVar10) = 0x3f800000;
                  *(undefined4 *)(iVar11 + 4 + iVar10) = 0x3f800000;
                }
                else if ((uVar9 & 1) == 0) {
                  *(undefined4 *)(iVar11 + -0x8fc + iVar10) = 0x3f800000;
                  *(undefined4 *)(iVar11 + 4 + iVar10) =
                       *(undefined4 *)(&DAT_014cb678 + ((uVar9 >> 1) + uVar6 * 0x20) * 4);
                }
                else {
                  *(undefined4 *)(iVar11 + -0x8fc + iVar10) =
                       *(undefined4 *)(&DAT_014cb678 + ((uVar9 + 1 >> 1) + uVar6 * 0x20) * 4);
                  *(undefined4 *)(iVar11 + 4 + iVar10) = 0x3f800000;
                }
              }
            }
            *(int *)(iVar10 + -0x8f8 + *(int *)((int)this + 0x2c8)) = (int)*local_1c;
            if (*(int *)(iVar10 + -0x8f8 + *(int *)((int)this + 0x2c8)) != 7) {
              uVar9 = *(uint *)(iVar10 + -0x8f8 + *(int *)((int)this + 0x2c8));
              if (*(char *)((int)this + 0x3b) == '\0') {
                *(undefined4 *)(iVar10 + -0x8f8 + *(int *)((int)this + 0x2cc)) =
                     *(undefined4 *)(&DAT_014cb638 + uVar9 * 4);
              }
              else {
                iVar11 = *(int *)((int)this + 0x2d0);
                if (uVar9 == 0) {
                  *(undefined4 *)(iVar11 + -0x8f8 + iVar10) = 0x3f800000;
                  *(undefined4 *)(iVar11 + 8 + iVar10) = 0x3f800000;
                }
                else if ((uVar9 & 1) == 0) {
                  *(undefined4 *)(iVar11 + -0x8f8 + iVar10) = 0x3f800000;
                  *(undefined4 *)(iVar11 + 8 + iVar10) =
                       *(undefined4 *)(&DAT_014cb678 + ((uVar9 >> 1) + uVar6 * 0x20) * 4);
                }
                else {
                  *(undefined4 *)(iVar11 + -0x8f8 + iVar10) =
                       *(undefined4 *)(&DAT_014cb678 + ((uVar9 + 1 >> 1) + uVar6 * 0x20) * 4);
                  *(undefined4 *)(iVar11 + 8 + iVar10) = 0x3f800000;
                }
              }
            }
            iVar10 = iVar10 + 0x10;
            local_4 = local_4 + -1;
          } while (local_4 != 0);
        }
        for (; 0 < iVar8; iVar8 = iVar8 + -1) {
          *(int *)(*(int *)((int)this + 0x2c8) + iVar7 * 4) = (int)*local_1c;
          if (*(int *)(*(int *)((int)this + 0x2c8) + iVar7 * 4) != 7) {
            if (*(char *)((int)this + 0x3b) == '\0') {
              iVar10 = *(int *)((int)this + 0x2cc);
              uVar3 = *(undefined4 *)
                       (&DAT_014cb638 + *(int *)(*(int *)((int)this + 0x2c8) + iVar7 * 4) * 4);
LAB_011459db: ;
              *(undefined4 *)(iVar10 + iVar7 * 4) = uVar3;
            }
            else {
              uVar9 = *(uint *)(*(int *)((int)this + 0x2c8) + iVar7 * 4);
              iVar10 = *(int *)((int)this + 0x2d0);
              if (uVar9 == 0) {
                *(undefined4 *)(iVar10 + iVar7 * 4) = 0x3f800000;
                *(undefined4 *)(iVar10 + 0x900 + iVar7 * 4) = 0x3f800000;
              }
              else {
                if ((uVar9 & 1) != 0) {
                  uVar3 = *(undefined4 *)(&DAT_014cb678 + ((uVar9 + 1 >> 1) + uVar6 * 0x20) * 4);
                  *(undefined4 *)(iVar10 + 0x900 + iVar7 * 4) = 0x3f800000;
                  goto LAB_011459db;
                }
                *(undefined4 *)(iVar10 + iVar7 * 4) = 0x3f800000;
                *(undefined4 *)(iVar10 + 0x900 + iVar7 * 4) =
                     *(undefined4 *)(&DAT_014cb678 + ((uVar9 >> 1) + uVar6 * 0x20) * 4);
              }
            }
          }
          iVar7 = iVar7 + 1;
        }
        local_1c = local_1c + 1;
        iVar13 = iVar13 + 1;
      } while (iVar13 < 0x15);
    }
    iVar13 = (int)*(short *)(&DAT_014cb4f8 + (uint)*(byte *)((int)this + 0x3c) * 0x3c);
    iVar8 = 0x240 - *(short *)(&DAT_014cb4fa + (uint)*(byte *)((int)this + 0x3c) * 0x3c);
    if (3 < iVar8) {
      iVar10 = iVar7 * 4 + 0x900;
      do {
        if (0x11ff < iVar10) goto LAB_01145bd4;
        *(undefined4 *)(*(int *)((int)this + 0x2c8) + iVar7 * 4) =
             *(undefined4 *)(*(int *)((int)this + 0x2c8) + iVar13 * 4);
        if (*(char *)((int)this + 0x3b) == '\0') {
          *(undefined4 *)(*(int *)((int)this + 0x2cc) + iVar7 * 4) =
               *(undefined4 *)(*(int *)((int)this + 0x2cc) + iVar13 * 4);
        }
        else {
          *(undefined4 *)(*(int *)((int)this + 0x2d0) + iVar7 * 4) =
               *(undefined4 *)(*(int *)((int)this + 0x2d0) + iVar13 * 4);
          *(undefined4 *)(iVar10 + *(int *)((int)this + 0x2d0)) =
               *(undefined4 *)(*(int *)((int)this + 0x2d0) + 0x900 + iVar13 * 4);
        }
        iVar11 = iVar7 + 1;
        if (0x11ff < iVar10 + 4) goto LAB_01145bd4;
        *(undefined4 *)(*(int *)((int)this + 0x2c8) + iVar11 * 4) =
             *(undefined4 *)(*(int *)((int)this + 0x2c8) + iVar13 * 4);
        if (*(char *)((int)this + 0x3b) == '\0') {
          *(undefined4 *)(*(int *)((int)this + 0x2cc) + iVar11 * 4) =
               *(undefined4 *)(*(int *)((int)this + 0x2cc) + iVar13 * 4);
        }
        else {
          *(undefined4 *)(*(int *)((int)this + 0x2d0) + iVar11 * 4) =
               *(undefined4 *)(*(int *)((int)this + 0x2d0) + iVar13 * 4);
          *(undefined4 *)(iVar10 + 4 + *(int *)((int)this + 0x2d0)) =
               *(undefined4 *)(*(int *)((int)this + 0x2d0) + 0x900 + iVar13 * 4);
        }
        iVar11 = iVar7 + 2;
        if (0x11ff < iVar10 + 8) goto LAB_01145bd4;
        *(undefined4 *)(*(int *)((int)this + 0x2c8) + iVar11 * 4) =
             *(undefined4 *)(*(int *)((int)this + 0x2c8) + iVar13 * 4);
        if (*(char *)((int)this + 0x3b) == '\0') {
          *(undefined4 *)(*(int *)((int)this + 0x2cc) + iVar11 * 4) =
               *(undefined4 *)(*(int *)((int)this + 0x2cc) + iVar13 * 4);
        }
        else {
          *(undefined4 *)(*(int *)((int)this + 0x2d0) + iVar11 * 4) =
               *(undefined4 *)(*(int *)((int)this + 0x2d0) + iVar13 * 4);
          *(undefined4 *)(iVar10 + 8 + *(int *)((int)this + 0x2d0)) =
               *(undefined4 *)(*(int *)((int)this + 0x2d0) + 0x900 + iVar13 * 4);
        }
        iVar11 = iVar7 + 3;
        if (0x11ff < iVar10 + 0xc) goto LAB_01145bd4;
        *(undefined4 *)(*(int *)((int)this + 0x2c8) + iVar11 * 4) =
             *(undefined4 *)(*(int *)((int)this + 0x2c8) + iVar13 * 4);
        if (*(char *)((int)this + 0x3b) == '\0') {
          *(undefined4 *)(*(int *)((int)this + 0x2cc) + iVar11 * 4) =
               *(undefined4 *)(*(int *)((int)this + 0x2cc) + iVar13 * 4);
        }
        else {
          *(undefined4 *)(*(int *)((int)this + 0x2d0) + iVar11 * 4) =
               *(undefined4 *)(*(int *)((int)this + 0x2d0) + iVar13 * 4);
          *(undefined4 *)(iVar10 + 0xc + *(int *)((int)this + 0x2d0)) =
               *(undefined4 *)(*(int *)((int)this + 0x2d0) + 0x900 + iVar13 * 4);
        }
        iVar8 = iVar8 + -4;
        iVar7 = iVar7 + 4;
        iVar10 = iVar10 + 0x10;
      } while (3 < iVar8);
    }
    if (0 < iVar8) {
      iVar7 = iVar7 * 4;
      do {
        if (0x8ff < iVar7) break;
        *(undefined4 *)(iVar7 + *(int *)((int)this + 0x2c8)) =
             *(undefined4 *)(*(int *)((int)this + 0x2c8) + iVar13 * 4);
        if (*(char *)((int)this + 0x3b) == '\0') {
          *(undefined4 *)(iVar7 + *(int *)((int)this + 0x2cc)) =
               *(undefined4 *)(*(int *)((int)this + 0x2cc) + iVar13 * 4);
        }
        else {
          *(undefined4 *)(iVar7 + *(int *)((int)this + 0x2d0)) =
               *(undefined4 *)(*(int *)((int)this + 0x2d0) + iVar13 * 4);
          *(undefined4 *)(iVar7 + 0x900 + *(int *)((int)this + 0x2d0)) =
               *(undefined4 *)(*(int *)((int)this + 0x2d0) + 0x900 + iVar13 * 4);
        }
        iVar8 = iVar8 + -1;
        iVar7 = iVar7 + 4;
      } while (0 < iVar8);
    }
  }
  else {
    local_18 = 0;
    if (*(char *)((int)this + iVar13 + 0x15d) == '\0') {
      local_1c = (short *)0x17;
      do {
        iVar8 = -1;
        iVar7 = (uint)*(byte *)((int)this + 0x3c) * 0x3c;
        iVar13 = 0xc;
        do {
          iVar10 = (uint)(byte)(&DAT_014cb4ff)[iVar13 + iVar7] -
                   (uint)(byte)(&DAT_014cb4fe)[iVar13 + iVar7];
          if (0 < iVar10) {
            pfVar12 = (float *)(param_2 + 0x900 +
                               ((local_18 + 1) * iVar10 + -1 +
                               (uint)(byte)(&DAT_014cb4fe)[iVar13 + iVar7] * 3) * 4);
            iVar11 = iVar13;
            do {
              iVar13 = iVar11;
              if (*pfVar12 != 0.0) {
                iVar13 = -10;
                iVar10 = -10;
                iVar8 = iVar11;
              }
              iVar10 = iVar10 + -1;
              pfVar12 = pfVar12 + -1;
              iVar11 = iVar13;
            } while (0 < iVar10);
          }
          iVar13 = iVar13 + -1;
        } while (-1 < iVar13);
        while (iVar8 = iVar8 + 1, iVar8 < 0xc) {
          iVar13 = iVar8 + (uint)*(byte *)((int)this + 0x3c) * 0x3c;
          param_1 = (uint)(byte)(&DAT_014cb4ff)[iVar13] - (uint)(byte)(&DAT_014cb4fe)[iVar13];
          iVar13 = local_18 * param_1 + (uint)(byte)(&DAT_014cb4fe)[iVar13] * 3;
          if (3 < param_1) {
            psVar1 = (short *)((int)this + ((int)local_1c + iVar8) * 2 + 0x230);
            local_4 = (param_1 - 4U >> 2) + 1;
            iVar7 = iVar13 * 4 + 0x904;
            iVar13 = iVar13 + local_4 * 4;
            param_1 = param_1 + local_4 * -4;
            do {
              *(int *)(iVar7 + -0x904 + *(int *)((int)this + 0x2c8)) = (int)*psVar1;
              if (*(int *)(iVar7 + -0x904 + *(int *)((int)this + 0x2c8)) != 7) {
                uVar9 = *(uint *)(iVar7 + -0x904 + *(int *)((int)this + 0x2c8));
                if (*(char *)((int)this + 0x3b) == '\0') {
                  *(undefined4 *)(iVar7 + -0x904 + *(int *)((int)this + 0x2cc)) =
                       *(undefined4 *)(&DAT_014cb638 + uVar9 * 4);
                }
                else {
                  iVar10 = *(int *)((int)this + 0x2d0);
                  if (uVar9 == 0) {
                    *(undefined4 *)(iVar7 + -0x904 + iVar10) = 0x3f800000;
                    *(undefined4 *)(iVar7 + -4 + iVar10) = 0x3f800000;
                  }
                  else if ((uVar9 & 1) == 0) {
                    *(undefined4 *)(iVar7 + -0x904 + iVar10) = 0x3f800000;
                    *(undefined4 *)(iVar7 + -4 + iVar10) =
                         *(undefined4 *)(&DAT_014cb678 + ((uVar9 >> 1) + uVar6 * 0x20) * 4);
                  }
                  else {
                    *(undefined4 *)(iVar7 + -0x904 + iVar10) =
                         *(undefined4 *)(&DAT_014cb678 + ((uVar9 + 1 >> 1) + uVar6 * 0x20) * 4);
                    *(undefined4 *)(iVar7 + -4 + iVar10) = 0x3f800000;
                  }
                }
              }
              *(int *)(*(int *)((int)this + 0x2c8) + -0x900 + iVar7) = (int)*psVar1;
              if (*(int *)(*(int *)((int)this + 0x2c8) + -0x900 + iVar7) != 7) {
                uVar9 = *(uint *)(*(int *)((int)this + 0x2c8) + -0x900 + iVar7);
                if (*(char *)((int)this + 0x3b) == '\0') {
                  *(undefined4 *)(*(int *)((int)this + 0x2cc) + -0x900 + iVar7) =
                       *(undefined4 *)(&DAT_014cb638 + uVar9 * 4);
                }
                else {
                  iVar10 = *(int *)((int)this + 0x2d0);
                  if (uVar9 == 0) {
                    *(undefined4 *)(iVar7 + -0x900 + iVar10) = 0x3f800000;
                    *(undefined4 *)(iVar7 + iVar10) = 0x3f800000;
                  }
                  else if ((uVar9 & 1) == 0) {
                    *(undefined4 *)(iVar7 + -0x900 + iVar10) = 0x3f800000;
                    *(undefined4 *)(iVar7 + iVar10) =
                         *(undefined4 *)(&DAT_014cb678 + ((uVar9 >> 1) + uVar6 * 0x20) * 4);
                  }
                  else {
                    *(undefined4 *)(iVar7 + -0x900 + iVar10) =
                         *(undefined4 *)(&DAT_014cb678 + ((uVar9 + 1 >> 1) + uVar6 * 0x20) * 4);
                    *(undefined4 *)(iVar7 + iVar10) = 0x3f800000;
                  }
                }
              }
              *(int *)(iVar7 + -0x8fc + *(int *)((int)this + 0x2c8)) = (int)*psVar1;
              if (*(int *)(iVar7 + -0x8fc + *(int *)((int)this + 0x2c8)) != 7) {
                uVar9 = *(uint *)(iVar7 + -0x8fc + *(int *)((int)this + 0x2c8));
                if (*(char *)((int)this + 0x3b) == '\0') {
                  *(undefined4 *)(iVar7 + -0x8fc + *(int *)((int)this + 0x2cc)) =
                       *(undefined4 *)(&DAT_014cb638 + uVar9 * 4);
                }
                else {
                  iVar10 = *(int *)((int)this + 0x2d0);
                  if (uVar9 == 0) {
                    *(undefined4 *)(iVar7 + -0x8fc + iVar10) = 0x3f800000;
                    *(undefined4 *)(iVar7 + 4 + iVar10) = 0x3f800000;
                  }
                  else if ((uVar9 & 1) == 0) {
                    *(undefined4 *)(iVar7 + -0x8fc + iVar10) = 0x3f800000;
                    *(undefined4 *)(iVar7 + 4 + iVar10) =
                         *(undefined4 *)(&DAT_014cb678 + ((uVar9 >> 1) + uVar6 * 0x20) * 4);
                  }
                  else {
                    *(undefined4 *)(iVar7 + -0x8fc + iVar10) =
                         *(undefined4 *)(&DAT_014cb678 + ((uVar9 + 1 >> 1) + uVar6 * 0x20) * 4);
                    *(undefined4 *)(iVar7 + 4 + iVar10) = 0x3f800000;
                  }
                }
              }
              *(int *)(iVar7 + -0x8f8 + *(int *)((int)this + 0x2c8)) = (int)*psVar1;
              if (*(int *)(iVar7 + -0x8f8 + *(int *)((int)this + 0x2c8)) != 7) {
                uVar9 = *(uint *)(iVar7 + -0x8f8 + *(int *)((int)this + 0x2c8));
                if (*(char *)((int)this + 0x3b) == '\0') {
                  *(undefined4 *)(iVar7 + -0x8f8 + *(int *)((int)this + 0x2cc)) =
                       *(undefined4 *)(&DAT_014cb638 + uVar9 * 4);
                }
                else {
                  iVar10 = *(int *)((int)this + 0x2d0);
                  if (uVar9 == 0) {
                    *(undefined4 *)(iVar7 + -0x8f8 + iVar10) = 0x3f800000;
                    *(undefined4 *)(iVar7 + 8 + iVar10) = 0x3f800000;
                  }
                  else if ((uVar9 & 1) == 0) {
                    *(undefined4 *)(iVar7 + -0x8f8 + iVar10) = 0x3f800000;
                    *(undefined4 *)(iVar7 + 8 + iVar10) =
                         *(undefined4 *)(&DAT_014cb678 + ((uVar9 >> 1) + uVar6 * 0x20) * 4);
                  }
                  else {
                    *(undefined4 *)(iVar7 + -0x8f8 + iVar10) =
                         *(undefined4 *)(&DAT_014cb678 + ((uVar9 + 1 >> 1) + uVar6 * 0x20) * 4);
                    *(undefined4 *)(iVar7 + 8 + iVar10) = 0x3f800000;
                  }
                }
              }
              iVar7 = iVar7 + 0x10;
              local_4 = local_4 + -1;
            } while (local_4 != 0);
          }
          if (0 < param_1) {
            iVar13 = iVar13 * 4;
            do {
              *(int *)(iVar13 + *(int *)((int)this + 0x2c8)) =
                   (int)*(short *)((int)this + ((int)local_1c + iVar8) * 2 + 0x230);
              if (*(int *)(iVar13 + *(int *)((int)this + 0x2c8)) != 7) {
                uVar9 = *(uint *)(iVar13 + *(int *)((int)this + 0x2c8));
                if (*(char *)((int)this + 0x3b) == '\0') {
                  iVar7 = *(int *)((int)this + 0x2cc);
                  uVar3 = *(undefined4 *)(&DAT_014cb638 + uVar9 * 4);
LAB_01145372: ;
                  *(undefined4 *)(iVar13 + iVar7) = uVar3;
                }
                else {
                  iVar7 = *(int *)((int)this + 0x2d0);
                  if (uVar9 == 0) {
                    *(undefined4 *)(iVar13 + iVar7) = 0x3f800000;
                    *(undefined4 *)(iVar13 + 0x900 + iVar7) = 0x3f800000;
                  }
                  else {
                    if ((uVar9 & 1) != 0) {
                      uVar3 = *(undefined4 *)(&DAT_014cb678 + ((uVar9 + 1 >> 1) + uVar6 * 0x20) * 4)
                      ;
                      *(undefined4 *)(iVar13 + 0x900 + iVar7) = 0x3f800000;
                      goto LAB_01145372;
                    }
                    *(undefined4 *)(iVar13 + iVar7) = 0x3f800000;
                    *(undefined4 *)(iVar13 + 0x900 + iVar7) =
                         *(undefined4 *)(&DAT_014cb678 + ((uVar9 >> 1) + uVar6 * 0x20) * 4);
                  }
                }
              }
              param_1 = param_1 + -1;
              iVar13 = iVar13 + 4;
            } while (0 < param_1);
          }
        }
        uVar9 = (uint)*(byte *)((int)this + 0x3c);
        uVar14 = (uint)(byte)(&DAT_014cb509)[uVar9 * 0x3c];
        iVar8 = (byte)(&DAT_014cb50a)[uVar9 * 0x3c] - uVar14;
        iVar7 = (uVar14 - (byte)(&DAT_014cb508)[uVar9 * 0x3c]) * local_18 +
                (uint)(byte)(&DAT_014cb508)[uVar9 * 0x3c] * 3;
        iVar13 = local_18 * iVar8 + uVar14 * 3;
        if (3 < iVar8) {
          iVar11 = (iVar8 - 4U >> 2) + 1;
          iVar10 = iVar13 * 4 + 8;
          iVar13 = iVar13 + iVar11 * 4;
          iVar8 = iVar8 + iVar11 * -4;
          do {
            *(undefined4 *)(*(int *)((int)this + 0x2c8) + -8 + iVar10) =
                 *(undefined4 *)(*(int *)((int)this + 0x2c8) + iVar7 * 4);
            if (*(char *)((int)this + 0x3b) == '\0') {
              *(undefined4 *)(*(int *)((int)this + 0x2cc) + -8 + iVar10) =
                   *(undefined4 *)(*(int *)((int)this + 0x2cc) + iVar7 * 4);
            }
            else {
              *(undefined4 *)(*(int *)((int)this + 0x2d0) + -8 + iVar10) =
                   *(undefined4 *)(*(int *)((int)this + 0x2d0) + iVar7 * 4);
              *(undefined4 *)(*(int *)((int)this + 0x2d0) + 0x8f8 + iVar10) =
                   *(undefined4 *)(*(int *)((int)this + 0x2d0) + 0x900 + iVar7 * 4);
            }
            *(undefined4 *)(*(int *)((int)this + 0x2c8) + -4 + iVar10) =
                 *(undefined4 *)(*(int *)((int)this + 0x2c8) + iVar7 * 4);
            if (*(char *)((int)this + 0x3b) == '\0') {
              *(undefined4 *)(*(int *)((int)this + 0x2cc) + -4 + iVar10) =
                   *(undefined4 *)(*(int *)((int)this + 0x2cc) + iVar7 * 4);
            }
            else {
              *(undefined4 *)(*(int *)((int)this + 0x2d0) + -4 + iVar10) =
                   *(undefined4 *)(*(int *)((int)this + 0x2d0) + iVar7 * 4);
              *(undefined4 *)(*(int *)((int)this + 0x2d0) + 0x8fc + iVar10) =
                   *(undefined4 *)(*(int *)((int)this + 0x2d0) + 0x900 + iVar7 * 4);
            }
            *(undefined4 *)(*(int *)((int)this + 0x2c8) + iVar10) =
                 *(undefined4 *)(*(int *)((int)this + 0x2c8) + iVar7 * 4);
            if (*(char *)((int)this + 0x3b) == '\0') {
              *(undefined4 *)(*(int *)((int)this + 0x2cc) + iVar10) =
                   *(undefined4 *)(*(int *)((int)this + 0x2cc) + iVar7 * 4);
            }
            else {
              *(undefined4 *)(*(int *)((int)this + 0x2d0) + iVar10) =
                   *(undefined4 *)(*(int *)((int)this + 0x2d0) + iVar7 * 4);
              *(undefined4 *)(*(int *)((int)this + 0x2d0) + 0x900 + iVar10) =
                   *(undefined4 *)(*(int *)((int)this + 0x2d0) + 0x900 + iVar7 * 4);
            }
            *(undefined4 *)(*(int *)((int)this + 0x2c8) + 4 + iVar10) =
                 *(undefined4 *)(*(int *)((int)this + 0x2c8) + iVar7 * 4);
            if (*(char *)((int)this + 0x3b) == '\0') {
              *(undefined4 *)(*(int *)((int)this + 0x2cc) + 4 + iVar10) =
                   *(undefined4 *)(*(int *)((int)this + 0x2cc) + iVar7 * 4);
            }
            else {
              *(undefined4 *)(*(int *)((int)this + 0x2d0) + 4 + iVar10) =
                   *(undefined4 *)(*(int *)((int)this + 0x2d0) + iVar7 * 4);
              *(undefined4 *)(*(int *)((int)this + 0x2d0) + 0x904 + iVar10) =
                   *(undefined4 *)(*(int *)((int)this + 0x2d0) + 0x900 + iVar7 * 4);
            }
            iVar10 = iVar10 + 0x10;
            iVar11 = iVar11 + -1;
          } while (iVar11 != 0);
        }
        if (0 < iVar8) {
          iVar13 = iVar13 * 4;
          do {
            *(undefined4 *)(iVar13 + *(int *)((int)this + 0x2c8)) =
                 *(undefined4 *)(*(int *)((int)this + 0x2c8) + iVar7 * 4);
            if (*(char *)((int)this + 0x3b) == '\0') {
              *(undefined4 *)(iVar13 + *(int *)((int)this + 0x2cc)) =
                   *(undefined4 *)(*(int *)((int)this + 0x2cc) + iVar7 * 4);
            }
            else {
              *(undefined4 *)(iVar13 + *(int *)((int)this + 0x2d0)) =
                   *(undefined4 *)(*(int *)((int)this + 0x2d0) + iVar7 * 4);
              *(undefined4 *)(iVar13 + 0x900 + *(int *)((int)this + 0x2d0)) =
                   *(undefined4 *)(*(int *)((int)this + 0x2d0) + 0x900 + iVar7 * 4);
            }
            iVar8 = iVar8 + -1;
            iVar13 = iVar13 + 4;
          } while (0 < iVar8);
        }
        local_1c = (short *)((int)local_1c + 0xd);
        local_18 = local_18 + 1;
      } while (local_1c < 0x3e);
    }
    else {
      local_c = 0;
      local_14 = 0x17;
      do {
        iVar8 = (uint)*(byte *)((int)this + 0x3c) * 0x3c;
        iVar7 = 2;
        iVar13 = 0xc;
        do {
          iVar10 = (uint)(byte)(&DAT_014cb4ff)[iVar13 + iVar8] -
                   (uint)(byte)(&DAT_014cb4fe)[iVar13 + iVar8];
          if (0 < iVar10) {
            pfVar12 = (float *)(param_2 + 0x900 +
                               ((local_18 + 1) * iVar10 + -1 +
                               (uint)(byte)(&DAT_014cb4fe)[iVar13 + iVar8] * 3) * 4);
            iVar11 = iVar13;
            do {
              iVar13 = iVar11;
              if (*pfVar12 != 0.0) {
                iVar13 = -10;
                iVar10 = -10;
                iVar7 = iVar11;
              }
              iVar10 = iVar10 + -1;
              pfVar12 = pfVar12 + -1;
              iVar11 = iVar13;
            } while (0 < iVar10);
          }
          iVar13 = iVar13 + -1;
        } while (2 < iVar13);
        iVar7 = iVar7 + 1;
        if (local_c < iVar7) {
          local_c = iVar7;
        }
        for (; iVar7 < 0xc; iVar7 = iVar7 + 1) {
          iVar13 = iVar7 + (uint)*(byte *)((int)this + 0x3c) * 0x3c;
          param_1 = (uint)(byte)(&DAT_014cb4ff)[iVar13] - (uint)(byte)(&DAT_014cb4fe)[iVar13];
          iVar13 = param_1 * local_18 + (uint)(byte)(&DAT_014cb4fe)[iVar13] * 3;
          if (3 < param_1) {
            psVar1 = (short *)((int)this + (local_14 + iVar7) * 2 + 0x230);
            local_8 = (param_1 - 4U >> 2) + 1;
            iVar8 = iVar13 * 4 + 0x904;
            iVar13 = iVar13 + local_8 * 4;
            param_1 = param_1 + local_8 * -4;
            do {
              *(int *)(iVar8 + -0x904 + *(int *)((int)this + 0x2c8)) = (int)*psVar1;
              if (*(int *)(iVar8 + -0x904 + *(int *)((int)this + 0x2c8)) != 7) {
                uVar9 = *(uint *)(iVar8 + -0x904 + *(int *)((int)this + 0x2c8));
                if (*(char *)((int)this + 0x3b) == '\0') {
                  *(undefined4 *)(iVar8 + -0x904 + *(int *)((int)this + 0x2cc)) =
                       *(undefined4 *)(&DAT_014cb638 + uVar9 * 4);
                }
                else {
                  iVar10 = *(int *)((int)this + 0x2d0);
                  if (uVar9 == 0) {
                    *(undefined4 *)(iVar8 + -0x904 + iVar10) = 0x3f800000;
                    *(undefined4 *)(iVar8 + -4 + iVar10) = 0x3f800000;
                  }
                  else if ((uVar9 & 1) == 0) {
                    *(undefined4 *)(iVar8 + -0x904 + iVar10) = 0x3f800000;
                    *(undefined4 *)(iVar8 + -4 + iVar10) =
                         *(undefined4 *)(&DAT_014cb678 + ((uVar9 >> 1) + uVar6 * 0x20) * 4);
                  }
                  else {
                    *(undefined4 *)(iVar8 + -0x904 + iVar10) =
                         *(undefined4 *)(&DAT_014cb678 + ((uVar9 + 1 >> 1) + uVar6 * 0x20) * 4);
                    *(undefined4 *)(iVar8 + -4 + iVar10) = 0x3f800000;
                  }
                }
              }
              *(int *)(iVar8 + -0x900 + *(int *)((int)this + 0x2c8)) = (int)*psVar1;
              if (*(int *)(iVar8 + -0x900 + *(int *)((int)this + 0x2c8)) != 7) {
                uVar9 = *(uint *)(iVar8 + -0x900 + *(int *)((int)this + 0x2c8));
                if (*(char *)((int)this + 0x3b) == '\0') {
                  *(undefined4 *)(*(int *)((int)this + 0x2cc) + -0x900 + iVar8) =
                       *(undefined4 *)(&DAT_014cb638 + uVar9 * 4);
                }
                else {
                  iVar10 = *(int *)((int)this + 0x2d0);
                  if (uVar9 == 0) {
                    *(undefined4 *)(iVar8 + -0x900 + iVar10) = 0x3f800000;
                    *(undefined4 *)(iVar8 + iVar10) = 0x3f800000;
                  }
                  else if ((uVar9 & 1) == 0) {
                    *(undefined4 *)(iVar8 + -0x900 + iVar10) = 0x3f800000;
                    *(undefined4 *)(iVar8 + iVar10) =
                         *(undefined4 *)(&DAT_014cb678 + ((uVar9 >> 1) + uVar6 * 0x20) * 4);
                  }
                  else {
                    *(undefined4 *)(iVar8 + -0x900 + iVar10) =
                         *(undefined4 *)(&DAT_014cb678 + ((uVar9 + 1 >> 1) + uVar6 * 0x20) * 4);
                    *(undefined4 *)(iVar8 + iVar10) = 0x3f800000;
                  }
                }
              }
              *(int *)(iVar8 + -0x8fc + *(int *)((int)this + 0x2c8)) = (int)*psVar1;
              if (*(int *)(iVar8 + -0x8fc + *(int *)((int)this + 0x2c8)) != 7) {
                uVar9 = *(uint *)(iVar8 + -0x8fc + *(int *)((int)this + 0x2c8));
                if (*(char *)((int)this + 0x3b) == '\0') {
                  *(undefined4 *)(iVar8 + -0x8fc + *(int *)((int)this + 0x2cc)) =
                       *(undefined4 *)(&DAT_014cb638 + uVar9 * 4);
                }
                else {
                  iVar10 = *(int *)((int)this + 0x2d0);
                  if (uVar9 == 0) {
                    *(undefined4 *)(iVar8 + -0x8fc + iVar10) = 0x3f800000;
                    *(undefined4 *)(iVar8 + 4 + iVar10) = 0x3f800000;
                  }
                  else if ((uVar9 & 1) == 0) {
                    *(undefined4 *)(iVar8 + -0x8fc + iVar10) = 0x3f800000;
                    *(undefined4 *)(iVar8 + 4 + iVar10) =
                         *(undefined4 *)(&DAT_014cb678 + ((uVar9 >> 1) + uVar6 * 0x20) * 4);
                  }
                  else {
                    *(undefined4 *)(iVar8 + -0x8fc + iVar10) =
                         *(undefined4 *)(&DAT_014cb678 + ((uVar9 + 1 >> 1) + uVar6 * 0x20) * 4);
                    *(undefined4 *)(iVar8 + 4 + iVar10) = 0x3f800000;
                  }
                }
              }
              *(int *)(iVar8 + -0x8f8 + *(int *)((int)this + 0x2c8)) = (int)*psVar1;
              if (*(int *)(iVar8 + -0x8f8 + *(int *)((int)this + 0x2c8)) != 7) {
                uVar9 = *(uint *)(iVar8 + -0x8f8 + *(int *)((int)this + 0x2c8));
                if (*(char *)((int)this + 0x3b) == '\0') {
                  *(undefined4 *)(iVar8 + -0x8f8 + *(int *)((int)this + 0x2cc)) =
                       *(undefined4 *)(&DAT_014cb638 + uVar9 * 4);
                }
                else {
                  iVar10 = *(int *)((int)this + 0x2d0);
                  if (uVar9 == 0) {
                    *(undefined4 *)(iVar8 + -0x8f8 + iVar10) = 0x3f800000;
                    *(undefined4 *)(iVar8 + 8 + iVar10) = 0x3f800000;
                  }
                  else if ((uVar9 & 1) == 0) {
                    *(undefined4 *)(iVar8 + -0x8f8 + iVar10) = 0x3f800000;
                    *(undefined4 *)(iVar8 + 8 + iVar10) =
                         *(undefined4 *)(&DAT_014cb678 + ((uVar9 >> 1) + uVar6 * 0x20) * 4);
                  }
                  else {
                    *(undefined4 *)(iVar8 + -0x8f8 + iVar10) =
                         *(undefined4 *)(&DAT_014cb678 + ((uVar9 + 1 >> 1) + uVar6 * 0x20) * 4);
                    *(undefined4 *)(iVar8 + 8 + iVar10) = 0x3f800000;
                  }
                }
              }
              iVar8 = iVar8 + 0x10;
              local_8 = local_8 + -1;
            } while (local_8 != 0);
          }
          if (0 < param_1) {
            iVar13 = iVar13 * 4;
            do {
              *(int *)(iVar13 + *(int *)((int)this + 0x2c8)) =
                   (int)*(short *)((int)this + (local_14 + iVar7) * 2 + 0x230);
              if (*(int *)(iVar13 + *(int *)((int)this + 0x2c8)) != 7) {
                uVar9 = *(uint *)(iVar13 + *(int *)((int)this + 0x2c8));
                if (*(char *)((int)this + 0x3b) == '\0') {
                  iVar8 = *(int *)((int)this + 0x2cc);
                  uVar3 = *(undefined4 *)(&DAT_014cb638 + uVar9 * 4);
LAB_011448a2: ;
                  *(undefined4 *)(iVar13 + iVar8) = uVar3;
                }
                else {
                  iVar8 = *(int *)((int)this + 0x2d0);
                  if (uVar9 == 0) {
                    *(undefined4 *)(iVar13 + iVar8) = 0x3f800000;
                    *(undefined4 *)(iVar13 + 0x900 + iVar8) = 0x3f800000;
                  }
                  else {
                    if ((uVar9 & 1) != 0) {
                      uVar3 = *(undefined4 *)(&DAT_014cb678 + ((uVar9 + 1 >> 1) + uVar6 * 0x20) * 4)
                      ;
                      *(undefined4 *)(iVar13 + 0x900 + iVar8) = 0x3f800000;
                      goto LAB_011448a2;
                    }
                    *(undefined4 *)(iVar13 + iVar8) = 0x3f800000;
                    *(undefined4 *)(iVar13 + 0x900 + iVar8) =
                         *(undefined4 *)(&DAT_014cb678 + ((uVar9 >> 1) + uVar6 * 0x20) * 4);
                  }
                }
              }
              param_1 = param_1 + -1;
              iVar13 = iVar13 + 4;
            } while (0 < param_1);
          }
        }
        uVar9 = (uint)*(byte *)((int)this + 0x3c);
        uVar14 = (uint)(byte)(&DAT_014cb509)[uVar9 * 0x3c];
        iVar8 = (byte)(&DAT_014cb50a)[uVar9 * 0x3c] - uVar14;
        iVar7 = (uVar14 - (byte)(&DAT_014cb508)[uVar9 * 0x3c]) * local_18 +
                (uint)(byte)(&DAT_014cb508)[uVar9 * 0x3c] * 3;
        iVar13 = iVar8 * local_18 + uVar14 * 3;
        if (3 < iVar8) {
          iVar11 = (iVar8 - 4U >> 2) + 1;
          iVar10 = iVar13 * 4 + 8;
          iVar13 = iVar13 + iVar11 * 4;
          iVar8 = iVar8 + iVar11 * -4;
          do {
            *(undefined4 *)(*(int *)((int)this + 0x2c8) + -8 + iVar10) =
                 *(undefined4 *)(*(int *)((int)this + 0x2c8) + iVar7 * 4);
            if (*(char *)((int)this + 0x3b) == '\0') {
              *(undefined4 *)(*(int *)((int)this + 0x2cc) + -8 + iVar10) =
                   *(undefined4 *)(*(int *)((int)this + 0x2cc) + iVar7 * 4);
            }
            else {
              *(undefined4 *)(*(int *)((int)this + 0x2d0) + -8 + iVar10) =
                   *(undefined4 *)(*(int *)((int)this + 0x2d0) + iVar7 * 4);
              *(undefined4 *)(*(int *)((int)this + 0x2d0) + 0x8f8 + iVar10) =
                   *(undefined4 *)(*(int *)((int)this + 0x2d0) + 0x900 + iVar7 * 4);
            }
            *(undefined4 *)(*(int *)((int)this + 0x2c8) + -4 + iVar10) =
                 *(undefined4 *)(*(int *)((int)this + 0x2c8) + iVar7 * 4);
            if (*(char *)((int)this + 0x3b) == '\0') {
              *(undefined4 *)(*(int *)((int)this + 0x2cc) + -4 + iVar10) =
                   *(undefined4 *)(*(int *)((int)this + 0x2cc) + iVar7 * 4);
            }
            else {
              *(undefined4 *)(*(int *)((int)this + 0x2d0) + -4 + iVar10) =
                   *(undefined4 *)(*(int *)((int)this + 0x2d0) + iVar7 * 4);
              *(undefined4 *)(*(int *)((int)this + 0x2d0) + 0x8fc + iVar10) =
                   *(undefined4 *)(*(int *)((int)this + 0x2d0) + 0x900 + iVar7 * 4);
            }
            *(undefined4 *)(*(int *)((int)this + 0x2c8) + iVar10) =
                 *(undefined4 *)(*(int *)((int)this + 0x2c8) + iVar7 * 4);
            if (*(char *)((int)this + 0x3b) == '\0') {
              *(undefined4 *)(*(int *)((int)this + 0x2cc) + iVar10) =
                   *(undefined4 *)(*(int *)((int)this + 0x2cc) + iVar7 * 4);
            }
            else {
              *(undefined4 *)(*(int *)((int)this + 0x2d0) + iVar10) =
                   *(undefined4 *)(*(int *)((int)this + 0x2d0) + iVar7 * 4);
              *(undefined4 *)(*(int *)((int)this + 0x2d0) + 0x900 + iVar10) =
                   *(undefined4 *)(*(int *)((int)this + 0x2d0) + 0x900 + iVar7 * 4);
            }
            *(undefined4 *)(*(int *)((int)this + 0x2c8) + 4 + iVar10) =
                 *(undefined4 *)(*(int *)((int)this + 0x2c8) + iVar7 * 4);
            if (*(char *)((int)this + 0x3b) == '\0') {
              *(undefined4 *)(*(int *)((int)this + 0x2cc) + 4 + iVar10) =
                   *(undefined4 *)(*(int *)((int)this + 0x2cc) + iVar7 * 4);
            }
            else {
              *(undefined4 *)(*(int *)((int)this + 0x2d0) + 4 + iVar10) =
                   *(undefined4 *)(*(int *)((int)this + 0x2d0) + iVar7 * 4);
              *(undefined4 *)(*(int *)((int)this + 0x2d0) + 0x904 + iVar10) =
                   *(undefined4 *)(*(int *)((int)this + 0x2d0) + 0x900 + iVar7 * 4);
            }
            iVar10 = iVar10 + 0x10;
            iVar11 = iVar11 + -1;
          } while (iVar11 != 0);
        }
        if (0 < iVar8) {
          iVar13 = iVar13 * 4;
          do {
            *(undefined4 *)(*(int *)((int)this + 0x2c8) + iVar13) =
                 *(undefined4 *)(*(int *)((int)this + 0x2c8) + iVar7 * 4);
            if (*(char *)((int)this + 0x3b) == '\0') {
              *(undefined4 *)(*(int *)((int)this + 0x2cc) + iVar13) =
                   *(undefined4 *)(*(int *)((int)this + 0x2cc) + iVar7 * 4);
            }
            else {
              *(undefined4 *)(*(int *)((int)this + 0x2d0) + iVar13) =
                   *(undefined4 *)(*(int *)((int)this + 0x2d0) + iVar7 * 4);
              *(undefined4 *)(*(int *)((int)this + 0x2d0) + 0x900 + iVar13) =
                   *(undefined4 *)(*(int *)((int)this + 0x2d0) + 0x900 + iVar7 * 4);
            }
            iVar8 = iVar8 + -1;
            iVar13 = iVar13 + 4;
          } while (0 < iVar8);
        }
        local_14 = local_14 + 0xd;
        local_18 = local_18 + 1;
      } while (local_14 < 0x3e);
      if (local_c < 4) {
        iVar10 = 2;
        iVar7 = 0x11;
        iVar13 = -1;
        iVar8 = 0x264;
        do {
          if (*(float *)(param_2 + (iVar8 + iVar7) * 4) != 0.0) {
            iVar13 = iVar7 + iVar10 * 0x12;
            break;
          }
          iVar7 = iVar7 + -1;
          if (iVar7 < 0) {
            iVar10 = iVar10 + -1;
            iVar8 = iVar8 + -0x12;
            iVar7 = 0x11;
          }
        } while (0x23f < iVar8);
        uVar9 = (uint)*(byte *)((int)this + 0x3c);
        iVar7 = 0;
        if (*(short *)(&DAT_014cb4d0 + uVar9 * 0x3c) <= iVar13) {
          puVar15 = &DAT_014cb4d0 + uVar9 * 0x3c;
          do {
            psVar1 = (short *)(puVar15 + 2);
            puVar15 = puVar15 + 2;
            iVar7 = iVar7 + 1;
          } while (*psVar1 <= iVar13);
        }
        iVar13 = (int)*(short *)(&DAT_014cb4d0 + (uVar9 * 0x1e + iVar7) * 2);
        if (iVar7 < 8) {
          local_1c = (short *)((int)this + iVar7 * 2 + 0x230);
          do {
            iVar8 = iVar7 + (uint)*(byte *)((int)this + 0x3c) * 0x1e;
            iVar8 = (int)*(short *)(&DAT_014cb4d2 + iVar8 * 2) -
                    (int)*(short *)(&DAT_014cb4d0 + iVar8 * 2);
            if (3 < iVar8) {
              local_4 = (iVar8 - 4U >> 2) + 1;
              iVar10 = iVar13 * 4 + 0x904;
              iVar13 = iVar13 + local_4 * 4;
              iVar8 = iVar8 + local_4 * -4;
              do {
                *(int *)(iVar10 + -0x904 + *(int *)((int)this + 0x2c8)) = (int)*local_1c;
                if (*(int *)(iVar10 + -0x904 + *(int *)((int)this + 0x2c8)) != 7) {
                  uVar9 = *(uint *)(iVar10 + -0x904 + *(int *)((int)this + 0x2c8));
                  if (*(char *)((int)this + 0x3b) == '\0') {
                    *(undefined4 *)(iVar10 + -0x904 + *(int *)((int)this + 0x2cc)) =
                         *(undefined4 *)(&DAT_014cb638 + uVar9 * 4);
                  }
                  else {
                    iVar11 = *(int *)((int)this + 0x2d0);
                    if (uVar9 == 0) {
                      *(undefined4 *)(iVar10 + -0x904 + iVar11) = 0x3f800000;
                      *(undefined4 *)(iVar10 + -4 + iVar11) = 0x3f800000;
                    }
                    else if ((uVar9 & 1) == 0) {
                      *(undefined4 *)(iVar10 + -0x904 + iVar11) = 0x3f800000;
                      *(undefined4 *)(iVar10 + -4 + iVar11) =
                           *(undefined4 *)(&DAT_014cb678 + ((uVar9 >> 1) + uVar6 * 0x20) * 4);
                    }
                    else {
                      *(undefined4 *)(iVar10 + -0x904 + iVar11) =
                           *(undefined4 *)(&DAT_014cb678 + ((uVar9 + 1 >> 1) + uVar6 * 0x20) * 4);
                      *(undefined4 *)(iVar10 + -4 + iVar11) = 0x3f800000;
                    }
                  }
                }
                *(int *)(iVar10 + -0x900 + *(int *)((int)this + 0x2c8)) = (int)*local_1c;
                if (*(int *)(iVar10 + -0x900 + *(int *)((int)this + 0x2c8)) != 7) {
                  uVar9 = *(uint *)(iVar10 + -0x900 + *(int *)((int)this + 0x2c8));
                  if (*(char *)((int)this + 0x3b) == '\0') {
                    *(undefined4 *)(*(int *)((int)this + 0x2cc) + -0x900 + iVar10) =
                         *(undefined4 *)(&DAT_014cb638 + uVar9 * 4);
                  }
                  else {
                    iVar11 = *(int *)((int)this + 0x2d0);
                    if (uVar9 == 0) {
                      *(undefined4 *)(iVar10 + -0x900 + iVar11) = 0x3f800000;
                      *(undefined4 *)(iVar10 + iVar11) = 0x3f800000;
                    }
                    else if ((uVar9 & 1) == 0) {
                      *(undefined4 *)(iVar10 + -0x900 + iVar11) = 0x3f800000;
                      *(undefined4 *)(iVar10 + iVar11) =
                           *(undefined4 *)(&DAT_014cb678 + ((uVar9 >> 1) + uVar6 * 0x20) * 4);
                    }
                    else {
                      *(undefined4 *)(iVar10 + -0x900 + iVar11) =
                           *(undefined4 *)(&DAT_014cb678 + ((uVar9 + 1 >> 1) + uVar6 * 0x20) * 4);
                      *(undefined4 *)(iVar10 + iVar11) = 0x3f800000;
                    }
                  }
                }
                *(int *)(iVar10 + -0x8fc + *(int *)((int)this + 0x2c8)) = (int)*local_1c;
                if (*(int *)(iVar10 + -0x8fc + *(int *)((int)this + 0x2c8)) != 7) {
                  uVar9 = *(uint *)(iVar10 + -0x8fc + *(int *)((int)this + 0x2c8));
                  if (*(char *)((int)this + 0x3b) == '\0') {
                    *(undefined4 *)(iVar10 + -0x8fc + *(int *)((int)this + 0x2cc)) =
                         *(undefined4 *)(&DAT_014cb638 + uVar9 * 4);
                  }
                  else {
                    iVar11 = *(int *)((int)this + 0x2d0);
                    if (uVar9 == 0) {
                      *(undefined4 *)(iVar10 + -0x8fc + iVar11) = 0x3f800000;
                      *(undefined4 *)(iVar10 + 4 + iVar11) = 0x3f800000;
                    }
                    else if ((uVar9 & 1) == 0) {
                      *(undefined4 *)(iVar10 + -0x8fc + iVar11) = 0x3f800000;
                      *(undefined4 *)(iVar10 + 4 + iVar11) =
                           *(undefined4 *)(&DAT_014cb678 + ((uVar9 >> 1) + uVar6 * 0x20) * 4);
                    }
                    else {
                      *(undefined4 *)(iVar10 + -0x8fc + iVar11) =
                           *(undefined4 *)(&DAT_014cb678 + ((uVar9 + 1 >> 1) + uVar6 * 0x20) * 4);
                      *(undefined4 *)(iVar10 + 4 + iVar11) = 0x3f800000;
                    }
                  }
                }
                *(int *)(iVar10 + -0x8f8 + *(int *)((int)this + 0x2c8)) = (int)*local_1c;
                if (*(int *)(iVar10 + -0x8f8 + *(int *)((int)this + 0x2c8)) != 7) {
                  uVar9 = *(uint *)(iVar10 + -0x8f8 + *(int *)((int)this + 0x2c8));
                  if (*(char *)((int)this + 0x3b) == '\0') {
                    *(undefined4 *)(iVar10 + -0x8f8 + *(int *)((int)this + 0x2cc)) =
                         *(undefined4 *)(&DAT_014cb638 + uVar9 * 4);
                  }
                  else {
                    iVar11 = *(int *)((int)this + 0x2d0);
                    if (uVar9 == 0) {
                      *(undefined4 *)(iVar10 + -0x8f8 + iVar11) = 0x3f800000;
                      *(undefined4 *)(iVar10 + 8 + iVar11) = 0x3f800000;
                    }
                    else if ((uVar9 & 1) == 0) {
                      *(undefined4 *)(iVar10 + -0x8f8 + iVar11) = 0x3f800000;
                      *(undefined4 *)(iVar10 + 8 + iVar11) =
                           *(undefined4 *)(&DAT_014cb678 + ((uVar9 >> 1) + uVar6 * 0x20) * 4);
                    }
                    else {
                      *(undefined4 *)(iVar10 + -0x8f8 + iVar11) =
                           *(undefined4 *)(&DAT_014cb678 + ((uVar9 + 1 >> 1) + uVar6 * 0x20) * 4);
                      *(undefined4 *)(iVar10 + 8 + iVar11) = 0x3f800000;
                    }
                  }
                }
                iVar10 = iVar10 + 0x10;
                local_4 = local_4 + -1;
              } while (local_4 != 0);
            }
            for (; 0 < iVar8; iVar8 = iVar8 + -1) {
              *(int *)(*(int *)((int)this + 0x2c8) + iVar13 * 4) = (int)*local_1c;
              if (*(int *)(*(int *)((int)this + 0x2c8) + iVar13 * 4) != 7) {
                if (*(char *)((int)this + 0x3b) == '\0') {
                  iVar10 = *(int *)((int)this + 0x2cc);
                  uVar3 = *(undefined4 *)
                           (&DAT_014cb638 + *(int *)(*(int *)((int)this + 0x2c8) + iVar13 * 4) * 4);
LAB_01144efb: ;
                  *(undefined4 *)(iVar10 + iVar13 * 4) = uVar3;
                }
                else {
                  uVar9 = *(uint *)(*(int *)((int)this + 0x2c8) + iVar13 * 4);
                  iVar10 = *(int *)((int)this + 0x2d0);
                  if (uVar9 == 0) {
                    *(undefined4 *)(iVar10 + iVar13 * 4) = 0x3f800000;
                    *(undefined4 *)(iVar10 + 0x900 + iVar13 * 4) = 0x3f800000;
                  }
                  else {
                    if ((uVar9 & 1) != 0) {
                      uVar3 = *(undefined4 *)(&DAT_014cb678 + ((uVar9 + 1 >> 1) + uVar6 * 0x20) * 4)
                      ;
                      *(undefined4 *)(iVar10 + 0x900 + iVar13 * 4) = 0x3f800000;
                      goto LAB_01144efb;
                    }
                    *(undefined4 *)(iVar10 + iVar13 * 4) = 0x3f800000;
                    *(undefined4 *)(iVar10 + 0x900 + iVar13 * 4) =
                         *(undefined4 *)(&DAT_014cb678 + ((uVar9 >> 1) + uVar6 * 0x20) * 4);
                  }
                }
              }
              iVar13 = iVar13 + 1;
            }
            local_1c = local_1c + 1;
            iVar7 = iVar7 + 1;
          } while (iVar7 < 8);
        }
      }
    }
  }
LAB_01145bd4: ;
  iVar7 = 0;
  iVar13 = 0;
  do {
    iVar8 = 0;
    do {
      if (*(int *)(*(int *)((int)this + 0x2c8) + iVar7 * 4) == 7) {
        if (bVar5) {
          fVar16 = *(float *)(param_2 + (iVar13 + iVar8) * 4);
          fVar2 = *(float *)(param_2 + 0x900 + (iVar13 + iVar8) * 4);
          *(float *)(param_2 + (iVar13 + iVar8) * 4) = (fVar2 + fVar16) * 0.70710677;
          *(float *)(param_2 + 0x900 + (iVar13 + iVar8) * 4) = (fVar16 - fVar2) * 0.70710677;
        }
      }
      else if (*(char *)((int)this + 0x3b) == '\0') {
        fVar16 = *(float *)(param_2 + (iVar13 + iVar8) * 4) /
                 (*(float *)(*(int *)((int)this + 0x2cc) + iVar7 * 4) + 1.0);
        *(float *)(param_2 + 0x900 + (iVar13 + iVar8) * 4) = fVar16;
        *(float *)(param_2 + (iVar13 + iVar8) * 4) =
             *(float *)(*(int *)((int)this + 0x2cc) + iVar7 * 4) * fVar16;
      }
      else {
        fVar16 = *(float *)(*(int *)((int)this + 0x2d0) + 0x900 + iVar7 * 4);
        fVar2 = *(float *)(param_2 + (iVar13 + iVar8) * 4);
        *(float *)(param_2 + (iVar13 + iVar8) * 4) =
             *(float *)(*(int *)((int)this + 0x2d0) + iVar7 * 4) * fVar2;
        *(float *)(param_2 + 0x900 + (iVar13 + iVar8) * 4) = fVar16 * fVar2;
      }
      iVar8 = iVar8 + 1;
      iVar7 = iVar7 + 1;
    } while (iVar8 < 0x12);
    iVar13 = iVar13 + 0x12;
  } while (iVar13 < 0x240);
  return;
}

// FUN_01145d10 @ 0x01145d10 (SporeApp(V2).c:2116207)
void FUN_01145d10(void *this, int param_1, int param_2, undefined4 *param_3, undefined4 *param_4)
{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  int local_28;
  
  puVar3 = param_4;
  puVar2 = param_3;
  iVar7 = param_2 + param_1 * 2;
  iVar6 = iVar7 * 0x18;
  if ((*(char *)((int)this + iVar7 * 0x18 + 0x15b) != '\0') &&
     (*(char *)((int)this + iVar6 + 0x15c) == '\x02')) {
    if (*(char *)((int)this + iVar6 + 0x15d) != '\0') {
      iVar7 = 4;
      puVar8 = param_4 + 1;
      puVar4 = param_3 + 3;
      do {
        puVar8[-1] = puVar4[-3];
        iVar7 = iVar7 + -1;
        *puVar8 = *(undefined4 *)((int)param_3 + (-0x24 - (int)param_4) + (int)(puVar8 + 9));
        puVar8[1] = puVar4[-1];
        puVar8[2] = *puVar4;
        puVar8[3] = puVar4[1];
        puVar8[4] = puVar4[2];
        puVar8[5] = puVar4[3];
        puVar8[6] = puVar4[4];
        puVar8[7] = puVar4[5];
        puVar8 = puVar8 + 9;
        puVar4 = puVar4 + 9;
      } while (iVar7 != 0);
      uVar12 = (uint)(byte)(&DAT_014cb501)[(uint)*(byte *)((int)this + 0x3c) * 0x3c];
      puVar8 = (undefined4 *)
               ((byte)(&DAT_014cb502)[(uint)*(byte *)((int)this + 0x3c) * 0x3c] - uVar12);
      local_28 = 3;
      do {
        iVar7 = 0;
        param_3 = (undefined4 *)0x0;
        if (3 < (int)puVar8) {
          iVar6 = (int)puVar8 * 4;
          param_2 = uVar12 * 0xc + 4;
          param_4 = (undefined4 *)(uVar12 * 0xc + 0xc);
          puVar11 = (undefined4 *)((int)param_4 + (int)puVar3);
          iVar7 = (((uint)(puVar8 + -1) >> 2) + 1) * 0xc;
          puVar4 = puVar2 + uVar12 * 3 + 1;
          do {
            puVar11[-3] = puVar4[-1];
            iVar9 = (int)puVar4 + iVar6 + (-4 - (int)puVar2);
            puVar11[-2] = *(undefined4 *)((int)puVar2 + iVar9);
            puVar11[-1] = *(undefined4 *)((int)puVar2 + iVar9 + iVar6);
            iVar9 = param_2 + iVar6;
            *puVar11 = *puVar4;
            *(undefined4 *)((int)(puVar3 + 1) + (int)param_4) = *(undefined4 *)(iVar9 + (int)puVar2)
            ;
            param_2 = param_2 + 0x10;
            *(undefined4 *)((int)(puVar3 + 2) + (int)param_4) =
                 *(undefined4 *)(iVar9 + iVar6 + (int)puVar2);
            puVar11[3] = puVar4[1];
            iVar9 = (int)puVar4 + iVar6 + (4 - (int)puVar2);
            puVar11[4] = *(undefined4 *)(iVar9 + (int)puVar2);
            puVar11[5] = *(undefined4 *)(iVar9 + iVar6 + (int)puVar2);
            iVar9 = (int)puVar4 + iVar6 + (8 - (int)puVar2);
            puVar11[6] = puVar4[2];
            iVar10 = (int)puVar11 + (0x1c - (int)puVar3);
            *(undefined4 *)((int)puVar3 + iVar10) = *(undefined4 *)(iVar9 + (int)puVar2);
            param_3 = param_3 + 1;
            *(undefined4 *)((int)puVar3 + iVar10 + 4) = *(undefined4 *)(iVar9 + iVar6 + (int)puVar2)
            ;
            puVar11 = puVar11 + 0xc;
            puVar4 = puVar4 + 4;
            param_4 = param_4 + 0xc;
          } while (param_3 < (undefined4 *)((int)puVar8 - 3U));
        }
        if (param_3 < puVar8) {
          iVar9 = (int)puVar8 - (int)param_3;
          iVar6 = (uVar12 * 3 + (int)param_3) * 4;
          iVar7 = (iVar7 + uVar12 * 3) * 4;
          do {
            *(undefined4 *)(iVar7 + (int)puVar3) = *(undefined4 *)(iVar6 + (int)puVar2);
            iVar10 = iVar6 + (int)puVar8 * 4;
            *(undefined4 *)(iVar7 + 4 + (int)puVar3) = *(undefined4 *)(iVar10 + (int)puVar2);
            iVar6 = iVar6 + 4;
            iVar9 = iVar9 + -1;
            *(undefined4 *)(iVar7 + 8 + (int)puVar3) =
                 *(undefined4 *)(iVar10 + (int)puVar8 * 4 + (int)puVar2);
            iVar7 = iVar7 + 0xc;
          } while (iVar9 != 0);
        }
        local_28 = local_28 + 1;
        iVar7 = local_28 + (uint)*(byte *)((int)this + 0x3c) * 0x3c;
        uVar12 = (uint)(byte)(&DAT_014cb4fe)[iVar7];
        puVar8 = (undefined4 *)((byte)(&DAT_014cb4ff)[iVar7] - uVar12);
      } while (local_28 < 0xd);
      return;
    }
    bVar1 = *(byte *)((int)this + 0x3c);
    param_2 = 0;
    *param_4 = *param_3;
    param_4[1] = param_3[4];
    param_4[2] = param_3[8];
    param_4[3] = param_3[1];
    param_4[4] = param_3[5];
    param_4[5] = param_3[9];
    param_4[6] = param_3[2];
    param_4[7] = param_3[6];
    param_4[8] = param_3[10];
    param_4[9] = param_3[3];
    param_4[10] = param_3[7];
    param_4[0xb] = param_3[0xb];
    param_4[0xc] = param_3[0xc];
    param_4[0xd] = param_3[0x10];
    param_4[0xe] = param_3[0x14];
    param_4[0xf] = param_3[0xd];
    param_4[0x10] = param_3[0x11];
    param_4[0x11] = param_3[0x15];
    param_4[0x12] = param_3[0xe];
    param_4[0x13] = param_3[0x12];
    param_4[0x14] = param_3[0x16];
    param_4[0x15] = param_3[0xf];
    param_4[0x16] = param_3[0x13];
    param_4[0x17] = param_3[0x17];
    param_4[0x18] = param_3[0x18];
    param_4[0x19] = param_3[0x1c];
    param_4[0x1a] = param_3[0x20];
    param_4[0x1b] = param_3[0x19];
    param_4[0x1c] = param_3[0x1d];
    param_4[0x1d] = param_3[0x21];
    param_4[0x1e] = param_3[0x1a];
    param_4[0x1f] = param_3[0x1e];
    param_4[0x20] = param_3[0x22];
    param_4[0x21] = param_3[0x1b];
    param_4[0x22] = param_3[0x1f];
    param_4[0x23] = param_3[0x23];
    param_4 = (undefined4 *)0x24;
    param_3 = (undefined4 *)0x24;
    do {
      uVar12 = (uint)(byte)(&DAT_014cba00)[param_2 + (uint)bVar1 * 10];
      if (uVar12 != 0) {
        iVar7 = (uVar12 - 1 >> 1) + 1;
        puVar8 = (undefined4 *)((int)param_3 + iVar7 * 6);
        puVar4 = puVar2 + (int)param_4 + uVar12 * 2;
        puVar11 = puVar3 + (int)param_3 + 2;
        do {
          puVar11[-2] = puVar2[(int)param_4];
          param_4 = (undefined4 *)((int)param_4 + 2);
          puVar11[-1] = puVar4[-uVar12];
          puVar5 = puVar4 + 2;
          iVar7 = iVar7 + -1;
          *puVar11 = *puVar4;
          puVar11[1] = puVar5[uVar12 * -2 + -1];
          puVar11[2] = puVar5[-1 - uVar12];
          puVar11[3] = puVar4[1];
          puVar4 = puVar5;
          puVar11 = puVar11 + 6;
          param_3 = puVar8;
        } while (iVar7 != 0);
      }
      param_2 = param_2 + 1;
      param_4 = (undefined4 *)((int)param_4 + uVar12 * 2);
    } while (param_2 < 10);
  }
  return;
}

// FUN_01146200 @ 0x01146200 (SporeApp(V2).c:2116384)
float * FUN_01146200(void *this, int param_1, int param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  
  pfVar4 = (float *)((int)this + (param_2 + param_1 * 2) * 0x18 + 0x154);
  if (*(char *)((int)pfVar4 + 7) != '\0') {
    if ((*(char *)(pfVar4 + 2) == '\x02') && (*(char *)((int)pfVar4 + 9) == '\0')) {
      return pfVar4;
    }
    if (((*(char *)((int)pfVar4 + 7) != '\0') && (*(char *)((int)pfVar4 + 9) != '\0')) &&
       (*(char *)(pfVar4 + 2) == '\x02')) {
      pfVar4 = param_3 + 0x12;
      goto LAB_0114624f;
    }
  }
  pfVar4 = param_3 + 0x22e;
LAB_0114624f: ;
  pfVar3 = param_3;
  if (param_3 < pfVar4) {
    uVar5 = (int)pfVar4 + (-1 - (int)param_3);
    pfVar3 = (float *)(uVar5 * 0x38e38e39);
    iVar6 = uVar5 / 0x48 + 1;
    do {
      pfVar4 = param_3 + 0x12;
      fVar1 = param_3[0x11];
      param_3[0x11] = fVar1 * 0.8574929 - *pfVar4 * -0.51449573;
      fVar2 = param_3[0x10];
      *pfVar4 = *pfVar4 * 0.8574929 - fVar1 * 0.51449573;
      param_3[0x10] = fVar2 * 0.881742 - param_3[0x13] * -0.47173196;
      fVar1 = param_3[0xf];
      param_3[0x13] = param_3[0x13] * 0.881742 - fVar2 * 0.47173196;
      param_3[0xf] = fVar1 * 0.94962865 - param_3[0x14] * -0.31337744;
      fVar2 = param_3[0xe];
      param_3[0x14] = param_3[0x14] * 0.94962865 - fVar1 * 0.31337744;
      param_3[0xe] = fVar2 * 0.9833146 - param_3[0x15] * -0.1819132;
      fVar1 = param_3[0xd];
      param_3[0x15] = param_3[0x15] * 0.9833146 - fVar2 * 0.1819132;
      param_3[0xd] = fVar1 * 0.9955178 - param_3[0x16] * -0.09457419;
      fVar2 = param_3[0xc];
      param_3[0x16] = param_3[0x16] * 0.9955178 - fVar1 * 0.09457419;
      param_3[0xc] = fVar2 * 0.9991606 - param_3[0x17] * -0.040965583;
      fVar1 = param_3[0xb];
      param_3[0x17] = param_3[0x17] * 0.9991606 - fVar2 * 0.040965583;
      param_3[0xb] = fVar1 * 0.9998992 - param_3[0x18] * -0.014198569;
      fVar2 = param_3[10];
      param_3[0x18] = param_3[0x18] * 0.9998992 - fVar1 * 0.014198569;
      param_3[10] = fVar2 * 0.99999315 - param_3[0x19] * -0.0036999746;
      param_3[0x19] = param_3[0x19] * 0.99999315 - fVar2 * 0.0036999746;
      iVar6 = iVar6 + -1;
      param_3 = pfVar4;
    } while (iVar6 != 0);
  }
  return pfVar3;
}

// FUN_011464a0 @ 0x011464a0 (SporeApp(V2).c:2116447) [ci_lift]
void FUN_011464a0_ghidra(float *param_1, void *param_2)
{
  float *pfVar1;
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
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  int local_14;
  
  if ((((uint)param_1 | (uint)param_2) & 0xf) == 0) {
    memset(param_2,0,0x240);
    pfVar1 = param_1 + 0xc;
    do {
      fVar2 = param_1[0x30];
      fVar3 = param_1[0x31];
      fVar4 = param_1[0x32];
      fVar5 = param_1[0x33];
      fVar6 = fVar2 + param_1[0x24];
      fVar7 = fVar3 + param_1[0x25];
      fVar8 = fVar4 + param_1[0x26];
      fVar9 = fVar5 + param_1[0x27];
      fVar10 = param_1[0x24] + param_1[0x18];
      fVar11 = param_1[0x25] + param_1[0x19];
      fVar12 = param_1[0x26] + param_1[0x1a];
      fVar13 = param_1[0x27] + param_1[0x1b];
      fVar14 = param_1[0x18] + param_1[0xc];
      fVar15 = param_1[0x19] + param_1[0xd];
      fVar16 = param_1[0x1a] + param_1[0xe];
      fVar17 = param_1[0x1b] + param_1[0xf];
      param_1[0x30] = fVar6;
      param_1[0x31] = fVar7;
      param_1[0x32] = fVar8;
      param_1[0x33] = fVar9;
      fVar18 = param_1[0xc] + *param_1;
      fVar20 = param_1[0xd] + param_1[1];
      fVar22 = param_1[0xe] + param_1[2];
      fVar24 = param_1[0xf] + param_1[3];
      param_1[0x18] = fVar14;
      param_1[0x19] = fVar15;
      param_1[0x1a] = fVar16;
      param_1[0x1b] = fVar17;
      fVar2 = param_1[0x3c] + fVar2 + fVar10;
      fVar3 = param_1[0x3d] + fVar3 + fVar11;
      fVar4 = param_1[0x3e] + fVar4 + fVar12;
      fVar5 = param_1[0x3f] + fVar5 + fVar13;
      param_1[0xc] = fVar18;
      param_1[0xd] = fVar20;
      param_1[0xe] = fVar22;
      param_1[0xf] = fVar24;
      fVar10 = fVar10 + fVar18;
      fVar11 = fVar11 + fVar20;
      fVar12 = fVar12 + fVar22;
      fVar13 = fVar13 + fVar24;
      param_1[0x3c] = fVar2;
      param_1[0x3d] = fVar3;
      param_1[0x3e] = fVar4;
      param_1[0x3f] = fVar5;
      param_1[0x24] = fVar10;
      param_1[0x25] = fVar11;
      param_1[0x26] = fVar12;
      param_1[0x27] = fVar13;
      fVar14 = fVar14 * 0.8660254;
      fVar15 = fVar15 * 0.8660254;
      fVar16 = fVar16 * 0.8660254;
      fVar17 = fVar17 * 0.8660254;
      fVar26 = *param_1 + fVar6 * 0.5;
      fVar28 = param_1[1] + fVar7 * 0.5;
      fVar30 = param_1[2] + fVar8 * 0.5;
      fVar32 = param_1[3] + fVar9 * 0.5;
      fVar27 = fVar26 - fVar14;
      fVar29 = fVar28 - fVar15;
      fVar31 = fVar30 - fVar16;
      fVar33 = fVar32 - fVar17;
      fVar26 = fVar26 + fVar14;
      fVar28 = fVar28 + fVar15;
      fVar30 = fVar30 + fVar16;
      fVar32 = fVar32 + fVar17;
      fVar18 = fVar18 + fVar2 * 0.5;
      fVar20 = fVar20 + fVar3 * 0.5;
      fVar22 = fVar22 + fVar4 * 0.5;
      fVar24 = fVar24 + fVar5 * 0.5;
      fVar10 = fVar10 * 0.8660254;
      fVar11 = fVar11 * 0.8660254;
      fVar12 = fVar12 * 0.8660254;
      fVar13 = fVar13 * 0.8660254;
      fVar19 = (fVar18 - fVar10) * 1.9318516;
      fVar21 = (fVar20 - fVar11) * 1.9318516;
      fVar23 = (fVar22 - fVar12) * 1.9318516;
      fVar25 = (fVar24 - fVar13) * 1.9318516;
      fVar2 = (fVar18 + fVar10) * 0.5176381;
      fVar4 = (fVar20 + fVar11) * 0.5176381;
      fVar6 = (fVar22 + fVar12) * 0.5176381;
      fVar8 = (fVar24 + fVar13) * 0.5176381;
      fVar18 = (param_1[0xc] - param_1[0x3c]) * 0.70710677;
      fVar20 = (param_1[0xd] - param_1[0x3d]) * 0.70710677;
      fVar22 = (param_1[0xe] - param_1[0x3e]) * 0.70710677;
      fVar24 = (param_1[0xf] - param_1[0x3f]) * 0.70710677;
      fVar3 = (fVar26 + fVar2) * 0.5043145;
      fVar5 = (fVar28 + fVar4) * 0.5043145;
      fVar7 = (fVar30 + fVar6) * 0.5043145;
      fVar9 = (fVar32 + fVar8) * 0.5043145;
      fVar10 = ((*param_1 - param_1[0x30]) + fVar18) * 0.5411961;
      fVar11 = ((param_1[1] - param_1[0x31]) + fVar20) * 0.5411961;
      fVar12 = ((param_1[2] - param_1[0x32]) + fVar22) * 0.5411961;
      fVar13 = ((param_1[3] - param_1[0x33]) + fVar24) * 0.5411961;
      fVar14 = (fVar27 + fVar19) * 0.6302362;
      fVar15 = (fVar29 + fVar21) * 0.6302362;
      fVar16 = (fVar31 + fVar23) * 0.6302362;
      fVar17 = (fVar33 + fVar25) * 0.6302362;
      fVar27 = (fVar27 - fVar19) * 0.8213398;
      fVar29 = (fVar29 - fVar21) * 0.8213398;
      fVar23 = (fVar31 - fVar23) * 0.8213398;
      fVar25 = (fVar33 - fVar25) * 0.8213398;
      fVar18 = ((*param_1 - param_1[0x30]) - fVar18) * 1.306563;
      fVar19 = ((param_1[1] - param_1[0x31]) - fVar20) * 1.306563;
      fVar20 = ((param_1[2] - param_1[0x32]) - fVar22) * 1.306563;
      fVar21 = ((param_1[3] - param_1[0x33]) - fVar24) * 1.306563;
      fVar2 = (fVar26 - fVar2) * 3.830649;
      fVar4 = (fVar28 - fVar4) * 3.830649;
      fVar6 = (fVar30 - fVar6) * 3.830649;
      fVar8 = (fVar32 - fVar8) * 3.830649;
      *(float *)((int)param_2 + 0x60) = *(float *)((int)param_2 + 0x60) + fVar27 * 0.13052619;
      *(float *)((int)param_2 + 100) = *(float *)((int)param_2 + 100) + fVar29 * 0.13052619;
      *(float *)((int)param_2 + 0x68) = *(float *)((int)param_2 + 0x68) + fVar23 * 0.13052619;
      *(float *)((int)param_2 + 0x6c) = *(float *)((int)param_2 + 0x6c) + fVar25 * 0.13052619;
      *(float *)((int)param_2 + 0x70) = *(float *)((int)param_2 + 0x70) + fVar18 * 0.38268343;
      *(float *)((int)param_2 + 0x74) = *(float *)((int)param_2 + 0x74) + fVar19 * 0.38268343;
      *(float *)((int)param_2 + 0x78) = *(float *)((int)param_2 + 0x78) + fVar20 * 0.38268343;
      *(float *)((int)param_2 + 0x7c) = *(float *)((int)param_2 + 0x7c) + fVar21 * 0.38268343;
      *(float *)((int)param_2 + 0x80) = *(float *)((int)param_2 + 0x80) + fVar2 * 0.6087614;
      *(float *)((int)param_2 + 0x84) = *(float *)((int)param_2 + 0x84) + fVar4 * 0.6087614;
      *(float *)((int)param_2 + 0x88) = *(float *)((int)param_2 + 0x88) + fVar6 * 0.6087614;
      *(float *)((int)param_2 + 0x8c) = *(float *)((int)param_2 + 0x8c) + fVar8 * 0.6087614;
      *(float *)((int)param_2 + 0x90) = *(float *)((int)param_2 + 0x90) + fVar2 * -0.7933533;
      *(float *)((int)param_2 + 0x94) = *(float *)((int)param_2 + 0x94) + fVar4 * -0.7933533;
      *(float *)((int)param_2 + 0x98) = *(float *)((int)param_2 + 0x98) + fVar6 * -0.7933533;
      *(float *)((int)param_2 + 0x9c) = *(float *)((int)param_2 + 0x9c) + fVar8 * -0.7933533;
      *(float *)((int)param_2 + 0xa0) = *(float *)((int)param_2 + 0xa0) + fVar18 * -0.9238795;
      *(float *)((int)param_2 + 0xa4) = *(float *)((int)param_2 + 0xa4) + fVar19 * -0.9238795;
      *(float *)((int)param_2 + 0xa8) = *(float *)((int)param_2 + 0xa8) + fVar20 * -0.9238795;
      *(float *)((int)param_2 + 0xac) = *(float *)((int)param_2 + 0xac) + fVar21 * -0.9238795;
      *(float *)((int)param_2 + 0xb0) = *(float *)((int)param_2 + 0xb0) + fVar27 * -0.9914449;
      *(float *)((int)param_2 + 0xb4) = *(float *)((int)param_2 + 0xb4) + fVar29 * -0.9914449;
      *(float *)((int)param_2 + 0xb8) = *(float *)((int)param_2 + 0xb8) + fVar23 * -0.9914449;
      *(float *)((int)param_2 + 0xbc) = *(float *)((int)param_2 + 0xbc) + fVar25 * -0.9914449;
      *(float *)((int)param_2 + 0xc0) = *(float *)((int)param_2 + 0xc0) + fVar14 * -0.9914449;
      *(float *)((int)param_2 + 0xc4) = *(float *)((int)param_2 + 0xc4) + fVar15 * -0.9914449;
      *(float *)((int)param_2 + 200) = *(float *)((int)param_2 + 200) + fVar16 * -0.9914449;
      *(float *)((int)param_2 + 0xcc) = *(float *)((int)param_2 + 0xcc) + fVar17 * -0.9914449;
      *(float *)((int)param_2 + 0xd0) = *(float *)((int)param_2 + 0xd0) + fVar10 * -0.9238795;
      *(float *)((int)param_2 + 0xd4) = *(float *)((int)param_2 + 0xd4) + fVar11 * -0.9238795;
      *(float *)((int)param_2 + 0xd8) = *(float *)((int)param_2 + 0xd8) + fVar12 * -0.9238795;
      *(float *)((int)param_2 + 0xdc) = *(float *)((int)param_2 + 0xdc) + fVar13 * -0.9238795;
      *(float *)((int)param_2 + 0xe0) = *(float *)((int)param_2 + 0xe0) + fVar3 * -0.7933533;
      *(float *)((int)param_2 + 0xe4) = *(float *)((int)param_2 + 0xe4) + fVar5 * -0.7933533;
      *(float *)((int)param_2 + 0xe8) = *(float *)((int)param_2 + 0xe8) + fVar7 * -0.7933533;
      *(float *)((int)param_2 + 0xec) = *(float *)((int)param_2 + 0xec) + fVar9 * -0.7933533;
      *(float *)((int)param_2 + 0xf0) = *(float *)((int)param_2 + 0xf0) + fVar3 * -0.6087614;
      *(float *)((int)param_2 + 0xf4) = *(float *)((int)param_2 + 0xf4) + fVar5 * -0.6087614;
      *(float *)((int)param_2 + 0xf8) = *(float *)((int)param_2 + 0xf8) + fVar7 * -0.6087614;
      *(float *)((int)param_2 + 0xfc) = *(float *)((int)param_2 + 0xfc) + fVar9 * -0.6087614;
      *(float *)((int)param_2 + 0x100) = *(float *)((int)param_2 + 0x100) + fVar10 * -0.38268343;
      *(float *)((int)param_2 + 0x104) = *(float *)((int)param_2 + 0x104) + fVar11 * -0.38268343;
      *(float *)((int)param_2 + 0x108) = *(float *)((int)param_2 + 0x108) + fVar12 * -0.38268343;
      *(float *)((int)param_2 + 0x10c) = *(float *)((int)param_2 + 0x10c) + fVar13 * -0.38268343;
      param_1 = param_1 + 4;
      *(float *)((int)param_2 + 0x110) = *(float *)((int)param_2 + 0x110) + fVar14 * -0.13052619;
      *(float *)((int)param_2 + 0x114) = *(float *)((int)param_2 + 0x114) + fVar15 * -0.13052619;
      *(float *)((int)param_2 + 0x118) = *(float *)((int)param_2 + 0x118) + fVar16 * -0.13052619;
      *(float *)((int)param_2 + 0x11c) = *(float *)((int)param_2 + 0x11c) + fVar17 * -0.13052619;
      param_2 = (void *)((int)param_2 + 0x60);
    } while (pfVar1 != param_1);
    return;
  }
  local_14 = 4;
  do {
    FUN_011661b0((int)param_1);
    param_1 = param_1 + 1;
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  return;
}

// FUN_011467f0 @ 0x011467f0 (SporeApp(V2).c:2116661) [ci_lift, frame, regvars]
void FUN_011467f0_ghidra(void *this, int param_1, int param_2, float *param_3)
{
  GHIDRA_FRAME(0x250);
  int iVar1;
  uint uVar2;
  float *extraout_ECX;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
#define local_250 GHIDRA_FVAR(float, 0x250)
#define local_24c GHIDRA_FARR(float, [146], 0x24c)
  
  iVar3 = param_2 + param_1 * 2;
  pfVar5 = (float *)(param_1 * 0x900 + *(int *)((int)this + 0x2c4));
  iVar1 = iVar3 * 0x18;
  if ((*(char *)((int)this + iVar3 * 0x18 + 0x15b) == '\0') ||
     (*(char *)((int)this + iVar1 + 0x15d) == '\0')) {
    uVar2 = 0;
  }
  else {
    FUN_0116e4f0((float *)&DAT_014cb7c0,&local_250,param_3);
    FUN_0116e4f0(extraout_ECX,local_24c,param_3 + 1);
    FUN_011661b0((int)(param_3 + 2));
    FUN_011661b0((int)(param_3 + 3));
    FUN_0116f960(param_3,&local_250,pfVar5);
    uVar2 = 1;
  }
  if (*(char *)((int)this + iVar1 + 0x15c) == '\x02') {
    if (uVar2 < 8) {
      pfVar4 = param_3 + uVar2 * 0x48;
      iVar3 = 8 - uVar2;
      do {
        FUN_011464a0(pfVar4,&local_250);
        FUN_0116f960(pfVar4,&local_250,(float *)(((int)pfVar5 - (int)param_3) + (int)pfVar4));
        pfVar4 = pfVar4 + 0x48;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      return;
    }
  }
  else if (uVar2 < 8) {
    pfVar4 = param_3 + uVar2 * 0x48;
    iVar3 = 8 - uVar2;
    do {
      FUN_0116efb0(pfVar4,&local_250,
                   (float *)(&DAT_014cb7c0 + (uint)*(byte *)((int)this + iVar1 + 0x15c) * 0x90));
      FUN_0116f960(pfVar4,&local_250,(float *)((int)pfVar4 + ((int)pfVar5 - (int)param_3)));
      pfVar4 = pfVar4 + 0x48;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}
#undef local_250
#undef local_24c

// rw_audio_core_FrequencyInversionX4SSE @ 0x01146940 (SporeApp(V2).c:2116717)
void rw_audio_core_FrequencyInversionX4SSE(int param_1)
{
  int iVar1;
  
  iVar1 = 0;
  do {
    *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) * 1.0;
    *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x14) * -1.0;
    *(float *)(param_1 + 0x18) = *(float *)(param_1 + 0x18) * 1.0;
    *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) * -1.0;
    *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30) * 1.0;
    *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x34) * -1.0;
    *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0x38) * 1.0;
    *(float *)(param_1 + 0x3c) = *(float *)(param_1 + 0x3c) * -1.0;
    *(float *)(param_1 + 0x50) = *(float *)(param_1 + 0x50) * 1.0;
    *(float *)(param_1 + 0x54) = *(float *)(param_1 + 0x54) * -1.0;
    *(float *)(param_1 + 0x58) = *(float *)(param_1 + 0x58) * 1.0;
    *(float *)(param_1 + 0x5c) = *(float *)(param_1 + 0x5c) * -1.0;
    *(float *)(param_1 + 0x70) = *(float *)(param_1 + 0x70) * 1.0;
    *(float *)(param_1 + 0x74) = *(float *)(param_1 + 0x74) * -1.0;
    *(float *)(param_1 + 0x78) = *(float *)(param_1 + 0x78) * 1.0;
    *(float *)(param_1 + 0x7c) = *(float *)(param_1 + 0x7c) * -1.0;
    *(float *)(param_1 + 0x90) = *(float *)(param_1 + 0x90) * 1.0;
    *(float *)(param_1 + 0x94) = *(float *)(param_1 + 0x94) * -1.0;
    *(float *)(param_1 + 0x98) = *(float *)(param_1 + 0x98) * 1.0;
    *(float *)(param_1 + 0x9c) = *(float *)(param_1 + 0x9c) * -1.0;
    *(float *)(param_1 + 0xb0) = *(float *)(param_1 + 0xb0) * 1.0;
    *(float *)(param_1 + 0xb4) = *(float *)(param_1 + 0xb4) * -1.0;
    *(float *)(param_1 + 0xb8) = *(float *)(param_1 + 0xb8) * 1.0;
    *(float *)(param_1 + 0xbc) = *(float *)(param_1 + 0xbc) * -1.0;
    *(float *)(param_1 + 0xd0) = *(float *)(param_1 + 0xd0) * 1.0;
    *(float *)(param_1 + 0xd4) = *(float *)(param_1 + 0xd4) * -1.0;
    *(float *)(param_1 + 0xd8) = *(float *)(param_1 + 0xd8) * 1.0;
    *(float *)(param_1 + 0xdc) = *(float *)(param_1 + 0xdc) * -1.0;
    *(float *)(param_1 + 0xf0) = *(float *)(param_1 + 0xf0) * 1.0;
    *(float *)(param_1 + 0xf4) = *(float *)(param_1 + 0xf4) * -1.0;
    *(float *)(param_1 + 0xf8) = *(float *)(param_1 + 0xf8) * 1.0;
    *(float *)(param_1 + 0xfc) = *(float *)(param_1 + 0xfc) * -1.0;
    iVar1 = iVar1 + 1;
    *(float *)(param_1 + 0x110) = *(float *)(param_1 + 0x110) * 1.0;
    *(float *)(param_1 + 0x114) = *(float *)(param_1 + 0x114) * -1.0;
    *(float *)(param_1 + 0x118) = *(float *)(param_1 + 0x118) * 1.0;
    *(float *)(param_1 + 0x11c) = *(float *)(param_1 + 0x11c) * -1.0;
    param_1 = param_1 + 0x120;
  } while (iVar1 != 8);
  return;
}

// rw_audio_core_ReorderForFPolySynthSSE @ 0x01146a10 (SporeApp(V2).c:2116768)
void rw_audio_core_ReorderForFPolySynthSSE(undefined4 *param_1, undefined4 *param_2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  
  iVar5 = 0;
  uVar6 = *param_1;
  uVar7 = param_1[1];
  uVar8 = param_1[2];
  uVar9 = param_1[3];
  uVar10 = param_1[0x48];
  uVar11 = param_1[0x49];
  uVar12 = param_1[0x4a];
  uVar13 = param_1[0x4b];
  do {
    iVar5 = iVar5 + 1;
    uVar1 = param_1[0x90];
    uVar2 = param_1[0x91];
    uVar3 = param_1[0x92];
    uVar4 = param_1[0x93];
    *param_2 = uVar6;
    param_2[1] = uVar7;
    param_2[2] = uVar8;
    param_2[3] = uVar9;
    uVar6 = param_1[0xd8];
    uVar7 = param_1[0xd9];
    uVar8 = param_1[0xda];
    uVar9 = param_1[0xdb];
    param_2[4] = uVar10;
    param_2[5] = uVar11;
    param_2[6] = uVar12;
    param_2[7] = uVar13;
    uVar10 = param_1[0x120];
    uVar11 = param_1[0x121];
    uVar12 = param_1[0x122];
    uVar13 = param_1[0x123];
    param_2[8] = uVar1;
    param_2[9] = uVar2;
    param_2[10] = uVar3;
    param_2[0xb] = uVar4;
    uVar1 = param_1[0x168];
    uVar2 = param_1[0x169];
    uVar3 = param_1[0x16a];
    uVar4 = param_1[0x16b];
    param_2[0xc] = uVar6;
    param_2[0xd] = uVar7;
    param_2[0xe] = uVar8;
    param_2[0xf] = uVar9;
    uVar6 = param_1[0x1b0];
    uVar7 = param_1[0x1b1];
    uVar8 = param_1[0x1b2];
    uVar9 = param_1[0x1b3];
    param_2[0x10] = uVar10;
    param_2[0x11] = uVar11;
    param_2[0x12] = uVar12;
    param_2[0x13] = uVar13;
    uVar10 = param_1[0x1f8];
    uVar11 = param_1[0x1f9];
    uVar12 = param_1[0x1fa];
    uVar13 = param_1[0x1fb];
    param_2[0x14] = uVar1;
    param_2[0x15] = uVar2;
    param_2[0x16] = uVar3;
    param_2[0x17] = uVar4;
    param_2[0x18] = uVar6;
    param_2[0x19] = uVar7;
    param_2[0x1a] = uVar8;
    param_2[0x1b] = uVar9;
    uVar6 = param_1[4];
    uVar7 = param_1[5];
    uVar8 = param_1[6];
    uVar9 = param_1[7];
    param_2[0x1c] = uVar10;
    param_2[0x1d] = uVar11;
    param_2[0x1e] = uVar12;
    param_2[0x1f] = uVar13;
    param_2 = param_2 + 0x20;
    uVar10 = param_1[0x4c];
    uVar11 = param_1[0x4d];
    uVar12 = param_1[0x4e];
    uVar13 = param_1[0x4f];
    param_1 = param_1 + 4;
  } while (iVar5 != 0x12);
  return;
}

// FUN_01146a90 @ 0x01146a90 (SporeApp(V2).c:2116868)
void FUN_01146a90(int param_1)
{
  *(undefined2 *)(param_1 + 0x58) = 0x200;
  *(undefined2 *)(param_1 + 0x60) = 0x200;
  *(undefined2 *)(param_1 + 0x68) = 0x200;
  *(undefined2 *)(param_1 + 0x70) = 0;
  *(undefined2 *)(param_1 + 0x78) = 0x200;
  *(undefined2 *)(param_1 + 0x80) = 0x200;
  *(undefined2 *)(param_1 + 0x88) = 0x226;
  *(undefined2 *)(param_1 + 0x90) = 0x22a;
  *(undefined2 *)(param_1 + 0x98) = 0x20c;
  *(undefined2 *)(param_1 + 0xa0) = 0x28a;
  *(undefined2 *)(param_1 + 0xa8) = 0x256;
  *(undefined2 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined2 *)(param_1 + 0xb0) = 0x22e;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined2 *)(param_1 + 0xb8) = 0x570;
  *(undefined2 *)(param_1 + 200) = 0x4d6;
  *(undefined2 *)(param_1 + 0xc0) = 0;
  *(undefined **)(param_1 + 0xd4) = &DAT_015c2500;
  *(undefined **)(param_1 + 0xdc) = &DAT_015c2500;
  *(undefined **)(param_1 + 0xe4) = &DAT_015c2500;
  *(undefined **)(param_1 + 0xec) = &DAT_015c2500;
  *(undefined **)(param_1 + 0xf4) = &DAT_015c2500;
  *(undefined **)(param_1 + 0xfc) = &DAT_015c2500;
  *(undefined **)(param_1 + 0x104) = &DAT_015c2500;
  *(undefined **)(param_1 + 0x10c) = &DAT_015c2500;
  *(undefined2 *)(param_1 + 0xd0) = 0x56a;
  *(undefined2 *)(param_1 + 0xd8) = 0x56a;
  *(undefined2 *)(param_1 + 0xe0) = 0x56a;
  *(undefined2 *)(param_1 + 0xe8) = 0x56a;
  *(undefined2 *)(param_1 + 0xf0) = 0x56a;
  *(undefined2 *)(param_1 + 0xf8) = 0x56a;
  *(undefined2 *)(param_1 + 0x100) = 0x56a;
  *(undefined2 *)(param_1 + 0x108) = 0x56a;
  *(undefined2 *)(param_1 + 0x110) = 0x46c;
  *(undefined **)(param_1 + 0x5c) = &DAT_015c0100;
  *(undefined **)(param_1 + 100) = &DAT_015c0300;
  *(undefined **)(param_1 + 0x6c) = &DAT_015c0500;
  *(undefined **)(param_1 + 0x7c) = &DAT_015c0700;
  *(undefined **)(param_1 + 0x84) = &DAT_015c0900;
  *(undefined **)(param_1 + 0x8c) = &DAT_015c0b00;
  *(undefined **)(param_1 + 0x94) = &DAT_015c0d80;
  *(undefined **)(param_1 + 0x9c) = &DAT_015c1000;
  *(undefined **)(param_1 + 0xa4) = &DAT_015c1280;
  *(undefined **)(param_1 + 0xac) = &DAT_015c1580;
  *(undefined **)(param_1 + 0xb4) = &DAT_015c1800;
  *(undefined **)(param_1 + 0xbc) = &DAT_015c1a80;
  *(undefined **)(param_1 + 0xcc) = &DAT_015c2000;
  *(undefined **)(param_1 + 0x114) = &DAT_015c2a80;
  *(undefined2 *)(param_1 + 0x118) = 0x46c;
  *(undefined **)(param_1 + 0x11c) = &DAT_015c2a80;
  *(undefined2 *)(param_1 + 0x120) = 0x46c;
  *(undefined **)(param_1 + 0x124) = &DAT_015c2a80;
  *(undefined2 *)(param_1 + 0x128) = 0x46c;
  *(undefined **)(param_1 + 300) = &DAT_015c2a80;
  *(undefined2 *)(param_1 + 0x130) = 0x46c;
  *(undefined **)(param_1 + 0x134) = &DAT_015c2a80;
  *(undefined2 *)(param_1 + 0x138) = 0x46c;
  *(undefined **)(param_1 + 0x13c) = &DAT_015c2a80;
  *(undefined2 *)(param_1 + 0x140) = 0x46c;
  *(undefined **)(param_1 + 0x144) = &DAT_015c2a80;
  *(undefined2 *)(param_1 + 0x148) = 0x46c;
  *(undefined **)(param_1 + 0x14c) = &DAT_015c2a80;
  return;
}

// FUN_01146ca0 @ 0x01146ca0 (SporeApp(V2).c:2116940)
undefined4 * FUN_01146ca0(undefined4 *param_1)
{
  FUN_01148cd0(param_1);
  *param_1 = &PTR_FUN_014cc180;
  param_1[0xab] = &DAT_014cbd80;
  *(undefined2 *)(param_1 + 0xb6) = 0x400;
  param_1[0xac] = 0;
  FUN_01146a90((int)param_1);
  param_1[0xad] = 0;
  param_1[0xae] = 0;
  param_1[0xaf] = 0;
  return param_1;
}

// FUN_01146cf0 @ 0x01146cf0 (SporeApp(V2).c:2116957)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
void FUN_01146cf0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_014cc180;
  if (param_1[0xb0] != 0) {
    FUN_0112c850(DAT_016e61a8,param_1[0xb0],(int *)0x0);
  }
  FUN_01148d40(param_1);
  return;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_01146d20 @ 0x01146d20 (SporeApp(V2).c:2116970)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
undefined4 FUN_01146d20(void *this, int param_1)
{
  void *_Dst;
  
  _Dst = (void *)FUN_0112c820(DAT_016e61a8,param_1 * 0x900,"MP3HybridHistory",0x10,(int *)0x0);
  *(void **)((int)this + 0x2c0) = _Dst;
  if (_Dst == (void *)0x0) {
    return 0xffffffff;
  }
  memset(_Dst,0,param_1 * 0x900);
  return 0;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_01146d70 @ 0x01146d70 (SporeApp(V2).c:2116986)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
undefined4 * FUN_01146d70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014cc180;
  if (*(int *)((int)this + 0x2c0) != 0) {
    FUN_0112c850(DAT_016e61a8,*(int *)((int)this + 0x2c0),(int *)0x0);
  }
  FUN_01148d40(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_01146dd0 @ 0x01146dd0 (SporeApp(V2).c:2117004) [ci_lift, regvars]
#undef _DAT_016e8240
#define _DAT_016e8240 (*(undefined4 *)GIMG(0x16e8240))
void FUN_01146dd0_ghidra(undefined4 param_1, float *param_2, float *param_3)
{
  float *in_EAX;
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
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  
  fVar1 = (*in_EAX - in_EAX[0x1f]) * 0.500603;
  fVar2 = (in_EAX[1] - in_EAX[0x1e]) * 0.50547093;
  fVar3 = (in_EAX[2] - in_EAX[0x1d]) * 0.5154473;
  fVar4 = (in_EAX[3] - in_EAX[0x1c]) * 0.5310426;
  fVar5 = (in_EAX[4] - in_EAX[0x1b]) * 0.5531039;
  fVar7 = (in_EAX[5] - in_EAX[0x1a]) * 0.582935;
  fVar18 = (in_EAX[6] - in_EAX[0x19]) * 0.6225041;
  fVar19 = (in_EAX[7] - in_EAX[0x18]) * 0.6748083;
  fVar20 = (in_EAX[8] - in_EAX[0x17]) * 0.7445363;
  fVar21 = (in_EAX[9] - in_EAX[0x16]) * 0.8393496;
  fVar22 = (in_EAX[10] - in_EAX[0x15]) * 0.9725682;
  fVar23 = (in_EAX[0xb] - in_EAX[0x14]) * 1.1694399;
  fVar24 = (in_EAX[0xc] - in_EAX[0x13]) * 1.4841646;
  fVar25 = (in_EAX[0xd] - in_EAX[0x12]) * 2.057781;
  fVar26 = (in_EAX[0xe] - in_EAX[0x11]) * 3.4076085;
  fVar27 = (in_EAX[0xf] - in_EAX[0x10]) * 10.190008;
  fVar28 = in_EAX[0xf] + in_EAX[0x10] + *in_EAX + in_EAX[0x1f];
  fVar9 = ((*in_EAX + in_EAX[0x1f]) - (in_EAX[0xf] + in_EAX[0x10])) * 0.5024193;
  fVar29 = in_EAX[0x11] + in_EAX[0xe] + in_EAX[1] + in_EAX[0x1e];
  fVar10 = ((in_EAX[1] + in_EAX[0x1e]) - (in_EAX[0x11] + in_EAX[0xe])) * 0.5224986;
  fVar30 = in_EAX[0xd] + in_EAX[0x12] + in_EAX[0x1d] + in_EAX[2];
  fVar11 = ((in_EAX[0x1d] + in_EAX[2]) - (in_EAX[0xd] + in_EAX[0x12])) * 0.56694406;
  fVar31 = in_EAX[0x13] + in_EAX[0xc] + in_EAX[3] + in_EAX[0x1c];
  fVar12 = ((in_EAX[3] + in_EAX[0x1c]) - (in_EAX[0x13] + in_EAX[0xc])) * 0.6468218;
  fVar32 = in_EAX[0xb] + in_EAX[0x14] + in_EAX[0x1b] + in_EAX[4];
  fVar13 = ((in_EAX[0x1b] + in_EAX[4]) - (in_EAX[0xb] + in_EAX[0x14])) * 0.7881546;
  fVar33 = in_EAX[0x15] + in_EAX[10] + in_EAX[5] + in_EAX[0x1a];
  fVar14 = ((in_EAX[5] + in_EAX[0x1a]) - (in_EAX[0x15] + in_EAX[10])) * 1.0606776;
  fVar34 = in_EAX[9] + in_EAX[0x16] + in_EAX[0x19] + in_EAX[6];
  fVar15 = ((in_EAX[0x19] + in_EAX[6]) - (in_EAX[9] + in_EAX[0x16])) * 1.7224472;
  fVar35 = in_EAX[0x17] + in_EAX[8] + in_EAX[7] + in_EAX[0x18];
  fVar16 = ((in_EAX[7] + in_EAX[0x18]) - (in_EAX[0x17] + in_EAX[8])) * 5.1011486;
  fVar17 = fVar27 + fVar1;
  fVar1 = (fVar1 - fVar27) * 0.5024193;
  fVar36 = fVar26 + fVar2;
  fVar26 = (fVar2 - fVar26) * 0.5224986;
  fVar2 = fVar25 + fVar3;
  fVar27 = (fVar3 - fVar25) * 0.56694406;
  fVar25 = fVar24 + fVar4;
  fVar24 = (fVar4 - fVar24) * 0.6468218;
  fVar4 = fVar23 + fVar5;
  fVar6 = (fVar5 - fVar23) * 0.7881546;
  fVar3 = fVar22 + fVar7;
  fVar8 = (fVar7 - fVar22) * 1.0606776;
  fVar5 = fVar21 + fVar18;
  fVar7 = (fVar18 - fVar21) * 1.7224472;
  fVar21 = fVar20 + fVar19;
  fVar18 = (fVar19 - fVar20) * 5.1011486;
  fVar19 = fVar35 + fVar28;
  fVar20 = (fVar28 - fVar35) * 0.5097956;
  fVar35 = fVar34 + fVar29;
  fVar22 = (fVar29 - fVar34) * 0.6013449;
  fVar29 = fVar33 + fVar30;
  fVar23 = (fVar30 - fVar33) * 0.8999762;
  fVar30 = fVar32 + fVar31;
  fVar28 = (fVar31 - fVar32) * 2.5629156;
  fVar31 = fVar16 + fVar9;
  fVar9 = (fVar9 - fVar16) * 0.5097956;
  fVar16 = fVar15 + fVar10;
  fVar10 = (fVar10 - fVar15) * 0.6013449;
  fVar15 = fVar14 + fVar11;
  fVar11 = (fVar11 - fVar14) * 0.8999762;
  fVar14 = fVar13 + fVar12;
  fVar12 = (fVar12 - fVar13) * 2.5629156;
  _DAT_016e8240 = fVar21 + fVar17;
  fVar13 = (fVar17 - fVar21) * 0.5097956;
  fVar17 = fVar5 + fVar36;
  fVar32 = (fVar36 - fVar5) * 0.6013449;
  fVar21 = fVar3 + fVar2;
  fVar2 = (fVar2 - fVar3) * 0.8999762;
  fVar3 = fVar4 + fVar25;
  fVar4 = (fVar25 - fVar4) * 2.5629156;
  fVar5 = fVar18 + fVar1;
  fVar1 = (fVar1 - fVar18) * 0.5097956;
  fVar25 = fVar7 + fVar26;
  fVar26 = (fVar26 - fVar7) * 0.6013449;
  fVar18 = fVar8 + fVar27;
  fVar27 = (fVar27 - fVar8) * 0.8999762;
  fVar8 = fVar6 + fVar24;
  fVar7 = (fVar24 - fVar6) * 2.5629156;
  DAT_016e8200 = fVar30 + fVar19;
  DAT_016e820c = (fVar19 - fVar30) * 0.5411961;
  DAT_016e8204 = fVar29 + fVar35;
  DAT_016e8208 = (fVar35 - fVar29) * 1.306563;
  DAT_016e8210 = fVar20 + fVar28;
  DAT_016e821c = (fVar20 - fVar28) * 0.5411961;
  DAT_016e8214 = fVar22 + fVar23;
  DAT_016e8218 = (fVar22 - fVar23) * 1.306563;
  DAT_016e8220 = fVar14 + fVar31;
  DAT_016e822c = (fVar31 - fVar14) * 0.5411961;
  DAT_016e8224 = fVar15 + fVar16;
  DAT_016e8228 = (fVar16 - fVar15) * 1.306563;
  DAT_016e8230 = fVar9 + fVar12;
  DAT_016e823c = (fVar9 - fVar12) * 0.5411961;
  DAT_016e8234 = fVar10 + fVar11;
  DAT_016e8238 = (fVar10 - fVar11) * 1.306563;
  DAT_016e824c = (_DAT_016e8240 - fVar3) * 0.5411961;
  _DAT_016e8240 = _DAT_016e8240 + fVar3;
  DAT_016e8244 = fVar17 + fVar21;
  DAT_016e8248 = (fVar17 - fVar21) * 1.306563;
  DAT_016e8250 = fVar4 + fVar13;
  DAT_016e825c = (fVar13 - fVar4) * 0.5411961;
  DAT_016e8254 = fVar2 + fVar32;
  DAT_016e8258 = (fVar32 - fVar2) * 1.306563;
  DAT_016e8260 = fVar5 + fVar8;
  DAT_016e826c = (fVar5 - fVar8) * 0.5411961;
  DAT_016e8268 = (fVar25 - fVar18) * 1.306563;
  DAT_016e8264 = fVar25 + fVar18;
  DAT_016e8270 = fVar7 + fVar1;
  DAT_016e827c = (fVar1 - fVar7) * 0.5411961;
  DAT_016e8274 = fVar27 + fVar26;
  DAT_016e8278 = (fVar26 - fVar27) * 1.306563;
  DAT_016e8180 = DAT_016e8204 + DAT_016e8200;
  DAT_016e8184 = (DAT_016e8200 - DAT_016e8204) * 0.70710677;
  DAT_016e818c = (DAT_016e820c - DAT_016e8208) * 0.70710677;
  DAT_016e8188 = DAT_016e818c + DAT_016e820c + DAT_016e8208;
  fVar1 = (DAT_016e8210 - DAT_016e8214) * 0.70710677;
  DAT_016e819c = (DAT_016e821c - DAT_016e8218) * 0.70710677;
  fVar2 = DAT_016e819c + DAT_016e821c + DAT_016e8218;
  DAT_016e8190 = fVar2 + DAT_016e8214 + DAT_016e8210;
  DAT_016e8198 = fVar2 + fVar1;
  DAT_016e8194 = DAT_016e819c + fVar1;
  DAT_016e81a4 = (DAT_016e8220 - DAT_016e8224) * 0.70710677;
  DAT_016e81a0 = DAT_016e8220 + DAT_016e8224;
  DAT_016e81ac = (DAT_016e822c - DAT_016e8228) * 0.70710677;
  DAT_016e81a8 = DAT_016e81ac + DAT_016e8228 + DAT_016e822c;
  fVar1 = (DAT_016e8230 - DAT_016e8234) * 0.70710677;
  DAT_016e81bc = (DAT_016e823c - DAT_016e8238) * 0.70710677;
  fVar2 = DAT_016e81bc + DAT_016e8238 + DAT_016e823c;
  DAT_016e81b0 = fVar2 + DAT_016e8230 + DAT_016e8234;
  DAT_016e81b8 = fVar2 + fVar1;
  DAT_016e81b4 = DAT_016e81bc + fVar1;
  DAT_016e81c0 = DAT_016e8244 + _DAT_016e8240;
  DAT_016e81c4 = (_DAT_016e8240 - DAT_016e8244) * 0.70710677;
  DAT_016e81cc = (DAT_016e824c - DAT_016e8248) * 0.70710677;
  DAT_016e81c8 = DAT_016e824c + DAT_016e8248 + DAT_016e81cc;
  DAT_016e81dc = (DAT_016e825c - DAT_016e8258) * 0.70710677;
  fVar2 = DAT_016e825c + DAT_016e8258 + DAT_016e81dc;
  DAT_016e81d0 = DAT_016e8254 + DAT_016e8250 + fVar2;
  fVar1 = (DAT_016e8250 - DAT_016e8254) * 0.70710677;
  DAT_016e81d8 = fVar1 + fVar2;
  DAT_016e81d4 = fVar1 + DAT_016e81dc;
  DAT_016e81e0 = DAT_016e8260 + DAT_016e8264;
  DAT_016e81e4 = (DAT_016e8260 - DAT_016e8264) * 0.70710677;
  DAT_016e81ec = (DAT_016e826c - DAT_016e8268) * 0.70710677;
  DAT_016e81e8 = DAT_016e8268 + DAT_016e826c + DAT_016e81ec;
  fVar1 = (DAT_016e8270 - DAT_016e8274) * 0.70710677;
  DAT_016e81fc = (DAT_016e827c - DAT_016e8278) * 0.70710677;
  fVar2 = DAT_016e8278 + DAT_016e827c + DAT_016e81fc;
  DAT_016e81f8 = fVar1 + fVar2;
  DAT_016e81f0 = DAT_016e8270 + DAT_016e8274 + fVar2;
  DAT_016e81f4 = fVar1 + DAT_016e81fc;
  param_3[0x100] = DAT_016e8180;
  param_3[0xc0] = DAT_016e8190;
  param_3[0x80] = DAT_016e8188;
  param_3[0x40] = DAT_016e8198;
  *param_3 = DAT_016e8184;
  *param_2 = DAT_016e8184;
  param_2[0x40] = DAT_016e8194;
  param_2[0x80] = DAT_016e818c;
  param_2[0xc0] = DAT_016e819c;
  DAT_016e81a0 = DAT_016e81b0 + DAT_016e81a0;
  param_3[0xe0] = DAT_016e81a0;
  DAT_016e81b0 = DAT_016e81b0 + DAT_016e81a8;
  param_3[0xa0] = DAT_016e81b0;
  DAT_016e81a8 = DAT_016e81b8 + DAT_016e81a8;
  param_3[0x60] = DAT_016e81a8;
  DAT_016e81b8 = DAT_016e81b8 + DAT_016e81a4;
  param_3[0x20] = DAT_016e81b8;
  DAT_016e81a4 = DAT_016e81b4 + DAT_016e81a4;
  param_2[0x20] = DAT_016e81a4;
  DAT_016e81b4 = DAT_016e81b4 + DAT_016e81ac;
  param_2[0x60] = DAT_016e81b4;
  DAT_016e81ac = DAT_016e81bc + DAT_016e81ac;
  param_2[0xa0] = DAT_016e81ac;
  param_2[0xe0] = DAT_016e81bc;
  DAT_016e81e0 = DAT_016e81e0 + DAT_016e81f0;
  param_3[0xf0] = DAT_016e81c0 + DAT_016e81e0;
  param_3[0xd0] = DAT_016e81d0 + DAT_016e81e0;
  DAT_016e81f0 = DAT_016e81e8 + DAT_016e81f0;
  param_3[0xb0] = DAT_016e81d0 + DAT_016e81f0;
  param_3[0x90] = DAT_016e81c8 + DAT_016e81f0;
  DAT_016e81e8 = DAT_016e81e8 + DAT_016e81f8;
  param_3[0x70] = DAT_016e81c8 + DAT_016e81e8;
  param_3[0x50] = DAT_016e81d8 + DAT_016e81e8;
  DAT_016e81f8 = DAT_016e81e4 + DAT_016e81f8;
  param_3[0x30] = DAT_016e81d8 + DAT_016e81f8;
  param_3[0x10] = DAT_016e81c4 + DAT_016e81f8;
  DAT_016e81e4 = DAT_016e81e4 + DAT_016e81f4;
  param_2[0x10] = DAT_016e81c4 + DAT_016e81e4;
  param_2[0x30] = DAT_016e81d4 + DAT_016e81e4;
  DAT_016e81f4 = DAT_016e81ec + DAT_016e81f4;
  param_2[0x50] = DAT_016e81d4 + DAT_016e81f4;
  param_2[0x70] = DAT_016e81cc + DAT_016e81f4;
  DAT_016e81ec = DAT_016e81ec + DAT_016e81fc;
  param_2[0x90] = DAT_016e81cc + DAT_016e81ec;
  param_2[0xb0] = DAT_016e81dc + DAT_016e81ec;
  param_2[0xd0] = DAT_016e81dc + DAT_016e81fc;
  param_2[0xf0] = DAT_016e81fc;
  return;
}
#undef _DAT_016e8240

// FUN_01148050 @ 0x01148050 (SporeApp(V2).c:2117249) [ci_lift]
void FUN_01148050_ghidra(void *this, int param_1, float *param_2)
{
  float *pfVar1;
  byte bVar2;
  uint uVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  
  bVar2 = *(char *)(param_1 + 0x38 + (int)this) - 1U & 0xf;
  *(byte *)(param_1 + 0x38 + (int)this) = bVar2;
  uVar8 = (uint)bVar2;
  uVar3 = uVar8 & 1;
  iVar7 = uVar8 + (uVar3 ^ 1);
  iVar11 = param_1 * 0x900 + *(int *)((int)this + 0x4c);
  iVar6 = iVar11 + ((uVar8 + uVar3 & 0xf) + uVar3 * 0x120) * 4;
  pfVar9 = (float *)((uVar3 ^ 1) * 0x480 + iVar11);
  FUN_01146dd0(iVar6,pfVar9 + iVar7,(float *)iVar6);
  iVar6 = 0x10;
  pfVar1 = (float *)(&DAT_014cc1f0 + iVar7 * -4);
  do {
    pfVar10 = pfVar9;
    pfVar5 = param_2;
    pfVar4 = pfVar1;
    *pfVar5 = ((((((((((((((*pfVar4 * *pfVar10 - pfVar4[1] * pfVar10[1]) + pfVar4[2] * pfVar10[2]) -
                         pfVar4[3] * pfVar10[3]) + pfVar4[4] * pfVar10[4]) - pfVar4[5] * pfVar10[5])
                      + pfVar4[6] * pfVar10[6]) - pfVar4[7] * pfVar10[7]) + pfVar4[8] * pfVar10[8])
                   - pfVar4[9] * pfVar10[9]) + pfVar4[10] * pfVar10[10]) -
                 pfVar4[0xb] * pfVar10[0xb]) + pfVar4[0xc] * pfVar10[0xc]) -
               pfVar4[0xd] * pfVar10[0xd]) + pfVar4[0xe] * pfVar10[0xe]) -
              pfVar4[0xf] * pfVar10[0xf];
    iVar6 = iVar6 + -1;
    pfVar1 = pfVar4 + 0x20;
    param_2 = pfVar5 + 1;
    pfVar9 = pfVar10 + 0x10;
  } while (iVar6 != 0);
  pfVar5[1] = pfVar4[0x22] * pfVar10[0x12] + pfVar4[0x20] * pfVar10[0x10] +
              pfVar4[0x24] * pfVar10[0x14] + pfVar4[0x26] * pfVar10[0x16] +
              pfVar4[0x28] * pfVar10[0x18] + pfVar4[0x2a] * pfVar10[0x1a] +
              pfVar4[0x2c] * pfVar10[0x1c] + pfVar4[0x2e] * pfVar10[0x1e];
  pfVar4 = pfVar4 + iVar7 * 2;
  pfVar5 = pfVar5 + 2;
  iVar7 = 0xf;
  do {
    *pfVar5 = ((((((((((((((-(pfVar4[-1] * *pfVar10) - pfVar4[-2] * pfVar10[1]) -
                          pfVar4[-3] * pfVar10[2]) - pfVar4[-4] * pfVar10[3]) -
                        pfVar4[-5] * pfVar10[4]) - pfVar4[-6] * pfVar10[5]) -
                      pfVar4[-7] * pfVar10[6]) - pfVar4[-8] * pfVar10[7]) - pfVar4[-9] * pfVar10[8])
                   - pfVar4[-10] * pfVar10[9]) - pfVar4[-0xb] * pfVar10[10]) -
                 pfVar4[-0xc] * pfVar10[0xb]) - pfVar4[-0xd] * pfVar10[0xc]) -
               pfVar4[-0xe] * pfVar10[0xd]) - pfVar4[-0xf] * pfVar10[0xe]) - pfVar10[0xf] * *pfVar4;
    iVar7 = iVar7 + -1;
    pfVar10 = pfVar10 + -0x10;
    pfVar4 = pfVar4 + -0x20;
    pfVar5 = pfVar5 + 1;
  } while (iVar7 != 0);
  return;
}

// FUN_01148340 @ 0x01148340 (SporeApp(V2).c:2117318) [ramvar]
#undef _DAT_016e8280
#undef _DAT_016e8290
#undef _DAT_016e82a0
#undef _DAT_016e82b0
#undef _DAT_016e82c0
#undef _DAT_016e82d0
#undef _DAT_016e82e0
#undef _DAT_016e82f0
#undef fRam016e8284
#undef fRam016e8288
#undef fRam016e828c
#undef fRam016e8294
#undef fRam016e8298
#undef fRam016e829c
#undef fRam016e82a4
#undef fRam016e82a8
#undef fRam016e82ac
#undef fRam016e82b4
#undef fRam016e82b8
#undef fRam016e82bc
#undef fRam016e82c4
#undef fRam016e82c8
#undef fRam016e82cc
#undef fRam016e82d4
#undef fRam016e82d8
#undef fRam016e82dc
#undef fRam016e82e4
#undef fRam016e82e8
#undef fRam016e82ec
#undef fRam016e82f4
#undef fRam016e82f8
#undef fRam016e82fc
#define _DAT_016e8280 (*(undefined4 *)GIMG(0x16e8280))
#define _DAT_016e8290 (*(undefined4 *)GIMG(0x16e8290))
#define _DAT_016e82a0 (*(undefined4 *)GIMG(0x16e82a0))
#define _DAT_016e82b0 (*(undefined4 *)GIMG(0x16e82b0))
#define _DAT_016e82c0 (*(undefined4 *)GIMG(0x16e82c0))
#define _DAT_016e82d0 (*(undefined4 *)GIMG(0x16e82d0))
#define _DAT_016e82e0 (*(undefined4 *)GIMG(0x16e82e0))
#define _DAT_016e82f0 (*(undefined4 *)GIMG(0x16e82f0))
#define fRam016e8284 (*(float *)GIMG(0x16e8284))
#define fRam016e8288 (*(float *)GIMG(0x16e8288))
#define fRam016e828c (*(float *)GIMG(0x16e828c))
#define fRam016e8294 (*(float *)GIMG(0x16e8294))
#define fRam016e8298 (*(float *)GIMG(0x16e8298))
#define fRam016e829c (*(float *)GIMG(0x16e829c))
#define fRam016e82a4 (*(float *)GIMG(0x16e82a4))
#define fRam016e82a8 (*(float *)GIMG(0x16e82a8))
#define fRam016e82ac (*(float *)GIMG(0x16e82ac))
#define fRam016e82b4 (*(float *)GIMG(0x16e82b4))
#define fRam016e82b8 (*(float *)GIMG(0x16e82b8))
#define fRam016e82bc (*(float *)GIMG(0x16e82bc))
#define fRam016e82c4 (*(float *)GIMG(0x16e82c4))
#define fRam016e82c8 (*(float *)GIMG(0x16e82c8))
#define fRam016e82cc (*(float *)GIMG(0x16e82cc))
#define fRam016e82d4 (*(float *)GIMG(0x16e82d4))
#define fRam016e82d8 (*(float *)GIMG(0x16e82d8))
#define fRam016e82dc (*(float *)GIMG(0x16e82dc))
#define fRam016e82e4 (*(float *)GIMG(0x16e82e4))
#define fRam016e82e8 (*(float *)GIMG(0x16e82e8))
#define fRam016e82ec (*(float *)GIMG(0x16e82ec))
#define fRam016e82f4 (*(float *)GIMG(0x16e82f4))
#define fRam016e82f8 (*(float *)GIMG(0x16e82f8))
#define fRam016e82fc (*(float *)GIMG(0x16e82fc))
void FUN_01148340(int param_1, float *param_2, float *param_3)
{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  float *pfVar17;
  int iVar18;
  int iVar19;
  float *pfVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  
  _DAT_016e8280 = *param_3 + param_3[0x1f];
  fRam016e8284 = param_3[1] + param_3[0x1e];
  fRam016e8288 = param_3[2] + param_3[0x1d];
  fRam016e828c = param_3[3] + param_3[0x1c];
  _DAT_016e82c0 = *param_3 - param_3[0x1f];
  fRam016e82c4 = param_3[1] - param_3[0x1e];
  fRam016e82c8 = param_3[2] - param_3[0x1d];
  fRam016e82cc = param_3[3] - param_3[0x1c];
  _DAT_016e8290 = param_3[4] + param_3[0x1b];
  fRam016e8294 = param_3[5] + param_3[0x1a];
  fRam016e8298 = param_3[6] + param_3[0x19];
  fRam016e829c = param_3[7] + param_3[0x18];
  _DAT_016e82d0 = param_3[4] - param_3[0x1b];
  fRam016e82d4 = param_3[5] - param_3[0x1a];
  fRam016e82d8 = param_3[6] - param_3[0x19];
  fRam016e82dc = param_3[7] - param_3[0x18];
  _DAT_016e82a0 = param_3[8] + param_3[0x17];
  fRam016e82a4 = param_3[9] + param_3[0x16];
  fRam016e82a8 = param_3[10] + param_3[0x15];
  fRam016e82ac = param_3[0xb] + param_3[0x14];
  _DAT_016e82e0 = param_3[8] - param_3[0x17];
  fRam016e82e4 = param_3[9] - param_3[0x16];
  fRam016e82e8 = param_3[10] - param_3[0x15];
  fRam016e82ec = param_3[0xb] - param_3[0x14];
  _DAT_016e82b0 = param_3[0xc] + param_3[0x13];
  fRam016e82b4 = param_3[0xd] + param_3[0x12];
  fRam016e82b8 = param_3[0xe] + param_3[0x11];
  fRam016e82bc = param_3[0xf] + param_3[0x10];
  _DAT_016e82f0 = param_3[0xc] - param_3[0x13];
  fRam016e82f4 = param_3[0xd] - param_3[0x12];
  fRam016e82f8 = param_3[0xe] - param_3[0x11];
  fRam016e82fc = param_3[0xf] - param_3[0x10];
  pfVar20 = (float *)(param_1 + 0x400);
  pfVar17 = (float *)&DAT_015c2f00;
  iVar18 = 0;
  fVar40 = _DAT_016e8290;
  fVar42 = fRam016e8294;
  fVar45 = fRam016e8298;
  fVar47 = fRam016e829c;
  fVar53 = _DAT_016e82b0;
  fVar54 = fRam016e82b4;
  fVar55 = fRam016e82b8;
  fVar56 = fRam016e82bc;
  do {
    iVar19 = iVar18;
    pfVar16 = pfVar17;
    fVar44 = fRam016e82bc;
    fVar39 = fRam016e82b8;
    fVar36 = fRam016e82b4;
    fVar33 = _DAT_016e82b0;
    fVar29 = fRam016e829c;
    fVar26 = fRam016e8298;
    fVar23 = fRam016e8294;
    fVar3 = _DAT_016e8290;
    fVar21 = _DAT_016e8280 * pfVar16[0x10];
    fVar24 = fRam016e8284 * pfVar16[0x11];
    fVar27 = fRam016e8288 * pfVar16[0x12];
    fVar30 = fRam016e828c * pfVar16[0x13];
    fVar41 = pfVar16[0x14];
    fVar43 = pfVar16[0x15];
    fVar46 = pfVar16[0x16];
    fVar48 = pfVar16[0x17];
    fVar34 = _DAT_016e82a0 * pfVar16[0x18];
    fVar35 = fRam016e82a4 * pfVar16[0x19];
    fVar37 = fRam016e82a8 * pfVar16[0x1a];
    fVar38 = fRam016e82ac * pfVar16[0x1b];
    fVar49 = pfVar16[0x1c];
    fVar50 = pfVar16[0x1d];
    fVar51 = pfVar16[0x1e];
    fVar52 = pfVar16[0x1f];
    iVar18 = iVar19 + 2;
    *pfVar20 = _DAT_016e8280 * *pfVar16 + fVar40 * pfVar16[4] +
               _DAT_016e82a0 * pfVar16[8] + fVar53 * pfVar16[0xc] +
               fRam016e8284 * pfVar16[1] + fVar42 * pfVar16[5] +
               fRam016e82a4 * pfVar16[9] + fVar54 * pfVar16[0xd] +
               fRam016e828c * pfVar16[3] + fVar47 * pfVar16[7] +
               fRam016e82ac * pfVar16[0xb] + fVar56 * pfVar16[0xf] +
               fRam016e8288 * pfVar16[2] + fVar45 * pfVar16[6] +
               fRam016e82a8 * pfVar16[10] + fVar55 * pfVar16[0xe];
    pfVar20[-0x20] =
         fVar21 + fVar40 * fVar41 + fVar34 + fVar53 * fVar49 +
         fVar24 + fVar42 * fVar43 + fVar35 + fVar54 * fVar50 +
         fVar30 + fVar47 * fVar48 + fVar38 + fVar56 * fVar52 +
         fVar27 + fVar45 * fVar46 + fVar37 + fVar55 * fVar51;
    fVar30 = fRam016e82bc;
    fVar27 = fRam016e82b8;
    fVar24 = fRam016e82b4;
    fVar21 = _DAT_016e82b0;
    fVar52 = fRam016e82ac;
    fVar51 = fRam016e82a8;
    fVar50 = fRam016e82a4;
    fVar49 = _DAT_016e82a0;
    fVar48 = fRam016e829c;
    fVar46 = fRam016e8298;
    fVar43 = fRam016e8294;
    fVar41 = _DAT_016e8290;
    pfVar20 = pfVar20 + -0x40;
    pfVar17 = pfVar16 + 0x20;
    fVar40 = fVar3;
    fVar42 = fVar23;
    fVar45 = fVar26;
    fVar47 = fVar29;
    fVar53 = fVar33;
    fVar54 = fVar36;
    fVar55 = fVar39;
    fVar56 = fVar44;
  } while (iVar18 != 8);
  fVar40 = _DAT_016e8280 * pfVar16[0x20] + fVar3 * pfVar16[0x24] +
           _DAT_016e82a0 * pfVar16[0x28] + fVar33 * pfVar16[0x2c] +
           fRam016e8284 * pfVar16[0x21] + fVar23 * pfVar16[0x25] +
           fRam016e82a4 * pfVar16[0x29] + fVar36 * pfVar16[0x2d] +
           fRam016e828c * pfVar16[0x23] + fVar29 * pfVar16[0x27] +
           fRam016e82ac * pfVar16[0x2b] + fVar44 * pfVar16[0x2f] +
           fRam016e8288 * pfVar16[0x22] + fVar26 * pfVar16[0x26] +
           fRam016e82a8 * pfVar16[0x2a] + fVar39 * pfVar16[0x2e];
  iVar19 = iVar19 + 3;
  *pfVar20 = fVar40;
  *param_2 = fVar40;
  pfVar20 = param_2 + 0x20;
  pfVar17 = pfVar16 + 0x30;
  do {
    pfVar16 = pfVar17;
    fVar38 = fRam016e82bc;
    fVar37 = fRam016e82b8;
    fVar35 = fRam016e82b4;
    fVar34 = _DAT_016e82b0;
    fVar44 = fRam016e829c;
    fVar39 = fRam016e8298;
    fVar36 = fRam016e8294;
    fVar33 = _DAT_016e8290;
    fVar22 = _DAT_016e8280 * pfVar16[0x10];
    fVar25 = fRam016e8284 * pfVar16[0x11];
    fVar28 = fRam016e8288 * pfVar16[0x12];
    fVar31 = fRam016e828c * pfVar16[0x13];
    fVar40 = pfVar16[0x14];
    fVar42 = pfVar16[0x15];
    fVar45 = pfVar16[0x16];
    fVar47 = pfVar16[0x17];
    fVar53 = pfVar16[0x18];
    fVar54 = pfVar16[0x19];
    fVar55 = pfVar16[0x1a];
    fVar56 = pfVar16[0x1b];
    fVar3 = pfVar16[0x1c];
    fVar23 = pfVar16[0x1d];
    fVar26 = pfVar16[0x1e];
    fVar29 = pfVar16[0x1f];
    iVar19 = iVar19 + 2;
    *pfVar20 = _DAT_016e8280 * *pfVar16 + fVar41 * pfVar16[4] +
               fVar49 * pfVar16[8] + fVar21 * pfVar16[0xc] +
               fRam016e8284 * pfVar16[1] + fVar43 * pfVar16[5] +
               fVar50 * pfVar16[9] + fVar24 * pfVar16[0xd] +
               fRam016e828c * pfVar16[3] + fVar48 * pfVar16[7] +
               fVar52 * pfVar16[0xb] + fVar30 * pfVar16[0xf] +
               fRam016e8288 * pfVar16[2] + fVar46 * pfVar16[6] +
               fVar51 * pfVar16[10] + fVar27 * pfVar16[0xe];
    pfVar20[0x20] =
         fVar22 + fVar41 * fVar40 + fVar49 * fVar53 + fVar21 * fVar3 +
         fVar25 + fVar43 * fVar42 + fVar50 * fVar54 + fVar24 * fVar23 +
         fVar31 + fVar48 * fVar47 + fVar52 * fVar56 + fVar30 * fVar29 +
         fVar28 + fVar46 * fVar45 + fVar51 * fVar55 + fVar27 * fVar26;
    fVar56 = fRam016e82fc;
    fVar55 = fRam016e82f8;
    fVar54 = fRam016e82f4;
    fVar53 = _DAT_016e82f0;
    fVar47 = fRam016e82ec;
    fVar45 = fRam016e82e8;
    fVar42 = fRam016e82e4;
    fVar40 = _DAT_016e82e0;
    pfVar20 = pfVar20 + 0x40;
    pfVar17 = pfVar16 + 0x20;
    fVar41 = fVar33;
    fVar43 = fVar36;
    fVar46 = fVar39;
    fVar48 = fVar44;
    fVar49 = _DAT_016e82a0;
    fVar50 = fRam016e82a4;
    fVar51 = fRam016e82a8;
    fVar52 = fRam016e82ac;
    fVar21 = fVar34;
    fVar24 = fVar35;
    fVar27 = fVar37;
    fVar30 = fVar38;
  } while (iVar19 != 0xf);
  iVar18 = 0;
  pfVar17 = (float *)&DAT_015c3300;
  *pfVar20 = _DAT_016e8280 * pfVar16[0x20] + fVar33 * pfVar16[0x24] +
             _DAT_016e82a0 * pfVar16[0x28] + fVar34 * pfVar16[0x2c] +
             fRam016e8284 * pfVar16[0x21] + fVar36 * pfVar16[0x25] +
             fRam016e82a4 * pfVar16[0x29] + fVar35 * pfVar16[0x2d] +
             fRam016e828c * pfVar16[0x23] + fVar44 * pfVar16[0x27] +
             fRam016e82ac * pfVar16[0x2b] + fVar38 * pfVar16[0x2f] +
             fRam016e8288 * pfVar16[0x22] + fVar39 * pfVar16[0x26] +
             fRam016e82a8 * pfVar16[0x2a] + fVar37 * pfVar16[0x2e];
  pfVar20 = (float *)(param_1 + 0x3c0);
  fVar41 = _DAT_016e82d0;
  fVar43 = fRam016e82d4;
  fVar46 = fRam016e82d8;
  fVar48 = fRam016e82dc;
  do {
    fVar22 = fRam016e82fc;
    fVar38 = fRam016e82f8;
    fVar37 = fRam016e82f4;
    fVar35 = _DAT_016e82f0;
    fVar34 = fRam016e82dc;
    fVar30 = fRam016e82d8;
    fVar44 = fRam016e82d4;
    fVar27 = _DAT_016e82d0;
    fVar49 = *pfVar17;
    pfVar4 = pfVar17 + 1;
    pfVar5 = pfVar17 + 2;
    pfVar6 = pfVar17 + 3;
    pfVar16 = pfVar17 + 4;
    pfVar7 = pfVar17 + 5;
    pfVar8 = pfVar17 + 6;
    pfVar9 = pfVar17 + 7;
    pfVar1 = pfVar17 + 8;
    pfVar10 = pfVar17 + 9;
    pfVar11 = pfVar17 + 10;
    pfVar12 = pfVar17 + 0xb;
    pfVar2 = pfVar17 + 0xc;
    pfVar13 = pfVar17 + 0xd;
    pfVar14 = pfVar17 + 0xe;
    pfVar15 = pfVar17 + 0xf;
    fVar25 = _DAT_016e82c0 * pfVar17[0x10];
    fVar28 = fRam016e82c4 * pfVar17[0x11];
    fVar31 = fRam016e82c8 * pfVar17[0x12];
    fVar32 = fRam016e82cc * pfVar17[0x13];
    fVar50 = pfVar17[0x14];
    fVar51 = pfVar17[0x15];
    fVar52 = pfVar17[0x16];
    fVar3 = pfVar17[0x17];
    fVar23 = pfVar17[0x18];
    fVar26 = pfVar17[0x19];
    fVar29 = pfVar17[0x1a];
    fVar33 = pfVar17[0x1b];
    fVar21 = pfVar17[0x1c];
    fVar36 = pfVar17[0x1d];
    fVar24 = pfVar17[0x1e];
    fVar39 = pfVar17[0x1f];
    pfVar17 = pfVar17 + 0x20;
    iVar18 = iVar18 + 2;
    *pfVar20 = _DAT_016e82c0 * fVar49 + fVar41 * *pfVar16 + fVar40 * *pfVar1 + fVar53 * *pfVar2 +
               fRam016e82c4 * *pfVar4 + fVar43 * *pfVar7 + fVar42 * *pfVar10 + fVar54 * *pfVar13 +
               fRam016e82cc * *pfVar6 + fVar48 * *pfVar9 + fVar47 * *pfVar12 + fVar56 * *pfVar15 +
               fRam016e82c8 * *pfVar5 + fVar46 * *pfVar8 + fVar45 * *pfVar11 + fVar55 * *pfVar14;
    pfVar20[-0x20] =
         fVar25 + fVar41 * fVar50 + fVar40 * fVar23 + fVar53 * fVar21 +
         fVar28 + fVar43 * fVar51 + fVar42 * fVar26 + fVar54 * fVar36 +
         fVar32 + fVar48 * fVar3 + fVar47 * fVar33 + fVar56 * fVar39 +
         fVar31 + fVar46 * fVar52 + fVar45 * fVar29 + fVar55 * fVar24;
    pfVar20 = pfVar20 + -0x40;
    fVar41 = fVar27;
    fVar43 = fVar44;
    fVar46 = fVar30;
    fVar48 = fVar34;
    fVar40 = _DAT_016e82e0;
    fVar42 = fRam016e82e4;
    fVar45 = fRam016e82e8;
    fVar47 = fRam016e82ec;
    fVar53 = fVar35;
    fVar54 = fVar37;
    fVar55 = fVar38;
    fVar56 = fVar22;
  } while (iVar18 != 8);
  pfVar20 = param_2 + 0x10;
  iVar18 = 8;
  do {
    fVar3 = fRam016e82fc;
    fVar52 = fRam016e82f8;
    fVar51 = fRam016e82f4;
    fVar50 = _DAT_016e82f0;
    fVar49 = fRam016e82dc;
    fVar48 = fRam016e82d8;
    fVar46 = fRam016e82d4;
    fVar43 = _DAT_016e82d0;
    fVar40 = *pfVar17;
    pfVar4 = pfVar17 + 1;
    pfVar5 = pfVar17 + 2;
    pfVar6 = pfVar17 + 3;
    pfVar16 = pfVar17 + 4;
    pfVar7 = pfVar17 + 5;
    pfVar8 = pfVar17 + 6;
    pfVar9 = pfVar17 + 7;
    pfVar1 = pfVar17 + 8;
    pfVar10 = pfVar17 + 9;
    pfVar11 = pfVar17 + 10;
    pfVar12 = pfVar17 + 0xb;
    pfVar2 = pfVar17 + 0xc;
    pfVar13 = pfVar17 + 0xd;
    pfVar14 = pfVar17 + 0xe;
    pfVar15 = pfVar17 + 0xf;
    fVar23 = _DAT_016e82c0 * pfVar17[0x10];
    fVar26 = fRam016e82c4 * pfVar17[0x11];
    fVar29 = fRam016e82c8 * pfVar17[0x12];
    fVar33 = fRam016e82cc * pfVar17[0x13];
    fVar42 = pfVar17[0x14];
    fVar45 = pfVar17[0x15];
    fVar47 = pfVar17[0x16];
    fVar53 = pfVar17[0x17];
    fVar21 = _DAT_016e82e0 * pfVar17[0x18];
    fVar36 = fRam016e82e4 * pfVar17[0x19];
    fVar24 = fRam016e82e8 * pfVar17[0x1a];
    fVar39 = fRam016e82ec * pfVar17[0x1b];
    fVar54 = pfVar17[0x1c];
    fVar55 = pfVar17[0x1d];
    fVar56 = pfVar17[0x1e];
    fVar41 = pfVar17[0x1f];
    pfVar17 = pfVar17 + 0x20;
    iVar18 = iVar18 + 2;
    *pfVar20 = _DAT_016e82c0 * fVar40 + fVar27 * *pfVar16 +
               _DAT_016e82e0 * *pfVar1 + fVar35 * *pfVar2 +
               fRam016e82c4 * *pfVar4 + fVar44 * *pfVar7 +
               fRam016e82e4 * *pfVar10 + fVar37 * *pfVar13 +
               fRam016e82cc * *pfVar6 + fVar34 * *pfVar9 +
               fRam016e82ec * *pfVar12 + fVar22 * *pfVar15 +
               fRam016e82c8 * *pfVar5 + fVar30 * *pfVar8 +
               fRam016e82e8 * *pfVar11 + fVar38 * *pfVar14;
    pfVar20[0x20] =
         fVar23 + fVar27 * fVar42 + fVar21 + fVar35 * fVar54 +
         fVar26 + fVar44 * fVar45 + fVar36 + fVar37 * fVar55 +
         fVar33 + fVar34 * fVar53 + fVar39 + fVar22 * fVar41 +
         fVar29 + fVar30 * fVar47 + fVar24 + fVar38 * fVar56;
    pfVar20 = pfVar20 + 0x40;
    fVar27 = fVar43;
    fVar44 = fVar46;
    fVar30 = fVar48;
    fVar34 = fVar49;
    fVar35 = fVar50;
    fVar37 = fVar51;
    fVar38 = fVar52;
    fVar22 = fVar3;
  } while (iVar18 != 0x10);
  return;
}
#undef _DAT_016e8280
#undef _DAT_016e8290
#undef _DAT_016e82a0
#undef _DAT_016e82b0
#undef _DAT_016e82c0
#undef _DAT_016e82d0
#undef _DAT_016e82e0
#undef _DAT_016e82f0
#undef fRam016e8284
#undef fRam016e8288
#undef fRam016e828c
#undef fRam016e8294
#undef fRam016e8298
#undef fRam016e829c
#undef fRam016e82a4
#undef fRam016e82a8
#undef fRam016e82ac
#undef fRam016e82b4
#undef fRam016e82b8
#undef fRam016e82bc
#undef fRam016e82c4
#undef fRam016e82c8
#undef fRam016e82cc
#undef fRam016e82d4
#undef fRam016e82d8
#undef fRam016e82dc
#undef fRam016e82e4
#undef fRam016e82e8
#undef fRam016e82ec
#undef fRam016e82f4
#undef fRam016e82f8
#undef fRam016e82fc

// FUN_01148710 @ 0x01148710 (SporeApp(V2).c:2117717)
void FUN_01148710(void *this, float *param_1, float *param_2, float *param_3)
{
  uint uVar1;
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
  byte bVar18;
  uint uVar19;
  float *pfVar20;
  undefined *puVar21;
  float *pfVar22;
  float *pfVar23;
  float *pfVar24;
  float *pfVar25;
  int iVar26;
  uint uVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  
  bVar18 = *(char *)((int)(param_1 + 0xe) + (int)this) - 1U & 0xf;
  *(byte *)((int)(param_1 + 0xe) + (int)this) = bVar18;
  uVar27 = (uint)bVar18;
  uVar19 = uVar27 & 1;
  uVar1 = uVar27 + (uVar19 ^ 1);
  iVar26 = (int)param_1 * 0x900 + *(int *)((int)this + 0x4c);
  param_1 = (float *)(uVar1 * 4);
  pfVar20 = (float *)((uVar19 ^ 1) * 0x480 + iVar26);
  FUN_01148340(iVar26 + ((uVar27 + uVar19 & 0xf) + uVar19 * 0x120) * 4,
               (float *)((int)param_1 + (int)pfVar20),param_3);
  switch(uVar1 & 0x80000003) {
  case 0: ;
    param_3 = (float *)(&DAT_014cc1f0 + uVar1 * -4);
    param_1 = (float *)(&UNK_014cc970 + uVar1 * 4);
    break;
  case 1: ;
    puVar21 = &DAT_014cca74;
    param_1 = param_1 + 0x5338c7;
    goto LAB_011487da;
  case 2: ;
    param_3 = (float *)(&DAT_014cd308 + uVar1 * -4);
    param_1 = (float *)(&UNK_014cda88 + uVar1 * 4);
    break;
  case 3: ;
    puVar21 = &DAT_014cdb9c;
    param_1 = param_1 + 0x53347d;
LAB_011487da: ;
    param_3 = (float *)(puVar21 + uVar1 * -4);
  }
  fVar28 = pfVar20[4] * param_3[4];
  fVar30 = pfVar20[5] * param_3[5];
  fVar32 = pfVar20[6] * param_3[6];
  fVar34 = pfVar20[7] * param_3[7];
  iVar26 = 0;
  fVar40 = pfVar20[0xc] * param_3[0xc];
  fVar41 = pfVar20[0xd] * param_3[0xd];
  fVar42 = pfVar20[0xe] * param_3[0xe];
  fVar43 = pfVar20[0xf] * param_3[0xf];
  fVar36 = pfVar20[8] * param_3[8] + *pfVar20 * *param_3;
  fVar37 = pfVar20[9] * param_3[9] + pfVar20[1] * param_3[1];
  fVar38 = pfVar20[10] * param_3[10] + pfVar20[2] * param_3[2];
  fVar39 = pfVar20[0xb] * param_3[0xb] + pfVar20[3] * param_3[3];
  pfVar24 = param_3 + 0x20;
  do {
    pfVar25 = pfVar24;
    pfVar23 = param_2;
    pfVar22 = pfVar20;
    fVar40 = fVar36 + fVar40 + fVar28;
    fVar41 = fVar37 + fVar41 + fVar30;
    fVar42 = fVar38 + fVar42 + fVar32;
    fVar43 = fVar39 + fVar43 + fVar34;
    fVar28 = pfVar22[0x14] * pfVar25[4];
    fVar30 = pfVar22[0x15] * pfVar25[5];
    fVar32 = pfVar22[0x16] * pfVar25[6];
    fVar34 = pfVar22[0x17] * pfVar25[7];
    fVar36 = pfVar22[0x18] * pfVar25[8] + pfVar22[0x10] * *pfVar25;
    fVar37 = pfVar22[0x19] * pfVar25[9] + pfVar22[0x11] * pfVar25[1];
    fVar38 = pfVar22[0x1a] * pfVar25[10] + pfVar22[0x12] * pfVar25[2];
    fVar39 = pfVar22[0x1b] * pfVar25[0xb] + pfVar22[0x13] * pfVar25[3];
    *pfVar23 = (fVar42 + fVar40) - (fVar43 + fVar41);
    iVar26 = iVar26 + 1;
    fVar40 = pfVar22[0x1c] * pfVar25[0xc];
    fVar41 = pfVar22[0x1d] * pfVar25[0xd];
    fVar42 = pfVar22[0x1e] * pfVar25[0xe];
    fVar43 = pfVar22[0x1f] * pfVar25[0xf];
    pfVar20 = pfVar22 + 0x10;
    param_2 = pfVar23 + 1;
    pfVar24 = pfVar25 + 0x20;
  } while (iVar26 != 0xf);
  fVar29 = pfVar25[0x20];
  fVar31 = pfVar25[0x22];
  fVar33 = pfVar25[0x24];
  fVar35 = pfVar25[0x26];
  fVar2 = pfVar25[0x28];
  fVar3 = pfVar25[0x2a];
  fVar4 = pfVar22[0x20];
  fVar5 = pfVar22[0x22];
  fVar6 = pfVar22[0x24];
  fVar7 = pfVar22[0x26];
  fVar8 = pfVar22[0x28];
  fVar9 = pfVar22[0x2a];
  pfVar23[1] = (fVar38 + fVar32 + fVar42 + fVar36 + fVar28 + fVar40) -
               (fVar39 + fVar34 + fVar43 + fVar37 + fVar30 + fVar41);
  iVar26 = 0;
  fVar30 = param_1[-0xf];
  fVar32 = param_1[-0xe];
  fVar34 = param_1[-0xd];
  fVar28 = *param_1;
  fVar36 = param_1[-0xc];
  fVar37 = param_1[-0xb];
  fVar38 = param_1[-10];
  fVar39 = param_1[-9];
  pfVar23[2] = fVar9 * fVar3 + fVar5 * fVar31 + fVar7 * fVar35 + pfVar22[0x2e] * pfVar25[0x2e] +
               fVar8 * fVar2 + fVar4 * fVar29 + fVar6 * fVar33 + pfVar22[0x2c] * pfVar25[0x2c];
  fVar40 = pfVar22[0x10] * param_1[-1];
  fVar41 = pfVar22[0x11] * param_1[-2];
  fVar42 = pfVar22[0x12] * param_1[-3];
  fVar43 = pfVar22[0x13] * param_1[-4];
  fVar29 = pfVar22[0x14] * param_1[-5];
  fVar31 = pfVar22[0x15] * param_1[-6];
  fVar33 = pfVar22[0x16] * param_1[-7];
  fVar35 = pfVar22[0x17] * param_1[-8];
  fVar39 = pfVar22[0x18] * fVar39;
  fVar38 = pfVar22[0x19] * fVar38;
  fVar37 = pfVar22[0x1a] * fVar37;
  fVar36 = pfVar22[0x1b] * fVar36;
  fVar34 = pfVar22[0x1c] * fVar34;
  fVar32 = pfVar22[0x1d] * fVar32;
  fVar30 = pfVar22[0x1e] * fVar30;
  fVar28 = pfVar22[0x1f] * fVar28;
  pfVar20 = pfVar22 + 0x10;
  pfVar24 = pfVar23 + 2;
  do {
    pfVar22 = pfVar24;
    fVar2 = param_1[-0x28];
    fVar3 = param_1[-0x27];
    fVar4 = param_1[-0x26];
    fVar5 = param_1[-0x25];
    fVar29 = fVar34 + fVar29;
    fVar31 = fVar32 + fVar31;
    fVar33 = fVar30 + fVar33;
    fVar35 = fVar28 + fVar35;
    fVar6 = param_1[-0x2c];
    fVar7 = param_1[-0x2b];
    fVar8 = param_1[-0x2a];
    fVar9 = param_1[-0x29];
    fVar10 = pfVar20[-0x10];
    fVar11 = pfVar20[-0xf];
    fVar12 = pfVar20[-0xe];
    fVar13 = pfVar20[-0xd];
    pfVar24 = pfVar22 + 1;
    fVar14 = pfVar20[-8];
    fVar15 = pfVar20[-7];
    fVar16 = pfVar20[-6];
    fVar17 = pfVar20[-5];
    fVar34 = pfVar20[-4] * param_1[-0x2d];
    fVar32 = pfVar20[-3] * param_1[-0x2e];
    fVar30 = pfVar20[-2] * param_1[-0x2f];
    fVar28 = pfVar20[-1] * param_1[-0x20];
    *pfVar24 = 0.0 - (fVar36 + fVar43 + fVar35 + fVar38 + fVar41 + fVar31 +
                     fVar37 + fVar42 + fVar33 + fVar39 + fVar40 + fVar29);
    fVar39 = fVar14 * fVar9;
    fVar38 = fVar15 * fVar8;
    fVar37 = fVar16 * fVar7;
    fVar36 = fVar17 * fVar6;
    fVar29 = pfVar20[-0xc] * fVar5;
    fVar31 = pfVar20[-0xb] * fVar4;
    fVar33 = pfVar20[-10] * fVar3;
    fVar35 = pfVar20[-9] * fVar2;
    iVar26 = iVar26 + 1;
    fVar40 = fVar10 * param_1[-0x21];
    fVar41 = fVar11 * param_1[-0x22];
    fVar42 = fVar12 * param_1[-0x23];
    fVar43 = fVar13 * param_1[-0x24];
    pfVar20 = pfVar20 + -0x10;
    param_1 = param_1 + -0x20;
  } while (iVar26 != 0xe);
  pfVar22[2] = 0.0 - (fVar36 + fVar43 + fVar35 + fVar28 + fVar38 + fVar41 + fVar31 + fVar32 +
                     fVar37 + fVar42 + fVar33 + fVar30 + fVar39 + fVar40 + fVar29 + fVar34);
  return;
}

// FUN_01148a00 @ 0x01148a00 (SporeApp(V2).c:2117928)
void FUN_01148a00(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x20) = param_1;
  *(undefined4 *)((int)this + 0x24) = param_1;
  *(undefined4 *)((int)this + 0x28) = param_1;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  return;
}

// FUN_01148a20 @ 0x01148a20 (SporeApp(V2).c:2117941)
void FUN_01148a20(int param_1)
{
  if (*(void **)(param_1 + 0x4c) != (void *)0x0) {
    memset(*(void **)(param_1 + 0x4c),0,(uint)*(byte *)(param_1 + 0x18) * 0x900);
  }
  return;
}

// FUN_01148a40 @ 0x01148a40 (SporeApp(V2).c:2117952)
undefined4 FUN_01148a40(void *this, uint param_1)
{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  undefined4 uVar6;
  undefined4 uStack_4;
  
  if ((param_1 & 0xffe00000) != 0xffe00000) {
    return 0xffffffff;
  }
  bVar4 = 4 - ((byte)(param_1 >> 0x11) & 3);
  bVar5 = (byte)(param_1 >> 9) & 1;
  GHIDRA_PART(uint3, uStack_4, 0) = (uint3)bVar5 << 8;
  *(byte *)((int)this + 0x42) = bVar5;
  bVar5 = (byte)(param_1 >> 6);
  uStack_4 = CONCAT13(bVar5,(int3)uStack_4) & 0x3ffffff;
  *(byte *)((int)this + 0x43) = bVar5 & 3;
  *(byte *)((int)this + 0x44) = (byte)(param_1 >> 4) & 3;
  *(byte *)((int)this + 0x16) = bVar4;
  *(byte *)((int)this + 0x45) = (byte)(param_1 >> 3) & 1;
  *(byte *)((int)this + 0x3f) = (byte)(param_1 >> 0x10) & 1;
  *(byte *)((int)this + 0x46) = (byte)(param_1 >> 2) & 1;
  bVar5 = (byte)(param_1 >> 0xc) & 0xf;
  *(byte *)((int)this + 0x3e) = (byte)(param_1 >> 0x13) & 1;
  *(byte *)((int)this + 0x40) = bVar5;
  if ((bVar4 != 4) && (bVar5 != 0xf)) {
    if ((param_1 & 0x100000) == 0) {
      *(undefined1 *)((int)this + 0x3b) = 1;
      *(undefined1 *)((int)this + 0x3a) = 1;
    }
    else {
      *(bool *)((int)this + 0x3b) = (param_1 >> 0x13 & 1) == 0;
      *(undefined1 *)((int)this + 0x3a) = 0;
    }
    bVar2 = (byte)(param_1 >> 10);
    if (*(char *)((int)this + 0x3a) == '\0') {
      uStack_4 = CONCAT13(GHIDRA_PART(uchar, uStack_4, 3),CONCAT12(bVar2,(undefined2)uStack_4)) & 0xff03ffff;
      *(char *)((int)this + 0x41) = *(char *)((int)this + 0x3b) * '\x03' + GHIDRA_PART(uchar, uStack_4, 2);
      *(byte *)((int)this + 0x3c) =
           ((*(char *)((int)this + 0x3b) != '\0') - 1U & 3) + GHIDRA_PART(uchar, uStack_4, 2);
    }
    else {
      *(byte *)((int)this + 0x41) = (bVar2 & 3) + 6;
    }
    *(char *)((int)this + 0x18) = (GHIDRA_PART(uchar, uStack_4, 3) != '\x03') + '\x01';
    uVar1 = *(ushort *)(&DAT_014ce43c + (uint)*(byte *)((int)this + 0x41) * 2);
    *(uint *)((int)this + 8) = (uint)uVar1;
    *(uint *)((int)this + 4) = (uint)uVar1;
    if ((param_1 >> 0xc & 0xf) != 0) {
      iVar3 = (int)*(short *)(&DAT_014ce430 +
                             (((uint)*(byte *)((int)this + 0x3b) * 3 + (uint)bVar4) * 0x10 +
                             (uint)bVar5) * 2);
      *(int *)((int)this + 0xc) = iVar3;
      if (bVar4 == 1) {
        *(uint *)((int)this + 0x10) =
             ((iVar3 * 12000) / *(int *)((int)this + 4) + (uint)GHIDRA_PART(uchar, uStack_4, 1)) * 4;
        *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + -4;
        return 0x180;
      }
      iVar3 = (iVar3 * 0x23280) / *(int *)((int)this + 4);
      uVar6 = 0x480;
      *(int *)((int)this + 0x10) = iVar3;
      if ((bVar4 == 3) && (*(byte *)((int)this + 0x3b) != 0)) {
        *(int *)((int)this + 0x10) = iVar3 >> 1;
        uVar6 = 0x240;
      }
      if (GHIDRA_PART(uchar, uStack_4, 1) != 0) {
        *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + 1;
      }
      *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + -4;
      return uVar6;
    }
  }
  return 0xffffffff;
}

// FUN_01148c00 @ 0x01148c00 (SporeApp(V2).c:2118034)
undefined4 FUN_01148c00(void *param_1)
{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  
  puVar1 = *(undefined1 **)((int)param_1 + 0x28);
  *(undefined1 **)((int)param_1 + 0x20) = puVar1;
  *(undefined4 *)((int)param_1 + 0x2c) = 0;
  *(undefined4 *)((int)param_1 + 0x30) = 0;
  if (puVar1 == (undefined1 *)0x0) {
    uVar2 = *(uint *)((int)param_1 + 0x1c);
  }
  else {
    uVar2 = CONCAT31(CONCAT21(CONCAT11(*puVar1,puVar1[1]),puVar1[2]),puVar1[3]);
  }
  iVar3 = FUN_01148a40(param_1,uVar2);
  if (iVar3 == -1) {
    return 0xffffffff;
  }
  *(int *)((int)param_1 + 0x20) = *(int *)((int)param_1 + 0x20) + 4;
  *(int *)((int)param_1 + 0x28) = *(int *)((int)param_1 + 0x10) + *(int *)((int)param_1 + 0x20);
  return 0;
}

// FUN_01148c60 @ 0x01148c60 (SporeApp(V2).c:2118062)
int FUN_01148c60(void *param_1)
{
  undefined1 *puVar1;
  int iVar2;
  
  if (*(int *)((int)param_1 + 0x20) == 0) {
    iVar2 = FUN_01148a40(param_1,*(uint *)((int)param_1 + 0x1c));
    return (iVar2 != -1) - 1;
  }
  puVar1 = *(undefined1 **)((int)param_1 + 0x20);
  iVar2 = FUN_01148a40(param_1,CONCAT31(CONCAT21(CONCAT11(*puVar1,puVar1[1]),puVar1[2]),puVar1[3]));
  return (iVar2 != -1) - 1;
}

// FUN_01148cb0 @ 0x01148cb0 (SporeApp(V2).c:2118079)
void FUN_01148cb0(int param_1)
{
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  return;
}

// rw_audio_core_CMpegBase_Close @ 0x01148cc0 (SporeApp(V2).c:2118090)
undefined4 rw_audio_core_CMpegBase_Close(int param_1)
{
  if (*(char *)(param_1 + 0x17) != '\0') {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined1 *)(param_1 + 0x17) = 0;
  }
  return 0;
}

// FUN_01148cd0 @ 0x01148cd0 (SporeApp(V2).c:2118102)
void FUN_01148cd0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_014ce514;
  param_1[0xd] = 0;
  *(undefined1 *)((int)param_1 + 0x17) = 0;
  param_1[7] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  return;
}

// FUN_01148cf0 @ 0x01148cf0 (SporeApp(V2).c:2118116)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
undefined4 FUN_01148cf0(void *this, int param_1)
{
  void *_Dst;
  
  _Dst = (void *)FUN_0112c820(DAT_016e61a8,param_1 * 0x900,"PolySynthHistoryF",0x10,(int *)0x0);
  *(void **)((int)this + 0x48) = _Dst;
  if (_Dst == (void *)0x0) {
    return 0xffffffff;
  }
  memset(_Dst,0,param_1 * 0x900);
  return 0;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_01148d40 @ 0x01148d40 (SporeApp(V2).c:2118132)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
void FUN_01148d40(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_014ce514;
  if (param_1[0x12] != 0) {
    FUN_0112c850(DAT_016e61a8,param_1[0x12],(int *)0x0);
  }
  return;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_01148d60 @ 0x01148d60 (SporeApp(V2).c:2118144)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
undefined4 * FUN_01148d60(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014ce514;
  if (*(int *)((int)this + 0x48) != 0) {
    FUN_0112c850(DAT_016e61a8,*(int *)((int)this + 0x48),(int *)0x0);
  }
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_01148da0 @ 0x01148da0 (SporeApp(V2).c:2118159)
void FUN_01148da0(float *param_1, double param_2_, uint param_3)
{
  float param_2 = (float)param_2_;
  float *pfVar1;
  
  if (0 < (int)param_3) {
    if ((((uint)param_1 & 0xf) == 0) && ((param_3 & 0xf) == 0)) {
      pfVar1 = param_1 + param_3;
      do {
        *param_1 = *param_1 * param_2;
        param_1[1] = param_1[1] * param_2;
        param_1[2] = param_1[2] * param_2;
        param_1[3] = param_1[3] * param_2;
        param_1[4] = param_1[4] * param_2;
        param_1[5] = param_1[5] * param_2;
        param_1[6] = param_1[6] * param_2;
        param_1[7] = param_1[7] * param_2;
        param_1[8] = param_1[8] * param_2;
        param_1[9] = param_1[9] * param_2;
        param_1[10] = param_1[10] * param_2;
        param_1[0xb] = param_1[0xb] * param_2;
        param_1[0xc] = param_1[0xc] * param_2;
        param_1[0xd] = param_1[0xd] * param_2;
        param_1[0xe] = param_1[0xe] * param_2;
        param_1[0xf] = param_1[0xf] * param_2;
        param_1 = param_1 + 0x10;
      } while (param_1 != pfVar1);
      return;
    }
    pfVar1 = param_1 + param_3;
    for (; param_1 < pfVar1; param_1 = param_1 + 1) {
      *param_1 = *param_1 * param_2;
    }
  }
  return;
}

// rw_audio_core_HELPER_CEALayer3DecF_Reset @ 0x01148e30 (SporeApp(V2).c:2118198)
void rw_audio_core_HELPER_CEALayer3DecF_Reset(int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x18)) {
    iVar1 = 0;
    do {
      *(undefined4 *)(iVar1 + 0x1dc + *(int *)(param_1 + 0x14)) = 0x451;
      *(undefined4 *)(iVar1 + 0x1d4 + *(int *)(param_1 + 0x14)) = 0;
      *(undefined1 *)(iVar1 + 0x1e0 + *(int *)(param_1 + 0x14)) = 1;
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 500;
    } while (iVar2 < *(int *)(param_1 + 0x18));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}

// FUN_01148e80 @ 0x01148e80 (SporeApp(V2).c:2118221) [ci_lift, regvars]
int FUN_01148e80_ghidra(undefined4 *param_1)
{
  int extraout_ECX;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  rw_audio_core_HELPER_CEALayer3DecF_Reset((int)param_1);
  *(undefined4 *)(extraout_ECX + 0xc) = 0;
  return extraout_ECX;
}

// rw_audio_core_HELPER_CEALayer3DecF_Feed @ 0x01148eb0 (SporeApp(V2).c:2118240)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
undefined4 rw_audio_core_HELPER_CEALayer3DecF_Feed(void *this, undefined4 param_1, undefined4 param_2, uint param_3)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  if (0 < *(int *)((int)this + 4)) {
    return 0xffffffff;
  }
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = param_2;
  if (*(int *)((int)this + 0xc) == 0) {
    uVar3 = param_3 & 0x80000001;
    *(uint *)((int)this + 8) = param_3;
    if ((int)uVar3 < 0) {
      uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
    }
    if (uVar3 == 0) {
      *(uint *)((int)this + 0x10) = param_3;
    }
    else {
      *(uint *)((int)this + 0x10) = param_3 + 1;
    }
    if ((param_3 == 1) || (param_3 == 2)) {
      *(undefined4 *)((int)this + 0x18) = 1;
    }
    else {
      iVar1 = (int)param_3 / 2;
      if (uVar3 != 0) {
        iVar1 = iVar1 + 1;
      }
      *(int *)((int)this + 0x18) = iVar1;
    }
    iVar1 = FUN_0112c820(DAT_016e61a8,
                         *(int *)((int)this + 0x10) * 0x1b04 + *(int *)((int)this + 0x18) * 500,
                         "CEALayer3DecF-Arrays",0x10,(int *)0x0);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    *(int *)((int)this + 0xc) = iVar1;
    iVar1 = iVar1 + *(int *)((int)this + 0x10) * 4;
    iVar2 = 0;
    if (0 < *(int *)((int)this + 0x10)) {
      do {
        *(int *)(*(int *)((int)this + 0xc) + iVar2 * 4) = iVar1;
        iVar2 = iVar2 + 1;
        iVar1 = iVar1 + 0x1b00;
      } while (iVar2 < *(int *)((int)this + 0x10));
    }
    iVar2 = 0;
    *(int *)((int)this + 0x14) = iVar1;
    if (0 < *(int *)((int)this + 0x18)) {
      iVar1 = 0;
      do {
        puVar4 = (undefined4 *)(*(int *)((int)this + 0x14) + iVar1);
        if (puVar4 != (undefined4 *)0x0) {
          FUN_01159900(puVar4);
        }
        *(undefined4 *)(*(int *)((int)this + 0x14) + 0x1dc + iVar1) = 0x451;
        *(undefined4 *)(*(int *)((int)this + 0x14) + 0x1d4 + iVar1) = 0;
        *(undefined4 *)(*(int *)((int)this + 0x14) + 0x1e4 + iVar1) = 0;
        *(undefined1 *)(*(int *)((int)this + 0x14) + 0x1e0 + iVar1) = 1;
        iVar2 = iVar2 + 1;
        iVar1 = iVar1 + 500;
      } while (iVar2 < *(int *)((int)this + 0x18));
    }
  }
  return 0;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_01148fd0 @ 0x01148fd0 (SporeApp(V2).c:2118314)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
void FUN_01148fd0(int param_1)
{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar2 = 0;
    if (0 < *(int *)(param_1 + 0x18)) {
      iVar1 = 0;
      do {
        FUN_01159920((undefined4 *)(*(int *)(param_1 + 0x14) + iVar1));
        iVar2 = iVar2 + 1;
        iVar1 = iVar1 + 500;
      } while (iVar2 < *(int *)(param_1 + 0x18));
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      FUN_0112c850(DAT_016e61a8,*(int *)(param_1 + 0xc),(int *)0x0);
    }
  }
  return;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_01149020 @ 0x01149020 (SporeApp(V2).c:2118339) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
int FUN_01149020_ghidra(void *this, int param_1, int param_2, int param_3, int param_4, int *param_5)
{
  GHIDRA_FRAME(0x20);
  undefined1 *puVar1;
  int *piVar2;
  char cVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int iVar11;
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined2, 0x18)
#define uStack_10 GHIDRA_FVAR(undefined1, 0x10)
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  local_1c = 0;
  *param_5 = 0;
  local_8[0] = param_1;
  local_8[1] = param_2;
  param_2 = 0;
  if (param_4 != 0) {
    iVar11 = param_3 * 500;
    do {
      cVar3 = **(char **)this;
      pcVar4 = *(char **)this + 1;
      *(char **)this = pcVar4;
      iVar5 = *(int *)(iVar11 + *(int *)((int)this + 0x14));
      if (*(char *)(iVar11 + 0x1e0 + *(int *)((int)this + 0x14)) == '\0') {
        (**(code **)(iVar5 + 0xc))(pcVar4);
      }
      else {
        iVar5 = (**(code **)(iVar5 + 8))(pcVar4,0);
        if (iVar5 < 0) {
          *(int *)this = *(int *)this + -1;
          return -1;
        }
        *(undefined1 *)(iVar11 + 0x1e0 + *(int *)((int)this + 0x14)) = 0;
      }
      iVar5 = (**(code **)(*(int *)(*(int *)((int)this + 0x14) + iVar11) + 0x14))((void *)(*(int *)((int)this + 0x14) + iVar11));
      if (iVar5 < 0) {
        iVar5 = iVar11 + *(int *)((int)this + 0x14);
        if (*(void **)(iVar5 + 0x1d0) != (void *)0x0) {
          memset(*(void **)(iVar5 + 0x1d0),0,
                 (uint)*(byte *)(iVar5 + 0x3c) * (uint)*(ushort *)(iVar5 + 0x14) * 4);
        }
      }
      iVar5 = iVar11 + *(int *)((int)this + 0x14);
      iVar9 = *(int *)(iVar5 + 0x10);
      *(int *)this = *(int *)this + iVar9;
      local_1c = local_1c + 1 + iVar9;
      *(undefined4 *)(iVar5 + 0x1d4) = 0x240;
      *(undefined4 *)(iVar11 + 0x1d8 + *(int *)((int)this + 0x14)) = 0;
      if (cVar3 != '\0') {
        puVar7 = *(undefined4 **)this;
        uVar6 = *puVar7;
        puVar1 = (undefined1 *)(iVar11 + 0x1e8 + *(int *)((int)this + 0x14));
        *puVar1 = (char)((uint)uVar6 >> 0x18);
        puVar1[3] = (char)uVar6;
        puVar1[1] = (char)((uint)uVar6 >> 0x10);
        puVar1[2] = (char)((uint)uVar6 >> 8);
        uVar6 = puVar7[1];
        puVar1 = (undefined1 *)(iVar11 + 0x1ec + *(int *)((int)this + 0x14));
        *puVar1 = (char)((uint)uVar6 >> 0x18);
        puVar1[1] = (char)((uint)uVar6 >> 0x10);
        puVar1[3] = (char)uVar6;
        puVar1[2] = (char)((uint)uVar6 >> 8);
        uVar6 = FUN_0112c820(DAT_016e61a8,
                             (uint)*(byte *)(*(int *)((int)this + 0x14) + 0x3c + iVar11) *
                             *(int *)(*(int *)((int)this + 0x14) + 0x1e8 + iVar11) * 4,
                             "CEALayer3DecF-rawSamples",0x10,(int *)0x0);
        *(undefined4 *)(iVar11 + 0x1e4 + *(int *)((int)this + 0x14)) = uVar6;
        iVar5 = *(int *)((int)this + 0x14) + iVar11;
        if (*(int *)(iVar5 + 0x1e4) == 0) {
          return -1;
        }
        *(undefined4 *)(iVar5 + 0x1f0) = 0;
        iVar5 = iVar11 + *(int *)((int)this + 0x14);
        pfVar8 = *(float **)(iVar5 + 0x1e4);
        puVar7 = puVar7 + 2;
        iVar9 = 0;
        if (0 < *(int *)(iVar5 + 0x1e8)) {
          iVar10 = *(int *)((int)this + 0x14);
          do {
            *pfVar8 = (float)(int)CONCAT11((char)*(undefined2 *)puVar7,
                                           (char)((ushort)*(undefined2 *)puVar7 >> 8));
            iVar9 = iVar9 + 1;
            puVar7 = (undefined4 *)((int)puVar7 + 2);
            pfVar8 = pfVar8 + 1;
          } while (iVar9 < *(int *)(iVar11 + 0x1e8 + iVar10));
        }
        if ((1 < *(byte *)(iVar5 + 0x3c)) && (iVar9 = 0, 0 < *(int *)(iVar5 + 0x1e8))) {
          iVar10 = *(int *)((int)this + 0x14);
          do {
            uStack_10 = (undefined1)*(undefined2 *)puVar7;
            uStack_18 = CONCAT11(uStack_10,(char)((ushort)*(undefined2 *)puVar7 >> 8));
            *pfVar8 = (float)(int)uStack_18;
            iVar9 = iVar9 + 1;
            puVar7 = (undefined4 *)((int)puVar7 + 2);
            pfVar8 = pfVar8 + 1;
          } while (iVar9 < *(int *)(iVar11 + 0x1e8 + iVar10));
        }
        iVar5 = (uint)*(byte *)(iVar5 + 0x3c) * *(int *)(iVar5 + 0x1e8) * 2 + 8;
        *(int *)this = *(int *)this + iVar5;
        local_1c = local_1c + iVar5;
      }
      iVar10 = 0;
      iVar5 = *(int *)(*(int *)((int)this + 0x14) + 0x1dc + iVar11);
      iVar9 = *(int *)((int)this + 0x14) + iVar11;
      if (iVar5 < 1) {
        *param_5 = *param_5 + *(int *)(iVar9 + 0x1d4);
      }
      else if (iVar5 < *(int *)(iVar9 + 0x1d4)) {
        *(int *)(iVar9 + 0x1d8) = *(int *)(iVar9 + 0x1d8) + iVar5;
        piVar2 = (int *)(iVar11 + 0x1d4 + *(int *)((int)this + 0x14));
        *piVar2 = *piVar2 - *(int *)(iVar11 + 0x1dc + *(int *)((int)this + 0x14));
        *(undefined4 *)(iVar11 + 0x1dc + *(int *)((int)this + 0x14)) = 0;
        *param_5 = *param_5 + *(int *)(iVar11 + 0x1d4 + *(int *)((int)this + 0x14));
      }
      else {
        *(int *)(iVar9 + 0x1dc) = *(int *)(iVar9 + 0x1dc) - *(int *)(iVar9 + 0x1d4);
        *(undefined4 *)(iVar11 + 0x1d4 + *(int *)((int)this + 0x14)) = 0;
      }
      param_1 = *(int *)(*(int *)((int)this + 0x14) + 0x1d4 + iVar11);
      if (0 < param_1) {
        if (0x240 < param_1) {
          param_1 = 0x240;
        }
        if (*(char *)(*(int *)((int)this + 0x14) + iVar11 + 0x3c) != '\0') {
          iVar5 = 0;
          do {
            memcpy((void *)(local_8[iVar10] + param_2 * 4),
                   (void *)(*(int *)(*(int *)((int)this + 0x14) + 0x1d0 + iVar11) +
                           (*(int *)(*(int *)((int)this + 0x14) + iVar11 + 0x1d8) + iVar5) * 4),
                   param_1 * 4);
            iVar10 = iVar10 + 1;
            iVar5 = iVar5 + 0x240;
          } while (iVar10 < (int)(uint)*(byte *)(iVar11 + 0x3c + *(int *)((int)this + 0x14)));
        }
        iVar9 = *(int *)(iVar11 + 0x1e4 + *(int *)((int)this + 0x14));
        iVar5 = iVar11 + *(int *)((int)this + 0x14);
        if (iVar9 != 0) {
          iVar10 = *(int *)(iVar5 + 0x1e8) - *(int *)(iVar5 + 0x1f0);
          param_3 = param_1;
          if (iVar10 <= param_1) {
            param_3 = iVar10;
          }
          iVar10 = 0;
          if (*(char *)(iVar5 + 0x3c) != '\0') {
            do {
              memcpy((void *)(local_8[iVar10] + (*(int *)(iVar5 + 0x1ec) + param_2) * 4),
                     (void *)(iVar9 + *(int *)(iVar5 + 0x1f0) * 4),param_3 * 4);
              iVar5 = *(int *)((int)this + 0x14) + iVar11;
              iVar9 = iVar9 + *(int *)(*(int *)((int)this + 0x14) + 0x1e8 + iVar11) * 4;
              iVar10 = iVar10 + 1;
            } while (iVar10 < (int)(uint)*(byte *)(iVar11 + 0x3c + *(int *)((int)this + 0x14)));
          }
          piVar2 = (int *)(iVar11 + 0x1f0 + *(int *)((int)this + 0x14));
          *piVar2 = *piVar2 + param_3;
          iVar5 = *(int *)((int)this + 0x14);
          if ((*(int *)(iVar11 + 0x1f0 + iVar5) == *(int *)(iVar11 + 0x1e8 + iVar5)) &&
             (iVar5 = *(int *)(iVar11 + iVar5 + 0x1e4), iVar5 != 0)) {
            FUN_0112c850(DAT_016e61a8,iVar5,(int *)0x0);
            *(undefined4 *)(iVar11 + 0x1e4 + *(int *)((int)this + 0x14)) = 0;
          }
        }
        piVar2 = (int *)(iVar11 + 0x1d8 + *(int *)((int)this + 0x14));
        *piVar2 = *piVar2 + param_1;
        param_2 = param_2 + param_1;
        piVar2 = (int *)(iVar11 + 0x1d4 + *(int *)((int)this + 0x14));
        *piVar2 = *piVar2 - param_1;
      }
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return local_1c;
}
#undef local_1c
#undef uStack_18
#undef uStack_10
#undef local_8
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_01149490 @ 0x01149490 (SporeApp(V2).c:2118522)
int FUN_01149490(void *this, int param_1, int *param_2)
{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte local_15;
  int local_14;
  int local_10;
  
  iVar5 = 0;
  *param_2 = 0;
  uVar1 = *(undefined4 *)this;
  local_14 = 0;
  bVar2 = false;
  local_10 = 0;
  local_15 = 0;
  if (0 < *(int *)((int)this + 0x10)) {
    do {
      if (bVar2) {
        *(int *)this = *(int *)this + 1;
      }
      else {
        local_15 = **(byte **)this;
        *(byte **)this = *(byte **)this + 1;
        bVar2 = true;
      }
      iVar3 = FUN_01149020(this,*(int *)(*(int *)((int)this + 0xc) + iVar5 * 4),
                           *(int *)(*(int *)((int)this + 0xc) + 4 + iVar5 * 4),local_10,
                           (uint)local_15,param_2);
      iVar4 = 2;
      if (iVar5 == *(int *)((int)this + 8) + -1) {
        iVar4 = 1;
      }
      for (iVar6 = iVar5; iVar6 < iVar4 + iVar5; iVar6 = iVar6 + 1) {
        memcpy((void *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 0xe) * iVar6 * 4),
               *(void **)(*(int *)((int)this + 0xc) + iVar6 * 4),*param_2 * 4);
      }
      if (iVar3 < 0) {
        *(undefined4 *)this = uVar1;
        return -1;
      }
      local_14 = local_14 + 1 + iVar3;
      local_10 = local_10 + 1;
      iVar5 = iVar5 + 2;
    } while (iVar5 < *(int *)((int)this + 0x10));
  }
  if (*(int *)((int)this + 4) < *param_2) {
    *param_2 = *(int *)((int)this + 4);
  }
  if (-1 < *(int *)((int)this + 4)) {
    *(int *)((int)this + 4) = *(int *)((int)this + 4) - *param_2;
  }
  return local_14;
}

// FUN_011495b0 @ 0x011495b0 (SporeApp(V2).c:2118583)
void FUN_011495b0(int param_1)
{
  undefined2 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  undefined2 local_14;
  int local_10;
  int local_c;
  
  iVar4 = *(int *)(param_1 + 0x50);
  if (0 < iVar4) {
    if (((*(char *)(param_1 + 0x55) == '\0') || (0x2e < iVar4)) ||
       (*(char *)(param_1 + 0x54) == '\x01')) {
      *(undefined4 *)(param_1 + 0x4c) = 0;
    }
    else {
      *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + -0x240;
    }
    iVar7 = 0;
    if ((*(char *)(param_1 + 0x55) == '\0') || (*(char *)(param_1 + 0x54) == '\x01')) {
      iVar6 = iVar4 / 0x240;
      iVar7 = iVar6 * 0x240;
    }
    else {
      iVar6 = (iVar4 + 0x451) / 0x240;
      if (1 < iVar6) {
        iVar7 = iVar6 * 0x240 + -0x451;
      }
    }
    *(int *)(param_1 + 0x50) = iVar4 - iVar7;
    iVar4 = *(int *)(param_1 + 0x24) + (uint)*(byte *)(param_1 + 0x31) * 0x14;
    iVar7 = (iVar6 + -1) / 10;
    if (*(char *)(param_1 + 0x54) == '\0') {
      iVar7 = iVar6;
    }
    puVar1 = *(undefined2 **)((-(uint)(*(int *)(iVar4 + 0xc + param_1) != 0) & iVar4 + param_1) + 4)
    ;
    iVar4 = 0;
    local_10 = 0;
    local_c = 0;
    if (1 < iVar7) {
      iVar3 = (iVar7 - 2U >> 1) + 1;
      iVar4 = iVar3 * 2;
      do {
        local_14 = CONCAT11((char)*puVar1,(char)((ushort)*puVar1 >> 8));
        local_10 = local_10 + local_14;
        local_14 = CONCAT11((char)puVar1[1],(char)((ushort)puVar1[1] >> 8));
        local_c = local_c + local_14;
        puVar1 = puVar1 + 2;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    iVar3 = 0;
    if (iVar4 < iVar7) {
      local_14 = CONCAT11((char)*puVar1,(char)((ushort)*puVar1 >> 8));
      iVar3 = (int)local_14;
    }
    iVar3 = iVar3 + local_10 + local_c;
    iVar6 = iVar6 + iVar7 * -10;
    if (0 < iVar6) {
      puVar5 = (undefined1 *)(*(int *)(param_1 + 0x38) + iVar3);
      do {
        if (0 < *(int *)(param_1 + 0x48)) {
          iVar4 = *(int *)(param_1 + 0x48);
          do {
            uVar2 = CONCAT11(*puVar5,puVar5[1]) & 0xfff;
            puVar5 = puVar5 + uVar2;
            iVar3 = iVar3 + uVar2;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + iVar3;
  }
  return;
}

// FUN_01149760 @ 0x01149760 (SporeApp(V2).c:2118669)
void FUN_01149760(int *param_1, undefined1 *param_2, int param_3, uint param_4)
{
  undefined1 *puVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  uint uVar5;
  float *pfVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined2 local_1c;
  undefined2 local_18;
  undefined2 local_14;
  undefined2 local_10;
  undefined2 local_8;
  
  uVar4 = param_4;
  if (param_3 == 2) {
    pfVar3 = (float *)*param_1;
    pfVar6 = (float *)param_1[1];
    uVar4 = param_4 >> 2;
    puVar7 = param_2;
    if (uVar4 != 0) {
      puVar1 = param_2 + 9;
      do {
        GHIDRA_PART(ushort, param_2, 0) = CONCAT11(*puVar7,puVar1[-8]);
        GHIDRA_PART(ushort, param_1, 0) = CONCAT11(puVar1[-5],puVar1[-4]);
        GHIDRA_PART(ushort, param_3, 0) = CONCAT11(puVar1[-1],*puVar1);
        local_1c = CONCAT11(puVar1[3],puVar1[4]);
        local_18 = CONCAT11(puVar1[-7],puVar1[-6]);
        local_14 = CONCAT11(puVar1[-3],puVar1[-2]);
        local_10 = CONCAT11(puVar1[1],puVar1[2]);
        local_8 = CONCAT11(puVar1[5],puVar1[6]);
        *pfVar3 = (float)(int)(short)param_2;
        pfVar3[1] = (float)(int)(short)param_1;
        pfVar3[2] = (float)(int)(short)param_3;
        pfVar3[3] = (float)(int)local_1c;
        *pfVar6 = (float)(int)local_18;
        pfVar6[1] = (float)(int)local_14;
        pfVar6[2] = (float)(int)local_10;
        pfVar6[3] = (float)(int)local_8;
        pfVar3 = pfVar3 + 4;
        pfVar6 = pfVar6 + 4;
        puVar7 = puVar7 + 0x10;
        puVar1 = puVar1 + 0x10;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    iVar2 = param_4 - (param_4 & 0xfffffffc);
    if (iVar2 != 0) {
      do {
        local_8 = CONCAT11(*puVar7,puVar7[1]);
        local_10 = CONCAT11(puVar7[2],puVar7[3]);
        *pfVar3 = (float)(int)local_8;
        *pfVar6 = (float)(int)local_10;
        pfVar3 = pfVar3 + 1;
        pfVar6 = pfVar6 + 1;
        puVar7 = puVar7 + 4;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      return;
    }
  }
  else {
    pfVar3 = (float *)*param_1;
    uVar5 = param_4 & 0xfffffffc;
    uVar8 = param_4 >> 2;
    if (uVar8 != 0) {
      puVar1 = param_2 + 5;
      puVar7 = param_2;
      do {
        GHIDRA_PART(ushort, param_4, 0) = CONCAT11(*puVar7,puVar1[-4]);
        GHIDRA_PART(ushort, param_2, 0) = CONCAT11(puVar1[-3],puVar1[-2]);
        GHIDRA_PART(ushort, param_1, 0) = CONCAT11(puVar1[-1],*puVar1);
        GHIDRA_PART(ushort, param_3, 0) = CONCAT11(puVar1[1],puVar1[2]);
        *pfVar3 = (float)(int)(short)param_4;
        pfVar3[1] = (float)(int)(short)param_2;
        pfVar3[2] = (float)(int)(short)param_1;
        pfVar3[3] = (float)(int)(short)param_3;
        pfVar3 = pfVar3 + 4;
        param_2 = puVar7 + 8;
        puVar1 = puVar1 + 8;
        uVar8 = uVar8 - 1;
        puVar7 = param_2;
      } while (uVar8 != 0);
    }
    for (iVar2 = uVar4 - uVar5; iVar2 != 0; iVar2 = iVar2 + -1) {
      local_8 = CONCAT11(*param_2,param_2[1]);
      *pfVar3 = (float)(int)local_8;
      pfVar3 = pfVar3 + 1;
      param_2 = param_2 + 2;
    }
  }
  return;
}

// FUN_01149a00 @ 0x01149a00 (SporeApp(V2).c:2118768)
int FUN_01149a00(undefined1 *param_1, int param_2, int param_3)
{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  float *pfVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined4 local_c;
  undefined2 local_8;
  
  puVar2 = param_1;
  puVar3 = param_1 + 3;
  puVar5 = param_1 + 2;
  puVar1 = param_1 + 1;
  param_1 = (undefined1 *)CONCAT13(*puVar2,CONCAT12(*puVar1,CONCAT11(*puVar5,*puVar3)));
  puVar3 = puVar2 + 8;
  iVar6 = 0;
  local_c = CONCAT13(puVar2[4],CONCAT12(puVar2[5],CONCAT11(puVar2[6],puVar2[7])));
  if (*(char *)(param_3 + 0x18) != '\0') {
    do {
      if (0 < (int)param_1) {
        pfVar4 = (float *)(*(int *)(param_2 + iVar6 * 4) + local_c * 4);
        puVar5 = param_1;
        do {
          local_8 = CONCAT11(*puVar3,puVar3[1]);
          *pfVar4 = (float)(int)local_8;
          puVar3 = puVar3 + 2;
          pfVar4 = pfVar4 + 1;
          puVar5 = puVar5 + -1;
        } while (puVar5 != (undefined1 *)0x0);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)(uint)*(byte *)(param_3 + 0x18));
  }
  return (uint)*(byte *)(param_3 + 0x18) * (int)param_1 * 2 + 8;
}

// FUN_01149d60 @ 0x01149d60 (SporeApp(V2).c:2118938) [frame]
uint FUN_01149d60(void *param_1, int param_2)
{
  GHIDRA_FRAME(0x20);
  ushort uVar1;
  void *pvVar2;
  void *this;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  this = param_1;
  if (*(int *)((int)param_1 + 0x40) < 1) {
    puVar3 = (undefined4 *)
             (*(int *)((int)param_1 + 0x24) + (uint)*(byte *)((int)param_1 + 0x30) * 0x14 +
             (int)param_1);
    if (puVar3[3] == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *(char *)((int)param_1 + 0x30) = *(char *)((int)param_1 + 0x30) + '\x01';
      if (*(byte *)((int)param_1 + 0x32) <= *(byte *)((int)param_1 + 0x30)) {
        *(undefined1 *)((int)param_1 + 0x30) = 0;
      }
    }
    if (*(char *)(puVar3 + 4) == '\0') {
      *(undefined1 *)((int)param_1 + 0x55) = 1;
      *(undefined4 *)((int)param_1 + 0x4c) = 0x451;
      *(undefined4 *)((int)param_1 + 0x50) = 0;
    }
    *(undefined4 *)((int)param_1 + 0x38) = *puVar3;
    iVar8 = puVar3[2];
    *(int *)((int)param_1 + 0x50) = iVar8;
    *(int *)((int)param_1 + 0x40) = puVar3[3] - iVar8;
    if (0 < iVar8) {
      FUN_011495b0((int)param_1);
    }
  }
  local_18 = 0;
  local_14 = 0;
  param_1 = (void *)0x0;
  iVar8 = param_2;
  do {
    iVar9 = 0;
    local_c = *(undefined4 *)((int)this + 0x38);
    local_1c = 0;
    if (0 < *(int *)((int)this + 0x48)) {
      do {
        *(undefined4 *)((int)this + 0x34) =
             *(undefined4 *)(*(int *)((int)this + 0x3c) + local_1c * 4);
        local_10 = (local_1c != *(int *)((int)this + 0x44) / 2) + 1;
        if (iVar9 < (int)(iVar9 + local_10)) {
          uVar1 = *(ushort *)(iVar8 + 0xe);
          piVar6 = local_8;
          iVar7 = *(int *)(param_2 + 4) + iVar9 * (uint)uVar1 * 4;
          iVar4 = (iVar9 + local_10) - iVar9;
          do {
            *piVar6 = iVar7;
            piVar6 = piVar6 + 1;
            iVar7 = iVar7 + (uint)uVar1 * 4;
            iVar4 = iVar4 + -1;
            iVar8 = param_2;
          } while (iVar4 != 0);
        }
        uVar5 = rw_audio_core_EaLayer3DecBase_DecodeGranule(this,*(byte **)((int)this + 0x38),local_8,*(void **)((int)this + 0x34),
                             (int *)&param_1,&local_18,&local_14,local_10);
        if ((int)uVar5 < 0) {
          uVar5 = 0;
          if (*(char *)((int)this + 0x2e) != '\0') {
            do {
              memset((void *)(*(int *)(iVar8 + 4) + *(ushort *)(iVar8 + 0xe) * uVar5 * 4),0,0x900);
              uVar5 = uVar5 + 1;
            } while (uVar5 < *(byte *)((int)this + 0x2e));
          }
          *(undefined4 *)((int)this + 0x38) = local_c;
          return 0xffffffff;
        }
        *(int *)((int)this + 0x38) = *(int *)((int)this + 0x38) + uVar5;
        local_1c = local_1c + 1;
        iVar9 = iVar9 + 2;
      } while (local_1c < *(int *)((int)this + 0x48));
    }
    if (*(char *)((int)this + 0x55) != '\0') {
      *(undefined1 *)((int)this + 0x55) = 0;
    }
    if (0 < *(int *)((int)this + 0x4c)) {
      *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) - local_18;
    }
    if (0 < *(int *)((int)this + 0x50)) {
      *(int *)((int)this + 0x50) = *(int *)((int)this + 0x50) - local_14;
    }
    uVar5 = 0;
    if (*(char *)((int)this + 0x2e) != '\0') {
      do {
        FUN_01148da0((float *)(*(int *)(iVar8 + 4) + *(ushort *)(iVar8 + 0xe) * uVar5 * 4),
                     3.0517578e-05,(uint)param_1);
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(byte *)((int)this + 0x2e));
    }
  } while ((int)param_1 < 1);
  pvVar2 = *(void **)((int)this + 0x40);
  if ((int)pvVar2 < (int)param_1) {
    param_1 = pvVar2;
  }
  if (-1 < (int)pvVar2) {
    *(int *)((int)this + 0x40) = (int)pvVar2 - (int)param_1;
  }
  return (uint)param_1;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_01149f70 @ 0x01149f70 (SporeApp(V2).c:2119059)
undefined4 * FUN_01149f70(void *this, int param_1)
{
  FUN_01146ca0(this);
  *(undefined ***)this = &PTR_FUN_014ce590;
  FUN_01148cf0(this,param_1);
  FUN_01146d20(this,param_1);
  return this;
}

// FUN_01149fa0 @ 0x01149fa0 (SporeApp(V2).c:2119071)
undefined4 * FUN_01149fa0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014ce590;
  FUN_01146cf0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_01149fd0 @ 0x01149fd0 (SporeApp(V2).c:2119084)
void FUN_01149fd0(int param_1)
{
  undefined4 uVar1;
  char cVar2;
  
  cVar2 = *(char *)(param_1 + 0x21);
  if (cVar2 == '\x01') {
    *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_1 + 0x130);
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x118);
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0xe8);
    return;
  }
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_1 + 0x130);
  uVar1 = *(undefined4 *)(param_1 + 0x134);
  if (cVar2 == '\x02') {
    *(undefined4 *)(param_1 + 0xb0) = uVar1;
    *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x118);
    *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x11c);
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0xe8);
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0xec);
    return;
  }
  if (cVar2 == '\x04') {
    *(undefined4 *)(param_1 + 0xb0) = uVar1;
    *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0x138);
    *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_1 + 0x13c);
    *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x118);
    *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x11c);
    *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0x120);
    *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_1 + 0x124);
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0xe8);
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0xec);
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0xf0);
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0xf4);
    return;
  }
  *(undefined4 *)(param_1 + 0xa8) = uVar1;
  *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_1 + 0x138);
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0x13c);
  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_1 + 0x140);
  *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_1 + 0x144);
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x118);
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x11c);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x120);
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0x124);
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_1 + 0x128);
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 300);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0xe8);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0xec);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0xf0);
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0xf4);
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0xf8);
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0xfc);
  return;
}

// FUN_0114a160 @ 0x0114a160
/* GHIDRA-STUB: body failed to compile as C: assignment to expression with array type @@ auVar15 = maxps(auVar14,auVar15); */
void FUN_0114a160_ghidra(void *this, int param_1, int param_2)
{
  ghidra_unimplemented("FUN_0114a160_ghidra");
}
#if 0
  float *pfVar1;
  float *pfVar2;
  byte bVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  float *pfVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 in_XMM2 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  uint local_10;
  float *local_c;
  uint local_8;
  
  bVar3 = *(byte *)((int)this + 0x21);
  local_10 = 0;
  if (bVar3 == 0) {
    *(undefined2 *)((int)this + 0x14a) = 0;
    return;
  }
  pfVar8 = (float *)((int)this + 0x100);
  do {
    uVar9 = (uint)*(ushort *)((int)this + 0x14a);
    local_c = (float *)(*(int *)(param_1 + 4) + *(ushort *)(param_1 + 0xe) * local_10 * 4);
    pfVar1 = local_c + param_2;
    local_8 = uVar9;
    pfVar4 = local_c;
    while (pfVar4 < pfVar1) {
      uVar7 = (int)pfVar1 - (int)pfVar4 >> 2;
      uVar5 = *(ushort *)((int)this + 0x148) - uVar9;
      if (uVar7 < uVar5) {
        uVar5 = uVar7;
      }
      uVar5 = uVar5 & 0xfffffffc;
      if (uVar5 == 0) {
        fVar13 = *pfVar4;
        if (fVar13 <= 0.0) {
          fVar13 = fVar13 * -1.0;
        }
        if (*pfVar8 <= fVar13 && fVar13 != *pfVar8) {
          *pfVar8 = fVar13;
        }
        if (pfVar8[0xc] <= fVar13 && fVar13 != pfVar8[0xc]) {
          pfVar8[0xc] = fVar13;
        }
        fVar13 = *pfVar4;
        pfVar4 = pfVar4 + 1;
        uVar9 = uVar9 + 1;
        pfVar8[-0xc] = fVar13 * fVar13 + pfVar8[-0xc];
        local_c = pfVar4;
        local_8 = uVar9;
      }
      else if (((uint)pfVar4 & 0xf) == 0) {
        pfVar2 = pfVar4 + uVar5;
        pfVar4 = local_c;
        do {
          auVar14._0_4_ = *pfVar4 * *pfVar4;
          auVar14._4_4_ = pfVar4[1] * pfVar4[1];
          auVar14._8_4_ = pfVar4[2] * pfVar4[2];
          auVar14._12_4_ = pfVar4[3] * pfVar4[3];
          auVar16._8_8_ = in_XMM2._8_8_;
          auVar16._0_8_ = auVar14._8_8_;
          auVar15._4_4_ = 0;
          auVar15._0_4_ = auVar14._4_4_;
          auVar15._8_4_ = auVar14._12_4_;
          auVar15._12_4_ = 0;
          auVar15 = maxps(auVar14,auVar15);
          auVar17._4_4_ = 0;
          auVar17._0_4_ = auVar14._12_4_;
          auVar17._8_4_ = in_XMM2._12_4_;
          auVar17._12_4_ = 0;
          auVar17 = maxps(auVar16,auVar17);
          auVar17 = maxps(auVar15,auVar17);
          auVar17 = sqrtps(auVar17,auVar17);
          auVar15 = maxps(ZEXT416((uint)*pfVar8),auVar17);
          in_XMM2 = maxps(ZEXT416((uint)pfVar8[0xc]),auVar17);
          *pfVar8 = auVar15._0_4_;
          pfVar8[0xc] = in_XMM2._0_4_;
          pfVar8[-0xc] = auVar14._0_4_ + auVar14._4_4_ + auVar14._8_4_ + auVar14._12_4_ +
                         pfVar8[-0xc];
          local_8 = local_8 + 4;
          pfVar4 = pfVar4 + 4;
          uVar9 = local_8;
          local_c = pfVar4;
        } while (pfVar4 != pfVar2);
      }
      else if (uVar5 != 0) {
        iVar6 = (uVar5 - 1 >> 2) + 1;
        do {
          fVar13 = *pfVar4;
          if (fVar13 <= 0.0) {
            fVar13 = fVar13 * -1.0;
          }
          fVar10 = pfVar4[1];
          if (fVar10 <= 0.0) {
            fVar10 = fVar10 * -1.0;
          }
          fVar11 = pfVar4[2];
          if (fVar11 <= 0.0) {
            fVar11 = fVar11 * -1.0;
          }
          fVar12 = pfVar4[3];
          if (fVar12 <= 0.0) {
            fVar12 = fVar12 * -1.0;
          }
          if (*pfVar8 <= fVar13 && fVar13 != *pfVar8) {
            *pfVar8 = fVar13;
          }
          if (*pfVar8 <= fVar10 && fVar10 != *pfVar8) {
            *pfVar8 = fVar10;
          }
          if (*pfVar8 <= fVar11 && fVar11 != *pfVar8) {
            *pfVar8 = fVar11;
          }
          if (*pfVar8 <= fVar12 && fVar12 != *pfVar8) {
            *pfVar8 = fVar12;
          }
          fVar13 = *pfVar8;
          if (pfVar8[0xc] <= fVar13 && fVar13 != pfVar8[0xc]) {
            pfVar8[0xc] = fVar13;
          }
          fVar13 = *pfVar4 * *pfVar4 + pfVar8[-0xc];
          pfVar8[-0xc] = fVar13;
          fVar13 = pfVar4[1] * pfVar4[1] + fVar13;
          pfVar8[-0xc] = fVar13;
          fVar13 = pfVar4[2] * pfVar4[2] + fVar13;
          pfVar8[-0xc] = fVar13;
          pfVar2 = pfVar4 + 3;
          uVar9 = uVar9 + 4;
          pfVar4 = pfVar4 + 4;
          iVar6 = iVar6 + -1;
          fVar13 = *pfVar2 * *pfVar2 + fVar13;
          in_XMM2 = ZEXT416((uint)fVar13);
          pfVar8[-0xc] = fVar13;
          local_c = pfVar4;
          local_8 = uVar9;
        } while (iVar6 != 0);
      }
      if (*(ushort *)((int)this + 0x148) <= uVar9) {
        pfVar8[6] = *pfVar8;
        fVar13 = pfVar8[-0xc] / (float)*(ushort *)((int)this + 0x148);
        pfVar8[-0xc] = fVar13;
        pfVar8[-6] = SQRT(fVar13);
        rw_audio_core_VuMeter_ResetCollectedData(this,local_10);
        uVar9 = 0;
        local_8 = 0;
        pfVar4 = local_c;
      }
    }
    local_10 = local_10 + 1;
    pfVar8 = pfVar8 + 1;
  } while (local_10 < bVar3);
  *(short *)((int)this + 0x14a) = (short)uVar9;
  return;
#endif

// rw_audio_core_VuMeter_ResetCollectedData @ 0x0114a4a0 (SporeApp(V2).c:2119312)
void rw_audio_core_VuMeter_ResetCollectedData(void *this, int param_1)
{
  *(undefined4 *)((int)this + param_1 * 4 + 0xd0) = 0;
  *(undefined4 *)((int)this + param_1 * 4 + 0x100) = 0;
  return;
}

// FUN_0114a4c0 @ 0x0114a4c0 (SporeApp(V2).c:2119322)
void FUN_0114a4c0(void *this, int param_1, int param_2, float *param_3, int param_4)
{
  int iVar1;
  int iVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  
  if (param_4 < 1) {
    fVar4 = 0.0;
    fVar5 = 1.0;
    param_4 = -param_4;
  }
  else {
    fVar5 = -1.0;
    fVar4 = 1.0;
  }
  fVar5 = fVar5 / (float)*(int *)((int)this + 0x4c);
  if (param_4 < *(int *)((int)this + 0x4c)) {
    iVar1 = param_4;
    pfVar3 = param_3;
    do {
      *pfVar3 = (1.0 - fVar4) * *(float *)((param_1 - (int)param_3) + (int)pfVar3) +
                *(float *)(param_1 + iVar1 * 4) * fVar4;
      iVar1 = iVar1 + 1;
      pfVar3 = pfVar3 + 1;
      fVar4 = fVar5 + fVar4;
    } while (iVar1 < *(int *)((int)this + 0x4c));
  }
  iVar1 = 0;
  if (3 < param_4) {
    pfVar3 = (float *)(param_2 + 8);
    do {
      iVar2 = (*(int *)((int)this + 0x4c) - param_4) + iVar1;
      param_3[iVar2] = (1.0 - fVar4) * *(float *)(iVar2 * 4 + param_1) + pfVar3[-2] * fVar4;
      iVar2 = (*(int *)((int)this + 0x4c) - param_4) + iVar1;
      fVar4 = fVar5 + fVar4;
      param_3[iVar2 + 1] = (1.0 - fVar4) * *(float *)(iVar2 * 4 + 4 + param_1) + pfVar3[-1] * fVar4;
      iVar2 = (*(int *)((int)this + 0x4c) - param_4) + iVar1;
      fVar4 = fVar5 + fVar4;
      param_3[iVar2 + 2] = (1.0 - fVar4) * *(float *)(iVar2 * 4 + 8 + param_1) + *pfVar3 * fVar4;
      iVar2 = (*(int *)((int)this + 0x4c) - param_4) + iVar1;
      fVar4 = fVar5 + fVar4;
      param_3[iVar2 + 3] = (1.0 - fVar4) * *(float *)(iVar2 * 4 + 0xc + param_1) + pfVar3[1] * fVar4
      ;
      iVar1 = iVar1 + 4;
      pfVar3 = pfVar3 + 4;
      fVar4 = fVar5 + fVar4;
    } while (iVar1 < param_4 + -3);
  }
  for (; iVar1 < param_4; iVar1 = iVar1 + 1) {
    iVar2 = (*(int *)((int)this + 0x4c) - param_4) + iVar1;
    param_3[iVar2] =
         (1.0 - fVar4) * *(float *)(iVar2 * 4 + param_1) + *(float *)(param_2 + iVar1 * 4) * fVar4;
    fVar4 = fVar5 + fVar4;
  }
  return;
}

// FUN_0114a680 @ 0x0114a680 (SporeApp(V2).c:2119384)
float FUN_0114a680(int param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = 1.0 - *(float *)(param_1 + 0x44);
  fVar1 = param_2[4];
  if (1.0 < *(float *)(param_1 + 0x44) || *(float *)(param_1 + 0x44) == 1.0) {
    fVar2 = fVar2 * (float)*(int *)(param_1 + 0x4c);
    fVar3 = fVar2 + *param_2;
    fVar2 = (float)(int)fVar1 + fVar2 + *param_2;
    if (ABS(fVar3) < ABS(fVar2)) {
      *param_2 = fVar3;
      return 0.0;
    }
    *param_2 = fVar2;
    return fVar1;
  }
  fVar2 = (float)(*(int *)(param_1 + 0x4c) * 2) * fVar2 + *param_2;
  if (ABS(fVar2) < ABS(fVar2 - (float)(int)fVar1)) {
    *param_2 = fVar2;
    return 0.0;
  }
  *param_2 = fVar2 - (float)(int)fVar1;
  return (float)-(int)fVar1;
}

// FUN_0114a750 @ 0x0114a750 (SporeApp(V2).c:2119415)
void FUN_0114a750(void *this, void *param_1, void *param_2, void *param_3, int param_4, int param_5)
{
  if (0 < *(int *)(param_4 + 0x14)) {
    memmove(param_3,(void *)((int)param_3 + *(int *)(param_4 + 0x18) * 4),
            *(int *)(param_4 + 0x14) * 4);
    *(undefined4 *)(param_4 + 0x18) = 0;
  }
  if (1.0 <= *(float *)((int)this + 0x44)) {
    if (param_5 == 0) {
      memcpy((void *)((int)param_3 + *(int *)(param_4 + 0x14) * 4),param_1,
             *(int *)((int)this + 0x4c) * 4);
      *(int *)(param_4 + 0x14) = *(int *)(param_4 + 0x14) + *(int *)((int)this + 0x4c);
      return;
    }
    memcpy((void *)((int)param_3 + *(int *)(param_4 + 0x14) * 4),param_1,param_5 * 4);
    FUN_0114a4c0(this,(int)param_1,(int)param_2,
                 (float *)((int)param_3 + (*(int *)(param_4 + 0x14) + param_5) * 4),param_5);
    *(int *)(param_4 + 0x14) = *(int *)(param_4 + 0x14) + *(int *)((int)this + 0x4c) + param_5;
    return;
  }
  if (param_5 == 0) {
    memcpy((void *)((int)param_3 + *(int *)(param_4 + 0x14) * 4),param_1,
           *(int *)((int)this + 0x4c) * 4);
    memcpy((void *)((int)param_3 + (*(int *)(param_4 + 0x14) + *(int *)((int)this + 0x4c)) * 4),
           param_2,*(int *)((int)this + 0x4c) * 4);
    *(int *)(param_4 + 0x14) = *(int *)(param_4 + 0x14) + *(int *)((int)this + 0x4c) * 2;
    return;
  }
  FUN_0114a4c0(this,(int)param_1,(int)param_2,(float *)((int)param_3 + *(int *)(param_4 + 0x14) * 4)
               ,param_5);
  memcpy((void *)((int)param_3 + (*(int *)(param_4 + 0x14) + *(int *)((int)this + 0x4c)) * 4),
         (void *)((int)param_2 + param_5 * -4),(*(int *)((int)this + 0x4c) + param_5) * 4);
  *(int *)(param_4 + 0x14) = *(int *)(param_4 + 0x14) + param_5 + *(int *)((int)this + 0x4c) * 2;
  return;
}

// FUN_0114a8b0 @ 0x0114a8b0 (SporeApp(V2).c:2119455)
float10 FUN_0114a8b0(float *param_1, float *param_2, uint param_3)
{
  float *pfVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_14;
  
  fVar3 = 0.0;
  local_14 = 0.0;
  if (((((uint)param_1 | (uint)param_2) & 0xf) == 0) && ((param_3 & 3) == 0)) {
    pfVar1 = param_1 + param_3;
    fVar3 = 0.0;
    fVar4 = 0.0;
    fVar5 = 0.0;
    fVar6 = 0.0;
    do {
      fVar3 = fVar3 + *param_1 * *param_2;
      fVar4 = fVar4 + param_1[1] * param_2[1];
      fVar5 = fVar5 + param_1[2] * param_2[2];
      fVar6 = fVar6 + param_1[3] * param_2[3];
      param_1 = param_1 + 4;
      param_2 = param_2 + 4;
    } while (param_1 != pfVar1);
    return (float10)(fVar6 + fVar5 + fVar4 + fVar3);
  }
  if (0 < (int)param_3) {
    iVar2 = (int)param_1 - (int)param_2;
    do {
      fVar3 = *(float *)(iVar2 + (int)param_2) * *param_2 + fVar3;
      param_2 = param_2 + 1;
      param_3 = param_3 - 1;
      local_14 = fVar3;
    } while (param_3 != 0);
  }
  return (float10)local_14;
}

// FUN_0114a970 @ 0x0114a970 (SporeApp(V2).c:2119498)
void FUN_0114a970(void *this, int param_1, float *param_2, double param_3_, float *param_4)
{
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  uint uVar3;
  float *pfVar4;
  float10 fVar5;
  float10 fVar6;
  
  if (*(char *)(param_4 + 2) == '\0') {
    pfVar4 = (float *)(param_1 + (int)param_3 * 4);
    fVar5 = FUN_0114a8b0(pfVar4,pfVar4,*(int *)((int)this + 0x4c) - (int)param_3);
    fVar6 = FUN_0114a8b0(param_2,param_2,(uint)param_3);
    fVar6 = fVar6 + (float10)(float)fVar5;
  }
  else {
    fVar2 = param_4[1];
    fVar1 = *param_4;
    uVar3 = (int)param_3 - (int)fVar2;
    if ((int)uVar3 < 1) {
      pfVar4 = param_2 + (int)param_3;
      param_2 = (float *)(param_1 + (int)param_3 * 4);
      uVar3 = (uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f);
    }
    else {
      pfVar4 = (float *)(param_1 + (int)fVar2 * 4);
      param_2 = param_2 + (int)fVar2;
    }
    fVar5 = FUN_0114a8b0(pfVar4,pfVar4,uVar3);
    fVar6 = FUN_0114a8b0(param_2,param_2,uVar3);
    fVar6 = ((float10)fVar1 - (float10)(float)fVar5) + fVar6;
  }
  param_4[1] = param_3;
  *param_4 = (float)fVar6;
  return;
}

// rw_audio_core_TimeStretch_Reset @ 0x0114ad10 (SporeApp(V2).c:2119646)
void rw_audio_core_TimeStretch_Reset(int param_1)
{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined1 *)(param_1 + 0x7c) = 0;
  if (*(int *)(param_1 + 0x58) != 0) {
    puVar1 = (undefined4 *)((uint)*(ushort *)(param_1 + 0x7e) + param_1 + 0x18);
    do {
      puVar1[-6] = 0;
      puVar1[-1] = 0;
      *puVar1 = 0;
      uVar2 = uVar2 + 1;
      puVar1 = puVar1 + 7;
    } while (uVar2 < *(uint *)(param_1 + 0x58));
  }
  return;
}

// FUN_0114ae60 @ 0x0114ae60 (SporeApp(V2).c:2119670) [frame]
float FUN_0114ae60(void *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x20);
  bool bVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float10 fVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  local_20 = (float)(*(int *)((int)param_1 + 0x4c) / 2);
  iVar2 = (int)local_20 / *(int *)((int)param_1 + 0x54);
  local_1c = (int)local_20 % *(int *)((int)param_1 + 0x54);
  fVar11 = 0.0;
  fVar9 = -1.0;
  iVar3 = 0;
  local_14 = 0;
  fVar10 = 0.0;
  local_4 = 0;
  if (0 < local_1c) {
    iVar2 = iVar2 + 1;
  }
  if (0 < iVar2) {
    do {
      fVar5 = (float)(*(int *)((int)param_1 + 0x54) * iVar3 + *(int *)((int)param_1 + 0x4c) / 2);
      fVar7 = FUN_0114a8b0(param_2,param_2 + (int)fVar5,*(int *)((int)param_1 + 0x4c) - (int)fVar5);
      fVar8 = FUN_0114a8b0(param_2 + (*(int *)((int)param_1 + 0x4c) - (int)fVar5),param_3,
                           (uint)fVar5);
      FUN_0114a970(param_1,(int)param_2,param_3,fVar5,&local_c);
      fVar6 = fVar11;
      if (local_c != fVar11) {
        fVar6 = (float)(fVar8 + (float10)(float)fVar7) / local_c;
      }
      if (fVar9 < fVar6) {
        fVar9 = fVar6;
        fVar10 = local_c;
        local_20 = fVar5;
        local_14 = iVar3;
      }
      if (iVar3 == 0) {
        local_4 = 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  local_4 = 1;
  bVar1 = false;
  if (local_14 != iVar2 + -1) {
    local_1c = *(int *)((int)param_1 + 0x54);
  }
  local_1c = local_1c + -1;
  iVar2 = 0;
  if (0 < local_1c) {
    iVar3 = (int)local_20 + 1;
    local_c = fVar10;
    local_8 = local_20;
    do {
      fVar6 = (float)(iVar3 + iVar2);
      fVar10 = local_c;
      fVar7 = FUN_0114a8b0(param_2,param_2 + (int)fVar6,*(int *)((int)param_1 + 0x4c) - (int)fVar6);
      fVar8 = FUN_0114a8b0(param_2 + (*(int *)((int)param_1 + 0x4c) - (int)fVar6),param_3,
                           (uint)fVar6);
      FUN_0114a970(param_1,(int)param_2,param_3,fVar6,&local_c);
      fVar5 = fVar11;
      if (local_c != fVar11) {
        fVar5 = (float)(fVar8 + (float10)(float)fVar7) / local_c;
      }
      if (fVar5 <= fVar9) break;
      if (iVar2 == 0) {
        bVar1 = true;
      }
      iVar2 = iVar2 + 1;
      fVar9 = fVar5;
      fVar10 = local_c;
      local_20 = fVar6;
    } while (iVar2 < local_1c);
    if (bVar1) {
      return local_20;
    }
  }
  if (local_14 == 0) {
    local_1c = 0;
  }
  else {
    local_1c = *(int *)((int)param_1 + 0x54) + -1;
  }
  local_14 = 0;
  if (0 < local_1c) {
    pfVar4 = param_2 + (int)local_20 + -1;
    local_c = fVar10;
    local_8 = local_20;
    while( true ) {
      fVar6 = (float)((int)local_20 + -1);
      fVar7 = FUN_0114a8b0(param_2,pfVar4,*(int *)((int)param_1 + 0x4c) - (int)fVar6);
      fVar8 = FUN_0114a8b0(param_2 + (*(int *)((int)param_1 + 0x4c) - (int)fVar6),param_3,
                           (uint)fVar6);
      FUN_0114a970(param_1,(int)param_2,param_3,fVar6,&local_c);
      fVar10 = fVar11;
      if (local_c != fVar11) {
        fVar10 = (float)(fVar8 + (float10)(float)fVar7) / local_c;
      }
      if (fVar10 <= fVar9) break;
      local_14 = local_14 + 1;
      pfVar4 = pfVar4 + -1;
      fVar9 = fVar10;
      local_20 = fVar6;
      if (local_1c <= local_14) {
        return fVar6;
      }
    }
    return local_20;
  }
  return local_20;
}
#undef local_20
#undef local_1c
#undef local_14
#undef local_c
#undef local_8
#undef local_4

// FUN_0114b110 @ 0x0114b110 (SporeApp(V2).c:2119798) [code_label, frame]
undefined4 FUN_0114b110(void *param_1, int param_2)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_0114b27a();
  extern uint LAB_0114b475();
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *_Dst;
  undefined4 uVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  float fVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  uint uVar13;
  float *pfVar14;
  int iVar15;
  int iVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  void *_Src;
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_10 GHIDRA_FARR(void *, [2], 0x10)
#define local_8 GHIDRA_FARR(float, [2], 0x8)
  
  iVar16 = 0;
  local_60 = 0;
  local_58 = 0;
  local_40 = 0;
  local_48 = 0.0;
  local_44 = 0.0;
  local_30 = 0.0;
  local_2c = 0.0;
  local_54 = 0.0;
  bVar7 = false;
  if (*(int *)((int)param_1 + 0x6c) == 0) {
    return 1;
  }
  uVar13 = *(byte *)((int)param_1 + 0x7c) ^ 1;
  iVar1 = *(int *)(param_2 + 0x30020);
  iVar2 = *(int *)(param_2 + 0x3000c);
  iVar3 = *(int *)(param_2 + 0x30010);
  pfVar14 = (float *)((uint)*(ushort *)((int)param_1 + 0x7e) + (int)param_1);
  iVar4 = *(int *)((int)param_1 + 0x5c);
  if (*(int *)((int)param_1 + 0x6c) == 1) {
    bVar6 = *(int *)((int)param_1 + 0x4c) * 2 <= iVar1 + iVar4;
  }
  else {
    bVar6 = true;
  }
  if ((*(int *)((int)param_1 + 0x60) <= *(int *)((int)param_1 + 0x68)) || (bVar8 = true, !bVar6)) {
    bVar8 = false;
  }
  if (*(int *)((int)param_1 + 0x40) == 1) {
    if ((!bVar8) && (iVar1 < 1)) goto LAB_0114b27a;
    local_10[0] = *(void **)((int)param_1 + 0x28);
    local_10[1] = (void *)*(undefined4 *)((int)param_1 + 0x2c);
  }
  if (0 < iVar1) {
    if (iVar4 < *(int *)((int)param_1 + 0x4c)) {
      local_60 = *(int *)((int)param_1 + 0x4c) - iVar4;
      if (iVar1 < local_60) {
        local_60 = iVar1;
      }
    }
    else {
      local_60 = 0;
    }
    local_58 = iVar1 - local_60;
    *(int *)((int)param_1 + 0x5c) = iVar4 + iVar1;
    if (*(int *)((int)param_1 + 0x40) == 1) {
      if (0 < *(int *)((int)param_1 + 0x58)) {
        pfVar12 = pfVar14 + 2;
        do {
          local_8[0] = pfVar12[-1];
          local_8[1] = *pfVar12;
          FUN_0114aa40(param_1,(int)local_8,(int)local_10,local_60,local_58,iVar4,
                       (void *)(*(int *)(iVar2 + 4) + (uint)*(ushort *)(iVar2 + 0xe) * iVar16 * 4),
                       iVar16 == 0);
          iVar16 = iVar16 + 1;
          pfVar12 = pfVar12 + 7;
        } while (iVar16 < *(int *)((int)param_1 + 0x58));
      }
      bVar7 = true;
    }
  }
LAB_0114b27a: ;
  if (((*(int *)((int)param_1 + 0x40) == 1) && (bVar8)) && (*(int *)((int)param_1 + 0x6c) == 1)) {
    fVar9 = FUN_0114ae60(param_1,local_10[*(byte *)((int)param_1 + 0x7c)],local_10[uVar13]);
    pfVar14[4] = fVar9;
    local_54 = FUN_0114a680((int)param_1,pfVar14);
  }
  local_3c = 0;
  if (*(int *)((int)param_1 + 0x58) != 0) {
    do {
      _Dst = (void *)ghidra_f2p(pfVar14[local_3c * 7 + 3]);
      pfVar12 = pfVar14 + local_3c * 7;
      if ((bVar8) || (0 < iVar1)) {
        local_8[0] = pfVar14[local_3c * 7 + 1];
        local_8[1] = pfVar14[local_3c * 7 + 2];
        if ((!bVar7) && (0 < iVar1)) {
          FUN_0114aa40(param_1,(int)local_8,0,local_60,local_58,iVar4,
                       (void *)(*(int *)(iVar2 + 4) + *(ushort *)(iVar2 + 0xe) * local_3c * 4),
                       local_3c == 0);
        }
        fVar9 = 1.0;
        if (bVar8) {
          iVar16 = *(int *)((int)param_1 + 0x6c);
          if (iVar16 == 1) {
            if (*(float *)((int)param_1 + 0x44) < 1.0) {
              local_40 = *(int *)((int)param_1 + 0x4c) * 2;
            }
            else {
              local_40 = *(int *)((int)param_1 + 0x4c);
            }
            if (*(int *)((int)param_1 + 0x40) == 0) {
              local_54 = FUN_0114ae60(param_1,(float *)ghidra_f2p(local_8[*(byte *)((int)param_1 + 0x7c)]),
                                      (float *)ghidra_f2p(local_8[uVar13]));
              pfVar12[4] = local_54;
              fVar17 = *(float *)((int)param_1 + 0x44);
              if (fVar9 <= fVar17) {
                fVar18 = (fVar9 - fVar17) * (float)*(int *)((int)param_1 + 0x4c) + *pfVar12;
                fVar17 = (float)(int)local_54 + fVar18;
                if (ABS(fVar17) <= ABS(fVar18)) goto LAB_0114b475;
                *pfVar12 = fVar18;
                local_54 = 0.0;
              }
              else {
                fVar17 = (float)(*(int *)((int)param_1 + 0x4c) * 2) * (fVar9 - fVar17) + *pfVar12;
                fVar18 = (float)(int)local_54;
                if (ABS(fVar17 - fVar18) <= ABS(fVar17)) {
                  local_54 = (float)-(int)local_54;
                  *pfVar12 = fVar17 - fVar18;
                }
                else {
                  local_54 = 0.0;
LAB_0114b475: ;
                  *pfVar12 = fVar17;
                }
              }
            }
            iVar16 = *(int *)((int)param_1 + 0x6c);
            if (iVar16 == 1) {
              local_44 = pfVar12[5];
              if ((int)*(float *)((int)param_1 + 0x68) <= (int)pfVar12[5]) {
                local_44 = *(float *)((int)param_1 + 0x68);
              }
              memcpy((void *)(*(int *)(iVar3 + 4) + *(ushort *)(iVar3 + 0xe) * local_3c * 4),
                     (void *)((int)_Dst + (int)pfVar12[6] * 4),(int)local_44 * 4);
              pfVar12[5] = (float)((int)pfVar12[5] - (int)local_44);
              if ((int)pfVar12[5] < 1) {
                pfVar12[6] = 0.0;
              }
              else {
                pfVar12[6] = (float)((int)pfVar12[6] + (int)local_44);
              }
              if (0 < (int)pfVar12[5]) {
                memmove(_Dst,(void *)((int)_Dst + (int)pfVar12[6] * 4),(int)pfVar12[5] * 4);
                pfVar12[6] = 0.0;
              }
              FUN_0114a750(param_1,(void *)ghidra_f2p(local_8[*(byte *)((int)param_1 + 0x7c)]),
                           (void *)ghidra_f2p(local_8[uVar13]),_Dst,(int)pfVar12,(int)local_54);
              goto LAB_0114b88e;
            }
          }
          if (iVar16 == 2) {
            if (0 < (int)pfVar12[5]) {
              memmove(_Dst,(void *)((int)_Dst + (int)pfVar12[6] * 4),(int)pfVar12[5] * 4);
              fVar9 = 1.0;
              pfVar12[6] = 0.0;
            }
            if (local_3c == 0) {
              local_40 = *(int *)((int)param_1 + 0x5c);
              local_60 = *(int *)((int)param_1 + 0x4c);
              if (local_60 < local_40) {
                local_58 = local_40 - local_60;
              }
              else {
                local_58 = 0;
                local_60 = local_40;
              }
            }
            fVar17 = pfVar12[5];
            fVar18 = *(float *)((int)param_1 + 0x68);
            if (fVar17 == fVar18) {
              _Src = (void *)ghidra_f2p(local_8[*(byte *)((int)param_1 + 0x7c)]);
              iVar15 = local_60;
LAB_0114b73c: ;
              memcpy((void *)((int)_Dst + (int)fVar17 * 4),_Src,iVar15 * 4);
              pfVar12[5] = (float)((int)pfVar12[5] + iVar15);
            }
            else {
              iVar16 = (int)fVar17 - (int)fVar18;
              if (0xf < iVar16) {
                iVar16 = 0x10;
              }
              if (local_60 < iVar16) {
                iVar16 = local_60;
              }
              fVar17 = local_8[*(byte *)((int)param_1 + 0x7c)];
              local_10[0] = (void *)((int)_Dst + (int)fVar18 * 4);
              fVar19 = -1.0 / (float)iVar16;
              local_48 = 0.0;
              fVar18 = fVar9;
              if (3 < iVar16) {
                pfVar11 = (float *)((int)fVar17 + 0xc);
                pfVar10 = (float *)((int)local_10[0] + 4);
                iVar15 = (iVar16 - 4U >> 2) + 1;
                local_48 = (float)(iVar15 * 4);
                do {
                  pfVar10[-1] = (fVar9 - fVar18) * pfVar11[-3] + pfVar10[-1] * fVar18;
                  fVar18 = fVar19 + fVar18;
                  *pfVar10 = (fVar9 - fVar18) *
                             *(float *)(((int)fVar17 - (int)local_10[0]) + (int)pfVar10) +
                             fVar18 * *pfVar10;
                  fVar18 = fVar19 + fVar18;
                  pfVar10[1] = (fVar9 - fVar18) * pfVar11[-1] + fVar18 * pfVar10[1];
                  fVar18 = fVar19 + fVar18;
                  pfVar10[2] = (fVar9 - fVar18) * *pfVar11 + pfVar10[2] * fVar18;
                  pfVar10 = pfVar10 + 4;
                  pfVar11 = pfVar11 + 4;
                  iVar15 = iVar15 + -1;
                  fVar18 = fVar19 + fVar18;
                } while (iVar15 != 0);
              }
              if ((int)local_48 < iVar16) {
                pfVar11 = (float *)((int)local_10[0] + (int)local_48 * 4);
                iVar15 = iVar16 - (int)local_48;
                do {
                  *pfVar11 = (fVar9 - fVar18) *
                             *(float *)((int)pfVar11 + ((int)fVar17 - (int)local_10[0])) +
                             fVar18 * *pfVar11;
                  pfVar11 = pfVar11 + 1;
                  iVar15 = iVar15 + -1;
                  fVar18 = fVar19 + fVar18;
                } while (iVar15 != 0);
              }
              iVar15 = local_60 - iVar16;
              fVar17 = (float)(*(int *)((int)param_1 + 0x68) + iVar16);
              pfVar12[5] = fVar17;
              if (0 < iVar15) {
                _Src = (void *)((int)local_8[*(byte *)((int)param_1 + 0x7c)] + iVar16 * 4);
                goto LAB_0114b73c;
              }
            }
            if (0 < local_58) {
              memcpy((void *)((int)_Dst + (int)pfVar12[5] * 4),(void *)ghidra_f2p(local_8[uVar13]),local_58 * 4)
              ;
              pfVar12[5] = (float)((int)pfVar12[5] + local_58);
            }
            if (*(int *)((int)param_1 + 0x58) - 1U <= local_3c) {
              *(undefined4 *)((int)param_1 + 0x6c) = 3;
            }
          }
          else {
            local_44 = pfVar12[5];
            if ((int)*(float *)((int)param_1 + 0x68) <= (int)pfVar12[5]) {
              local_44 = *(float *)((int)param_1 + 0x68);
            }
            memcpy((void *)(*(int *)(iVar3 + 4) + *(ushort *)(iVar3 + 0xe) * local_3c * 4),
                   (void *)((int)_Dst + (int)pfVar12[6] * 4),(int)local_44 * 4);
            pfVar12[5] = (float)((int)pfVar12[5] - (int)local_44);
            if ((int)pfVar12[5] < 1) {
              pfVar12[6] = 0.0;
            }
            else {
              pfVar12[6] = (float)((int)pfVar12[6] + (int)local_44);
            }
            if (0 < (int)pfVar12[5]) {
              memmove(_Dst,(void *)((int)_Dst + (int)pfVar12[6] * 4),(int)pfVar12[5] * 4);
              pfVar12[6] = 0.0;
            }
            if (local_3c == 0) {
              local_40 = *(int *)((int)param_1 + 0x5c);
              local_60 = *(int *)((int)param_1 + 0x4c);
              if (local_60 < local_40) {
                local_58 = local_40 - local_60;
              }
              else {
                local_58 = 0;
                local_60 = local_40;
              }
            }
            memcpy((void *)((int)_Dst + (int)pfVar12[5] * 4),
                   (void *)ghidra_f2p(local_8[*(byte *)((int)param_1 + 0x7c)]),local_60 * 4);
            pfVar12[5] = (float)((int)pfVar12[5] + local_60);
            if (0 < local_58) {
              memcpy((void *)((int)_Dst + (int)pfVar12[5] * 4),(void *)ghidra_f2p(local_8[uVar13]),local_58 * 4)
              ;
              pfVar12[5] = (float)((int)pfVar12[5] + local_58);
            }
          }
        }
      }
LAB_0114b88e: ;
      if (local_3c == 0) {
        local_2c = (float)(*(int *)((int)param_1 + 0x60) - (int)local_44);
        local_30 = pfVar14[5];
      }
      else if ((int)pfVar12[5] < (int)local_30) {
        local_30 = pfVar12[5];
      }
      local_48 = local_2c;
      if ((int)local_30 < (int)local_2c) {
        local_48 = local_30;
      }
      memcpy((void *)(*(int *)(iVar3 + 4) +
                     (*(ushort *)(iVar3 + 0xe) * local_3c + (int)local_44) * 4),
             (void *)((int)_Dst + (int)pfVar12[6] * 4),(int)local_48 * 4);
      local_3c = local_3c + 1;
    } while (local_3c < *(uint *)((int)param_1 + 0x58));
  }
  if (*(int *)((int)param_1 + 0x58) != 0) {
    pfVar12 = pfVar14 + 6;
    uVar13 = 0;
    do {
      pfVar12[-1] = (float)((int)pfVar12[-1] - (int)local_48);
      if ((int)pfVar12[-1] < 1) {
        *pfVar12 = 0.0;
      }
      else {
        *pfVar12 = (float)((int)*pfVar12 + (int)local_48);
      }
      uVar13 = uVar13 + 1;
      pfVar12 = pfVar12 + 7;
    } while (uVar13 < *(uint *)((int)param_1 + 0x58));
  }
  *(int *)((int)param_1 + 0x5c) = *(int *)((int)param_1 + 0x5c) - local_40;
  if (local_40 == *(int *)((int)param_1 + 0x4c)) {
    *(byte *)((int)param_1 + 0x7c) = *(byte *)((int)param_1 + 0x7c) ^ 1;
  }
  if (((*(int *)((int)param_1 + 0x6c) == 3) && (*(int *)((int)param_1 + 0x5c) < 1)) &&
     ((int)pfVar14[5] < 1)) {
    *(undefined4 *)((int)param_1 + 0x6c) = 0;
  }
  uVar5 = *(undefined4 *)(param_2 + 0x30010);
  *(undefined4 *)(param_2 + 0x30010) = *(undefined4 *)(param_2 + 0x3000c);
  *(undefined4 *)(param_2 + 0x3000c) = uVar5;
  *(int *)(param_2 + 0x30020) = (int)local_44 + (int)local_48;
  fVar9 = (float)(*(int *)((int)param_1 + 0x5c) * 2);
  *(float *)((int)param_1 + 0x14) = fVar9;
  *(float *)(*(int *)((int)param_1 + 8) + 0x28) =
       (fVar9 - *(float *)((int)param_1 + 0x18)) + *(float *)(*(int *)((int)param_1 + 8) + 0x28);
  *(float *)((int)param_1 + 0x18) = fVar9;
  return 1;
}
#undef local_60
#undef local_58
#undef local_54
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_30
#undef local_2c
#undef local_10
#undef local_8

// MixFlush @ 0x0114b9d0 (SporeApp(V2).c:2120158)
undefined4 MixFlush(int param_1, int param_2)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if ((*(short *)(param_1 + 0x8c) == 0) && (*(char *)(param_1 + 0x8f) == '\0')) {
    return 0;
  }
  iVar1 = *(int *)(param_2 + 0x30010);
  uVar2 = 0;
  *(undefined4 *)(param_2 + 0x30010) = *(undefined4 *)(param_2 + 0x3000c);
  *(int *)(param_2 + 0x3000c) = iVar1;
  if (*(short *)(param_1 + 0x8c) == 0) {
    if (*(char *)(param_1 + 0x21) != '\0') {
      do {
        memset((void *)(*(int *)(iVar1 + 4) + *(ushort *)(iVar1 + 0xe) * uVar2 * 4),0,0x400);
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(byte *)(param_1 + 0x21));
    }
  }
  else {
    if (*(char *)(param_1 + 0x21) != '\0') {
      iVar3 = 0;
      do {
        memcpy((void *)(*(int *)(iVar1 + 4) + *(ushort *)(iVar1 + 0xe) * uVar2 * 4),
               (void *)(*(int *)(param_1 + 0x24) + iVar3),0x400);
        uVar2 = uVar2 + 1;
        iVar3 = iVar3 + 0x400;
      } while (uVar2 < *(byte *)(param_1 + 0x21));
    }
    *(undefined2 *)(param_1 + 0x8c) = 0;
  }
  if (*(char *)(param_1 + 0x8f) != '\0') {
    FUN_0115cfb0(iVar1,param_1 + 0x34,(uint)*(byte *)(param_1 + 0x21));
    *(undefined1 *)(param_1 + 0x8f) = 0;
  }
  memset(*(void **)(param_1 + 0x24),0,(uint)*(byte *)(param_1 + 0x21) << 10);
  return 1;
}

// MixChunkTime @ 0x0114bad0 (SporeApp(V2).c:2120202) [regvars]
uint MixChunkTime(int param_1, double param_2, int *param_3)
{
  undefined4 in_EAX;
  int iVar1;
  float10 fVar2;
  
  fVar2 = (float10)param_2 - (float10)*(double *)(param_1 + 0x30000);
  if (fVar2 <= (float10)0) {
    *param_3 = 0;
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  fVar2 = fVar2 * (float10)*(float *)(*(uint *)(param_1 + 0x30018) + 0xc);
  if ((float10)256.0 <= fVar2) {
    return *(uint *)(param_1 + 0x30018) & 0xffffff00;
  }
  iVar1 = (int)(*(float *)(param_1 + 0x30028) * (float)fVar2);
  *param_3 = iVar1;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}

// rw_audio_core_SndPlayer1_Declick @ 0x0114bb40 (SporeApp(V2).c:2120225)
undefined4 rw_audio_core_SndPlayer1_Declick(void *this, int param_1)
{
  int iVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  float *pfVar5;
  uint uVar6;
  float *pfVar7;
  uint uVar8;
  int iVar9;
  float fVar10;
  uint local_8;
  
  iVar3 = *(int *)(param_1 + 0x30010);
  pfVar5 = (float *)((uint)*(ushort *)((int)this + 0x1c2) + (int)this);
  uVar6 = (uint)*(byte *)((int)this + 0x1cc);
  if (*(ushort *)((int)this + 0x1c0) <= (ushort)*(byte *)((int)this + 0x1cc)) {
    uVar6 = (uint)*(ushort *)((int)this + 0x1c0);
  }
  local_8 = 0;
  if (*(char *)((int)this + 0x21) != '\0') {
    do {
      iVar1 = *(int *)(iVar3 + 4) + *(ushort *)(iVar3 + 0xe) * local_8 * 4;
      uVar8 = 0;
      fVar10 = *pfVar5 / (float)*(byte *)((int)this + 0x1cc);
      if (3 < uVar6) {
        iVar9 = (uVar6 - 4 >> 2) + 1;
        pfVar7 = (float *)(iVar1 + 8);
        uVar8 = iVar9 * 4;
        do {
          fVar2 = *pfVar5;
          *pfVar5 = fVar2 - fVar10;
          pfVar7[-2] = fVar2 - fVar10;
          fVar2 = *pfVar5;
          *pfVar5 = fVar2 - fVar10;
          pfVar7[-1] = fVar2 - fVar10;
          fVar2 = *pfVar5;
          *pfVar5 = fVar2 - fVar10;
          *pfVar7 = fVar2 - fVar10;
          fVar2 = *pfVar5;
          *pfVar5 = fVar2 - fVar10;
          pfVar7[1] = fVar2 - fVar10;
          pfVar7 = pfVar7 + 4;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
      }
      for (; uVar8 < uVar6; uVar8 = uVar8 + 1) {
        fVar2 = *pfVar5;
        *pfVar5 = fVar2 - fVar10;
        *(float *)(iVar1 + uVar8 * 4) = fVar2 - fVar10;
      }
      local_8 = local_8 + 1;
      pfVar5 = pfVar5 + 1;
    } while (local_8 < *(byte *)((int)this + 0x21));
  }
  *(char *)((int)this + 0x1cc) = *(char *)((int)this + 0x1cc) - (char)uVar6;
  uVar4 = *(undefined4 *)(param_1 + 0x3000c);
  *(undefined4 *)(param_1 + 0x3000c) = *(undefined4 *)(param_1 + 0x30010);
  *(undefined4 *)(param_1 + 0x30010) = uVar4;
  *(undefined1 *)(param_1 + 0x3002c) = *(undefined1 *)((int)this + 0x21);
  *(undefined4 *)(param_1 + 0x30024) = *(undefined4 *)((int)this + 0x1bc);
  *(uint *)(param_1 + 0x30020) = uVar6;
  if (*(char *)((int)this + 0x1cc) == '\0') {
    *(undefined1 *)((int)this + 0x1cb) = 0;
  }
  return 1;
}

// FUN_0114bce0 @ 0x0114bce0 (SporeApp(V2).c:2120297) [frame]
undefined4 FUN_0114bce0(void *param_1, int param_2)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  char cVar2;
  ushort uVar3;
  void *this;
  void *pvVar4;
  byte bVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  double *pdVar13;
  int iVar14;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  pvVar4 = param_1;
  if ((*(char *)((int)param_1 + 0x1cc) != '\0') && (*(char *)((int)param_1 + 0x1cb) != '\0')) {
    uVar6 = rw_audio_core_SndPlayer1_Declick(param_1,param_2);
    return uVar6;
  }
  local_8 = 0;
  pdVar13 = (double *)
            ((int)param_1 +
            (uint)*(ushort *)((int)param_1 + 0x1c4) + (uint)*(byte *)((int)param_1 + 0x1c9) * 0x30);
  *(undefined4 *)((int)param_1 + 0x19c) = 0;
  local_4 = 0;
  local_10 = 0;
  param_1 = (void *)0x0;
  if ((*(char *)((int)pdVar13 + 0x2a) != '\x04') && (*(char *)((int)pdVar13 + 0x2a) != '\0')) {
    iVar8 = *(int *)((int)pdVar13 + 0x14);
    while (iVar8 == 0) {
      *(undefined1 *)((int)pdVar13 + 0x2a) = 4;
      FUN_0115d3f0((int)pvVar4);
      cVar2 = *(char *)((int)pvVar4 +
                       *(ushort *)((int)pvVar4 + 0x1c4) + 0x2a +
                       (uint)*(byte *)((int)pvVar4 + 0x1c9) * 0x30);
      pdVar13 = (double *)
                ((int)pvVar4 +
                (uint)*(ushort *)((int)pvVar4 + 0x1c4) + (uint)*(byte *)((int)pvVar4 + 0x1c9) * 0x30
                );
      if ((cVar2 == '\x04') || (cVar2 == '\0')) goto LAB_0114c152;
      iVar8 = *(int *)((int)pdVar13 + 0x14);
    }
    if ((*(float *)(pdVar13 + 2) != *(float *)((int)pvVar4 + 0x1bc)) ||
       (*(char *)((int)pdVar13 + 0x2b) != *(char *)((int)pvVar4 + 0x21))) {
      *(undefined4 *)(param_2 + 0x30020) = 0;
      *(undefined1 *)(param_2 + 0x3002c) = *(undefined1 *)((int)pdVar13 + 0x2b);
      *(undefined4 *)(param_2 + 0x30024) = *(undefined4 *)(pdVar13 + 2);
      *(undefined4 *)((int)pvVar4 + 0x1bc) = *(undefined4 *)(pdVar13 + 2);
      *(undefined1 *)((int)pvVar4 + 0x21) = *(undefined1 *)((int)pdVar13 + 0x2b);
      return 1;
    }
    if (*(char *)((uint)*(byte *)((int)pvVar4 + 0x1ce) * 0x10 + 0x69 + (int)pvVar4) == '\0') {
      do {
        if (*(char *)((int)pvVar4 + 0x1ce) == *(char *)((int)pvVar4 + 0x1cd)) break;
        bVar5 = *(char *)((int)pvVar4 + 0x1ce) + 1;
        bVar5 = (bVar5 == 0x14) - 1U & bVar5;
        *(byte *)((int)pvVar4 + 0x1ce) = bVar5;
      } while (*(char *)((uint)bVar5 * 0x10 + 0x69 + (int)pvVar4) == '\0');
    }
    if (*(char *)((uint)*(byte *)((int)pvVar4 + 0x1ce) * 0x10 + 0x69 + (int)pvVar4) == '\x01') {
      if (*pdVar13 != 0.0) {
        uVar6 = MixChunkTime(param_2,*pdVar13,(int *)&local_14);
        if ((char)uVar6 == '\0') {
          *(undefined4 *)((int)pvVar4 + 0x1a8) = 0;
          goto LAB_0114c152;
        }
        if (local_14 != 0) {
          if (*(ushort *)((int)pvVar4 + 0x1c0) <= local_14) {
            local_14 = (uint)*(ushort *)((int)pvVar4 + 0x1c0);
          }
          iVar8 = *(int *)(param_2 + 0x30010);
          uVar9 = 0;
          if (*(char *)((int)pdVar13 + 0x2b) != '\0') {
            do {
              memset((void *)(*(int *)(iVar8 + 4) + *(ushort *)(iVar8 + 0xe) * uVar9 * 4),0,
                     local_14 * 4);
              uVar9 = uVar9 + 1;
            } while (uVar9 < *(byte *)((int)pdVar13 + 0x2b));
          }
          uVar6 = *(undefined4 *)(param_2 + 0x3000c);
          *(undefined4 *)(param_2 + 0x3000c) = *(undefined4 *)(param_2 + 0x30010);
          *(uint *)(param_2 + 0x30020) = local_14;
          *(undefined4 *)(param_2 + 0x30010) = uVar6;
          *(undefined1 *)(param_2 + 0x3002c) = *(undefined1 *)((int)pdVar13 + 0x2b);
          *(undefined4 *)(param_2 + 0x30024) = *(undefined4 *)(pdVar13 + 2);
          *(undefined4 *)((int)pvVar4 + 0x1a8) = 0;
          return 1;
        }
        *pdVar13 = 0.0;
      }
      local_4 = *(int *)(**(int **)((int)pvVar4 + 4) + 0xc);
      local_8 = local_4 - (*(ushort *)(pdVar13 + 5) + 0x7f & 0xffffff80);
      *(int *)(**(int **)((int)pvVar4 + 4) + 0xc) = local_8;
      this = *(void **)(pdVar13 + 1);
      *(void **)((int)pvVar4 + 0x19c) = this;
      local_14 = FUN_011378a0(this,*(byte *)((uint)*(byte *)((int)pvVar4 + 0x1ce) * 0x10 + 0x68 +
                                            (int)pvVar4));
      uVar9 = *(uint *)((int)pdVar13 + 0x1c);
      if ((int)local_14 < (int)*(uint *)((int)pdVar13 + 0x1c)) {
        uVar9 = local_14;
      }
      param_1 = (void *)(uint)*(ushort *)((int)pvVar4 + 0x1c0);
      if ((int)(local_14 - uVar9) <= (int)(uint)*(ushort *)((int)pvVar4 + 0x1c0)) {
        param_1 = (void *)(local_14 - uVar9);
      }
      local_c = *(int *)(param_2 + 0x30010);
      for (; uVar9 != 0; uVar9 = uVar9 - uVar12) {
        uVar12 = uVar9;
        if (0xff < (int)uVar9) {
          uVar12 = 0x100;
        }
        uVar7 = FUN_0115d180(*(void **)((int)pvVar4 + 0x19c),local_c,uVar12);
        local_10 = local_10 + uVar7;
      }
      param_1 = (void *)FUN_0115d180(*(void **)((int)pvVar4 + 0x19c),local_c,(uint)param_1);
      uVar9 = local_14;
      uVar6 = *(undefined4 *)(param_2 + 0x30010);
      *(undefined4 *)(param_2 + 0x30010) = *(undefined4 *)(param_2 + 0x3000c);
      *(undefined4 *)(param_2 + 0x3000c) = uVar6;
      *(void **)(param_2 + 0x30020) = param_1;
      *(undefined1 *)(param_2 + 0x3002c) = *(undefined1 *)((int)pdVar13 + 0x2b);
      *(undefined4 *)(param_2 + 0x30024) = *(undefined4 *)(pdVar13 + 2);
      *(undefined4 *)((int)pvVar4 + 0x1a0) = *(undefined4 *)((int)pdVar13 + 0xc);
      if (*(int *)((int)pvVar4 + 0x1a8) == 0) {
        *(int *)((int)pvVar4 + 0x1a8) = *(int *)((int)pdVar13 + 0x24) + *(int *)(pdVar13 + 4);
      }
      *(int *)((int)pvVar4 + 0x1a8) = (int)param_1 + *(int *)((int)pvVar4 + 0x1a8) + local_10;
      *(undefined4 *)((int)pvVar4 + 0x1a4) = *(undefined4 *)(pdVar13 + 2);
      *(undefined4 *)((int)pvVar4 + 0x1ac) = *(undefined4 *)((int)pdVar13 + 0x14);
      piVar1 = (int *)((uint)*(byte *)((int)pvVar4 + 0x1ce) * 0x10 + 100 + (int)pvVar4);
      *piVar1 = (int)param_1 + *piVar1 + local_10;
      uVar12 = (int)param_1 + local_10;
      if (*(int *)((int)pvVar4 + 0x1a8) == *(int *)((int)pdVar13 + 0x14)) {
        if (*(int *)(pdVar13 + 3) < 0) {
          *(undefined1 *)((int)pdVar13 + 0x2a) = 4;
          if (*(int *)((int)pvVar4 + 0x19c) != 0) {
            *(undefined4 *)((int)pvVar4 + 0x19c) = 0;
            *(int *)(**(int **)((int)pvVar4 + 4) + 0xc) = local_4;
          }
          FUN_0115d3f0((int)pvVar4);
          iVar8 = (uint)*(ushort *)((int)pvVar4 + 0x1c4) +
                  (uint)*(byte *)((int)pvVar4 + 0x1c9) * 0x30;
          uVar6 = IsPlaying(*(char *)((int)pvVar4 +
                                        *(ushort *)((int)pvVar4 + 0x1c4) + 0x2a +
                                        (uint)*(byte *)((int)pvVar4 + 0x1c9) * 0x30));
          if (((char)uVar6 != '\0') && (*(int *)((int)pvVar4 + iVar8 + 8) != 0)) {
            local_4 = *(int *)(**(int **)((int)pvVar4 + 4) + 0xc);
            local_8 = local_4 - (*(ushort *)((int)pvVar4 + iVar8 + 0x28) + 0x7f & 0xffffff80);
            *(int *)(**(int **)((int)pvVar4 + 4) + 0xc) = local_8;
            *(undefined4 *)((int)pvVar4 + 0x19c) = *(undefined4 *)((int)pvVar4 + iVar8 + 8);
          }
        }
        else {
          *(int *)((int)pvVar4 + 0x1a8) = *(int *)(pdVar13 + 3);
        }
      }
      if (uVar9 == uVar12) {
        uVar9 = 0;
        do {
          iVar8 = (uint)*(byte *)((int)pvVar4 + 0x1ce) * 0x10;
          if (*(char *)(iVar8 + 0x69 + (int)pvVar4) != '\x01') break;
          *(undefined1 *)(iVar8 + 0x69 + (int)pvVar4) = 2;
          bVar5 = *(char *)((int)pvVar4 + 0x1ce) + 1;
          bVar5 = (bVar5 == 0x14) - 1U & bVar5;
          *(byte *)((int)pvVar4 + 0x1ce) = bVar5;
          if ((*(void **)((int)pvVar4 + 0x19c) != (void *)0x0) &&
             (iVar8 = (uint)bVar5 * 0x10, *(char *)(iVar8 + 0x69 + (int)pvVar4) == '\x01')) {
            uVar9 = FUN_011378a0(*(void **)((int)pvVar4 + 0x19c),
                                 *(byte *)((int)pvVar4 + iVar8 + 0x68));
            local_14 = uVar9;
          }
        } while (uVar9 == 0);
      }
    }
  }
LAB_0114c152: ;
  if ((*(int *)((int)pvVar4 + 0x19c) != 0) &&
     (*(undefined4 *)((int)pvVar4 + 0x19c) = 0, local_8 != 0)) {
    *(int *)(**(int **)((int)pvVar4 + 4) + 0xc) = local_4;
  }
  bVar5 = *(byte *)((int)pvVar4 + 0x21);
  *(byte *)(param_2 + 0x3002c) = bVar5;
  *(undefined4 *)(param_2 + 0x30024) = *(undefined4 *)((int)pvVar4 + 0x1bc);
  if (param_1 != (void *)0x0) {
    iVar8 = *(int *)(param_2 + 0x3000c);
    if (*(byte *)((int)pvVar4 + 0x1c6) <= bVar5) {
      bVar5 = *(byte *)((int)pvVar4 + 0x1c6);
    }
    uVar3 = *(ushort *)((int)pvVar4 + 0x1c2);
    uVar12 = (uint)bVar5;
    uVar9 = 0;
    if (3 < uVar12) {
      iVar14 = 2;
      puVar10 = (undefined4 *)((int)pvVar4 + uVar3 + 8);
      do {
        iVar11 = *(ushort *)(iVar8 + 0xe) * uVar9;
        uVar9 = uVar9 + 4;
        puVar10[-2] = *(undefined4 *)(*(int *)(iVar8 + 4) + -4 + (int)(iVar11 + (int)param_1) * 4);
        puVar10[-1] = *(undefined4 *)
                       (*(int *)(iVar8 + 4) + -4 +
                       (int)((iVar14 + -1) * (uint)*(ushort *)(iVar8 + 0xe) + (int)param_1) * 4);
        iVar11 = iVar14 + 1;
        *puVar10 = *(undefined4 *)
                    (*(int *)(iVar8 + 4) + -4 +
                    (int)((uint)*(ushort *)(iVar8 + 0xe) * iVar14 + (int)param_1) * 4);
        iVar14 = iVar14 + 4;
        puVar10[1] = *(undefined4 *)
                      (*(int *)(iVar8 + 4) + -4 +
                      (int)(iVar11 * (uint)*(ushort *)(iVar8 + 0xe) + (int)param_1) * 4);
        puVar10 = puVar10 + 4;
      } while (uVar9 < uVar12 - 3);
    }
    while (uVar9 < uVar12) {
      iVar14 = *(ushort *)(iVar8 + 0xe) * uVar9;
      uVar9 = uVar9 + 1;
      *(undefined4 *)((int)pvVar4 + uVar9 * 4 + (uVar3 - 4)) =
           *(undefined4 *)(*(int *)(iVar8 + 4) + -4 + (int)(iVar14 + (int)param_1) * 4);
    }
    *(undefined1 *)((int)pvVar4 + 0x1cb) = 1;
    return 1;
  }
  if ((local_10 == 0) && (*(short *)((int)pvVar4 + 0x1c0) != 0)) {
    return 0;
  }
  *(undefined4 *)(param_2 + 0x30020) = 0;
  return 1;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0114c2e0 @ 0x0114c2e0 (SporeApp(V2).c:2120537)
undefined4 FUN_0114c2e0(byte *param_1, uint *param_2)
{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  
  bVar1 = *param_1;
  uVar3 = (uint)bVar1;
  if (uVar3 < 0xc0) {
    uVar5 = (uint)(bVar1 >> 1);
    uVar3 = uVar3 & 1;
    uVar4 = 1;
  }
  else if (uVar3 < 0xf0) {
    uVar5 = ((int)(uint)CONCAT11(bVar1,param_1[1]) >> 1 & 0xffff9fffU) + 0x60;
    uVar3 = param_1[1] & 1;
    uVar4 = 2;
  }
  else {
    bVar2 = param_1[1];
    if (uVar3 < 0xfc) {
      uVar5 = ((int)((CONCAT11(bVar1,bVar2) & 0xffff0fff) << 8 | (uint)param_1[2]) >> 1) + 0x1860;
      uVar3 = param_1[2] & 1;
      uVar4 = 3;
    }
    else {
      if (0xfe < uVar3) {
        uVar5 = CONCAT31(CONCAT21(CONCAT11(bVar2,param_1[2]),param_1[3]),param_1[4]);
        uVar4 = 5;
        goto LAB_0114c3d2;
      }
      uVar5 = ((int)(((uint)CONCAT11(bVar2,param_1[2]) | (uVar3 & 3) << 0x10) << 8 |
                    param_1[3] & 0x3fffffe) >> 1) + 0x61860;
      uVar3 = param_1[3] & 1;
      uVar4 = 4;
    }
  }
  if (uVar3 != 0) {
    *param_2 = -uVar5 - 1;
    return uVar4;
  }
LAB_0114c3d2: ;
  *param_2 = uVar5;
  return uVar4;
}

// FUN_0114c3e0 @ 0x0114c3e0 (SporeApp(V2).c:2120588) [code_label, frame]
undefined4 FUN_0114c3e0(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_0114c466();
  int iVar1;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_4 = param_1;
  if ((int)param_1[2] < 1) {
    iVar1 = FUN_0114c2e0(*(byte **)*param_1,(uint *)&local_4);
    *(int *)*param_1 = *(int *)*param_1 + iVar1;
    param_1[2] = (int)local_4 + 1;
    *(undefined1 *)(param_1 + 3) = 1;
    if ((int)local_4 < 0) {
      *(undefined1 *)(param_1 + 3) = 0;
      param_1[2] = 1 - (int)local_4;
    }
    if (*(char *)(param_1 + 3) != '\0') {
      iVar1 = FUN_0114c2e0(*(byte **)*param_1,(uint *)&local_4);
      *(int *)*param_1 = *(int *)*param_1 + iVar1;
      param_1[1] = param_1[1] + (int)local_4;
      goto LAB_0114c443;
    }
  }
  else {
LAB_0114c443: ;
    if (*(char *)(param_1 + 3) != '\0') goto LAB_0114c466;
  }
  iVar1 = FUN_0114c2e0(*(byte **)*param_1,(uint *)&local_4);
  *(int *)*param_1 = *(int *)*param_1 + iVar1;
  param_1[1] = param_1[1] + (int)local_4;
LAB_0114c466: ;
  param_1[2] = param_1[2] + -1;
  return param_1[1];
}
#undef local_4

// rw_audio_core_Swap16Bytes @ 0x0114c600 (SporeApp(V2).c:2120625) [ci_lift, regvars, unknown_ret]
undefined4 FUN_0114c600_ghidra(undefined1 *param_1)
{
  undefined1 *in_EAX;
  
  *param_1 = in_EAX[3];
  param_1[1] = in_EAX[2];
  param_1[2] = in_EAX[1];
  param_1[3] = *in_EAX;
  param_1[4] = in_EAX[7];
  param_1[5] = in_EAX[6];
  param_1[6] = in_EAX[5];
  param_1[7] = in_EAX[4];
  param_1[8] = in_EAX[0xb];
  param_1[9] = in_EAX[10];
  param_1[10] = in_EAX[9];
  param_1[0xb] = in_EAX[8];
  param_1[0xc] = in_EAX[0xf];
  param_1[0xd] = in_EAX[0xe];
  param_1[0xe] = in_EAX[0xd];
  param_1[0xf] = in_EAX[0xc];
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0114c670 @ 0x0114c670 (SporeApp(V2).c:2120651) [frame]
undefined4 FUN_0114c670(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  char *pcVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar10 = param_1;
  uVar3 = param_2 - *(int *)((int)this + 0x18);
  iVar9 = 0;
  uVar3 = ((int)uVar3 < 1) - 1 & uVar3;
  uVar4 = rw_audio_core_Swap16Bytes((undefined1 *)&local_10);
  iVar2 = *(int *)this;
  iVar8 = 0;
  param_1 = 0;
  uVar5 = CONCAT31((int3)((uint)uVar4 >> 8),1);
  if (-1 < local_8) {
    puVar7 = (undefined1 *)(iVar10 + 6);
    while( true ) {
      if (((iVar8 <= (int)uVar3) && ((int)uVar3 < local_8 + iVar8)) || (uVar5 = uVar3, local_4 == 1)
         ) {
        if (local_c == 0) {
          *(undefined4 *)this = 0;
        }
        else {
          *(int *)this = param_1 + iVar2;
        }
        *(int *)((int)this + 4) = iVar8;
        iVar10 = param_2 - iVar8;
        if (*(int *)((int)this + 0x18) <= param_2 - iVar8) {
          iVar10 = *(int *)((int)this + 0x18);
        }
        iVar6 = (param_2 - iVar10) - iVar8;
        *(int *)((int)this + 8) = iVar6;
        uVar5 = CONCAT31((int3)((uint)iVar6 >> 8),local_4 == 1);
        *(int *)((int)this + 0xc) = iVar10;
        *(int *)((int)this + 0x10) = iVar9;
        *(bool *)((int)this + 0x1c) = local_4 == 1;
      }
      iVar8 = iVar8 + local_8;
      if (param_2 < iVar8) break;
      param_1 = param_1 + local_c;
      iVar9 = iVar9 + local_10;
      local_10 = CONCAT13(puVar7[10],CONCAT12(puVar7[0xb],CONCAT11(puVar7[0xc],puVar7[0xd])));
      local_c = CONCAT13(puVar7[0xe],CONCAT12(puVar7[0xf],CONCAT11(puVar7[0x10],puVar7[0x11])));
      pcVar1 = puVar7 + 0x12;
      local_8 = CONCAT13(*pcVar1,CONCAT12(puVar7[0x13],CONCAT11(puVar7[0x14],puVar7[0x15])));
      local_4 = CONCAT13(puVar7[0x16],CONCAT12(puVar7[0x17],CONCAT11(puVar7[0x18],puVar7[0x19])));
      puVar7 = puVar7 + 0x10;
      if (*pcVar1 < '\0') {
        return 1;
      }
    }
    uVar5 = uVar5 & 0xffffff00;
  }
  return uVar5;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0114c7e0 @ 0x0114c7e0 (SporeApp(V2).c:2120722) [frame]
uint FUN_0114c7e0(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x60);
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(uint *, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined1, 0x34)
#define local_30 GHIDRA_FVAR(uint *, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined1, 0x24)
#define local_20 GHIDRA_FVAR(uint *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined1, 0x14)
#define local_10 GHIDRA_FVAR(uint *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  iVar2 = param_1;
  bVar1 = *(byte *)(param_1 + 1);
  *(uint *)((int)this + 0x14) = (int)(char)bVar1 & 0xf;
  GHIDRA_PART(ushort, param_1, 0) = CONCAT11(*(undefined1 *)(param_1 + 2),*(undefined1 *)(param_1 + 3));
  param_1 = (int)(ushort)param_1;
  *(int *)((int)this + 0x18) = param_1;
  GHIDRA_PART(ushort, param_1, 0) = CONCAT11(*(undefined1 *)(iVar2 + 6),*(undefined1 *)(iVar2 + 7));
  param_1 = CONCAT13(*(undefined1 *)(iVar2 + 4),CONCAT12(*(undefined1 *)(iVar2 + 5),(ushort)param_1)
                    );
  bVar1 = bVar1 >> 4;
  local_44 = iVar2 + 8;
  if (param_1 == 0) {
    *(undefined4 *)this = 0;
  }
  else {
    *(int *)this = param_1 + iVar2;
  }
  if (bVar1 == 0) {
    uVar6 = FUN_0114c670(this,local_44,param_2);
    return uVar6;
  }
  if (bVar1 != 1) {
    return local_44 & 0xffffff00;
  }
  uVar3 = param_2 - *(int *)((int)this + 0x18);
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_2c = 0;
  uVar3 = ((int)uVar3 < 1) - 1 & uVar3;
  local_40 = &local_44;
  local_28 = 0;
  local_24 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_c = 0;
  local_30 = local_40;
  local_20 = local_40;
  local_10 = local_40;
  local_54 = FUN_0114c3e0(&local_40);
  local_50 = FUN_0114c3e0(&local_30);
  iVar4 = FUN_0114c3e0(&local_20);
  uVar5 = FUN_0114c3e0(&local_10);
  iVar2 = *(int *)this;
  iVar8 = 0;
  param_1 = 0;
  local_60 = 0;
  if (-1 < iVar4) {
    while( true ) {
      if (((iVar8 <= (int)uVar3) && ((int)uVar3 < iVar8 + iVar4)) || (uVar5 == 1)) {
        if (local_50 == 0) {
          *(undefined4 *)this = 0;
        }
        else {
          *(int *)this = local_60 + iVar2;
        }
        *(int *)((int)this + 4) = iVar8;
        iVar7 = param_2 - iVar8;
        if (*(int *)((int)this + 0x18) <= param_2 - iVar8) {
          iVar7 = *(int *)((int)this + 0x18);
        }
        *(int *)((int)this + 0xc) = iVar7;
        *(int *)((int)this + 8) = (param_2 - iVar7) - iVar8;
        *(int *)((int)this + 0x10) = param_1;
        *(bool *)((int)this + 0x1c) = uVar5 == 1;
      }
      iVar8 = iVar8 + iVar4;
      if (param_2 < iVar8) break;
      local_60 = local_60 + local_50;
      param_1 = param_1 + local_54;
      local_54 = FUN_0114c3e0(&local_40);
      local_50 = FUN_0114c3e0(&local_30);
      iVar4 = FUN_0114c3e0(&local_20);
      uVar5 = FUN_0114c3e0(&local_10);
      if (iVar4 < 0) {
        return CONCAT31((int3)(uVar5 >> 8),1);
      }
    }
    return uVar5 & 0xffffff00;
  }
  return CONCAT31((int3)(uVar5 >> 8),1);
}
#undef local_60
#undef local_54
#undef local_50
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

// rw_audio_core_SampleRegions_Reset @ 0x0114c880 (SporeApp(V2).c:2120838)
void rw_audio_core_SampleRegions_Reset(void *this, char *param_1, int param_2)
{
  undefined4 uVar1;
  
  if ((*param_1 == '\0') && (uVar1 = FUN_0114c7e0(this,(int)param_1,param_2), (char)uVar1 == '\0'))
  {
    return;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  return;
}

// FUN_0114c950 @ 0x0114c950 (SporeApp(V2).c:2120889)
undefined4 FUN_0114c950(int param_1, int param_2)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_2 + 0x30010);
  memcpy(*(void **)(iVar1 + 4),*(void **)(param_1 + 0x50),0x400);
  memcpy((void *)(*(int *)(iVar1 + 4) + (uint)*(ushort *)(iVar1 + 0xe) * 4),
         *(void **)(param_1 + 0x40),0x400);
  memcpy((void *)(*(int *)(iVar1 + 4) + (uint)*(ushort *)(iVar1 + 0xe) * 8),
         *(void **)(param_1 + 0x44),0x400);
  memcpy((void *)(*(int *)(iVar1 + 4) + (uint)*(ushort *)(iVar1 + 0xe) * 0xc),
         *(void **)(param_1 + 0x4c),0x400);
  memcpy((void *)((uint)*(ushort *)(iVar1 + 0xe) * 0x10 + *(int *)(iVar1 + 4)),
         *(void **)(param_1 + 0x48),0x400);
  memcpy((void *)(*(int *)(iVar1 + 4) + (uint)*(ushort *)(iVar1 + 0xe) * 0x14),
         *(void **)(param_1 + 0x54),0x400);
  uVar2 = *(undefined4 *)(param_2 + 0x3000c);
  *(undefined4 *)(param_2 + 0x3000c) = *(undefined4 *)(param_2 + 0x30010);
  *(undefined4 *)(param_2 + 0x30010) = uVar2;
  return 1;
}

// FUN_0114cb60 @ 0x0114cb60 (SporeApp(V2).c:2120915) [frame]
undefined4 FUN_0114cb60(int param_1, int param_2, int param_3_)
{
  GHIDRA_FRAME(0x30);
  char param_3 = (char)param_3_;
  float fVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  float *pfVar5;
  uint uVar6;
  uint uVar7;
#define local_30 GHIDRA_FARR(int, [12], 0x30)
  
  if ((param_3 != '\0') || (*(char *)(param_1 + 0x60) != '\0')) {
    *(undefined1 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x28);
  }
  if ((*(float *)(param_1 + 0x28) != *(float *)(param_1 + 0x5c)) ||
     (*(float *)(param_1 + 0x5c) != 0.0)) {
    uVar6 = (uint)*(byte *)(param_1 + 0x40);
    if (uVar6 == 0) {
      *(undefined1 *)(param_1 + 0x60) = 1;
      return 1;
    }
    iVar3 = FUN_011374e0(param_1 + 0x30);
    uVar7 = (uint)*(byte *)(param_1 + 0x20);
    iVar2 = *(int *)(param_2 + 0x3000c);
    if (uVar7 != 0) {
      uVar4 = 0;
      do {
        local_30[uVar4] = *(int *)(iVar2 + 4) + *(ushort *)(iVar2 + 0xe) * uVar4 * 4;
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar7);
    }
    uVar4 = 0;
    if (uVar6 != 0) {
      do {
        local_30[uVar4 + 6] = iVar3;
        uVar4 = uVar4 + 1;
        iVar3 = iVar3 + 0x400;
      } while (uVar4 < uVar6);
    }
    fVar1 = *(float *)(param_1 + 0x28);
    if (fVar1 == *(float *)(param_1 + 0x5c)) {
      FUN_0115d470((int)(local_30 + 6),(int)local_30,fVar1,uVar6,uVar7,0x100);
    }
    else {
      FUN_0115d500((int)(local_30 + 6),(int)local_30,fVar1,*(float *)(param_1 + 0x5c),uVar6,uVar7,
                   0x100);
    }
    uVar6 = 0;
    *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x28);
    if (3 < uVar7) {
      pfVar5 = (float *)(param_1 + 0x48);
      do {
        iVar2 = local_30[uVar6 + 1];
        pfVar5[-1] = *(float *)(local_30[uVar6] + 0x3fc) * *(float *)(param_1 + 0x28);
        iVar3 = local_30[uVar6 + 2];
        *pfVar5 = *(float *)(iVar2 + 0x3fc) * *(float *)(param_1 + 0x28);
        iVar2 = local_30[uVar6 + 3];
        pfVar5[1] = *(float *)(iVar3 + 0x3fc) * *(float *)(param_1 + 0x28);
        pfVar5[2] = *(float *)(iVar2 + 0x3fc) * *(float *)(param_1 + 0x28);
        uVar6 = uVar6 + 4;
        pfVar5 = pfVar5 + 4;
      } while (uVar6 < uVar7 - 3);
    }
    if (uVar6 < uVar7) {
      pfVar5 = (float *)(param_1 + 0x44 + uVar6 * 4);
      do {
        *pfVar5 = *(float *)(local_30[uVar6] + 0x3fc) * *(float *)(param_1 + 0x28);
        uVar6 = uVar6 + 1;
        pfVar5 = pfVar5 + 1;
      } while (uVar6 < uVar7);
    }
  }
  return 1;
}
#undef local_30

// FUN_0114cd30 @ 0x0114cd30 (SporeApp(V2).c:2121000) [ci_lift, regvars]
void FUN_0114cd30_ghidra(undefined4 param_1, int param_2, uint param_3, int param_4, int *param_5, int *param_6)
{
  float fVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  int unaff_EDI;
  int local_8;
  
  uVar2 = (uint)*(ushort *)((int)param_6 + 2);
  iVar5 = *param_5;
  uVar6 = 0;
  if (3 < (int)param_3) {
    local_8 = (param_3 - 4 >> 2) + 1;
    uVar6 = local_8 * 4;
    pfVar7 = (float *)(param_4 + 8);
    do {
      fVar1 = *(float *)(param_2 + iVar5 * 4);
      iVar4 = iVar5 + (uVar2 + unaff_EDI >> 0x10);
      uVar3 = uVar2 + unaff_EDI & 0xffff;
      pfVar7[-2] = (float)uVar2 * 1.5258e-05 * (*(float *)(param_2 + 4 + iVar5 * 4) - fVar1) + fVar1
      ;
      fVar1 = *(float *)(param_2 + iVar4 * 4);
      uVar2 = uVar3 + unaff_EDI;
      iVar5 = iVar4 + (uVar2 >> 0x10);
      uVar2 = uVar2 & 0xffff;
      pfVar7[-1] = (float)uVar3 * 1.5258e-05 * (*(float *)(param_2 + 4 + iVar4 * 4) - fVar1) + fVar1
      ;
      fVar1 = *(float *)(param_2 + iVar5 * 4);
      uVar3 = uVar2 + unaff_EDI;
      iVar4 = iVar5 + (uVar3 >> 0x10);
      uVar3 = uVar3 & 0xffff;
      *pfVar7 = (float)uVar2 * 1.5258e-05 * (*(float *)(param_2 + 4 + iVar5 * 4) - fVar1) + fVar1;
      fVar1 = *(float *)(param_2 + iVar4 * 4);
      uVar2 = uVar3 + unaff_EDI;
      iVar5 = iVar4 + (uVar2 >> 0x10);
      uVar2 = uVar2 & 0xffff;
      local_8 = local_8 + -1;
      pfVar7[1] = (float)uVar3 * 1.5258e-05 * (*(float *)(param_2 + 4 + iVar4 * 4) - fVar1) + fVar1;
      pfVar7 = pfVar7 + 4;
    } while (local_8 != 0);
  }
  while (uVar6 < param_3) {
    fVar1 = *(float *)(param_2 + iVar5 * 4);
    uVar6 = uVar6 + 1;
    *(float *)(param_4 + -4 + uVar6 * 4) =
         (float)uVar2 * 1.5258e-05 * (*(float *)(param_2 + 4 + iVar5 * 4) - fVar1) + fVar1;
    iVar5 = iVar5 + (uVar2 + unaff_EDI >> 0x10);
    uVar2 = uVar2 + unaff_EDI & 0xffff;
  }
  *param_6 = uVar2 << 0x10;
  *param_5 = iVar5;
  return;
}

// FUN_0114ceb0 @ 0x0114ceb0 (SporeApp(V2).c:2121062) [ci_lift, frame]
undefined4 FUN_0114ceb0_ghidra(undefined4 *param_1, int param_2)
{
  GHIDRA_FRAME(0x70);
  undefined4 uVar1;
  byte bVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  int *piVar13;
  float fVar14;
#define local_6c GHIDRA_FVAR(undefined4 *, 0x6c)
#define local_68 GHIDRA_FVAR(uint, 0x68)
#define local_64 GHIDRA_FVAR(undefined1 *, 0x64)
#define local_60 GHIDRA_FARR(int, [2], 0x60)
#define local_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define local_54 GHIDRA_FVAR(undefined1 *, 0x54)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FARR(int, [6], 0x30)
#define local_18 GHIDRA_FARR(int, [6], 0x18)
  
  puVar3 = param_1;
  if (param_1[0x15] != 0) {
    uVar9 = (uint)*(byte *)((int)param_1 + 0x21);
    fVar14 = *(float *)(*(int *)(param_2 + 0x30018) + 0xc);
    iVar5 = *(int *)(param_2 + 0x3000c);
    uVar7 = param_1[0x13];
    uVar4 = 0;
    local_38 = 0;
    local_34 = 0;
    local_48 = 0;
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    param_1 = (undefined4 *)0x100;
    if (uVar9 != 0) {
      do {
        local_30[uVar4] = *(int *)(iVar5 + 4) + *(ushort *)(iVar5 + 0xe) * uVar4 * 4;
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar9);
    }
    local_50 = uVar7;
    if (uVar9 != uVar7) {
      local_34 = *(int *)(*(int *)puVar3[1] + 0xc);
      local_38 = local_34 + uVar7 * -0x400;
      *(int *)(*(int *)puVar3[1] + 0xc) = local_38;
      uVar4 = 0;
      iVar5 = local_38;
      if (uVar7 != 0) {
        do {
          local_18[uVar4] = iVar5;
          uVar4 = uVar4 + 1;
          iVar5 = iVar5 + 0x400;
        } while (uVar4 < uVar7);
      }
      FUN_0112d590(local_18,local_30,1.0,uVar7,uVar9,0x100);
      if (uVar7 != 0) {
        piVar12 = local_18;
        piVar13 = local_30;
        for (uVar4 = uVar7; uVar4 != 0; uVar4 = uVar4 - 1) {
          *piVar13 = *piVar12;
          piVar12 = piVar12 + 1;
          piVar13 = piVar13 + 1;
        }
      }
    }
    if (fVar14 != (float)puVar3[0x12]) {
      fVar14 = fVar14 / (float)puVar3[0x12];
      if ((float)puVar3[0x17] != fVar14) {
        iVar5 = (int)ROUND(fVar14 * 65536.0);
        if (0x40000 < iVar5) {
          iVar5 = 0x40000;
        }
        puVar3[0x17] = fVar14;
        puVar3[0x19] = iVar5;
      }
      local_44 = *(int *)(*(int *)puVar3[1] + 0xc);
      bVar2 = *(byte *)(puVar3 + 0x1f);
      local_48 = local_44 + -0x480;
      *(int *)(*(int *)puVar3[1] + 0xc) = local_48;
      local_3c = *(int *)(*(int *)puVar3[1] + 0xc);
      local_40 = local_3c - (puVar3[0x13] * puVar3[0x18] * 4 + 0x7fU & 0xffffff80);
      local_4c = bVar2 + 0x100;
      *(int *)(*(int *)puVar3[1] + 0xc) = local_40;
      uVar4 = 0;
      if (uVar7 != 0) {
        iVar5 = puVar3[0x18];
        iVar6 = local_40;
        do {
          local_18[uVar4] = iVar6;
          uVar4 = uVar4 + 1;
          iVar6 = iVar6 + iVar5 * 4;
        } while (uVar4 < uVar7);
      }
      param_1 = (undefined4 *)((uint)*(ushort *)(puVar3 + 0x1d) + (int)puVar3);
      iVar5 = (local_4c - (uint)*(byte *)((int)puVar3 + 0x7d)) + 1;
      if (iVar5 < 1) {
        local_6c = (undefined4 *)0x0;
      }
      else if (puVar3[0x19] == 0) {
        local_6c = (undefined4 *)0x2000;
      }
      else {
        local_6c = (undefined4 *)(((iVar5 * 0x10000 - puVar3[0x1a]) - 1U) / (uint)puVar3[0x19]);
      }
      uVar4 = 0;
      local_68 = 0;
      puVar8 = (undefined1 *)0x0;
      if (uVar7 != 0) {
        local_64 = (undefined1 *)0x0;
        local_58 = param_1;
        do {
          iVar5 = local_48;
          uVar7 = 0;
          puVar11 = param_1;
          if (*(char *)(puVar3 + 0x1f) != '\0') {
            do {
              uVar7 = uVar7 + 1;
              *(undefined4 *)(local_48 + -4 + uVar7 * 4) = *puVar11;
              puVar11 = puVar11 + 1;
            } while (uVar7 < *(byte *)(puVar3 + 0x1f));
          }
          memcpy((void *)(local_48 + (uint)*(byte *)(puVar3 + 0x1f) * 4),(void *)local_30[local_68],
                 0x400);
          local_54 = (undefined1 *)(puVar3[0x1a] << 0x10);
          local_60[0] = 0;
          FUN_0114cd30(local_6c,iVar5,(uint)local_6c,local_18[local_68],local_60,(int *)&local_54);
          uVar4 = local_4c - local_60[0];
          uVar7 = 0;
          if (3 < (int)uVar4) {
            iVar5 = (uVar4 - 4 >> 2) + 1;
            uVar7 = iVar5 * 4;
            puVar11 = (undefined4 *)(local_48 + local_60[0] * 4);
            puVar10 = param_1;
            do {
              *puVar10 = *puVar11;
              iVar5 = iVar5 + -1;
              puVar10[1] = puVar11[1];
              puVar10[2] = puVar11[2];
              puVar10[3] = puVar11[3];
              puVar11 = puVar11 + 4;
              puVar10 = puVar10 + 4;
            } while (iVar5 != 0);
          }
          if (uVar7 < uVar4) {
            puVar11 = local_58 + (int)local_64 + uVar7;
            puVar10 = (undefined4 *)(local_48 + (uVar7 + local_60[0]) * 4);
            iVar5 = uVar4 - uVar7;
            do {
              uVar1 = *puVar10;
              puVar10 = puVar10 + 1;
              *puVar11 = uVar1;
              puVar11 = puVar11 + 1;
              iVar5 = iVar5 + -1;
            } while (iVar5 != 0);
          }
          param_1 = param_1 + 6;
          local_64 = (undefined1 *)((int)local_64 + 6);
          local_68 = local_68 + 1;
          puVar8 = local_54;
          uVar7 = local_50;
        } while (local_68 < local_50);
      }
      *(char *)(puVar3 + 0x1f) = (char)uVar4;
      puVar3[0x1a] = (uint)puVar8 >> 0x10;
      if (uVar7 != 0) {
        piVar12 = local_18;
        piVar13 = local_30;
        for (uVar4 = uVar7; uVar4 != 0; uVar4 = uVar4 - 1) {
          *piVar13 = *piVar12;
          piVar12 = piVar12 + 1;
          piVar13 = piVar13 + 1;
        }
      }
      param_1 = local_6c;
    }
    uVar4 = *(ushort *)((int)puVar3 + 0x76) * uVar7 * (int)param_1;
    iVar5 = *(int *)(*(int *)puVar3[1] + 0xc);
    local_54 = (undefined1 *)(iVar5 - (uVar4 + 0x7f & 0xffffff80));
    *(undefined1 **)(*(int *)puVar3[1] + 0xc) = local_54;
    if (local_54 != (undefined1 *)0x0) {
      if ((puVar3[0x14] == 0) && (local_50 = 0, local_64 = local_54, uVar7 != 0)) {
        do {
          local_4c = local_30[local_50];
          puVar11 = (undefined4 *)0x0;
          if (param_1 != (undefined4 *)0x0) {
            puVar8 = local_64;
            do {
              fVar14 = *(float *)(local_4c + (int)puVar11 * 4);
              if (fVar14 <= 1.0) {
                if (fVar14 < -1.0) {
                  fVar14 = -1.0;
                }
              }
              else {
                fVar14 = 1.0;
              }
              iVar6 = (int)(fVar14 * 32767.0);
              *puVar8 = (char)iVar6;
              local_60[0] = CONCAT22(GHIDRA_PART(ushort, local_60[0], 2),(short)iVar6);
              puVar8[1] = (char)((uint)iVar6 >> 8);
              puVar11 = (undefined4 *)((int)puVar11 + 1);
              puVar8 = puVar8 + uVar7 * 2;
            } while (puVar11 < param_1);
          }
          local_50 = local_50 + 1;
          local_64 = local_64 + 2;
        } while (local_50 < uVar7);
      }
      uVar7 = puVar3[0x1b];
      puVar3[0x1c] = uVar4;
      if (uVar7 <= uVar4 && uVar4 - uVar7 != 0) {
        puVar3[0x1c] = uVar7;
      }
      local_58 = (undefined4 *)iVar5;
      memcpy((void *)puVar3[0x1e],local_54,puVar3[0x1c]);
      *(int *)(*(int *)puVar3[1] + 0xc) = iVar5;
    }
    if (local_40 != 0) {
      *(int *)(*(int *)puVar3[1] + 0xc) = local_3c;
    }
    if (local_48 != 0) {
      *(int *)(*(int *)puVar3[1] + 0xc) = local_44;
    }
    if (local_38 != 0) {
      *(int *)(*(int *)puVar3[1] + 0xc) = local_34;
    }
  }
  return 1;
}
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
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
#undef local_18

// FUN_0114d350 @ 0x0114d350 (SporeApp(V2).c:2121308)
undefined4 FUN_0114d350(float *param_1, int param_2)
{
  char *pcVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  
  pfVar4 = param_1;
  if (*(char *)(param_1 + 0xd) != '\0') {
    iVar5 = FUN_011374e0((int)(param_1 + 9));
    iVar3 = *(int *)(param_2 + 0x3000c);
    uVar6 = 0;
    pcVar1 = (char *)((int)param_1 + 0x52);
    param_1 = (float *)(iVar5 + (uint)*(byte *)((int)param_1 + 0x51) * 0x400);
    if (*pcVar1 != '\0') {
      do {
        pfVar2 = (float *)(*(int *)(iVar3 + 4) +
                          (*(byte *)(pfVar4 + 0x14) + uVar6) * (uint)*(ushort *)(iVar3 + 0xe) * 4);
        FUN_011342c0(param_1,pfVar2,1.0,0x100);
        iVar5 = *(byte *)((int)pfVar4 + 0x51) + uVar6;
        uVar6 = uVar6 + 1;
        pfVar4[iVar5 + 0xe] = pfVar2[0xff];
        param_1 = param_1 + 0x100;
      } while (uVar6 < *(byte *)((int)pfVar4 + 0x52));
    }
  }
  return 1;
}

// FUN_0114d3e0 @ 0x0114d3e0 (SporeApp(V2).c:2121342) [code_label]
undefined4 FUN_0114d3e0(int param_1, int param_2)
{
  extern uint LAB_0114dc20();
  extern uint LAB_0114e1b0();
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  void *pvVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  
  iVar6 = param_1;
  iVar2 = *(int *)(param_2 + 0x3000c);
  iVar3 = *(int *)(param_2 + 0x30010);
  iVar4 = *(int *)(**(int **)(param_1 + 4) + 0xc);
  iVar8 = iVar4 + -0xc00;
  *(int *)(**(int **)(param_1 + 4) + 0xc) = iVar8;
  pvVar7 = (void *)(param_1 + 0x2b4);
  puVar9 = (undefined4 *)(param_1 + 0x1dc);
  param_1 = 6;
  do {
    *puVar9 = &LAB_0114dc20;
    puVar9[1] = FUN_0114dca0;
    FUN_00fccdd0(pvVar7,puVar9);
    rw_audio_core_DelayLine_SetLocalBuffer(pvVar7,iVar8,0x300);
    puVar9 = puVar9 + 9;
    pvVar7 = (void *)((int)pvVar7 + 0x3c);
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  param_1 = 0;
  if (*(char *)(iVar6 + 0x439) != '\0') {
    pvVar7 = (void *)(iVar6 + 0x88);
    puVar9 = (undefined4 *)(iVar6 + 0x40);
    do {
      *puVar9 = &LAB_0114e1b0;
      puVar9[1] = sys_gui;
      FUN_00fccdd0(pvVar7,puVar9);
      rw_audio_core_DelayLine_SetLocalBuffer(pvVar7,iVar8,0x300);
      param_1 = param_1 + 1;
      puVar9 = puVar9 + 6;
      pvVar7 = (void *)((int)pvVar7 + 0x3c);
    } while (param_1 < (int)(uint)*(byte *)(iVar6 + 0x439));
  }
  if (*(float *)(iVar6 + 0x28) <= 0.0) {
    uVar10 = 0;
    if (*(char *)(iVar6 + 0x21) != '\0') {
      do {
        memset((void *)(*(int *)(iVar2 + 4) + *(ushort *)(iVar2 + 0xe) * uVar10 * 4),0,0x400);
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(byte *)(iVar6 + 0x21));
    }
    *(int *)(**(int **)(iVar6 + 4) + 0xc) = iVar4;
    return 1;
  }
  FUN_0115d990((void *)(iVar6 + 0x2b4),0x100,iVar2,iVar3,0);
  pvVar7 = (void *)(iVar6 + 0x2f0);
  iVar8 = 5;
  do {
    FUN_0115d990(pvVar7,0x100,iVar2,iVar3,1);
    pvVar7 = (void *)((int)pvVar7 + 0x3c);
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  iVar2 = *(int *)(param_2 + 0x3000c);
  iVar3 = *(int *)(param_2 + 0x30010);
  *(int *)(param_2 + 0x30010) = iVar2;
  *(int *)(param_2 + 0x3000c) = iVar3;
  cVar1 = *(char *)(iVar6 + 0x21);
  if (cVar1 != '\x01') {
    if (cVar1 != '\x02') {
      if (cVar1 == '\x04') {
        FUN_0115d990((void *)(iVar6 + 0xc4),0x100,iVar3,iVar2,0);
        pvVar7 = *(void **)(iVar2 + 4);
        memcpy((void *)((int)pvVar7 + (uint)*(ushort *)(iVar2 + 0xe) * 4),pvVar7,0x400);
        memcpy((void *)(*(int *)(iVar2 + 4) + (uint)*(ushort *)(iVar2 + 0xe) * 0xc),pvVar7,0x400);
        FUN_0115d990((void *)(iVar6 + 0x88),0x100,iVar3,iVar2,0);
        memcpy((void *)((int)*(void **)(iVar2 + 4) + (uint)*(ushort *)(iVar2 + 0xe) * 8),
               *(void **)(iVar2 + 4),0x400);
      }
      else {
        FUN_0115d990((void *)(iVar6 + 0x100),0x100,iVar3,iVar2,0);
        pvVar7 = *(void **)(iVar2 + 4);
        memcpy((void *)((int)pvVar7 + (uint)*(ushort *)(iVar2 + 0xe) * 8),pvVar7,0x400);
        memcpy((void *)((uint)*(ushort *)(iVar2 + 0xe) * 0x10 + *(int *)(iVar2 + 4)),pvVar7,0x400);
        FUN_0115d990((void *)(iVar6 + 0xc4),0x100,iVar3,iVar2,0);
        memcpy((void *)((int)*(void **)(iVar2 + 4) + (uint)*(ushort *)(iVar2 + 0xe) * 4),
               *(void **)(iVar2 + 4),0x400);
        FUN_0115d990((void *)(iVar6 + 0x88),0x100,iVar3,iVar2,0);
        memcpy((void *)((int)*(void **)(iVar2 + 4) + (uint)*(ushort *)(iVar2 + 0xe) * 0xc),
               *(void **)(iVar2 + 4),0x400);
        memset((void *)(*(int *)(iVar2 + 4) + (uint)*(ushort *)(iVar2 + 0xe) * 0x14),0,0x400);
      }
      goto LAB_0114d6f5;
    }
    FUN_0115d990((void *)(iVar6 + 0xc4),0x100,iVar3,iVar2,0);
    memcpy((void *)((int)*(void **)(iVar2 + 4) + (uint)*(ushort *)(iVar2 + 0xe) * 4),
           *(void **)(iVar2 + 4),0x400);
  }
  FUN_0115d990((void *)(iVar6 + 0x88),0x100,iVar3,iVar2,0);
LAB_0114d6f5: ;
  uVar5 = *(undefined4 *)(param_2 + 0x30010);
  *(undefined4 *)(param_2 + 0x30010) = *(undefined4 *)(param_2 + 0x3000c);
  *(undefined4 *)(param_2 + 0x3000c) = uVar5;
  *(int *)(**(int **)(iVar6 + 4) + 0xc) = iVar4;
  return 1;
}

// rw_audio_core_DelayLine_DelayLine @ 0x0114d730 (SporeApp(V2).c:2121453)
void rw_audio_core_DelayLine_DelayLine(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  return;
}

// FUN_0114d770 @ 0x0114d770 (SporeApp(V2).c:2121476)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
void FUN_0114d770(int *param_1)
{
  if (*param_1 != 0) {
    FUN_0112c850(DAT_016e61a8,*param_1,(int *)0x0);
    *param_1 = 0;
  }
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  return;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_0114d7b0 @ 0x0114d7b0 (SporeApp(V2).c:2121491)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
undefined4 FUN_0114d7b0(void *this, int param_1, int param_2, int param_3)
{
  int iVar1;
  int iVar2;
  
  if (param_2 <= param_3 + 0xff) {
    param_2 = param_3 + 0xff;
  }
  iVar2 = (param_2 + 0x20U & 0xffffffe0) + (param_3 + 0x1eU & 0xffffffe0);
  iVar1 = 0;
  if (param_2 != 0) {
    iVar1 = FUN_0112c820(DAT_016e61a8,iVar2 * param_1 * 4,"rw::audio::core::DelayLine::DelayBuffer",
                         0x80,(int *)0x0);
    if (iVar1 == 0) {
      return 0;
    }
  }
  *(int *)((int)this + 0x14) = iVar2;
  *(int *)((int)this + 0x20) = iVar2;
  *(int *)((int)this + 0xc) = param_2;
  *(int *)((int)this + 0x10) = param_3;
  *(int *)this = iVar1;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(int *)((int)this + 0x30) = param_1;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_0114d840 @ 0x0114d840 (SporeApp(V2).c:2121522) [frame]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
undefined4 FUN_0114d840(void *this, int param_1)
{
  GHIDRA_FRAME(0x28);
  void *_Src;
  undefined4 uVar1;
  void *pvVar2;
  void *_Src_00;
  int iVar3;
  void *_Dst;
  int iVar4;
  void *_Dst_00;
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_10 GHIDRA_FARR(void *, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if (*(int *)this == 0) {
    uVar1 = FUN_0114d7b0(this,*(int *)((int)this + 0x30),param_1,*(int *)((int)this + 0x10));
    return uVar1;
  }
  iVar4 = (param_1 + 0x20U & 0xffffffe0) + *(int *)((int)this + 0x18);
  iVar3 = *(int *)((int)this + 0x30) * iVar4 * 4;
  if (*(int *)((int)this + 0x14) < iVar4) {
    pvVar2 = (void *)FUN_0112c820(DAT_016e61a8,iVar3,"rw::audio::core::DelayLine::DelayBuffer",0x80,
                                  (int *)0x0);
    if (pvVar2 == (void *)0x0) {
      return 0;
    }
    local_20 = 0;
    _Dst = pvVar2;
    if (0 < *(int *)((int)this + 0x30)) {
      do {
        rw_audio_core_DelayLine_CalcChannelPointers(this,(int *)local_10,local_20,0);
        _Src_00 = (void *)FUN_0114da40(this,(uint *)local_10,*(int *)((int)this + 0x24));
        local_24 = *(int *)((int)this + 0x24);
        _Src = (void *)((int)_Dst + (iVar4 - *(int *)((int)this + 0x18)) * 4);
        _Dst_00 = (void *)((int)_Src + local_24 * -4);
        iVar3 = local_8 - (int)_Src_00 >> 2;
        if (iVar3 <= local_24) {
          local_24 = iVar3;
        }
        memcpy(_Dst_00,_Src_00,local_24 * 4);
        memcpy((void *)(local_24 * 4 + (int)_Dst_00),local_10[0],
               (*(int *)((int)this + 0x24) - local_24) * 4);
        memcpy(_Dst,_Src,*(int *)((int)this + 0x18) * 4);
        local_20 = local_20 + 1;
        _Dst = (void *)((int)_Dst + iVar4 * 4);
      } while (local_20 < *(int *)((int)this + 0x30));
    }
    if (*(int *)this != 0) {
      FUN_0112c850(DAT_016e61a8,*(int *)this,(int *)0x0);
    }
    iVar3 = *(int *)((int)this + 0x18);
    *(void **)this = pvVar2;
    *(int *)((int)this + 0x14) = iVar4;
    *(int *)((int)this + 0x34) = iVar3;
  }
  *(int *)((int)this + 0xc) = param_1;
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}
#undef local_24
#undef local_20
#undef local_10
#undef local_8
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_0114d9d0 @ 0x0114d9d0 (SporeApp(V2).c:2121585)
void FUN_0114d9d0(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)((int)this + 0x14);
  *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x18);
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = param_1;
  *(undefined1 *)((int)this + 0x38) = 0;
  return;
}

// rw_audio_core_DelayLine_CalcChannelPointers @ 0x0114d9f0 (SporeApp(V2).c:2121598)
void rw_audio_core_DelayLine_CalcChannelPointers(void *this, int *param_1, int param_2, int param_3)
{
  int iVar1;
  
  iVar1 = *(int *)this + *(int *)((int)this + 0x14) * param_2 * 4;
  *param_1 = iVar1;
  iVar1 = iVar1 + *(int *)((int)this + 0x14) * 4;
  param_1[1] = iVar1;
  param_1[2] = iVar1 + *(int *)((int)this + 0x18) * -4;
  param_1[3] = *param_1 +
               ((*(int *)((int)this + 0x34) + param_3) % *(int *)((int)this + 0x14) +
               *(int *)((int)this + 0x18)) * 4;
  return;
}

// FUN_0114da40 @ 0x0114da40 (SporeApp(V2).c:2121616)
uint FUN_0114da40(void *this, uint *param_1, int param_2)
{
  uint uVar1;
  
  uVar1 = param_1[3] + param_2 * -4;
  if ((uVar1 < *param_1) || (param_1[1] <= uVar1)) {
    uVar1 = uVar1 + (*(int *)((int)this + 0x14) - *(int *)((int)this + 0x18)) * 4;
  }
  return uVar1;
}

// FUN_0114dca0 @ 0x0114dca0 (SporeApp(V2).c:2121740) [ci_lift, unknown_ret]
undefined4 FUN_0114dca0_ghidra(int param_1)
{
  *(undefined4 *)(param_1 + 0x20) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0114dcb0 @ 0x0114dcb0 (SporeApp(V2).c:2121749)
void FUN_0114dcb0(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  *(undefined4 *)((int)this + 0x10) = param_1;
  *(undefined4 *)((int)this + 0x14) = param_2;
  *(undefined4 *)((int)this + 0x18) = param_3;
  *(undefined4 *)((int)this + 0x1c) = param_4;
  return;
}

// FUN_0114dce0 @ 0x0114dce0 (SporeApp(V2).c:2121762)
void FUN_0114dce0(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 1;
  param_1[2] = 2;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  return;
}

// SetGains @ 0x0114e210 (SporeApp(V2).c:2121912)
void SetGains(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + 0x10) = param_1;
  *(undefined4 *)((int)this + 0x14) = param_2;
  return;
}

// FUN_0114e230 @ 0x0114e230 (SporeApp(V2).c:2121922)
void FUN_0114e230(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 1;
  param_1[2] = 1;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}

// FUN_0114e300 @ 0x0114e300 (SporeApp(V2).c:2121936)
void FUN_0114e300(undefined4 *param_1)
{
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  *param_1 = 0;
  param_1[0x17] = 0;
  param_1[0xc] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  return;
}

// FUN_0114e340 @ 0x0114e340 (SporeApp(V2).c:2121956)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
void FUN_0114e340(int *param_1)
{
  if (*param_1 != 0) {
    FUN_0112c850(DAT_016e61a8,*param_1,(int *)0x0);
  }
  if (param_1[0x1b] != 0) {
    FUN_0115e3c0(param_1 + 0x1b);
  }
  return;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// SetChannels_4d15ec @ 0x0114e370 (SporeApp(V2).c:2121970)
undefined4 SetChannels_4d15ec(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + 0x74) = param_1;
  *(undefined4 *)((int)this + 0x78) = param_2;
  return 1;
}

// FUN_0114e390 @ 0x0114e390 (SporeApp(V2).c:2121980)
float10 FUN_0114e390(int param_1, int param_2, int param_3, int param_4, int param_5)
{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar1 = (float10)param_3;
  fVar3 = ((float10)0.6931471805599453 * fVar1 * fVar1) /
          ((float10)0.6931471805599453 * (float10)2.0);
  fVar2 = (float10)*(int *)(param_1 + 0x78);
  return (fVar2 * (float10)18.09 * fVar3 +
         fVar2 * fVar1 * (float10)10.97 +
         (float10)*(int *)(param_1 + 0x74) * (float10)18.09 * fVar3 +
         ((float10)param_4 / fVar1) * (float10)param_2 * fVar2 * (float10)22.65) /
         (float10)(param_3 / param_5);
}

// FUN_0114e400 @ 0x0114e400 (SporeApp(V2).c:2122000)
void FUN_0114e400(void *this, int param_1, int param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int local_4;
  
  fVar10 = (float)*(int *)((int)this + 0x78);
  fVar8 = (float)(param_1 + -1) * 18.09;
  iVar2 = *(int *)((int)this + 0x54);
  fVar7 = ((1.0 - *(float *)((int)this + 0x60) * 0.01) * (float)param_2 * fVar10 * 22.65) / fVar8;
  fVar11 = fVar7 / (float)param_2;
  iVar5 = 0;
  iVar4 = 0;
  iVar6 = 0;
  local_4 = 0;
  fVar7 = (fVar10 * 10.97) / fVar8 + (float)*(int *)((int)this + 0x74) + fVar10 + fVar7;
  fVar8 = 1.0;
  param_1 = 0;
  if (0 < iVar2) {
    iVar3 = 0;
    do {
      fVar9 = fVar7 / (float)(iVar2 - param_1);
      fVar10 = fVar9;
      if (fVar8 * 0.5 <= fVar9) {
        do {
          if (iVar4 < *(int *)((int)this + 0x74)) {
            piVar1 = (int *)(*(int *)((int)this + 0x7c) + 4 + iVar3);
            *piVar1 = *piVar1 + 1;
            iVar4 = iVar4 + 1;
            fVar10 = fVar10 - 1.0;
            if (*(int *)((int)this + 0x74) <= iVar4) {
              fVar8 = fVar11;
            }
          }
          else if (iVar6 < param_2) {
            piVar1 = (int *)(*(int *)((int)this + 0x7c) + iVar3);
            *piVar1 = *piVar1 + 1;
            iVar6 = iVar6 + 1;
            fVar10 = fVar10 - fVar11;
            if (param_2 <= iVar6) {
              fVar8 = 1.0;
            }
          }
          else if (iVar5 < *(int *)((int)this + 0x78)) {
            piVar1 = (int *)(*(int *)((int)this + 0x7c) + 8 + iVar3);
            *piVar1 = *piVar1 + 1;
            iVar5 = iVar5 + 1;
            fVar10 = fVar10 - 1.0;
          }
          else {
            fVar10 = 0.0;
          }
          local_4 = iVar5;
        } while (fVar8 * 0.5 <= fVar10);
      }
      fVar7 = fVar7 - (fVar9 - fVar10);
      if ((param_1 == *(int *)((int)this + 0x54) + -1) && (iVar5 < *(int *)((int)this + 0x78))) {
        piVar1 = (int *)(*(int *)((int)this + 0x7c) + -4 + *(int *)((int)this + 0x54) * 0xc);
        *piVar1 = *piVar1 + (*(int *)((int)this + 0x78) - local_4);
        iVar5 = local_4;
      }
      iVar2 = *(int *)((int)this + 0x54);
      param_1 = param_1 + 1;
      iVar3 = iVar3 + 0xc;
    } while (param_1 < iVar2);
  }
  return;
}

// FUN_0114e580 @ 0x0114e580 (SporeApp(V2).c:2122081)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
void FUN_0114e580(int *param_1)
{
  if (*param_1 != 0) {
    FUN_0112c850(DAT_016e61a8,*param_1,(int *)0x0);
    *param_1 = 0;
  }
  if (param_1[0x1b] != 0) {
    FUN_0115e3c0(param_1 + 0x1b);
    param_1[0x1b] = 0;
  }
  param_1[0x17] = 0;
  param_1[0xc] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  return;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_0114e780 @ 0x0114e780 (SporeApp(V2).c:2122197) [code_label]
undefined8 FUN_0114e780(uint param_1, int param_2, uint param_3, int param_4, float *param_5)
{
  extern uint LAB_0114e84d();
  int iVar1;
  uint uVar2;
  float fVar3;
  
  if (param_1 < param_3) {
    iVar1 = param_3 - param_2;
    if ((int)param_1 < iVar1) {
      do {
        uVar2 = (param_1 & 0xffff0000) >> 0xe;
        fVar3 = *(float *)(param_4 + uVar2);
        *param_5 = fVar3 + (*(float *)(param_4 + 4 + uVar2) - fVar3) *
                           ((float)(param_1 & 0xffff | 0x43000000) + -128.0);
        param_5 = param_5 + 1;
        param_1 = param_1 + param_2;
      } while ((int)param_1 < iVar1);
      if (iVar1 + param_2 <= (int)param_1) goto LAB_0114e84d;
    }
    uVar2 = (param_1 & 0xffff0000) >> 0xe;
    fVar3 = *(float *)(param_4 + uVar2);
    if ((param_1 & 0xffff) != 0) {
      fVar3 = fVar3 + (*(float *)(param_4 + 4 + uVar2) - fVar3) *
                      ((float)(param_1 & 0xffff | 0x43000000) + -128.0);
    }
    *param_5 = fVar3;
    param_5 = param_5 + 1;
    param_1 = param_1 + param_2;
  }
LAB_0114e84d: ;
  return CONCAT44(param_5,param_1);
}

// FUN_0114e860 @ 0x0114e860 (SporeApp(V2).c:2122233)
void FUN_0114e860(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  
  *(float *)((int)this + 0x34) = param_1;
  if (param_1 < 4.0) {
    if (0.0 < param_1) {
      *(int *)((int)this + 0x44) = (int)ROUND(param_1 * 65536.0);
    }
    else {
      *(undefined4 *)((int)this + 0x44) = 0;
    }
  }
  else {
    *(undefined4 *)((int)this + 0x44) = 0x40000;
  }
  fVar1 = (float)*(int *)((int)this + 0x44) * 1.5258789e-05;
  fVar2 = 1.0 / fVar1;
  *(float *)((int)this + 0x38) = fVar1;
  if (10000.0 <= fVar2) {
    fVar2 = 10000.0;
  }
  *(float *)(*(int *)((int)this + 8) + 0x28) =
       (fVar2 - *(float *)((int)this + 0x18)) + *(float *)(*(int *)((int)this + 8) + 0x28);
  *(float *)((int)this + 0x18) = fVar2;
  return;
}

// FUN_0114ec60 @ 0x0114ec60 (SporeApp(V2).c:2122265) [frame]
undefined4 FUN_0114ec60(int param_1, int param_2)
{
  GHIDRA_FRAME(0x30);
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
#define local_30 GHIDRA_FARR(int, [6], 0x30)
#define local_18 GHIDRA_FARR(int, [6], 0x18)
  
  uVar2 = *(uint *)(param_2 + 0x30020);
  uVar8 = (uint)*(byte *)(param_2 + 0x3002c);
  if (uVar2 == 0) {
    *(byte *)(param_1 + 0x20) = *(byte *)(param_2 + 0x3002c);
  }
  if (uVar8 != *(byte *)(param_1 + 0x21)) {
    if (uVar2 != 0) {
      iVar3 = *(int *)(param_2 + 0x3000c);
      iVar4 = *(int *)(param_2 + 0x30010);
      uVar7 = uVar8;
      if (6 < uVar8) {
        uVar7 = 6;
      }
      uVar6 = 0;
      if (uVar7 != 0) {
        do {
          local_30[uVar6] = *(int *)(iVar3 + 4) + *(ushort *)(iVar3 + 0xe) * uVar6 * 4;
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar7);
      }
      uVar7 = 0;
      if (*(char *)(param_1 + 0x21) != '\0') {
        bVar1 = *(byte *)(param_1 + 0x21);
        do {
          local_18[uVar7] = *(int *)(iVar4 + 4) + *(ushort *)(iVar4 + 0xe) * uVar7 * 4;
          uVar7 = uVar7 + 1;
        } while (uVar7 < bVar1);
      }
      FUN_0112d590(local_18,local_30,1.0,(uint)*(byte *)(param_1 + 0x21),uVar8,uVar2);
    }
    uVar5 = *(undefined4 *)(param_2 + 0x30010);
    *(undefined4 *)(param_2 + 0x30010) = *(undefined4 *)(param_2 + 0x3000c);
    *(undefined4 *)(param_2 + 0x3000c) = uVar5;
    *(undefined1 *)(param_2 + 0x3002c) = *(undefined1 *)(param_1 + 0x21);
  }
  return 1;
}
#undef local_30
#undef local_18

// FUN_0114ed70 @ 0x0114ed70 (SporeApp(V2).c:2122319) [ci_lift, vcall_unknown_this]
undefined4 FUN_0114ed70_ghidra(int param_1, int param_2)
{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  
  if (*(int *)(param_1 + 0x24) == 0) {
    return 0;
  }
  bVar1 = *(byte *)(param_1 + 0x35);
  if (*(char *)(param_1 + 0x34) == '\0') {
    uVar2 = *(undefined4 *)(param_2 + 0x30010);
    *(undefined4 *)(param_2 + 0x30010) = *(undefined4 *)(param_2 + 0x3000c);
    *(undefined4 *)(param_2 + 0x3000c) = uVar2;
    *(byte *)(param_2 + 0x3002c) = bVar1;
    *(undefined4 *)(param_2 + 0x30020) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_2 + 0x30024) = *(undefined4 *)(param_1 + 0x2c);
    cVar4 = (**(code **)(param_1 + 0x24))
                      (*(undefined4 *)(param_1 + 0x30),&DAT_016e8300,
                       *(undefined4 *)(param_2 + 0x30028),*(undefined4 *)(param_1 + 0x28));
    if (cVar4 != '\0') {
      iVar3 = *(int *)(param_2 + 0x3000c);
      uVar5 = 0;
      if (bVar1 != 0) {
        do {
          memcpy((void *)(*(int *)(iVar3 + 4) + *(ushort *)(iVar3 + 0xe) * uVar5 * 4),
                 &DAT_016e8300 + *(int *)(param_1 + 0x30) * uVar5 * 4,*(int *)(param_1 + 0x30) * 4);
          uVar5 = uVar5 + 1;
        } while (uVar5 < bVar1);
      }
      return 1;
    }
    return 0;
  }
  *(byte *)(param_2 + 0x3002c) = bVar1;
  *(undefined4 *)(param_2 + 0x30020) = 0;
  *(undefined4 *)(param_2 + 0x30024) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined1 *)(param_1 + 0x34) = 0;
  return 1;
}

// FUN_0114ee60 @ 0x0114ee60 (SporeApp(V2).c:2122365)
void FUN_0114ee60(void *this, double param_1_, double param_2_, double param_3_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float10 fVar1;
  float10 fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = (float10)fcos((float10)param_1);
  fVar2 = (float10)fsin((float10)param_1);
  fVar6 = (float)(fVar2 / ((float10)param_3 + (float10)param_3));
  fVar5 = fVar6 / SQRT(param_2);
  fVar3 = 1.0 / (fVar5 + 1.0);
  fVar6 = SQRT(param_2) * fVar6;
  fVar4 = (float)fVar1 * -2.0 * fVar3;
  *(float *)((int)this + 0xa4) = fVar4;
  *(float *)((int)this + 0xa8) = (1.0 - fVar5) * fVar3;
  *(float *)((int)this + 0xac) = (fVar6 + 1.0) * fVar3;
  *(float *)((int)this + 0xb0) = fVar4;
  *(float *)((int)this + 0xb4) = (1.0 - fVar6) * fVar3;
  return;
}

// FUN_0114ef10 @ 0x0114ef10 (SporeApp(V2).c:2122392) [ci_lift, regvars]
undefined4 FUN_0114ef10_ghidra(void *param_1, int param_2)
{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int extraout_EDX;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
  
  pvVar3 = param_1;
  fVar7 = 0.003141593;
  fVar9 = (*(float *)((int)param_1 + 0x28) / *(float *)(*(int *)(param_2 + 0x30018) + 0xc)) *
          6.2831855;
  if ((fVar9 < 0.003141593) || (fVar7 = 3.138451, 3.138451 < fVar9)) {
    fVar9 = fVar7;
  }
  fVar7 = *(float *)((int)param_1 + 0x30);
  if (fVar7 != 1.0) {
    if (*(int *)((int)param_1 + 0xa0) == 0) {
      *(undefined4 *)((int)param_1 + 0xa0) = 1;
    }
    uVar8 = 0x3e4ccccd;
    if ((*(float *)((int)param_1 + 0x38) < 0.2) ||
       (uVar8 = 0x41a00000, 20.0 < *(float *)((int)param_1 + 0x38))) {
      *(undefined4 *)((int)param_1 + 0x38) = uVar8;
    }
    if (((fVar9 != *(float *)((int)param_1 + 0xb8)) || (fVar7 != *(float *)((int)param_1 + 0xbc)))
       || (iVar4 = param_2, *(float *)((int)param_1 + 0x38) != *(float *)((int)param_1 + 0xc0))) {
      FUN_0114ee60(param_1,fVar9,fVar7,*(float *)((int)param_1 + 0x38));
      *(float *)((int)param_1 + 0xb8) = fVar9;
      *(undefined4 *)((int)param_1 + 0xbc) = *(undefined4 *)((int)param_1 + 0x30);
      *(undefined4 *)((int)param_1 + 0xc0) = *(undefined4 *)((int)param_1 + 0x38);
      iVar4 = extraout_EDX;
    }
    iVar1 = *(int *)(iVar4 + 0x3000c);
    uVar6 = 0;
    iVar2 = *(int *)(iVar4 + 0x30010);
    if (*(char *)((int)param_1 + 0x21) != '\0') {
      param_1 = (void *)((int)param_1 + 0x40);
      do {
        FUN_0114f100(param_1,(float *)(*(int *)(iVar2 + 4) + *(ushort *)(iVar2 + 0xe) * uVar6 * 4),
                     (float *)(*(int *)(iVar1 + 4) + *(ushort *)(iVar1 + 0xe) * uVar6 * 4),
                     (float *)((int)pvVar3 + 0xa4));
        param_1 = (void *)((int)param_1 + 0x10);
        uVar6 = uVar6 + 1;
        iVar4 = param_2;
      } while (uVar6 < *(byte *)((int)pvVar3 + 0x21));
    }
    uVar8 = *(undefined4 *)(iVar4 + 0x3000c);
    *(undefined4 *)(iVar4 + 0x3000c) = *(undefined4 *)(iVar4 + 0x30010);
    *(undefined4 *)(iVar4 + 0x30010) = uVar8;
    return 1;
  }
  if (*(int *)((int)param_1 + 0xa0) == 1) {
    uVar6 = 0;
    if (*(char *)((int)param_1 + 0x21) != '\0') {
      puVar5 = (undefined4 *)((int)param_1 + 0x40);
      do {
        FUN_0114f4f0(puVar5);
        uVar6 = uVar6 + 1;
        puVar5 = puVar5 + 4;
      } while (uVar6 < *(byte *)((int)param_1 + 0x21));
    }
    *(undefined4 *)((int)param_1 + 0xa0) = 0;
  }
  *(undefined4 *)((int)param_1 + 0xbc) = *(undefined4 *)((int)param_1 + 0x30);
  *(float *)((int)param_1 + 0xb8) = fVar9;
  *(undefined4 *)((int)param_1 + 0xc0) = *(undefined4 *)((int)param_1 + 0x38);
  return 1;
}

// FUN_0114f100 @ 0x0114f100 (SporeApp(V2).c:2122470)
void FUN_0114f100(void *this, float *param_1, float *param_2, float *param_3)
{
  float *pfVar1;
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
  
  fVar2 = *param_3;
  fVar3 = param_3[4];
  fVar4 = *(float *)this;
  fVar5 = *(float *)((int)this + 4);
  fVar6 = param_3[1];
  fVar7 = param_3[2];
  fVar8 = param_3[3];
  fVar15 = *(float *)((int)this + 8);
  pfVar1 = param_2 + 0x100;
  fVar14 = *(float *)((int)this + 0xc);
  for (; param_2 < pfVar1; param_2 = param_2 + 8) {
    fVar10 = *param_2;
    fVar11 = param_2[1];
    fVar12 = param_2[2];
    fVar16 = ((fVar5 * fVar3 + fVar10 * fVar7 + fVar4 * fVar8 + 1e-18) - fVar15 * fVar2) -
             fVar14 * fVar6;
    fVar5 = param_2[3];
    fVar14 = param_2[4];
    fVar9 = param_2[5];
    fVar17 = ((fVar10 * fVar8 + fVar11 * fVar7 + fVar4 * fVar3 + 1e-18) - fVar16 * fVar2) -
             fVar15 * fVar6;
    fVar10 = ((fVar10 * fVar3 + fVar11 * fVar8 + fVar12 * fVar7 + 1e-18) - fVar17 * fVar2) -
             fVar16 * fVar6;
    fVar11 = ((fVar11 * fVar3 + fVar12 * fVar8 + fVar5 * fVar7 + 1e-18) - fVar10 * fVar2) -
             fVar17 * fVar6;
    fVar12 = ((fVar12 * fVar3 + fVar5 * fVar8 + fVar14 * fVar7 + 1e-18) - fVar11 * fVar2) -
             fVar10 * fVar6;
    fVar13 = ((fVar5 * fVar3 + fVar14 * fVar8 + fVar9 * fVar7 + 1e-18) - fVar12 * fVar2) -
             fVar11 * fVar6;
    fVar5 = param_2[6];
    fVar14 = ((fVar14 * fVar3 + fVar9 * fVar8 + fVar5 * fVar7 + 1e-18) - fVar13 * fVar2) -
             fVar12 * fVar6;
    fVar4 = param_2[7];
    fVar15 = ((fVar9 * fVar3 + fVar5 * fVar8 + fVar4 * fVar7 + 1e-18) - fVar14 * fVar2) -
             fVar13 * fVar6;
    *param_1 = fVar16;
    param_1[1] = fVar17;
    param_1[2] = fVar10;
    param_1[3] = fVar11;
    param_1[4] = fVar12;
    param_1[5] = fVar13;
    param_1[6] = fVar14;
    param_1[7] = fVar15;
    param_1 = param_1 + 8;
  }
  *(float *)this = fVar4;
  *(float *)((int)this + 4) = fVar5;
  *(float *)((int)this + 8) = fVar15;
  *(float *)((int)this + 0xc) = fVar14;
  return;
}

// FUN_0114f4f0 @ 0x0114f4f0 (SporeApp(V2).c:2122545)
void FUN_0114f4f0(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}

// FUN_0114f5c0 @ 0x0114f5c0 (SporeApp(V2).c:2122557)
undefined4 FUN_0114f5c0(int param_1, int param_2)
{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  
  iVar2 = *(int *)(param_2 + 0x3000c);
  fVar15 = *(float *)(param_1 + 0x28);
  iVar3 = *(int *)(param_2 + 0x30010);
  if ((fVar15 == 1.0) && (*(char *)(param_1 + 0x57) == '\0')) {
    if (*(uint *)(param_1 + 0x4c) <= *(uint *)(param_1 + 0x50)) {
      return 0;
    }
    *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) + (uint)*(ushort *)(param_1 + 0x54);
    *(uint *)(param_2 + 0x30020) = (uint)*(ushort *)(param_1 + 0x54);
    uVar13 = 0;
    if (*(char *)(param_1 + 0x21) != '\0') {
      do {
        memset((void *)(*(int *)(iVar2 + 4) + *(ushort *)(iVar2 + 0xe) * uVar13 * 4),0,
               (uint)*(ushort *)(param_1 + 0x54) * 4);
        uVar13 = uVar13 + 1;
      } while (uVar13 < *(byte *)(param_1 + 0x21));
      return 1;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x58) = 0;
    if ((fVar15 != 0.0) || (*(char *)(param_1 + 0x57) != '\x02')) {
      uVar13 = *(uint *)(param_2 + 0x30020);
      uVar9 = (uint)*(byte *)(param_1 + 0x56);
      uVar11 = uVar9;
      if (fVar15 == 0.0) {
        *(undefined1 *)(param_1 + 0x57) = 2;
        if (uVar13 < uVar9) {
          *(undefined1 *)(param_1 + 0x57) = 3;
          uVar11 = uVar13;
        }
        fVar15 = 1.0 - *(float *)(param_1 + 0x30);
      }
      else {
        if (uVar13 < uVar9) {
          *(undefined1 *)(param_1 + 0x57) = 1;
          uVar11 = uVar13;
        }
        else {
          *(undefined1 *)(param_1 + 0x57) = 0;
          *(undefined4 *)(param_1 + 0x50) = 0;
        }
        fVar15 = *(float *)(param_1 + 0x30) * -1.0;
      }
      uVar13 = uVar13 - uVar11;
      uVar12 = 0;
      fVar15 = fVar15 / (float)uVar9;
      fVar14 = 2.0;
      if (*(char *)(param_1 + 0x21) != '\0') {
        do {
          fVar14 = *(float *)(param_1 + 0x30);
          pfVar6 = (float *)(*(int *)(iVar2 + 4) + *(ushort *)(iVar2 + 0xe) * uVar12 * 4);
          uVar9 = 0;
          pfVar8 = (float *)(*(int *)(iVar3 + 4) + *(ushort *)(iVar3 + 0xe) * uVar12 * 4);
          if (3 < (int)uVar11) {
            iVar10 = (uVar11 - 4 >> 2) + 1;
            uVar9 = iVar10 * 4;
            do {
              *pfVar8 = *pfVar6 * fVar14;
              pfVar8[1] = pfVar6[1] * (fVar14 + fVar15);
              fVar14 = fVar14 + fVar15 + fVar15;
              pfVar8[2] = pfVar6[2] * fVar14;
              fVar14 = fVar14 + fVar15;
              pfVar8[3] = pfVar6[3] * fVar14;
              pfVar6 = pfVar6 + 4;
              pfVar8 = pfVar8 + 4;
              iVar10 = iVar10 + -1;
              fVar14 = fVar14 + fVar15;
            } while (iVar10 != 0);
          }
          if (uVar9 < uVar11) {
            iVar10 = uVar11 - uVar9;
            do {
              *pfVar8 = *pfVar6 * fVar14;
              pfVar6 = pfVar6 + 1;
              pfVar8 = pfVar8 + 1;
              iVar10 = iVar10 + -1;
              fVar14 = fVar14 + fVar15;
            } while (iVar10 != 0);
          }
          uVar9 = 0;
          if (3 < (int)uVar13) {
            iVar10 = (uVar13 - 4 >> 2) + 1;
            uVar9 = iVar10 * 4;
            pfVar5 = pfVar6;
            pfVar7 = pfVar8;
            do {
              pfVar6 = pfVar5 + 4;
              *pfVar7 = *pfVar5;
              pfVar8 = pfVar7 + 4;
              iVar10 = iVar10 + -1;
              pfVar7[1] = pfVar5[1];
              pfVar7[2] = pfVar5[2];
              pfVar7[3] = pfVar5[3];
              pfVar5 = pfVar6;
              pfVar7 = pfVar8;
            } while (iVar10 != 0);
          }
          if (uVar9 < uVar13) {
            iVar10 = uVar13 - uVar9;
            do {
              fVar1 = *pfVar6;
              pfVar6 = pfVar6 + 1;
              *pfVar8 = fVar1;
              pfVar8 = pfVar8 + 1;
              iVar10 = iVar10 + -1;
            } while (iVar10 != 0);
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < *(byte *)(param_1 + 0x21));
      }
      *(char *)(param_1 + 0x56) = *(char *)(param_1 + 0x56) - (char)uVar11;
      if (*(char *)(param_1 + 0x57) == '\x02') {
        *(undefined4 *)(param_1 + 0x30) = 0x3f800000;
      }
      else if (*(char *)(param_1 + 0x57) == '\0') {
        *(undefined4 *)(param_1 + 0x30) = 0;
      }
      else {
        *(float *)(param_1 + 0x30) = fVar14;
      }
      uVar4 = *(undefined4 *)(param_2 + 0x30010);
      *(undefined4 *)(param_2 + 0x30010) = *(undefined4 *)(param_2 + 0x3000c);
      *(undefined4 *)(param_2 + 0x3000c) = uVar4;
    }
  }
  return 1;
}

// FUN_0114f870 @ 0x0114f870 (SporeApp(V2).c:2122707)
void FUN_0114f870(int param_1, float *param_2, float *param_3, double param_4_, float *param_5)
{
  float param_4 = (float)param_4_;
  uint uVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  uint local_8;
  
  iVar2 = 0x100;
  local_8 = (uint)(longlong)ROUND((1.0 - param_4) * 65536.0);
  uVar1 = local_8;
  local_8 = (uint)(longlong)ROUND(*param_3 * 65536.0);
  do {
    *param_3 = *param_3 + param_4;
    fVar3 = (float)(local_8 & 0xffff) * 1.5258e-05;
    fVar4 = (1.0 - fVar3) * *(float *)(param_1 + (local_8 >> 0x10) * 4) +
            *(float *)(param_1 + 4 + (local_8 >> 0x10) * 4) * fVar3;
    fVar3 = ((param_5[1] * param_5[8] + *param_5 * param_5[7] + fVar4 * param_5[6] + 1e-18) -
            param_5[4] * param_5[2]) - param_5[3] * param_5[5];
    param_5[1] = *param_5;
    param_5[3] = param_5[2];
    *param_5 = fVar4;
    param_5[2] = fVar3;
    iVar2 = iVar2 + -1;
    *param_2 = fVar3;
    param_2 = param_2 + 1;
    local_8 = local_8 + uVar1;
  } while (iVar2 != 0);
  return;
}

// FUN_0114f9d0 @ 0x0114f9d0 (SporeApp(V2).c:2122741) [ci_lift, code_label, regvars]
void FUN_0114f9d0_ghidra(void *this, int param_1, double param_2_, double param_3_, void *param_4)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  extern uint LAB_0114fa7e();
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  
  floor((double)((float)param_1 - param_2));
  uVar3 = ftol2(extraout_ECX,extraout_EDX);
  iVar2 = (int)uVar3;
  floor((double)((((float)param_1 - param_2) - param_3 * 256.0) + 256.0));
  uVar3 = ftol2(extraout_ECX_00,extraout_EDX_00);
  iVar1 = (int)uVar3 + 1;
  if (iVar2 < 0) {
    if (0 < iVar1) {
      memcpy(param_4,(void *)(*(int *)((int)this + 0x90) + (*(int *)((int)this + 0xa8) + iVar2) * 4)
             ,iVar2 * -4);
      memcpy((void *)((int)param_4 + iVar2 * -4),*(void **)((int)this + 0x90),iVar1 * 4 + 4);
      return;
    }
  }
  else if (0 < iVar1) goto LAB_0114fa7e;
  iVar2 = iVar2 + *(int *)((int)this + 0xa8);
  iVar1 = iVar1 + *(int *)((int)this + 0xa8);
LAB_0114fa7e: ;
  memcpy(param_4,(void *)(*(int *)((int)this + 0x90) + iVar2 * 4),(iVar1 - iVar2) * 4 + 4);
  return;
}

// FUN_0114fab0 @ 0x0114fab0 (SporeApp(V2).c:2122776) [ci_lift, frame]
void FUN_0114fab0_ghidra(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x50);
  int *piVar1;
  uint uVar2;
  float *pfVar3;
  float *pfVar4;
  double dVar5;
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float *, 0x4c)
#define local_48 GHIDRA_FVAR(float *, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
  
  pfVar4 = *(float **)((int)this + 0x94);
  local_48 = *(float **)((int)this + 0x28);
  pfVar3 = (float *)((uint)*(ushort *)((int)this + 0xc0) + (int)this);
  uVar2 = *(uint *)((int)this + 0xb0);
  while (*(uint *)((int)this + 0xa8) <= uVar2) {
    *(int *)((int)this + 0xb0) = *(int *)((int)this + 0xb0) - *(uint *)((int)this + 0xa8);
    uVar2 = *(uint *)((int)this + 0xb0);
  }
  local_44 = *(int *)((int)this + 0xb0) + -0x100;
  local_4c = pfVar4;
  FUN_01134260((float *)(*(int *)((int)this + 0x90) + *(int *)((int)this + 0xb0) * 4),
               *(float **)(param_2 + 4),ghidra_p2f((void *)(local_48)),0x100);
  *(int *)((int)this + 0xb0) = *(int *)((int)this + 0xb0) + 0x100;
  FUN_0114f9d0(this,local_44,pfVar3[0x19],pfVar3[0x1a],pfVar4 + 0x200);
  local_48 = (float *)ghidra_f2p(pfVar3[0x19]);
  dVar5 = floor((double)ghidra_p2f((void *)(local_48)));
  local_50 = ghidra_p2f((void *)(local_48)) - (float)dVar5;
  FUN_0114f870((int)(pfVar4 + 0x200),pfVar4,&local_50,pfVar3[0x1a],pfVar3);
  dVar5 = floor((double)pfVar3[0x19]);
  pfVar3[0x19] = (float)dVar5 + local_50;
  FUN_0114f100((void *)((int)this + 0x30),pfVar4 + 0x100,pfVar4,(float *)((int)this + 0x40));
  local_48 = pfVar3 + 0x13;
  local_50 = 0.0;
  do {
    FUN_01160300((float *)(*(int *)(param_1 + 4) +
                          (uint)*(ushort *)(param_1 + 0xe) * (int)local_50 * 4),local_4c,*local_48,
                 local_48[-5],0x100);
    local_50 = (float)((int)local_50 + 1);
    *local_48 = local_48[-5] * 256.0 + *local_48;
    local_48 = local_48 + 1;
  } while ((uint)local_50 < 5);
  piVar1 = (int *)((int)this + 0xb8);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    pfVar3[0xe] = 0.0;
    pfVar3[0xf] = 0.0;
    pfVar3[0x10] = 0.0;
    pfVar3[0x11] = 0.0;
    pfVar3[0x12] = 0.0;
  }
  local_48 = (float *)0x0;
  if (*(int *)((int)this + 0xa0) != 0) {
    pfVar4 = (float *)((int)this + *(ushort *)((int)this + 0xc2) + 0x4c);
    do {
      if (256.0 <= *pfVar4) {
        *pfVar4 = *pfVar4 - 256.0;
      }
      else {
        *pfVar4 = 0.0;
        pfVar4[-1] = 0.0;
      }
      FUN_0114f9d0(this,local_44,pfVar4[-2],pfVar4[-1],local_4c + 0x200);
      local_50 = pfVar4[-2];
      dVar5 = floor((double)local_50);
      local_50 = local_50 - (float)dVar5;
      FUN_0114f870((int)(local_4c + 0x200),local_4c,&local_50,pfVar4[-1],pfVar4 + -0x13);
      dVar5 = floor((double)pfVar4[-2]);
      pfVar4[-2] = (float)dVar5 + local_50;
      FUN_011600e0((float *)(*(int *)(param_1 + 4) +
                            (uint)*(ushort *)(pfVar4 + -4) * (uint)*(ushort *)(param_1 + 0xe) * 4),
                   local_4c + 0x100,pfVar4[-6],pfVar4[-8],0x100);
      pfVar4[-6] = pfVar4[-8] * 256.0 + pfVar4[-6];
      pfVar4[-8] = 0.0;
      FUN_011600e0((float *)(*(int *)(param_1 + 4) +
                            (uint)*(ushort *)((int)pfVar4 + -0xe) * (uint)*(ushort *)(param_1 + 0xe)
                            * 4),local_4c + 0x100,pfVar4[-5],pfVar4[-7],0x100);
      pfVar4[-5] = pfVar4[-7] * 256.0 + pfVar4[-5];
      pfVar4[-7] = 0.0;
      local_48 = (float *)((int)local_48 + 1);
      pfVar4 = pfVar4 + 0x14;
    } while (local_48 < *(uint *)((int)this + 0xa0));
  }
  if (256.0 <= *(float *)((int)this + 0x5c)) {
    *(float *)((int)this + 0x5c) = *(float *)((int)this + 0x5c) - 256.0;
  }
  return;
}
#undef local_50
#undef local_4c
#undef local_48
#undef local_44

// FUN_0114fe20 @ 0x0114fe20 (SporeApp(V2).c:2122869)
void FUN_0114fe20(void *this, int param_1, int param_2)
{
  float *pfVar1;
  float fVar2;
  
  fVar2 = *(float *)((int)this + 0x28) * 0.707;
  pfVar1 = *(float **)(param_2 + 4);
  FUN_01134260(*(float **)(param_1 + 4),pfVar1,fVar2,0x100);
  FUN_01134260((float *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 0xe) * 4),pfVar1,fVar2,
               0x100);
  FUN_01134260((float *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 0xe) * 8),pfVar1,0.0,
               0x100);
  FUN_01134260((float *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 0xe) * 0xc),pfVar1,0.0,
               0x100);
  FUN_01134260((float *)((uint)*(ushort *)(param_1 + 0xe) * 0x10 + *(int *)(param_1 + 4)),pfVar1,0.0
               ,0x100);
  FUN_01134260((float *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 0xe) * 0x14),pfVar1,0.0
               ,0x100);
  return;
}

// FUN_0114ff00 @ 0x0114ff00 (SporeApp(V2).c:2122893)
void FUN_0114ff00(int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float fVar1;
  float10 fVar2;
  float fVar3;
  float fVar4;
  
  if (param_2 < 0.001) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    return;
  }
  fVar2 = (float10)fptan((float10)param_2 * (float10)3.1415927);
  fVar1 = (float)fVar2;
  fVar3 = fVar1 * fVar1;
  fVar4 = 1.0 / (fVar1 * 1.414 + fVar3 + 1.0);
  *(float *)(param_1 + 0x18) = fVar4 * fVar3;
  *(float *)(param_1 + 0x20) = fVar4 * fVar3;
  *(float *)(param_1 + 0x1c) = fVar4 * fVar3 * 2.0;
  *(float *)(param_1 + 0x10) = (fVar3 - 1.0) * fVar4 * 2.0;
  *(float *)(param_1 + 0x14) = ((1.0 - fVar1 * 1.414) + fVar3) * fVar4;
  return;
}

// FUN_0114ffd0 @ 0x0114ffd0 (SporeApp(V2).c:2122923)
void FUN_0114ffd0(float *param_1, double param_2_, double param_3_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  float10 fVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  if ((param_3 < 0.001) && (-0.001 < param_3)) {
    param_1[2] = 1.0;
    param_1[3] = 0.0;
    param_1[4] = 0.0;
    *param_1 = 0.0;
    param_1[1] = 0.0;
    return;
  }
  fVar3 = (float10)fptan((float10)param_2 * (float10)3.1415927);
  fVar1 = (float)fVar3;
  fVar4 = (float10)(param_3 + 1.0);
  fVar6 = fVar1 * fVar1;
  fVar5 = 1.0 / (fVar1 * 1.414 + fVar6 + 1.0);
  fVar7 = fVar6 * (param_3 + 1.0);
  fVar2 = (float)(SQRT(fVar4 + fVar4) * fVar3);
  param_1[2] = (fVar2 + fVar7 + 1.0) * fVar5;
  param_1[3] = (fVar7 - 1.0) * fVar5 * 2.0;
  param_1[4] = ((1.0 - fVar2) + fVar7) * fVar5;
  *param_1 = (fVar6 - 1.0) * fVar5 * 2.0;
  param_1[1] = ((1.0 - fVar1 * 1.414) + fVar6) * fVar5;
  return;
}

// FUN_01150100 @ 0x01150100 (SporeApp(V2).c:2122959)
void FUN_01150100(double param_1_, double param_2_, float *param_3)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  int iVar1;
  int iVar2;
  float10 fVar3;
  float fVar4;
  
  fVar4 = (360.0 - param_1) * 0.017453292;
  if (3.1415927 < fVar4) {
    fVar4 = fVar4 - 6.2831855;
  }
  param_1 = -2.3561945 - fVar4;
  iVar1 = 4;
  iVar2 = 3;
  if (-2.3561945 < fVar4) {
    if (fVar4 <= -0.7853982) {
      param_1 = -0.7853982 - fVar4;
      iVar1 = 2;
      iVar2 = 4;
      goto LAB_011501ab;
    }
    if (fVar4 <= 0.7853982) {
      param_1 = 0.7853982 - fVar4;
      iVar1 = 0;
      iVar2 = 2;
      goto LAB_011501ab;
    }
    if (fVar4 <= 2.3561945) {
      param_1 = 2.3561945 - fVar4;
      iVar1 = 3;
      iVar2 = 0;
      goto LAB_011501ab;
    }
    if (fVar4 <= 2.3561945) goto LAB_011501ab;
  }
  iVar2 = 3;
  iVar1 = 4;
LAB_011501ab: ;
  fVar3 = (float10)fcos((float10)param_1);
  *param_3 = (float)((float10)iVar1 + ABS(fVar3) * (float10)param_2);
  fVar3 = (float10)fsin((float10)param_1);
  param_3[1] = (float)(ABS(fVar3) * (float10)param_2 + (float10)iVar2);
  return;
}

// FUN_011501f0 @ 0x011501f0 (SporeApp(V2).c:2123007)
void FUN_011501f0(double param_1_, double param_2_, double param_3_, double param_4_, float *param_5)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  byte bVar1;
  int iVar2;
  uint uVar3;
  float10 fVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_4;
  
  fVar6 = (360.0 - param_2) * 0.017453292;
  if (3.1415927 < fVar6) {
    fVar6 = fVar6 - 6.2831855;
  }
  bVar1 = 3;
  local_4 = -2.3561945 - fVar6;
  iVar2 = 4;
  uVar3 = 3;
  if (fVar6 <= -2.3561945) {
LAB_011502a3: ;
    bVar1 = 3;
    iVar2 = 4;
  }
  else if (-0.7853982 < fVar6) {
    if (0.7853982 < fVar6) {
      if (fVar6 <= 2.3561945) {
        local_4 = 2.3561945 - fVar6;
        bVar1 = 2;
        iVar2 = 3;
        uVar3 = 0;
        goto LAB_011502af;
      }
      if (fVar6 <= 2.3561945) goto LAB_011502af;
      goto LAB_011502a3;
    }
    local_4 = 0.7853982 - fVar6;
    bVar1 = 1;
    iVar2 = 0;
  }
  else {
    bVar1 = 4;
    local_4 = -0.7853982 - fVar6;
    iVar2 = 1;
  }
  uVar3 = (uint)bVar1;
LAB_011502af: ;
  if (param_1 <= 1.0) {
    fVar7 = (param_1 + 1.0) * 0.5;
    fVar8 = (1.0 - param_1) * 0.5;
  }
  else {
    fVar7 = 1.0;
    fVar8 = 0.0;
  }
  fVar4 = (float10)fcos((float10)local_4);
  fVar5 = (float10)fsin((float10)local_4);
  param_5[iVar2] = (float)fVar4 * fVar7 * param_3;
  param_5[uVar3] = (float)fVar5 * fVar7 * param_3;
  param_5[4 - iVar2] = (float)fVar4 * fVar8 * param_3;
  param_5[4 - uVar3] = (float)fVar5 * fVar8 * param_3;
  if ((param_4 <= 1e-10) || (bVar1 != 1)) {
    param_5[2] = 0.0;
  }
  else {
    fVar7 = *param_5;
    fVar8 = param_5[1];
    fVar9 = fVar8;
    if (fVar7 < fVar8) {
      fVar9 = fVar7;
    }
    fVar9 = fVar9 * param_4;
    fVar4 = (float10)fcos((float10)fVar6);
    *param_5 = fVar7 - fVar9;
    param_5[1] = fVar8 - fVar9;
    param_5[2] = (float)(fVar4 * (float10)fVar9 * (float10)1.414);
  }
  fVar6 = param_5[1];
  param_5[1] = param_5[2];
  param_5[2] = fVar6;
  return;
}

// FUN_011503e0 @ 0x011503e0 (SporeApp(V2).c:2123095) [ci_lift, code_label, frame, regvars]
void FUN_011503e0_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x28);
  char param_1 = (char)param_1_;
  extern uint LAB_011509a2();
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 extraout_EDX;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  ulonglong uVar13;
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar2 = *(int *)((int)this + 0x98);
  uVar1 = *(ushort *)((int)this + 0xc2);
  iVar6 = (uint)*(ushort *)((int)this + 0xc0) + (int)this;
  FUN_0114ff00(iVar6,*(float *)(iVar2 + 0x18) / *(float *)((int)this + 0x54));
  FUN_0114ffd0((float *)((int)this + 0x40),1000.0 / *(float *)((int)this + 0x54),
               *(float *)(iVar2 + 0x1c));
  fVar10 = *(float *)(iVar2 + 4);
  if ((*(float *)((int)this + 0x58) - 256.0 / *(float *)((int)this + 0x54) <= fVar10) ||
     (fVar10 <= 0.0)) {
    fVar10 = 0.0;
  }
  else {
    fVar10 = fVar10 * *(float *)((int)this + 0x54);
  }
  *(float *)(iVar6 + 0x60) = fVar10;
  if (1e-10 < ABS(*(float *)((int)this + 0x6c) - fVar10)) {
    *(float *)((int)this + 0x70) = *(float *)((int)this + 0x6c);
    *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)(iVar6 + 0x60);
  }
  *(undefined4 *)((int)this + 0x80) = *(undefined4 *)((int)this + 0x7c);
  uVar3 = *(uint *)((int)this + 0xb4);
  *(uint *)((int)this + 0x7c) = uVar3;
  fVar10 = *(float *)(iVar6 + 0x60);
  if (param_1 == '\0') {
    if ((fVar10 != 0.0) || (*(float *)(iVar2 + 4) <= 0.0)) {
      if (256.0 <= fVar10) {
        *(undefined1 *)((int)this + 0xc6) = 0;
        if (ABS(*(float *)(iVar2 + 0x20) - 1.0) <= 1e-10) {
          if (*(uint *)((int)this + 0x80) < uVar3) {
            iVar4 = (uVar3 - *(uint *)((int)this + 0x80)) * 0x100;
            fVar10 = (float)iVar4;
            if (iVar4 < 0) {
              fVar10 = fVar10 + 4.2949673e+09;
            }
            *(float *)((int)this + 0x5c) = fVar10;
          }
          else {
            *(undefined4 *)((int)this + 0x5c) = 0x43800000;
          }
          *(float *)(iVar6 + 0x68) =
               (*(float *)((int)this + 0x70) - *(float *)(iVar6 + 100)) /
               *(float *)((int)this + 0x5c);
        }
        else {
          *(float *)(iVar6 + 0x68) = 1.0 - *(float *)(iVar2 + 0x20);
          uVar13 = ftol2(uVar3,extraout_EDX);
          *(float *)((int)this + 0x5c) =
               (float)(((int)((int)uVar13 + ((int)uVar13 >> 0x1f & 0xffU)) >> 8) << 8);
        }
      }
      else {
        *(undefined4 *)(iVar6 + 0x68) = 0;
        *(undefined4 *)((int)this + 0x60) = 0;
        *(undefined4 *)((int)this + 100) = 0;
        *(undefined4 *)((int)this + 0x68) = 0;
        *(undefined4 *)((int)this + 0x5c) = 0x3f800000;
        *(undefined1 *)((int)this + 0xc6) = 0;
      }
    }
    else if (ABS(*(float *)(iVar2 + 0x20) - 1.0) <= 1e-10) {
      *(undefined4 *)(iVar6 + 0x68) = 0;
      *(undefined4 *)((int)this + 0x5c) = 0x3f800000;
      *(undefined1 *)((int)this + 0xc6) = 0;
    }
    else {
      *(float *)(iVar6 + 0x68) = 1.0 - *(float *)(iVar2 + 0x20);
      *(undefined4 *)((int)this + 0x5c) = 0x3f800000;
      *(undefined1 *)((int)this + 0xc6) = 1;
    }
  }
  else {
    *(float *)(iVar6 + 100) = fVar10;
    *(float *)((int)this + 0x6c) = fVar10;
    *(float *)((int)this + 0x70) = fVar10;
    *(undefined4 *)((int)this + 0x7c) = *(undefined4 *)((int)this + 0xb4);
    *(undefined4 *)((int)this + 0x80) = *(undefined4 *)((int)this + 0xb4);
    *(undefined4 *)(iVar6 + 0x68) = 0;
    *(undefined4 *)((int)this + 0x60) = 0;
    *(undefined4 *)((int)this + 100) = 0;
    *(undefined4 *)((int)this + 0x68) = 0;
    *(undefined4 *)((int)this + 0x5c) = 0x3f800000;
    *(undefined4 *)((int)this + 0xb8) = 0;
  }
  fVar10 = *(float *)(iVar6 + 0x68);
  if ((fVar10 < 2.0) && (fVar10 <= -2.0)) {
    fVar10 = -2.0;
  }
  *(float *)(iVar6 + 0x68) = fVar10;
  *(float *)((int)this + 0x60) = fVar10;
  *(float *)(iVar6 + 0x68) =
       *(float *)((int)this + 0x68) * 0.1 + fVar10 * 0.6 + *(float *)((int)this + 100) * 0.3;
  *(undefined4 *)((int)this + 0x68) = *(undefined4 *)((int)this + 100);
  *(undefined4 *)((int)this + 100) = *(undefined4 *)((int)this + 0x60);
  FUN_011501f0(*(float *)(iVar2 + 0xc),*(float *)(iVar2 + 8),*(float *)(iVar2 + 0x10),
               *(float *)(iVar2 + 0x14),&local_14);
  *(float *)(iVar6 + 0x24) = local_14;
  *(float *)(iVar6 + 0x38) = (local_14 - *(float *)(iVar6 + 0x4c)) * 0.00048828125;
  *(undefined4 *)((int)this + 0xb8) = 8;
  *(float *)(iVar6 + 0x28) = local_10;
  *(float *)(iVar6 + 0x3c) = (local_10 - *(float *)(iVar6 + 0x50)) * 0.00048828125;
  *(undefined4 *)((int)this + 0xb8) = 8;
  *(float *)(iVar6 + 0x2c) = local_c;
  *(float *)(iVar6 + 0x40) = (local_c - *(float *)(iVar6 + 0x54)) * 0.00048828125;
  *(undefined4 *)((int)this + 0xb8) = 8;
  *(float *)(iVar6 + 0x30) = local_8;
  *(float *)(iVar6 + 0x44) = (local_8 - *(float *)(iVar6 + 0x58)) * 0.00048828125;
  *(undefined4 *)((int)this + 0xb8) = 8;
  *(float *)(iVar6 + 0x34) = local_4;
  *(float *)(iVar6 + 0x48) = (local_4 - *(float *)(iVar6 + 0x5c)) * 0.00048828125;
  *(undefined4 *)((int)this + 0xb8) = 8;
  uVar3 = (uint)*(ushort *)(iVar2 + 2);
  if (*(uint *)((int)this + 0x9c) <= (uint)*(ushort *)(iVar2 + 2)) {
    uVar3 = *(uint *)((int)this + 0x9c);
  }
  *(uint *)((int)this + 0xa0) = uVar3;
  local_28 = 1.0;
  local_24 = 0;
  if (uVar3 != 0) {
    pfVar5 = (float *)(iVar2 + 0x2c);
    pfVar7 = (float *)((int)this + uVar1 + 0x18);
    do {
      fVar10 = pfVar5[3] / *(float *)((int)this + 0x54);
      if (0.001 <= fVar10) {
        fVar8 = (float10)fptan((float10)fVar10 * (float10)3.1415927);
        fVar10 = (float)fVar8;
        fVar9 = fVar10 * fVar10;
        fVar11 = 1.0 / (fVar10 * 1.414 + fVar9 + 1.0);
        fVar12 = fVar11 * fVar9;
        *pfVar7 = fVar12;
        pfVar7[2] = fVar12;
        pfVar7[1] = fVar12 * 2.0;
        pfVar7[-2] = (fVar9 - 1.0) * fVar11 * 2.0;
        pfVar7[-1] = ((1.0 - fVar10 * 1.414) + fVar9) * fVar11;
      }
      else {
        *pfVar7 = 0.0;
        pfVar7[1] = 0.0;
        pfVar7[2] = 0.0;
        pfVar7[-2] = 0.0;
        pfVar7[-1] = 0.0;
      }
      FUN_01150100(pfVar5[1],pfVar5[2],&local_14);
      fVar10 = *pfVar5;
      if ((*(float *)((int)this + 0x58) - 256.0 / *(float *)((int)this + 0x54) <= fVar10) ||
         (fVar10 <= 0.0)) {
        fVar10 = 0.0;
      }
      else {
        fVar10 = fVar10 * *(float *)((int)this + 0x54);
      }
      fVar9 = (local_14 - (float)((int)local_14 & 0xffff)) * local_28;
      local_28 = local_28 * -1.0;
      *(short *)(pfVar7 + 9) = (short)(int)local_14;
      pfVar7[3] = fVar9;
      fVar9 = (local_10 - (float)((int)local_10 & 0xffff)) * local_28;
      pfVar7[10] = fVar10;
      *(short *)((int)pfVar7 + 0x26) = (short)(int)local_10;
      pfVar7[4] = fVar9;
      if (param_1 == '\0') {
        if (*(float *)(iVar6 + 0x60) < fVar10) {
          fVar9 = *(float *)((int)this + 0x5c);
          if (fVar9 < 256.0) {
            fVar9 = 2048.0;
          }
          fVar10 = (fVar10 - pfVar7[0xb]) / fVar9;
          pfVar7[0xd] = fVar9;
          pfVar7[0xc] = fVar10;
          if (fVar10 < 0.0) goto LAB_011509a2;
        }
        else {
          pfVar7[3] = 0.0;
          pfVar7[4] = 0.0;
LAB_011509a2: ;
          pfVar7[0xc] = 0.0;
        }
        pfVar7[5] = (pfVar7[3] - pfVar7[7]) * 0.00390625;
        fVar10 = pfVar7[0xc];
        pfVar7[6] = (pfVar7[4] - pfVar7[8]) * 0.00390625;
        if ((fVar10 < 2.0) && (fVar10 <= -2.0)) {
          fVar10 = -2.0;
        }
        pfVar7[0xc] = fVar10;
      }
      else {
        pfVar7[7] = pfVar7[3];
        pfVar7[0xc] = 0.0;
        pfVar7[0xb] = fVar10;
        pfVar7[5] = 0.0;
        pfVar7[8] = fVar9;
        pfVar7[6] = 0.0;
      }
      local_24 = local_24 + 1;
      pfVar5 = pfVar5 + 4;
      pfVar7 = pfVar7 + 0x14;
    } while (local_24 < *(uint *)((int)this + 0xa0));
  }
  *(undefined4 *)((int)this + 0x88) = *(undefined4 *)(iVar2 + 0x24);
  *(undefined1 *)((int)this + 0xc5) = 1;
  *(undefined4 *)((int)this + 0xa4) = 0;
  return;
}
#undef local_28
#undef local_24
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_01150b20 @ 0x01150b20 (SporeApp(V2).c:2123324) [ci_lift, unknown_ret]
undefined4 FUN_01150b20_ghidra(void *this, double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float fVar1;
  
  *(float *)this = param_1;
  *(float *)((int)this + 4) = param_2;
  fVar1 = param_1 * param_1 + param_2 * param_2;
  *(float *)((int)this + 8) = fVar1;
  if (1.0 < fVar1) {
    *(undefined4 *)((int)this + 8) = 0x3f800000;
    *(float *)this = param_1 * (1.0 / SQRT(fVar1));
    *(float *)((int)this + 4) = (1.0 / SQRT(fVar1)) * param_2;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01150b80 @ 0x01150b80 (SporeApp(V2).c:2123343)
void FUN_01150b80(int param_1)
{
  float fVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  
  fVar6 = (float10)*(float *)(param_1 + 0x28) * (float10)-0.017453292;
  fVar13 = *(float *)(param_1 + 0x38);
  fVar14 = *(float *)(param_1 + 0x40) * -0.017453292;
  fVar12 = (float)fVar6;
  fVar1 = *(float *)(param_1 + 0x30);
  fVar7 = (float10)fVar1;
  iVar5 = 4;
  fVar8 = (float10)fcos(fVar6);
  fVar8 = fVar8 * fVar7;
  fVar9 = (float10)fsin(fVar6);
  fVar9 = fVar9 * fVar7;
  if (*(int *)(param_1 + 0xcc) - 1U < 5) {
    fVar15 = fVar14;
    switch(*(int *)(param_1 + 0xcc)) {
    case 1: ;
      iVar5 = FUN_01150b20((void *)(param_1 + 0x164),(float)fVar8,(float)fVar9);
      if (fVar1 <= 0.0) {
        fVar12 = fVar12 + 3.1415927;
      }
      *(float *)(iVar5 + 0x170) = fVar12;
      return;
    case 2: ;
      fVar6 = (float10)fVar14 + fVar6 + (float10)1.5707964;
      fVar7 = (float10)fcos(fVar6);
      fVar7 = fVar7 * (float10)fVar13;
      fVar6 = (float10)fsin(fVar6);
      fVar6 = fVar6 * (float10)fVar13;
      uVar16 = FUN_01150b20((void *)(param_1 + 0x164),(float)(fVar8 + fVar7),(float)(fVar6 + fVar9))
      ;
      pfVar2 = (float *)((ulonglong)uVar16 >> 0x20);
      fVar10 = (float10)fpatan((float10)pfVar2[1],(float10)*pfVar2);
      pfVar2[3] = (float)fVar10;
      pfVar2 = (float *)FUN_01150b20((void *)((int)uVar16 + 0x174),(float)fVar8 - (float)fVar7,
                                     (float)fVar9 - (float)fVar6);
      fVar6 = (float10)fpatan((float10)pfVar2[1],(float10)*pfVar2);
      pfVar2[3] = (float)fVar6;
      return;
    case 3: ;
      break;
    case 5: ;
      fVar7 = (float10)fsin((float10)fVar14 + fVar6);
      fVar6 = (float10)fcos((float10)fVar14 + fVar6);
      uVar16 = FUN_01150b20((void *)(param_1 + 0x174),(float)(fVar8 + fVar6 * (float10)fVar13),
                            (float)(fVar7 * (float10)fVar13 + fVar9));
      pfVar2 = (float *)((ulonglong)uVar16 >> 0x20);
      param_1 = (int)uVar16;
      fVar6 = (float10)fpatan((float10)pfVar2[1],(float10)*pfVar2);
      pfVar2[3] = (float)fVar6;
      fVar9 = (float10)(float)fVar9;
      fVar8 = (float10)(float)fVar8;
      fVar6 = (float10)fVar12;
    case 4: ;
      fVar7 = (float10)fVar13;
      if (*(int *)(param_1 + 0xcc) == 4) {
        iVar3 = 1;
        iVar4 = 2;
        iVar5 = 3;
      }
      else {
        iVar3 = 2;
        iVar4 = 3;
      }
      fVar10 = (float10)*(float *)(param_1 + 0x7c) + (float10)fVar14 + fVar6;
      fVar11 = (float10)fcos(fVar10);
      fVar11 = fVar11 * fVar7 + fVar8;
      *(float *)(param_1 + 0x164) = (float)fVar11;
      fVar10 = (float10)fsin(fVar10);
      fVar10 = fVar10 * fVar7 + fVar9;
      *(float *)(param_1 + 0x168) = (float)fVar10;
      fVar13 = (float)fVar10 * (float)fVar10 + (float)fVar11 * (float)fVar11;
      *(float *)(param_1 + 0x16c) = fVar13;
      if (1.0 < fVar13) {
        *(undefined4 *)(param_1 + 0x16c) = 0x3f800000;
        *(float *)(param_1 + 0x164) = (float)(((float10)1 / SQRT((float10)fVar13)) * fVar11);
        *(float *)(param_1 + 0x168) = (float)(fVar10 * ((float10)1 / SQRT((float10)fVar13)));
      }
      fVar10 = (float10)fpatan((float10)*(float *)(param_1 + 0x168),
                               (float10)*(float *)(param_1 + 0x164));
      pfVar2 = (float *)(iVar3 * 0x10 + 0x164 + param_1);
      *(float *)(param_1 + 0x170) = (float)fVar10;
      fVar10 = (float10)((fVar15 + fVar12) - *(float *)(param_1 + 0x7c));
      fVar11 = (float10)fcos(fVar10);
      fVar11 = fVar11 * fVar7 + fVar8;
      *pfVar2 = (float)fVar11;
      fVar10 = (float10)fsin(fVar10);
      fVar10 = fVar10 * fVar7 + fVar9;
      pfVar2[1] = (float)fVar10;
      fVar13 = (float)fVar10 * (float)fVar10 + (float)fVar11 * (float)fVar11;
      pfVar2[2] = fVar13;
      if (1.0 < fVar13) {
        pfVar2[2] = 1.0;
        *pfVar2 = (float)(((float10)1 / SQRT((float10)fVar13)) * fVar11);
        pfVar2[1] = (float)(fVar10 * ((float10)1 / SQRT((float10)fVar13)));
      }
      fVar10 = (float10)fpatan((float10)pfVar2[1],(float10)*pfVar2);
      pfVar2[3] = (float)fVar10;
      pfVar2 = (float *)(iVar4 * 0x10 + 0x164 + param_1);
      fVar6 = (float10)*(float *)(param_1 + 0x80) + (float10)fVar14 + fVar6;
      fVar10 = (float10)fcos(fVar6);
      fVar10 = fVar10 * fVar7 + fVar8;
      *pfVar2 = (float)fVar10;
      fVar6 = (float10)fsin(fVar6);
      fVar6 = fVar6 * fVar7 + fVar9;
      pfVar2[1] = (float)fVar6;
      fVar13 = (float)fVar6 * (float)fVar6 + (float)fVar10 * (float)fVar10;
      pfVar2[2] = fVar13;
      if (1.0 < fVar13) {
        pfVar2[2] = 1.0;
        fVar11 = (float10)1 / SQRT((float10)fVar13);
        *pfVar2 = (float)(fVar11 * fVar10);
        pfVar2[1] = (float)(fVar6 * fVar11);
      }
      fVar6 = (float10)fpatan((float10)pfVar2[1],(float10)*pfVar2);
      pfVar2[3] = (float)fVar6;
      fVar6 = (float10)(fVar15 + fVar12) - (float10)*(float *)(param_1 + 0x80);
      pfVar2 = (float *)(iVar5 * 0x10 + 0x164 + param_1);
      fVar10 = (float10)fcos(fVar6);
      fVar8 = fVar10 * fVar7 + fVar8;
      *pfVar2 = (float)fVar8;
      fVar6 = (float10)fsin(fVar6);
      fVar9 = fVar6 * fVar7 + fVar9;
      pfVar2[1] = (float)fVar9;
      fVar13 = (float)fVar9 * (float)fVar9 + (float)fVar8 * (float)fVar8;
      pfVar2[2] = fVar13;
      if (fVar13 <= 1.0) {
        fVar6 = (float10)fpatan((float10)pfVar2[1],(float10)*pfVar2);
        pfVar2[3] = (float)fVar6;
        return;
      }
      pfVar2[2] = 1.0;
      fVar6 = (float10)1 / SQRT((float10)fVar13);
      *pfVar2 = (float)(fVar6 * fVar8);
      pfVar2[1] = (float)(fVar9 * fVar6);
      fVar6 = (float10)fpatan((float10)pfVar2[1],(float10)*pfVar2);
      pfVar2[3] = (float)fVar6;
      return;
    }
  }
  return;
}

// FUN_01150fb0 @ 0x01150fb0 (SporeApp(V2).c:2123506)
void FUN_01150fb0(void *this, int param_1)
{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_8;
  float local_4;
  
  iVar3 = param_1 * 0x10;
  fVar1 = *(float *)(iVar3 + 0x164 + (int)this);
  fVar5 = *(float *)((int)this + 0x13c) - fVar1;
  fVar2 = *(float *)((int)this + iVar3 + 0x168);
  fVar6 = *(float *)((int)this + 0x140) - fVar2;
  fVar7 = *(float *)((int)this + 0x14c) - fVar1;
  fVar8 = *(float *)((int)this + 0x150) - fVar2;
  fVar9 = *(float *)((int)this + 0x154) - fVar1;
  fVar4 = *(float *)((int)this + 0x158) - fVar2;
  local_4 = 0.0;
  fVar5 = 1.0 - SQRT(fVar5 * fVar5 + fVar6 * fVar6) * 0.5;
  fVar6 = 1.0 - SQRT(fVar7 * fVar7 + fVar8 * fVar8) * 0.5;
  fVar8 = 1.0 - SQRT(fVar9 * fVar9 + fVar4 * fVar4) * 0.5;
  fVar4 = *(float *)((int)this + 0x15c) - fVar1;
  fVar7 = *(float *)((int)this + 0x160) - fVar2;
  fVar7 = 1.0 - SQRT(fVar7 * fVar7 + fVar4 * fVar4) * 0.5;
  fVar4 = (fVar1 + 1.0) * 0.5;
  if (ABS(fVar4) < 0.0005) {
    fVar4 = 0.0;
  }
  local_8 = 1.0 - fVar4;
  if (ABS(local_8) < 0.0005) {
    local_8 = 0.0;
  }
  if (*(int *)((int)this + 0xd0) == 5) {
    fVar1 = *(float *)((int)this + 0x144) - fVar1;
    fVar2 = *(float *)((int)this + 0x148) - fVar2;
    local_4 = (1.0 - SQRT(fVar2 * fVar2 + fVar1 * fVar1) * 0.5) * *(float *)((int)this + 0x48);
    fVar1 = SQRT(fVar4 / (local_4 * local_4 + fVar5 * fVar5 + fVar6 * fVar6));
    local_4 = fVar1 * local_4;
  }
  else {
    fVar1 = SQRT(fVar4 / (fVar5 * fVar5 + fVar6 * fVar6));
  }
  fVar4 = SQRT(local_8 / (fVar8 * fVar8 + fVar7 * fVar7));
  fVar2 = *(float *)((int)this + iVar3 + 0x16c);
  fVar2 = SQRT(1.0 - fVar2 * fVar2);
  *(float *)((int)this + param_1 * 0x14 + 0xd4) = fVar2 * fVar1 * fVar5;
  *(float *)((int)this + (param_1 * 5 + 0x37) * 4) = fVar2 * fVar1 * fVar6;
  *(float *)((int)this + param_1 * 0x14 + 0xd8) = fVar2 * local_4;
  *(float *)((int)this + param_1 * 0x14 + 0xe0) = fVar8 * fVar4 * fVar2;
  *(float *)((int)this + param_1 * 0x14 + 0xe4) = fVar4 * fVar7 * fVar2;
  return;
}

// FUN_011511f0 @ 0x011511f0 (SporeApp(V2).c:2123568)
void FUN_011511f0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  double dVar10;
  float local_8;
  float local_4;
  
  fVar3 = param_1;
  fVar9 = *(float *)((int)this + 0x7c);
  iVar4 = (int)param_1 * 0x10;
  fVar7 = (*(float *)(iVar4 + 0x170 + (int)this) + fVar9) * 0.15915494;
  dVar10 = floor((double)fVar7);
  fVar5 = ((float10)fVar7 - (float10)dVar10) * (float10)6.2831855 - (float10)fVar9;
  fVar7 = (float)fVar5;
  fVar6 = (float10)fsin(fVar5);
  fVar8 = (float)fVar6;
  fVar5 = (float10)fcos(fVar5);
  fVar2 = (float)fVar5;
  if (fVar7 < fVar9) {
    local_8 = *(float *)((int)this + 0x90) * fVar2 + *(float *)((int)this + 0x8c) * fVar8;
    local_4 = *(float *)((int)this + 0x98) * fVar2 + *(float *)((int)this + 0x94) * fVar8;
    param_1 = 0.0;
    if (*(int *)((int)this + 0xd0) == 5) {
      fVar9 = local_4;
      if (local_8 < local_4) {
        fVar9 = local_8;
      }
      fVar9 = *(float *)((int)this + 0x48) * fVar9;
      local_8 = local_8 - fVar9;
      local_4 = local_4 - fVar9;
      param_1 = *(float *)((int)this + 0x88) * fVar9;
    }
    pfVar1 = (float *)((int)this + ((int)fVar3 * 5 + 0x37) * 4);
    fVar9 = *(float *)((int)this + iVar4 + 0x16c) /
            SQRT(local_8 * local_8 + local_4 * local_4 + param_1 * param_1);
    *pfVar1 = fVar9 * local_8 + *pfVar1;
    *(float *)((int)this + (int)fVar3 * 0x14 + 0xd4) =
         local_4 * fVar9 + *(float *)((int)this + (int)fVar3 * 0x14 + 0xd4);
    *(float *)((int)this + (int)fVar3 * 0x14 + 0xd8) =
         fVar9 * param_1 + *(float *)((int)this + (int)fVar3 * 0x14 + 0xd8);
    return;
  }
  if (*(float *)((int)this + 0x80) <= fVar7) {
    if (6.2831855 - *(float *)((int)this + 0x80) <= fVar7) {
      fVar7 = *(float *)((int)this + 0xa0) * fVar2 + *(float *)((int)this + 0x9c) * fVar8;
      fVar8 = *(float *)((int)this + 0xa8) * fVar2 + *(float *)((int)this + 0xa4) * fVar8;
      pfVar1 = (float *)((int)this + (int)param_1 * 0x14 + 0xe4);
      fVar9 = *(float *)((int)this + iVar4 + 0x16c) / SQRT(fVar7 * fVar7 + fVar8 * fVar8);
      *pfVar1 = fVar7 * fVar9 + *pfVar1;
      pfVar1 = (float *)((int)this + ((int)param_1 * 5 + 0x37) * 4);
      *pfVar1 = fVar8 * fVar9 + *pfVar1;
      return;
    }
    fVar7 = *(float *)((int)this + 0xb0) * fVar2 + *(float *)((int)this + 0xac) * fVar8;
    fVar8 = *(float *)((int)this + 0xb8) * fVar2 + *(float *)((int)this + 0xb4) * fVar8;
    fVar9 = *(float *)((int)this + iVar4 + 0x16c) / SQRT(fVar7 * fVar7 + fVar8 * fVar8);
    *(float *)((int)this + (int)param_1 * 0x14 + 0xe0) =
         fVar7 * fVar9 + *(float *)((int)this + (int)param_1 * 0x14 + 0xe0);
    *(float *)((int)this + (int)param_1 * 0x14 + 0xe4) =
         fVar8 * fVar9 + *(float *)((int)this + (int)param_1 * 0x14 + 0xe4);
    return;
  }
  fVar7 = *(float *)((int)this + 0xc0) * fVar2 + *(float *)((int)this + 0xbc) * fVar8;
  fVar8 = *(float *)((int)this + 200) * fVar2 + *(float *)((int)this + 0xc4) * fVar8;
  fVar9 = *(float *)((int)this + iVar4 + 0x16c) / SQRT(fVar7 * fVar7 + fVar8 * fVar8);
  *(float *)((int)this + (int)param_1 * 0x14 + 0xd4) =
       fVar7 * fVar9 + *(float *)((int)this + (int)param_1 * 0x14 + 0xd4);
  *(float *)((int)this + (int)param_1 * 0x14 + 0xe0) =
       fVar8 * fVar9 + *(float *)((int)this + (int)param_1 * 0x14 + 0xe0);
  return;
}

// FUN_01151570 @ 0x01151570 (SporeApp(V2).c:2123651)
void FUN_01151570(void *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float *pfVar7;
  void *this;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar1 = *(float *)((int)param_1 + 0x50);
  *(undefined4 *)((int)param_1 + 0x138) = *(undefined4 *)((int)param_1 + 0x58);
  if (*(int *)((int)param_1 + 0xd0) == 2) {
    iVar8 = 0;
    if (0 < *(int *)((int)param_1 + 0xcc)) {
      pfVar7 = (float *)((int)param_1 + 0x168);
      pfVar6 = (float *)((int)param_1 + 0xd8);
      do {
        fVar10 = (*pfVar7 + 1.0) * 0.5;
        fVar11 = 1.0 - fVar10;
        *pfVar6 = fVar11;
        pfVar6[-1] = fVar10;
        iVar8 = iVar8 + 1;
        pfVar7 = pfVar7 + 4;
        fVar9 = (1.0 / SQRT(fVar10 * fVar10 + fVar11 * fVar11)) * *(float *)((int)param_1 + 0x84) *
                fVar1;
        pfVar6[-1] = fVar9 * fVar10;
        *pfVar6 = fVar11 * fVar9;
        pfVar6 = pfVar6 + 5;
      } while (iVar8 < *(int *)((int)param_1 + 0xcc));
      return;
    }
  }
  else {
    fVar9 = 0.0;
    if (0 < *(int *)((int)param_1 + 0xcc)) {
      pfVar7 = (float *)((int)param_1 + 0xd8);
      do {
        FUN_01150fb0(param_1,(int)fVar9);
        FUN_011511f0(this,fVar9);
        fVar10 = pfVar7[3];
        fVar11 = pfVar7[2];
        fVar2 = pfVar7[1];
        fVar3 = pfVar7[-1];
        fVar4 = *pfVar7;
        fVar9 = (float)((int)fVar9 + 1);
        fVar5 = (1.0 / SQRT(fVar4 * fVar4 +
                            fVar3 * fVar3 + fVar2 * fVar2 + fVar11 * fVar11 + fVar10 * fVar10)) *
                *(float *)((int)param_1 + 0x84) * fVar1;
        pfVar7[-1] = fVar3 * fVar5;
        *pfVar7 = fVar4 * fVar5;
        pfVar7[1] = fVar2 * fVar5;
        pfVar7[2] = fVar11 * fVar5;
        pfVar7[3] = fVar10 * fVar5;
        pfVar7 = pfVar7 + 5;
      } while ((int)fVar9 < *(int *)((int)param_1 + 0xcc));
    }
  }
  return;
}

// FUN_01151720 @ 0x01151720 (SporeApp(V2).c:2123720) [frame]
void FUN_01151720(void *this, int param_1, int param_2, int param_3, double param_4_)
{
  GHIDRA_FRAME(0x88);
  float param_4 = (float)param_4_;
  ushort uVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  float fVar8;
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FVAR(uint, 0x80)
#define local_78 GHIDRA_FARR(int, [5], 0x78)
#define local_64 GHIDRA_FARR(float, [25], 0x64)
  
  if (0 < *(int *)((int)this + 0xcc)) {
    pfVar4 = local_64 + 1;
    iVar7 = (int)pfVar4 - param_3;
    local_88 = *(int *)((int)this + 0xcc);
    pfVar2 = (float *)(param_3 + 8);
    pfVar3 = (float *)((int)this + 0xd8);
    do {
      pfVar4[-1] = (pfVar3[-1] - pfVar2[-2]) * 0.015625;
      *pfVar4 = (*pfVar3 - pfVar2[-1]) * 0.015625;
      *(float *)(((int)local_64 - param_3) + (int)pfVar2) = (pfVar3[1] - *pfVar2) * 0.015625;
      *(float *)(iVar7 + (int)pfVar2) = (pfVar3[2] - pfVar2[1]) * 0.015625;
      *(float *)((int)local_64 + (8 - param_3) + (int)pfVar2) = (pfVar3[3] - pfVar2[2]) * 0.015625;
      pfVar3 = pfVar3 + 5;
      pfVar4 = pfVar4 + 5;
      pfVar2 = pfVar2 + 5;
      local_88 = local_88 + -1;
    } while (local_88 != 0);
  }
  uVar5 = 0;
  fVar8 = (*(float *)((int)this + 0x138) - param_4) * 0.015625;
  local_78[0] = 0;
  if (*(int *)((int)this + 0xd0) == 4) {
    local_78[1] = 2;
    local_78[2] = 3;
    local_78[3] = 4;
  }
  else {
    local_78[1] = 1;
    local_78[2] = 2;
    local_78[3] = 3;
    local_78[4] = 4;
  }
  pfVar2 = *(float **)(param_2 + 4);
  if (*(int *)((int)this + 0xd0) != 0) {
    do {
      FUN_01160300((float *)(*(int *)(param_1 + 4) + *(ushort *)(param_1 + 0xe) * uVar5 * 4),pfVar2,
                   *(float *)(local_78[uVar5] * 4 + param_3),local_64[local_78[uVar5]],0x100);
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)this + 0xd0));
  }
  local_80 = 1;
  if (1 < *(uint *)((int)this + 0xcc)) {
    uVar5 = *(uint *)((int)this + 0xd0);
    local_84 = 5;
    do {
      uVar1 = *(ushort *)(param_2 + 0xe);
      iVar7 = *(int *)(param_2 + 4);
      uVar6 = 0;
      if (uVar5 != 0) {
        do {
          FUN_011600e0((float *)(*(int *)(param_1 + 4) + *(ushort *)(param_1 + 0xe) * uVar6 * 4),
                       (float *)(iVar7 + uVar1 * local_80 * 4),
                       *(float *)((local_78[uVar6] + local_84) * 4 + param_3),
                       local_64[local_78[uVar6] + local_84],0x100);
          uVar5 = *(uint *)((int)this + 0xd0);
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar5);
      }
      local_84 = local_84 + 5;
      local_80 = local_80 + 1;
    } while (local_80 < *(uint *)((int)this + 0xcc));
  }
  if (*(char *)((int)this + 0x21) == '\x06') {
    if (*(char *)((int)this + 0x20) == '\x06') {
      FUN_01160300((float *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 0xe) * 0x14),
                   (float *)(*(int *)(param_2 + 4) + (uint)*(ushort *)(param_2 + 0xe) * 0x14),
                   param_4,fVar8,0x100);
      return;
    }
    pfVar2 = (float *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 0xe) * 0x14);
    FUN_01160300(pfVar2,*(float **)(param_2 + 4),param_4,fVar8,0x100);
    uVar5 = 1;
    if (1 < *(uint *)((int)this + 0xcc)) {
      do {
        FUN_011600e0(pfVar2,(float *)(*(int *)(param_2 + 4) + *(ushort *)(param_2 + 0xe) * uVar5 * 4
                                     ),param_4,fVar8,0x100);
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(uint *)((int)this + 0xcc));
    }
  }
  return;
}
#undef local_88
#undef local_84
#undef local_80
#undef local_78
#undef local_64

// FUN_01151a40 @ 0x01151a40 (SporeApp(V2).c:2123822) [frame]
void FUN_01151a40(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x18);
  ushort uVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  iVar4 = param_1;
  local_14[0] = 0;
  if (*(int *)((int)this + 0xd0) == 4) {
    local_14[1] = 2;
    local_14[2] = 3;
    local_14[3] = 4;
  }
  else {
    local_14[1] = 1;
    local_14[2] = 2;
    local_14[3] = 3;
    local_14[4] = 4;
  }
  pfVar2 = *(float **)(param_2 + 4);
  uVar5 = 0;
  if (*(int *)((int)this + 0xd0) != 0) {
    do {
      FUN_01134260((float *)(*(int *)(param_1 + 4) + *(ushort *)(param_1 + 0xe) * uVar5 * 4),pfVar2,
                   *(float *)((int)this + local_14[uVar5] * 4 + 0xd4),0x100);
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)this + 0xd0));
  }
  local_18 = 1;
  if (1 < *(uint *)((int)this + 0xcc)) {
    uVar5 = *(uint *)((int)this + 0xd0);
    param_1 = 5;
    do {
      uVar1 = *(ushort *)(param_2 + 0xe);
      iVar3 = *(int *)(param_2 + 4);
      uVar6 = 0;
      if (uVar5 != 0) {
        do {
          FUN_011342c0((float *)(*(int *)(iVar4 + 4) + *(ushort *)(iVar4 + 0xe) * uVar6 * 4),
                       (float *)(iVar3 + uVar1 * local_18 * 4),
                       *(float *)((int)this + (local_14[uVar6] + param_1) * 4 + 0xd4),0x100);
          uVar5 = *(uint *)((int)this + 0xd0);
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar5);
      }
      param_1 = param_1 + 5;
      local_18 = local_18 + 1;
    } while (local_18 < *(uint *)((int)this + 0xcc));
  }
  if (*(char *)((int)this + 0x21) == '\x06') {
    if (*(char *)((int)this + 0x20) == '\x06') {
      FUN_01134260((float *)(*(int *)(iVar4 + 4) + (uint)*(ushort *)(iVar4 + 0xe) * 0x14),
                   (float *)(*(int *)(param_2 + 4) + (uint)*(ushort *)(param_2 + 0xe) * 0x14),
                   *(float *)((int)this + 0x138),0x100);
      return;
    }
    pfVar2 = (float *)(*(int *)(iVar4 + 4) + (uint)*(ushort *)(iVar4 + 0xe) * 0x14);
    FUN_01134260(pfVar2,*(float **)(param_2 + 4),*(float *)((int)this + 0x138),0x100);
    uVar5 = 1;
    if (1 < *(uint *)((int)this + 0xcc)) {
      do {
        FUN_011342c0(pfVar2,(float *)(*(int *)(param_2 + 4) + *(ushort *)(param_2 + 0xe) * uVar5 * 4
                                     ),*(float *)((int)this + 0x138),0x100);
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(uint *)((int)this + 0xcc));
    }
  }
  return;
}
#undef local_18
#undef local_14

// FUN_01151e10 @ 0x01151e10 (SporeApp(V2).c:2123900) [float_local]
void FUN_01151e10(int param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float local_c;
  
  local_c = 0.0;
  if (*(char *)(param_1 + 0x21) == '\x06') {
    local_c = *(float *)(param_1 + 0x38);
  }
  fVar3 = 1.0 / *(float *)(param_1 + 0x78);
  fVar2 = (1.0 - local_c) / *(float *)(param_1 + 0x74);
  fVar1 = 1.0 / SQRT(local_c * local_c + fVar2 * fVar2 * 2.0 + fVar3 * fVar3 * 2.0);
  *(float *)(param_1 + 0xcc) = fVar1 * local_c;
  *(float *)(param_1 + 0xc0) = fVar1 * fVar2;
  *(float *)(param_1 + 0xbc) = fVar1 * fVar2;
  *(float *)(param_1 + 200) = fVar1 * fVar3;
  *(float *)(param_1 + 0xc4) = fVar1 * fVar3;
  return;
}

// FUN_01151ec0 @ 0x01151ec0 (SporeApp(V2).c:2123925)
void FUN_01151ec0(int param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  float10 fVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  double dVar11;
  float local_14;
  float local_10;
  float local_c;
  
  fVar1 = *(float *)(param_1 + 0x30);
  fVar8 = *(float *)(param_1 + 0x28) * 0.017453292;
  cVar5 = *(char *)(param_1 + 0x21);
  fVar2 = *(float *)(param_1 + 0x38);
  fVar3 = *(float *)(param_1 + 0x40);
  if (cVar5 != '\x02') {
    fVar10 = *(float *)(param_1 + 0x6c);
    fVar9 = (fVar10 + fVar8) * 0.15915494;
    fVar8 = SQRT(1.0 - fVar1 * fVar1);
    *(float *)(param_1 + 0xd4) = *(float *)(param_1 + 0xbc) * fVar8;
    *(float *)(param_1 + 0xd8) = *(float *)(param_1 + 0xc0) * fVar8;
    *(float *)(param_1 + 0xdc) = *(float *)(param_1 + 0xc4) * fVar8;
    *(float *)(param_1 + 0xe0) = *(float *)(param_1 + 200) * fVar8;
    *(float *)(param_1 + 0xe4) = fVar8 * *(float *)(param_1 + 0xcc);
    *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_1 + 0x48);
    dVar11 = floor((double)fVar9);
    fVar6 = ((float10)fVar9 - (float10)dVar11) * (float10)6.2831855 - (float10)fVar10;
    fVar8 = (float)fVar6;
    fVar7 = (float10)fsin(fVar6);
    fVar9 = (float)fVar7;
    fVar6 = (float10)fcos(fVar6);
    fVar4 = (float)fVar6;
    if (fVar10 <= fVar8) {
      if (*(float *)(param_1 + 0x70) <= fVar8) {
        if (6.2831855 - *(float *)(param_1 + 0x70) <= fVar8) {
          fVar8 = *(float *)(param_1 + 0xb0) * fVar4 + *(float *)(param_1 + 0xac) * fVar9;
          fVar10 = *(float *)(param_1 + 0xb8) * fVar4 + *(float *)(param_1 + 0xb4) * fVar9;
          fVar2 = 1.0 / SQRT(fVar8 * fVar8 + fVar10 * fVar10);
          *(float *)(param_1 + 0xdc) = fVar8 * fVar2 * fVar1 + *(float *)(param_1 + 0xdc);
          *(float *)(param_1 + 0xd4) = fVar10 * fVar2 * fVar1 + *(float *)(param_1 + 0xd4);
        }
        else {
          fVar8 = *(float *)(param_1 + 0xa0) * fVar4 + *(float *)(param_1 + 0x9c) * fVar9;
          fVar10 = *(float *)(param_1 + 0xa8) * fVar4 + *(float *)(param_1 + 0xa4) * fVar9;
          fVar2 = 1.0 / SQRT(fVar8 * fVar8 + fVar10 * fVar10);
          *(float *)(param_1 + 0xe0) = fVar8 * fVar2 * fVar1 + *(float *)(param_1 + 0xe0);
          *(float *)(param_1 + 0xdc) = fVar10 * fVar2 * fVar1 + *(float *)(param_1 + 0xdc);
        }
      }
      else {
        fVar8 = *(float *)(param_1 + 0x90) * fVar4 + *(float *)(param_1 + 0x8c) * fVar9;
        fVar10 = *(float *)(param_1 + 0x98) * fVar4 + *(float *)(param_1 + 0x94) * fVar9;
        fVar2 = 1.0 / SQRT(fVar8 * fVar8 + fVar10 * fVar10);
        *(float *)(param_1 + 0xd8) = fVar8 * fVar2 * fVar1 + *(float *)(param_1 + 0xd8);
        *(float *)(param_1 + 0xe0) = fVar10 * fVar2 * fVar1 + *(float *)(param_1 + 0xe0);
      }
    }
    else {
      local_14 = *(float *)(param_1 + 0x80) * fVar4 + *(float *)(param_1 + 0x7c) * fVar9;
      local_10 = *(float *)(param_1 + 0x88) * fVar4 + *(float *)(param_1 + 0x84) * fVar9;
      local_c = 0.0;
      if (cVar5 == '\x06') {
        local_c = local_10;
        if (local_14 < local_10) {
          local_c = local_14;
        }
        local_c = local_c * fVar2;
        local_14 = local_14 - local_c;
        local_10 = local_10 - local_c;
        local_c = *(float *)(param_1 + 0x74) * local_c;
      }
      fVar2 = 1.0 / SQRT(local_14 * local_14 + local_10 * local_10 + local_c * local_c);
      *(float *)(param_1 + 0xd4) = local_14 * fVar2 * fVar1 + *(float *)(param_1 + 0xd4);
      *(float *)(param_1 + 0xd8) = local_10 * fVar2 * fVar1 + *(float *)(param_1 + 0xd8);
      *(float *)(param_1 + 0xe4) = fVar1 * fVar2 * local_c + *(float *)(param_1 + 0xe4);
    }
    fVar1 = *(float *)(param_1 + 0xe0);
    fVar9 = *(float *)(param_1 + 0xe4);
    fVar2 = *(float *)(param_1 + 0xd8);
    fVar8 = *(float *)(param_1 + 0xd4);
    fVar10 = *(float *)(param_1 + 0xdc);
    fVar3 = (1.0 / SQRT(fVar10 * fVar10 +
                        fVar8 * fVar8 + fVar2 * fVar2 + fVar9 * fVar9 + fVar1 * fVar1)) * fVar3;
    *(float *)(param_1 + 0xe4) = fVar3 * fVar9;
    *(float *)(param_1 + 0xd4) = fVar8 * fVar3;
    *(float *)(param_1 + 0xd8) = fVar2 * fVar3;
    *(float *)(param_1 + 0xdc) = fVar10 * fVar3;
    *(float *)(param_1 + 0xe0) = fVar1 * fVar3;
    return;
  }
  fVar6 = (float10)fsin((float10)fVar8);
  fVar6 = (fVar6 + (float10)1) * (float10)0.5;
  fVar7 = (float10)fVar3;
  *(float *)(param_1 + 0xd4) = (float)(SQRT((float10)1 - fVar6) * fVar7);
  *(float *)(param_1 + 0xd8) = (float)(SQRT(fVar6) * fVar7);
  return;
}

// FUN_011523c0 @ 0x011523c0 (SporeApp(V2).c:2124033) [frame]
void FUN_011523c0(void *this, int param_1, int param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
  byte bVar2;
  float *pfVar3;
  uint uVar4;
  uint uVar5;
  float *pfVar6;
#define afStack_18 GHIDRA_FARR(float, [5], 0x18)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  bVar2 = *(byte *)((int)this + 0x21);
  uVar4 = 0;
  if (3 < bVar2) {
    pfVar6 = (float *)((int)this + 0xd8);
    pfVar3 = (float *)(param_3 + 2);
    do {
      afStack_18[uVar4] = (pfVar6[-1] - pfVar3[-2]) * 0.015625;
      afStack_18[uVar4 + 1] = (*pfVar6 - pfVar3[-1]) * 0.015625;
      *(float *)(((int)afStack_18 - (int)param_3) + (int)pfVar3) = (pfVar6[1] - *pfVar3) * 0.015625;
      *(float *)((int)pfVar3 + (int)afStack_18 + (4 - (int)param_3)) =
           (pfVar6[2] - pfVar3[1]) * 0.015625;
      uVar4 = uVar4 + 4;
      pfVar6 = pfVar6 + 4;
      pfVar3 = pfVar3 + 4;
    } while (uVar4 < bVar2 - 3);
  }
  uVar5 = (uint)*(byte *)((int)this + 0x21);
  if (uVar4 < uVar5) {
    pfVar3 = (float *)((int)this + uVar4 * 4 + 0xd4);
    do {
      afStack_18[uVar4] = (*pfVar3 - (float)param_3[uVar4]) * 0.015625;
      uVar4 = uVar4 + 1;
      pfVar3 = pfVar3 + 1;
    } while (uVar4 < uVar5);
  }
  pfVar3 = *(float **)(param_2 + 4);
  fVar1 = (float)*param_3;
  if (uVar5 != 6) {
    if (uVar5 != 4) {
      FUN_01160300(*(float **)(param_1 + 4),pfVar3,fVar1,afStack_18[0],0x100);
      FUN_01160300((float *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 0xe) * 4),pfVar3,
                   (float)param_3[1],afStack_18[1],0x100);
      return;
    }
    FUN_01160300(*(float **)(param_1 + 4),pfVar3,fVar1,afStack_18[0],0x100);
    FUN_01160300((float *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 0xe) * 4),pfVar3,
                 (float)param_3[1],afStack_18[1],0x100);
    FUN_01160300((float *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 0xe) * 8),pfVar3,
                 (float)param_3[2],afStack_18[2],0x100);
    FUN_01160300((float *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 0xe) * 0xc),pfVar3,
                 (float)param_3[3],afStack_18[3],0x100);
    return;
  }
  FUN_01160300(*(float **)(param_1 + 4),pfVar3,fVar1,afStack_18[0],0x100);
  FUN_01160300((float *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 0xe) * 4),pfVar3,
               (float)param_3[4],afStack_18[4],0x100);
  FUN_01160300((float *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 0xe) * 8),pfVar3,
               (float)param_3[1],afStack_18[1],0x100);
  FUN_01160300((float *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 0xe) * 0xc),pfVar3,
               (float)param_3[2],afStack_18[2],0x100);
  FUN_01160300((float *)((uint)*(ushort *)(param_1 + 0xe) * 0x10 + *(int *)(param_1 + 4)),pfVar3,
               (float)param_3[3],afStack_18[3],0x100);
  FUN_01160300((float *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 0xe) * 0x14),pfVar3,
               (float)param_3[5],fStack_4,0x100);
  return;
}
#undef afStack_18
#undef fStack_4

// FUN_011526a0 @ 0x011526a0 (SporeApp(V2).c:2124185) [ci_lift, frame, regvars]
undefined4 FUN_011526a0_ghidra(void *param_1, int param_2, int param_3_)
{
  GHIDRA_FRAME(0x28);
  char param_3 = (char)param_3_;
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int extraout_ECX;
  float *pfVar6;
  int iVar7;
  uint uVar8;
  uint extraout_EDX;
  float *pfVar9;
  float fVar10;
#define local_28 GHIDRA_FARR(float, [3], 0x28)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FARR(float, [6], 0x18)
  
  if (param_3 != '\0') {
    FUN_01151e10((int)param_1);
    FUN_01151ec0(extraout_ECX);
  }
  fVar10 = *(float *)((int)param_1 + 0x28) * 0.017453292;
  local_1c = *(int *)(param_2 + 0x3000c);
  iVar2 = *(int *)(param_2 + 0x30010);
  fVar1 = *(float *)((int)param_1 + 0x30);
  local_28[0] = *(float *)((int)param_1 + 0x38);
  local_28[1] = *(float *)((int)param_1 + 0x40);
  local_28[2] = *(float *)((int)param_1 + 0x48);
  uVar8 = (uint)*(byte *)((int)param_1 + 0x21);
  if ((((fVar10 == *(float *)((int)param_1 + 0x50)) && (fVar1 == *(float *)((int)param_1 + 0x54)))
      && (local_28[0] == *(float *)((int)param_1 + 0x58))) &&
     ((local_28[1] == *(float *)((int)param_1 + 0x5c) &&
      (local_28[2] == *(float *)((int)param_1 + 0x60))))) {
    fVar1 = *(float *)((int)param_1 + 0xd4);
    pfVar6 = *(float **)(local_1c + 4);
    if (uVar8 == 6) {
      FUN_01134260(*(float **)(iVar2 + 4),pfVar6,fVar1,0x100);
      FUN_01134260((float *)(*(int *)(iVar2 + 4) + (uint)*(ushort *)(iVar2 + 0xe) * 4),pfVar6,
                   *(float *)((int)param_1 + 0xe4),0x100);
      FUN_01134260((float *)(*(int *)(iVar2 + 4) + (uint)*(ushort *)(iVar2 + 0xe) * 8),pfVar6,
                   *(float *)((int)param_1 + 0xd8),0x100);
      FUN_01134260((float *)(*(int *)(iVar2 + 4) + (uint)*(ushort *)(iVar2 + 0xe) * 0xc),pfVar6,
                   *(float *)((int)param_1 + 0xdc),0x100);
      FUN_01134260((float *)((uint)*(ushort *)(iVar2 + 0xe) * 0x10 + *(int *)(iVar2 + 4)),pfVar6,
                   *(float *)((int)param_1 + 0xe0),0x100);
      FUN_01134260((float *)(*(int *)(iVar2 + 4) + (uint)*(ushort *)(iVar2 + 0xe) * 0x14),pfVar6,
                   *(float *)((int)param_1 + 0xe8),0x100);
    }
    else if (uVar8 == 4) {
      FUN_01134260(*(float **)(iVar2 + 4),pfVar6,fVar1,0x100);
      FUN_01134260((float *)(*(int *)(iVar2 + 4) + (uint)*(ushort *)(iVar2 + 0xe) * 4),pfVar6,
                   *(float *)((int)param_1 + 0xd8),0x100);
      FUN_01134260((float *)(*(int *)(iVar2 + 4) + (uint)*(ushort *)(iVar2 + 0xe) * 8),pfVar6,
                   *(float *)((int)param_1 + 0xdc),0x100);
      FUN_01134260((float *)(*(int *)(iVar2 + 4) + (uint)*(ushort *)(iVar2 + 0xe) * 0xc),pfVar6,
                   *(float *)((int)param_1 + 0xe0),0x100);
    }
    else {
      FUN_01134260(*(float **)(iVar2 + 4),pfVar6,fVar1,0x100);
      FUN_01134260((float *)(*(int *)(iVar2 + 4) + (uint)*(ushort *)(iVar2 + 0xe) * 4),pfVar6,
                   *(float *)((int)param_1 + 0xd8),0x100);
    }
  }
  else {
    if (local_28[0] != *(float *)((int)param_1 + 0x58)) {
      FUN_01151e10((int)param_1);
      uVar8 = extraout_EDX;
    }
    uVar4 = 0;
    if (3 < (int)uVar8) {
      uVar5 = uVar4;
      pfVar6 = (float *)((int)param_1 + 0xd8);
      do {
        uVar4 = uVar5 + 4;
        local_28[uVar4] = pfVar6[-1];
        local_28[uVar5 + 5] = *pfVar6;
        local_28[uVar5 + 6] = pfVar6[1];
        local_28[uVar5 + 7] = pfVar6[2];
        uVar5 = uVar4;
        pfVar6 = pfVar6 + 4;
      } while (uVar4 < uVar8 - 3);
    }
    if (uVar4 < uVar8) {
      pfVar6 = (float *)((int)param_1 + uVar4 * 4 + 0xd4);
      pfVar9 = local_28 + uVar4 + 4;
      for (iVar7 = uVar8 - uVar4; iVar7 != 0; iVar7 = iVar7 + -1) {
        *pfVar9 = *pfVar6;
        pfVar6 = pfVar6 + 1;
        pfVar9 = pfVar9 + 1;
      }
    }
    FUN_01151ec0((int)param_1);
    *(float *)((int)param_1 + 0x50) = fVar10;
    *(float *)((int)param_1 + 0x54) = fVar1;
    *(float *)((int)param_1 + 0x58) = local_28[0];
    *(float *)((int)param_1 + 0x5c) = local_28[1];
    *(float *)((int)param_1 + 0x60) = local_28[2];
    FUN_011523c0(param_1,iVar2,local_1c,local_28 + 4);
  }
  uVar3 = *(undefined4 *)(param_2 + 0x30010);
  *(undefined4 *)(param_2 + 0x30010) = *(undefined4 *)(param_2 + 0x3000c);
  *(undefined4 *)(param_2 + 0x3000c) = uVar3;
  return 1;
}
#undef local_28
#undef local_1c
#undef local_18

// FUN_011529d0 @ 0x011529d0 (SporeApp(V2).c:2124294)
undefined4 FUN_011529d0(void *this, int param_1)
{
  int iVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  float *pfVar5;
  uint uVar6;
  float *pfVar7;
  uint uVar8;
  int iVar9;
  float fVar10;
  uint local_8;
  
  iVar3 = *(int *)(param_1 + 0x30010);
  pfVar5 = (float *)((uint)*(ushort *)((int)this + 0x162) + (int)this);
  uVar6 = (uint)*(byte *)((int)this + 0x166);
  if (*(ushort *)((int)this + 0x160) <= (ushort)*(byte *)((int)this + 0x166)) {
    uVar6 = (uint)*(ushort *)((int)this + 0x160);
  }
  local_8 = 0;
  if (*(char *)((int)this + 0x21) != '\0') {
    do {
      iVar1 = *(int *)(iVar3 + 4) + *(ushort *)(iVar3 + 0xe) * local_8 * 4;
      uVar8 = 0;
      fVar10 = *pfVar5 / (float)*(byte *)((int)this + 0x166);
      if (3 < uVar6) {
        iVar9 = (uVar6 - 4 >> 2) + 1;
        pfVar7 = (float *)(iVar1 + 8);
        uVar8 = iVar9 * 4;
        do {
          fVar2 = *pfVar5;
          *pfVar5 = fVar2 - fVar10;
          pfVar7[-2] = fVar2 - fVar10;
          fVar2 = *pfVar5;
          *pfVar5 = fVar2 - fVar10;
          pfVar7[-1] = fVar2 - fVar10;
          fVar2 = *pfVar5;
          *pfVar5 = fVar2 - fVar10;
          *pfVar7 = fVar2 - fVar10;
          fVar2 = *pfVar5;
          *pfVar5 = fVar2 - fVar10;
          pfVar7[1] = fVar2 - fVar10;
          pfVar7 = pfVar7 + 4;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
      }
      for (; uVar8 < uVar6; uVar8 = uVar8 + 1) {
        fVar2 = *pfVar5;
        *pfVar5 = fVar2 - fVar10;
        *(float *)(iVar1 + uVar8 * 4) = fVar2 - fVar10;
      }
      local_8 = local_8 + 1;
      pfVar5 = pfVar5 + 1;
    } while (local_8 < *(byte *)((int)this + 0x21));
  }
  *(char *)((int)this + 0x166) = *(char *)((int)this + 0x166) - (char)uVar6;
  uVar4 = *(undefined4 *)(param_1 + 0x3000c);
  *(undefined4 *)(param_1 + 0x3000c) = *(undefined4 *)(param_1 + 0x30010);
  *(undefined4 *)(param_1 + 0x30010) = uVar4;
  *(undefined1 *)(param_1 + 0x3002c) = *(undefined1 *)((int)this + 0x21);
  *(undefined4 *)(param_1 + 0x30024) = *(undefined4 *)((int)this + 0x15c);
  *(uint *)(param_1 + 0x30020) = uVar6;
  if (*(char *)((int)this + 0x166) == '\0') {
    *(undefined1 *)((int)this + 0x165) = 0;
  }
  return 1;
}

// FUN_01152b70 @ 0x01152b70 (SporeApp(V2).c:2124366)
undefined4 FUN_01152b70(void *param_1, int param_2)
{
  int *piVar1;
  ushort uVar2;
  void *this;
  void *pvVar3;
  byte bVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int local_4;
  
  pvVar3 = param_1;
  if ((*(char *)((int)param_1 + 0x166) != '\0') && (*(char *)((int)param_1 + 0x165) != '\0')) {
    uVar5 = FUN_011529d0(param_1,param_2);
    return uVar5;
  }
  uVar11 = 0;
  iVar9 = 0;
  local_4 = 0;
  *(undefined4 *)((int)param_1 + 0x13c) = 0;
  if ((*(char *)((int)param_1 + 0x152) != '\x04') && (*(char *)((int)param_1 + 0x152) != '\0')) {
    if ((*(float *)((int)param_1 + 0x14c) != *(float *)((int)param_1 + 0x15c)) ||
       (*(char *)((int)param_1 + 0x153) != *(char *)((int)param_1 + 0x21))) {
      *(undefined4 *)(param_2 + 0x30020) = 0;
      *(undefined1 *)(param_2 + 0x3002c) = *(undefined1 *)((int)param_1 + 0x153);
      *(undefined4 *)(param_2 + 0x30024) = *(undefined4 *)((int)param_1 + 0x14c);
      *(undefined4 *)((int)param_1 + 0x15c) = *(undefined4 *)((int)param_1 + 0x14c);
      *(undefined1 *)((int)param_1 + 0x21) = *(undefined1 *)((int)param_1 + 0x153);
      return 1;
    }
    if (*(char *)((int)param_1 + (uint)*(byte *)((int)param_1 + 0x168) * 0xc + 0x55) == '\0') {
      do {
        if (*(char *)((int)param_1 + 0x168) == *(char *)((int)param_1 + 0x167)) break;
        bVar4 = *(char *)((int)param_1 + 0x168) + 1;
        bVar4 = (bVar4 == 0x14) - 1U & bVar4;
        *(byte *)((int)param_1 + 0x168) = bVar4;
      } while (*(char *)((int)param_1 + (uint)bVar4 * 0xc + 0x55) == '\0');
    }
    if (*(char *)((int)param_1 + (uint)*(byte *)((int)param_1 + 0x168) * 0xc + 0x55) == '\x01') {
      local_4 = *(int *)(**(int **)((int)param_1 + 4) + 0xc);
      iVar9 = local_4 - (*(ushort *)((int)param_1 + 0x150) + 0x7f & 0xffffff80);
      *(int *)(**(int **)((int)param_1 + 4) + 0xc) = iVar9;
      this = *(void **)((int)param_1 + 0x148);
      *(void **)((int)param_1 + 0x13c) = this;
      uVar6 = FUN_011378a0(this,*(byte *)((int)param_1 + (*(byte *)((int)param_1 + 0x168) + 7) * 0xc
                                         ));
      uVar11 = (uint)*(ushort *)((int)param_1 + 0x160);
      if ((int)uVar6 <= (int)(uint)*(ushort *)((int)param_1 + 0x160)) {
        uVar11 = uVar6;
      }
      uVar11 = FUN_0115d180(this,*(int *)(param_2 + 0x30010),uVar11);
      uVar5 = *(undefined4 *)(param_2 + 0x3000c);
      *(undefined4 *)(param_2 + 0x3000c) = *(undefined4 *)(param_2 + 0x30010);
      *(undefined4 *)(param_2 + 0x30010) = uVar5;
      *(uint *)(param_2 + 0x30020) = uVar11;
      *(undefined1 *)(param_2 + 0x3002c) = *(undefined1 *)((int)param_1 + 0x153);
      *(undefined4 *)(param_2 + 0x30024) = *(undefined4 *)((int)param_1 + 0x14c);
      *(int *)((int)param_1 + 0x158) = *(int *)((int)param_1 + 0x158) + uVar11;
      piVar1 = (int *)((int)param_1 + (uint)*(byte *)((int)param_1 + 0x168) * 0xc + 0x50);
      *piVar1 = *piVar1 + uVar11;
      if (uVar6 == uVar11) {
        iVar7 = 0;
        do {
          if (*(char *)((int)param_1 + (uint)*(byte *)((int)param_1 + 0x168) * 0xc + 0x55) != '\x01'
             ) break;
          *(undefined1 *)((int)param_1 + (uint)*(byte *)((int)param_1 + 0x168) * 0xc + 0x55) = 2;
          bVar4 = *(char *)((int)param_1 + 0x168) + 1;
          bVar4 = (bVar4 == 0x14) - 1U & bVar4;
          *(byte *)((int)param_1 + 0x168) = bVar4;
          if ((*(void **)((int)param_1 + 0x13c) != (void *)0x0) &&
             (*(char *)((int)param_1 + (uint)bVar4 * 0xc + 0x55) == '\x01')) {
            iVar7 = FUN_011378a0(*(void **)((int)param_1 + 0x13c),
                                 *(byte *)((int)param_1 + ((uint)bVar4 * 3 + 0x15) * 4));
          }
        } while (iVar7 == 0);
      }
    }
  }
  uVar6 = 0;
  if ((*(int *)((int)param_1 + 0x13c) != 0) &&
     (*(undefined4 *)((int)param_1 + 0x13c) = 0, iVar9 != 0)) {
    *(int *)(**(int **)((int)param_1 + 4) + 0xc) = local_4;
  }
  *(undefined1 *)(param_2 + 0x3002c) = *(undefined1 *)((int)param_1 + 0x21);
  *(undefined4 *)(param_2 + 0x30024) = *(undefined4 *)((int)param_1 + 0x15c);
  if (uVar11 == 0) {
    if (*(short *)((int)param_1 + 0x160) != 0) {
      return 0;
    }
    *(undefined4 *)(param_2 + 0x30020) = 0;
    return 1;
  }
  iVar9 = *(int *)(param_2 + 0x3000c);
  bVar4 = *(byte *)(param_2 + 0x3002c);
  if (*(byte *)((int)param_1 + 0x164) <= *(byte *)(param_2 + 0x3002c)) {
    bVar4 = *(byte *)((int)param_1 + 0x164);
  }
  uVar2 = *(ushort *)((int)param_1 + 0x162);
  uVar10 = (uint)bVar4;
  if (3 < uVar10) {
    param_1 = (void *)0x2;
    puVar8 = (undefined4 *)((int)pvVar3 + uVar2 + 8);
    do {
      iVar7 = *(ushort *)(iVar9 + 0xe) * uVar6;
      uVar6 = uVar6 + 4;
      puVar8[-2] = *(undefined4 *)(*(int *)(iVar9 + 4) + -4 + (iVar7 + uVar11) * 4);
      puVar8[-1] = *(undefined4 *)
                    (*(int *)(iVar9 + 4) + -4 +
                    (((int)param_1 + -1) * (uint)*(ushort *)(iVar9 + 0xe) + uVar11) * 4);
      *puVar8 = *(undefined4 *)
                 (*(int *)(iVar9 + 4) + -4 +
                 ((uint)*(ushort *)(iVar9 + 0xe) * (int)param_1 + uVar11) * 4);
      puVar8[1] = *(undefined4 *)
                   (*(int *)(iVar9 + 4) + -4 +
                   (((int)param_1 + 1) * (uint)*(ushort *)(iVar9 + 0xe) + uVar11) * 4);
      puVar8 = puVar8 + 4;
      param_1 = (void *)((int)param_1 + 4);
    } while (uVar6 < uVar10 - 3);
  }
  while (uVar6 < uVar10) {
    iVar7 = *(ushort *)(iVar9 + 0xe) * uVar6;
    uVar6 = uVar6 + 1;
    *(undefined4 *)((int)pvVar3 + uVar6 * 4 + (uVar2 - 4)) =
         *(undefined4 *)(*(int *)(iVar9 + 4) + -4 + (iVar7 + uVar11) * 4);
  }
  *(undefined1 *)((int)pvVar3 + 0x165) = 1;
  return 1;
}

// FUN_01152ef0 @ 0x01152ef0 (SporeApp(V2).c:2124503)
undefined4 FUN_01152ef0(int param_1, int param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  int iVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  float *pfVar10;
  
  iVar3 = *(int *)(param_2 + 0x30010);
  uVar9 = (uint)*(byte *)(param_1 + 0x21);
  iVar1 = (uint)*(byte *)(param_1 + 0x70) * 6;
  if (param_3 != '\0') {
    uVar7 = 0;
    if (3 < uVar9) {
      puVar8 = (undefined4 *)(param_1 + 0x5c);
      do {
        iVar6 = uVar7 + iVar1;
        uVar7 = uVar7 + 4;
        puVar8[-1] = *(undefined4 *)(param_1 + 0x28 + (uint)(byte)(&DAT_015c3794)[iVar6] * 8);
        *puVar8 = *(undefined4 *)(param_1 + 0x28 + (uint)*(byte *)(iVar1 + 0x15c3791 + uVar7) * 8);
        puVar8[1] = *(undefined4 *)(param_1 + 0x28 + (uint)*(byte *)(iVar1 + 0x15c3792 + uVar7) * 8)
        ;
        puVar8[2] = *(undefined4 *)(param_1 + 0x28 + (uint)*(byte *)(iVar1 + 0x15c3793 + uVar7) * 8)
        ;
        puVar8 = puVar8 + 4;
      } while (uVar7 < uVar9 - 3);
    }
    if (uVar7 < uVar9) {
      puVar8 = (undefined4 *)(param_1 + 0x58 + uVar7 * 4);
      do {
        iVar6 = uVar7 + iVar1;
        uVar7 = uVar7 + 1;
        *puVar8 = *(undefined4 *)(param_1 + 0x28 + (uint)(byte)(&DAT_015c3794)[iVar6] * 8);
        puVar8 = puVar8 + 1;
      } while (uVar7 < uVar9);
    }
  }
  pfVar4 = *(float **)(*(int *)(param_2 + 0x3000c) + 4);
  uVar7 = 0;
  if (uVar9 != 0) {
    pfVar10 = (float *)(param_1 + 0x58);
    do {
      fVar2 = *(float *)(param_1 + 0x28 + (uint)(byte)(&DAT_015c3794)[uVar7 + iVar1] * 8);
      FUN_01160300((float *)(*(int *)(iVar3 + 4) + *(ushort *)(iVar3 + 0xe) * uVar7 * 4),pfVar4,
                   *pfVar10,(fVar2 - *pfVar10) * 0.015625,0x100);
      *pfVar10 = fVar2;
      uVar7 = uVar7 + 1;
      pfVar10 = pfVar10 + 1;
    } while (uVar7 < uVar9);
  }
  uVar5 = *(undefined4 *)(param_2 + 0x3000c);
  *(undefined4 *)(param_2 + 0x3000c) = *(undefined4 *)(param_2 + 0x30010);
  *(undefined4 *)(param_2 + 0x30010) = uVar5;
  return 1;
}

// FUN_01153060 @ 0x01153060 (SporeApp(V2).c:2124567)
undefined4 FUN_01153060(int param_1, int param_2)
{
  float *_Dst;
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  uVar1 = *(uint *)(param_2 + 0x30020);
  uVar6 = (uint)*(byte *)(param_2 + 0x3002c);
  iVar7 = (uint)*(ushort *)(param_1 + 0x24) + param_1;
  if (uVar1 == 0) {
    *(byte *)(param_1 + 0x20) = *(byte *)(param_2 + 0x3002c);
  }
  uVar8 = (uint)*(byte *)(param_1 + 0x21);
  if (uVar6 < *(byte *)(param_1 + 0x21)) {
    uVar8 = uVar6;
  }
  uVar5 = 0;
  if (uVar8 != 0) {
    do {
      if ((int)*(char *)(uVar5 + iVar7) != uVar5) {
        if (uVar1 != 0) {
          iVar2 = *(int *)(param_2 + 0x3000c);
          iVar3 = *(int *)(param_2 + 0x30010);
          uVar8 = 0;
          if (*(char *)(param_1 + 0x21) != '\0') {
            do {
              _Dst = (float *)(*(int *)(iVar3 + 4) + *(ushort *)(iVar3 + 0xe) * uVar8 * 4);
              uVar5 = (uint)*(char *)(uVar8 + iVar7);
              if (uVar5 < uVar6) {
                FUN_01134260(_Dst,(float *)(*(int *)(iVar2 + 4) +
                                           *(ushort *)(iVar2 + 0xe) * uVar5 * 4),1.0,uVar1);
              }
              else {
                memset(_Dst,0,uVar1 * 4);
              }
              uVar8 = uVar8 + 1;
            } while (uVar8 < *(byte *)(param_1 + 0x21));
          }
        }
        uVar4 = *(undefined4 *)(param_2 + 0x30010);
        *(undefined4 *)(param_2 + 0x30010) = *(undefined4 *)(param_2 + 0x3000c);
        *(undefined4 *)(param_2 + 0x3000c) = uVar4;
        goto LAB_011531a3;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar8);
  }
  if (uVar6 < *(byte *)(param_1 + 0x21)) {
    do {
      memset((void *)(*(int *)(*(int *)(param_2 + 0x3000c) + 4) +
                     *(ushort *)(*(int *)(param_2 + 0x3000c) + 0xe) * uVar6 * 4),0,uVar1 * 4);
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(byte *)(param_1 + 0x21));
  }
LAB_011531a3: ;
  *(undefined1 *)(param_2 + 0x3002c) = *(undefined1 *)(param_1 + 0x21);
  return 1;
}

// FUN_011531c0 @ 0x011531c0 (SporeApp(V2).c:2124635)
void FUN_011531c0(void *this, double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  float10 fVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar3 = (float10)fcos((float10)param_1);
  fVar4 = (float10)fsin((float10)param_1);
  fVar1 = (float)SQRT((float10)param_2);
  fVar5 = fVar1 - 1.0;
  fVar7 = fVar5 * (float)fVar3;
  fVar6 = fVar1 + 1.0;
  fVar9 = fVar6 * (float)fVar3;
  fVar3 = SQRT(SQRT((float10)param_2)) * fVar4 * (float10)0.70710653;
  fVar2 = (float)(fVar3 + fVar3);
  fVar8 = 1.0 / (fVar6 + fVar7 + fVar2);
  *(float *)((int)this + 0x9c) = (fVar9 + fVar5) * fVar8 * -2.0;
  *(float *)((int)this + 0xa0) = ((fVar6 + fVar7) - fVar2) * fVar8;
  *(float *)((int)this + 0xa4) = ((fVar6 - fVar7) + fVar2) * fVar8 * fVar1;
  *(float *)((int)this + 0xa8) = (fVar5 - fVar9) * fVar8 * fVar1 * 2.0;
  *(float *)((int)this + 0xac) = ((fVar6 - fVar7) - fVar2) * fVar8 * fVar1;
  return;
}

// FUN_011532b0 @ 0x011532b0 (SporeApp(V2).c:2124668) [ci_lift, regvars]
undefined4 FUN_011532b0_ghidra(void *param_1, int param_2)
{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  void *this;
  int extraout_EDX;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  void *pvVar8;
  
  this = param_1;
  pvVar8 = (void *)ghidra_f2p(((*(float *)((int)param_1 + 0x28) / *(float *)(*(int *)(param_2 + 0x30018) + 0xc)
                    ) * 6.2831855));
  if ((0.003141593 < ghidra_p2f((void *)(pvVar8))) && (fVar1 = *(float *)((int)param_1 + 0x30), fVar1 != 1.0)) {
    if (*(int *)((int)param_1 + 0x98) == 0) {
      *(undefined4 *)((int)param_1 + 0x98) = 1;
    }
    param_1 = pvVar8;
    if (3.138451 < ghidra_p2f((void *)(pvVar8))) {
      param_1 = (void *)0x4048dc62;
    }
    if ((ghidra_p2f((void *)(param_1)) != *(float *)((int)this + 0xb0)) ||
       (iVar5 = param_2, fVar1 != *(float *)((int)this + 0xb4))) {
      FUN_011531c0(this,ghidra_p2f((void *)(param_1)),fVar1);
      *(undefined4 *)((int)this + 0xb4) = *(undefined4 *)((int)this + 0x30);
      *(void **)((int)this + 0xb0) = param_1;
      iVar5 = extraout_EDX;
    }
    iVar2 = *(int *)(iVar5 + 0x3000c);
    uVar7 = 0;
    iVar3 = *(int *)(iVar5 + 0x30010);
    if (*(char *)((int)this + 0x21) != '\0') {
      param_1 = (void *)((int)this + 0x38);
      do {
        FUN_0114f100(param_1,(float *)(*(int *)(iVar3 + 4) + *(ushort *)(iVar3 + 0xe) * uVar7 * 4),
                     (float *)(*(int *)(iVar2 + 4) + *(ushort *)(iVar2 + 0xe) * uVar7 * 4),
                     (float *)((int)this + 0x9c));
        param_1 = (void *)((int)param_1 + 0x10);
        uVar7 = uVar7 + 1;
        iVar5 = param_2;
      } while (uVar7 < *(byte *)((int)this + 0x21));
    }
    uVar4 = *(undefined4 *)(iVar5 + 0x3000c);
    *(undefined4 *)(iVar5 + 0x3000c) = *(undefined4 *)(iVar5 + 0x30010);
    *(undefined4 *)(iVar5 + 0x30010) = uVar4;
    return 1;
  }
  if (*(int *)((int)param_1 + 0x98) == 1) {
    uVar7 = 0;
    if (*(char *)((int)param_1 + 0x21) != '\0') {
      puVar6 = (undefined4 *)((int)param_1 + 0x38);
      do {
        FUN_0114f4f0(puVar6);
        uVar7 = uVar7 + 1;
        puVar6 = puVar6 + 4;
      } while (uVar7 < *(byte *)((int)param_1 + 0x21));
    }
    *(undefined4 *)((int)param_1 + 0x98) = 0;
  }
  *(undefined4 *)((int)param_1 + 0xb4) = *(undefined4 *)((int)param_1 + 0x30);
  *(void **)((int)param_1 + 0xb0) = pvVar8;
  return 1;
}

// FUN_01153460 @ 0x01153460 (SporeApp(V2).c:2124738)
void FUN_01153460(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float10 fVar1;
  float10 fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = (float10)fcos((float10)param_1);
  fVar2 = (float10)fsin((float10)param_1);
  fVar3 = (float)(fVar2 * (float10)0.5) + 1.0;
  fVar5 = 1.0 / fVar3;
  *(float *)((int)this + 0x90) = (float)fVar1 * -2.0 * fVar5;
  fVar4 = 1.0 - (float)fVar1;
  fVar3 = fVar4 / (fVar3 * 2.0);
  *(float *)((int)this + 0x94) = (1.0 - (float)(fVar2 * (float10)0.5)) * fVar5;
  *(float *)((int)this + 0x98) = fVar3;
  *(float *)((int)this + 0x9c) = fVar4 * fVar5;
  *(float *)((int)this + 0xa0) = fVar3;
  return;
}

// FUN_01153630 @ 0x01153630 (SporeApp(V2).c:2124763)
void FUN_01153630(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float *pfVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  int local_4;
  
  local_4 = -0x20;
  iVar2 = 0x20;
  pfVar1 = (float *)((int)this + 0x30);
  do {
    fVar3 = (float10)local_4;
    local_4 = local_4 + 1;
    iVar2 = iVar2 + -1;
    fVar4 = (float10)fsin(fVar3 * (float10)param_1);
    *pfVar1 = (float)(fVar4 / (fVar3 * (float10)3.1415927));
    pfVar1 = pfVar1 + 1;
  } while (iVar2 != 0);
  *(float *)((int)this + 0xb0) = param_1 * 0.31830987;
  FUN_011604d0((float *)((int)this + 0x30),0x40);
  return;
}

// GetSize_4d5ad6 @ 0x01153770 (SporeApp(V2).c:2124790)
int GetSize_4d5ad6(int param_1, int param_2)
{
  return param_1 * param_2 * 4 + 8;
}

// FUN_01153790 @ 0x01153790 (SporeApp(V2).c:2124798)
short * FUN_01153790(undefined4 param_1, int param_2, int param_3, short *param_4)
{
  void *_Dst;
  
  _Dst = (void *)((int)param_4 + 0xfU & 0xfffffff8);
  *param_4 = (short)_Dst - (short)param_4;
  memset(_Dst,0,param_2 * param_3 * 4);
  param_4[2] = (short)param_3;
  param_4[1] = (short)param_3 * 4;
  *(char *)(param_4 + 3) = (char)param_2;
  return param_4;
}

// FUN_011537e0 @ 0x011537e0 (SporeApp(V2).c:2124814)
undefined4 FUN_011537e0(int param_1, int param_2)
{
  float fVar1;
  void *this;
  float fVar2;
  float fVar3;
  undefined4 local_8;
  
  fVar1 = *(float *)(*(int *)(param_2 + 0x30018) + 0xc);
  fVar2 = fVar1 * 0.5;
  fVar3 = fVar2 * 0.01;
  this = (void *)((uint)*(ushort *)(param_1 + 0x48) + param_1);
  fVar2 = fVar2 - fVar3;
  if (fVar2 < *(float *)(param_1 + 0x28)) {
    if (*(float *)(param_1 + 0x38) <= fVar2) {
      FUN_01160dc0((int)this);
    }
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x28);
    return 1;
  }
  if (*(float *)(param_1 + 0x28) < fVar3) {
    *(float *)(param_1 + 0x28) = fVar3;
  }
  if ((*(float *)(param_1 + 0x28) != *(float *)(param_1 + 0x38)) ||
     (*(float *)(param_1 + 0x30) != *(float *)(param_1 + 0x40))) {
    local_8 = (undefined **)(longlong)ROUND(*(float *)(param_1 + 0x30));
    FUN_01160910(this,*(float *)(param_1 + 0x28),local_8,fVar1,0);
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x30);
  }
  FUN_01160e00(this,param_2);
  return 1;
}

// GetSize_4d5bfa @ 0x011538d0 (SporeApp(V2).c:2124851)
int GetSize_4d5bfa(int param_1)
{
  return (param_1 * 0x14 + 0x37U & 0xfffffff8) + param_1 * 0x14;
}

// rw_audio_core_Butterworth_CreateInstance @ 0x011538f0 (SporeApp(V2).c:2124859)
int rw_audio_core_Butterworth_CreateInstance(undefined4 param_1, uint param_2, int param_3)
{
  size_t _Size;
  void *_Dst;
  void *_Dst_00;
  
  _Dst = (void *)(param_3 + 0x37U & 0xfffffff8);
  *(short *)(param_3 + 0x2c) = (short)_Dst - (short)param_3;
  _Size = param_2 * 0x14;
  _Dst_00 = (void *)(_Size + 7 + (int)_Dst & 0xfffffff8);
  *(short *)(param_3 + 0x2e) = (short)_Dst_00 - (short)param_3;
  *(uint *)(param_3 + 0x28) = param_2 & 0xff;
  memset(_Dst,0,_Size);
  memset(_Dst_00,0,_Size);
  return param_3;
}

// FUN_01153940 @ 0x01153940 (SporeApp(V2).c:2124879) [ci_lift]
void FUN_01153940_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  int iVar1;
  float10 fVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if ((*(float *)((int)this + 0x30) < 0.0) ||
     (uVar3 = 0x41200000, 10.0 < *(float *)((int)this + 0x30))) {
    *(undefined4 *)((int)this + 0x30) = uVar3;
  }
  fVar2 = (float10)ghidra_CIpow();
  iVar1 = (int)ROUND(param_1 * *(float *)((int)this + 0x30));
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  FUN_01163380((void *)((int)this + 0x40),(float)fVar2,(float)((float10)0.95 * fVar2),-0.9,
               (int)ROUND(param_1 * 0.05),iVar1,*(float *)((int)this + 0x38) == 1.0);
  return;
}

// FUN_01153a00 @ 0x01153a00 (SporeApp(V2).c:2124903)
undefined4 FUN_01153a00(void *param_1, int param_2)
{
  float fVar1;
  
  if (20.0 <= *(float *)((int)param_1 + 0x28)) {
    if (*(int *)((int)param_1 + 0xa0) == 1) {
      FUN_011633e0((void *)((int)param_1 + 0x40));
      *(undefined4 *)((int)param_1 + 0xa0) = 0;
    }
    *(undefined4 *)((int)param_1 + 0x90) = *(undefined4 *)((int)param_1 + 0x28);
    return 1;
  }
  if (*(int *)((int)param_1 + 0xa0) == 0) {
    *(undefined4 *)((int)param_1 + 0xa0) = 1;
  }
  fVar1 = *(float *)(*(int *)(param_2 + 0x30018) + 0xc);
  if ((((*(float *)((int)param_1 + 0x28) != *(float *)((int)param_1 + 0x90)) ||
       (*(float *)((int)param_1 + 0x30) != *(float *)((int)param_1 + 0x94))) ||
      (*(float *)((int)param_1 + 0x38) != *(float *)((int)param_1 + 0x98))) ||
     (fVar1 != *(float *)((int)param_1 + 0x9c))) {
    FUN_01153940(param_1,fVar1);
    *(undefined4 *)((int)param_1 + 0x90) = *(undefined4 *)((int)param_1 + 0x28);
    *(float *)((int)param_1 + 0x9c) = fVar1;
    *(undefined4 *)((int)param_1 + 0x94) = *(undefined4 *)((int)param_1 + 0x30);
    *(undefined4 *)((int)param_1 + 0x98) = *(undefined4 *)((int)param_1 + 0x38);
  }
  FUN_011631c0((void *)((int)param_1 + 0x40),param_2,(uint)*(byte *)((int)param_1 + 0x21));
  return 1;
}
