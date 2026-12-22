/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_01049a10 @ 0x01049a10 (SporeApp(V2).c:1957017)
undefined4 * FUN_01049a10(void)
{
  return &DAT_016e0d04;
}

// FUN_01049f50 @ 0x01049f50 (SporeApp(V2).c:1957392)
undefined2 * FUN_01049f50(void *this, int param_1)
{
  undefined2 *puVar1;
  
  if (param_1 < (*(int *)((int)this + 100) - *(int *)((int)this + 0x60)) / 0x14) {
    puVar1 = (undefined2 *)SP_cString_c_str(*(int *)((int)this + 0x60) + param_1 * 0x14);
    return puVar1;
  }
  return &DAT_013ec468;
}

// FUN_01049f90 @ 0x01049f90 (SporeApp(V2).c:1957406)
void FUN_01049f90(void *this, int *param_1)
{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  undefined4 *puVar4;
  uint *puVar5;
  
  FUN_00423650(param_1,&DAT_013ec468,&DAT_013ec468);
  if (*(int *)((int)this + 0xc) != 0) {
    iVar1 = FUN_00b8dab0(*(int *)((int)this + 0xc));
    if (1 < iVar1) {
      iVar1 = FUN_00b8dab0(*(int *)((int)this + 0xc));
      if (iVar1 == 5) {
        iVar1 = FUN_00b8de30(*(int *)((int)this + 0xc));
        uVar2 = FUN_00b1fdb0(iVar1);
        pvVar3 = (void *)FUN_00b3d2a0();
        iVar1 = FUN_00ba9370(pvVar3,uVar2);
        if (iVar1 != 0) {
          puVar4 = (undefined4 *)FUN_005c65e0(iVar1);
          FUN_0057cb60(param_1,puVar4);
          return;
        }
      }
      else {
        puVar5 = (uint *)FUN_00b8e090(*(int *)((int)this + 0xc));
        pvVar3 = (void *)FUN_00401090();
        pvVar3 = FUN_004df550(pvVar3,puVar5);
        if (pvVar3 != (void *)0x0) {
          FUN_004da330(pvVar3,param_1);
        }
      }
    }
  }
  return;
}

// FUN_0104a020 @ 0x0104a020 (SporeApp(V2).c:1957446) [reloc_const]
undefined4 * FUN_0104a020(undefined4 *param_1)
{
  int *this;
  int iVar1;
  uint uVar2;
  int *local_8;
  int local_4;
  
  FUN_00b32470(param_1);
  *param_1 = &PTR_FUN_0149a714;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  this = param_1 + 0x18;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  FUN_006b5060(param_1 + 0x27);
  FUN_006b5060(param_1 + 0x2c);
  FUN_00e2ca70(param_1 + 0x13,7);
  local_4 = 0;
  local_8 = &DAT_015b86d4;
  do {
    FUN_006b54b0((void *)(param_1[0x13] + local_4),0x2db6dad3,*local_8);
    local_4 = local_4 + 0x14;
    local_8 = local_8 + 1;
  } while ((int)local_8 < ((int)GIMG(0x15b86f0)));
  FUN_00e2ca70(this,4);
  iVar1 = 0;
  if (0 < (param_1[0x19] - *this) / 0x14) {
    local_4 = 0;
    do {
      FUN_006b54b0((void *)(*this + local_4),0x2db6dad3,(&DAT_015b86f0)[iVar1]);
      local_4 = local_4 + 0x14;
      iVar1 = iVar1 + 1;
    } while (iVar1 < (param_1[0x19] - *this) / 0x14);
  }
  FUN_00e2ca70(param_1 + 0x1d,4);
  iVar1 = 0;
  uVar2 = 0;
  do {
    FUN_006b54b0((void *)(param_1[0x1d] + iVar1),0x2db6dad3,*(int *)((int)&DAT_015b8700 + uVar2));
    uVar2 = uVar2 + 4;
    iVar1 = iVar1 + 0x14;
  } while (uVar2 < 0x10);
  FUN_00e2ca70(param_1 + 0x22,3);
  iVar1 = 0;
  uVar2 = 0;
  do {
    FUN_006b54b0((void *)(param_1[0x22] + iVar1),0x2db6dad3,*(int *)((int)&DAT_015b8710 + uVar2));
    uVar2 = uVar2 + 4;
    iVar1 = iVar1 + 0x14;
  } while (uVar2 < 0xc);
  uVar2 = EA_Hash_FNV1_String8((byte *)"ui_space",0x811c9dc5,1);
  FUN_006b54b0(param_1 + 0x27,uVar2,DAT_015b871c);
  FUN_006b54b0(param_1 + 0x2c,0x2db6dad3,DAT_015b8720);
  return param_1;
}

// FUN_0104a210 @ 0x0104a210 (SporeApp(V2).c:1957527)
void FUN_0104a210(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  *param_1 = &PTR_FUN_0149a714;
  SP_cString_cString(param_1 + 0x2c);
  SP_cString_cString(param_1 + 0x27);
  piVar1 = (int *)param_1[0x23];
  for (piVar3 = (int *)param_1[0x22]; piVar3 < piVar1; piVar3 = piVar3 + 5) {
    SP_cString_cString(piVar3);
  }
  iVar2 = param_1[0x22];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  piVar1 = (int *)param_1[0x1e];
  for (piVar3 = (int *)param_1[0x1d]; piVar3 < piVar1; piVar3 = piVar3 + 5) {
    SP_cString_cString(piVar3);
  }
  iVar2 = param_1[0x1d];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  piVar1 = (int *)param_1[0x19];
  for (piVar3 = (int *)param_1[0x18]; piVar3 < piVar1; piVar3 = piVar3 + 5) {
    SP_cString_cString(piVar3);
  }
  iVar2 = param_1[0x18];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  piVar1 = (int *)param_1[0x14];
  for (piVar3 = (int *)param_1[0x13]; piVar3 < piVar1; piVar3 = piVar3 + 5) {
    SP_cString_cString(piVar3);
  }
  iVar2 = param_1[0x13];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  FUN_00b32490(param_1);
  return;
}

// FUN_0104bda0 @ 0x0104bda0 (SporeApp(V2).c:1957619)
float10 FUN_0104bda0(int param_1)
{
  return (float10)*(float *)(param_1 + 500);
}

// SP_LOUNGE_memory_block_GetLocationAreaRadius @ 0x0104bdd0 (SporeApp(V2).c:1957643)
float10 SP_LOUNGE_memory_block_GetLocationAreaRadius(int param_1)
{
  return (float10)*(float *)(param_1 + 0x1bc);
}

// FUN_0104be00 @ 0x0104be00 (SporeApp(V2).c:1957665)
int FUN_0104be00(int param_1)
{
  int iVar1;
  
  iVar1 = (int)(*(float *)(param_1 + 0x1c4) * 1000.0);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  return iVar1;
}

// FUN_0104be50 @ 0x0104be50 (SporeApp(V2).c:1957703)
float10 FUN_0104be50(int param_1)
{
  return (float10)*(float *)(param_1 + 0x1d8);
}

// FUN_0104be60 @ 0x0104be60 (SporeApp(V2).c:1957711)
float10 FUN_0104be60(int param_1)
{
  return (float10)*(float *)(param_1 + 0x1dc);
}

// FUN_0104be70 @ 0x0104be70 (SporeApp(V2).c:1957719)
float10 FUN_0104be70(int param_1)
{
  return (float10)*(float *)(param_1 + 0x1ec);
}

// FUN_0104be80 @ 0x0104be80 (SporeApp(V2).c:1957727) [ci_lift, unknown_ret]
undefined4 FUN_0104be80_ghidra(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = *(undefined4 *)((int)this + 400);
  uVar1 = *(undefined4 *)((int)this + 0x198);
  param_1[1] = *(undefined4 *)((int)this + 0x194);
  param_1[2] = uVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0104beb0 @ 0x0104beb0 (SporeApp(V2).c:1957741)
float10 FUN_0104beb0(int param_1)
{
  return (float10)*(float *)(param_1 + 0x1f8);
}

// FUN_0104bec0 @ 0x0104bec0 (SporeApp(V2).c:1957749)
float10 FUN_0104bec0(int param_1)
{
  return (float10)*(float *)(param_1 + 0x1fc);
}

// FUN_0104bed0 @ 0x0104bed0 (SporeApp(V2).c:1957757)
float10 FUN_0104bed0(int param_1)
{
  return (float10)*(float *)(param_1 + 0x200);
}

// FUN_0104bee0 @ 0x0104bee0 (SporeApp(V2).c:1957765)
float10 FUN_0104bee0(int param_1)
{
  return (float10)*(float *)(param_1 + 0x214);
}

// FUN_0104bef0 @ 0x0104bef0 (SporeApp(V2).c:1957773)
undefined4 FUN_0104bef0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x218);
}

// FUN_0104bf00 @ 0x0104bf00 (SporeApp(V2).c:1957781)
undefined4 FUN_0104bf00(int param_1)
{
  return *(undefined4 *)(param_1 + 0x21c);
}

// FUN_0104bf10 @ 0x0104bf10 (SporeApp(V2).c:1957789)
undefined4 FUN_0104bf10(int param_1)
{
  return *(undefined4 *)(param_1 + 0x220);
}

// FUN_0104bf20 @ 0x0104bf20 (SporeApp(V2).c:1957797)
undefined4 FUN_0104bf20(int param_1)
{
  return *(undefined4 *)(param_1 + 0x224);
}

// EA_UTFWinExtras_WinXHTML_GetDocument @ 0x0104bf30 (SporeApp(V2).c:1957805)
undefined4 EA_UTFWinExtras_WinXHTML_GetDocument(int param_1)
{
  return *(undefined4 *)(param_1 + 0x228);
}

// FUN_0104bf40 @ 0x0104bf40 (SporeApp(V2).c:1957813)
undefined4 FUN_0104bf40(int param_1)
{
  return *(undefined4 *)(param_1 + 0x22c);
}

// FUN_0104bf50 @ 0x0104bf50 (SporeApp(V2).c:1957821)
undefined4 FUN_0104bf50(int param_1)
{
  return *(undefined4 *)(param_1 + 0x234);
}

// FUN_0104bf60 @ 0x0104bf60 (SporeApp(V2).c:1957829)
float10 FUN_0104bf60(int param_1)
{
  return (float10)*(float *)(param_1 + 0x238);
}

// FUN_0104bf70 @ 0x0104bf70 (SporeApp(V2).c:1957837)
undefined4 FUN_0104bf70(int param_1)
{
  return *(undefined4 *)(param_1 + 0x248);
}

// cSPUIMainWin_SerializationService @ 0x0104bf80 (SporeApp(V2).c:1957845)
undefined4 cSPUIMainWin_SerializationService(int param_1)
{
  return *(undefined4 *)(param_1 + 0x24c);
}

// FUN_0104bf90 @ 0x0104bf90 (SporeApp(V2).c:1957853)
undefined4 FUN_0104bf90(int param_1)
{
  return *(undefined4 *)(param_1 + 0x250);
}

// FUN_0104bfa0 @ 0x0104bfa0 (SporeApp(V2).c:1957861)
undefined4 FUN_0104bfa0(int param_1)
{
  undefined4 local_8;
  
  local_8 = (undefined4)(longlong)ROUND(*(float *)(param_1 + 0x1f0) * 1000.0);
  return local_8;
}

// FUN_0104bfe0 @ 0x0104bfe0 (SporeApp(V2).c:1957872)
undefined4 FUN_0104bfe0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x240);
}

// FUN_0104bff0 @ 0x0104bff0 (SporeApp(V2).c:1957880)
uint FUN_0104bff0(int param_1)
{
  if (*(uint *)(param_1 + 0x254) == 0) {
    return 1;
  }
  return *(uint *)(param_1 + 0x254) >> 8 & 1;
}

// FUN_0104c010 @ 0x0104c010 (SporeApp(V2).c:1957891)
uint FUN_0104c010(int param_1)
{
  if (*(uint *)(param_1 + 0x254) == 0) {
    return 1;
  }
  return *(uint *)(param_1 + 0x254) >> 7 & 1;
}

// FUN_0104c030 @ 0x0104c030 (SporeApp(V2).c:1957902) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_0104c030_ghidra(int param_1)
{
  return (undefined4)SP_cString_c_str(param_1 + 600);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0104c040 @ 0x0104c040 (SporeApp(V2).c:1957911)
float10 FUN_0104c040(int param_1)
{
  return (float10)*(float *)(param_1 + 0x26c);
}

// FUN_0104c050 @ 0x0104c050 (SporeApp(V2).c:1957919)
float10 FUN_0104c050(int param_1)
{
  return (float10)*(float *)(param_1 + 0x270);
}

// FUN_0104c060 @ 0x0104c060 (SporeApp(V2).c:1957927)
float10 FUN_0104c060(int param_1)
{
  return (float10)*(float *)(param_1 + 0x274);
}

// FUN_0104c070 @ 0x0104c070 (SporeApp(V2).c:1957935)
float10 FUN_0104c070(int param_1)
{
  return (float10)*(float *)(param_1 + 0x278);
}

// FUN_0104c080 @ 0x0104c080 (SporeApp(V2).c:1957943)
float10 FUN_0104c080(int param_1)
{
  return (float10)*(float *)(param_1 + 0x27c);
}

// FUN_0104c090 @ 0x0104c090 (SporeApp(V2).c:1957951)
float10 FUN_0104c090(int param_1)
{
  return (float10)*(float *)(param_1 + 0x280);
}

// FUN_0104c0a0 @ 0x0104c0a0 (SporeApp(V2).c:1957959)
float10 FUN_0104c0a0(int param_1)
{
  return (float10)*(float *)(param_1 + 0x284);
}

// FUN_0104c0b0 @ 0x0104c0b0 (SporeApp(V2).c:1957967)
float10 FUN_0104c0b0(int param_1)
{
  return (float10)*(float *)(param_1 + 0x288);
}

// FUN_0104c0c0 @ 0x0104c0c0 (SporeApp(V2).c:1957975)
float10 FUN_0104c0c0(int param_1)
{
  return (float10)*(float *)(param_1 + 0x28c);
}

// FUN_0104c0d0 @ 0x0104c0d0 (SporeApp(V2).c:1957983)
float10 FUN_0104c0d0(int param_1)
{
  return (float10)*(float *)(param_1 + 0x290);
}

// FUN_0104c0e0 @ 0x0104c0e0 (SporeApp(V2).c:1957991)
float10 FUN_0104c0e0(int param_1)
{
  return (float10)*(float *)(param_1 + 0x294);
}

// FUN_0104c0f0 @ 0x0104c0f0 (SporeApp(V2).c:1957999)
float10 FUN_0104c0f0(int param_1)
{
  return (float10)*(float *)(param_1 + 0x298);
}

// FUN_0104c100 @ 0x0104c100 (SporeApp(V2).c:1958007)
undefined4 FUN_0104c100(int param_1)
{
  return *(undefined4 *)(param_1 + 0x178);
}

// FUN_0104c110 @ 0x0104c110 (SporeApp(V2).c:1958015)
undefined4 FUN_0104c110(int param_1)
{
  return *(undefined4 *)(param_1 + 0x210);
}

// FUN_0104c120 @ 0x0104c120 (SporeApp(V2).c:1958023) [ci_lift, frame, regvars]
void FUN_0104c120_ghidra(int *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint *puVar2;
  int iVar3;
  undefined4 unaff_ESI;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puVar2 = param_2;
  *param_2 = 0;
  local_4 = 0;
  param_2 = (uint *)0x0;
  FUN_006a07d0(param_1,(int *)0x5e51b17,(int)&param_2,&local_4,unaff_ESI);
  iVar3 = 0;
  if (0 < (int)param_2) {
    do {
      iVar1 = *(int *)(local_4 + iVar3 * 4);
      if (iVar1 < -0x1835d26f) {
        if (iVar1 == -0x1835d270) {
          *puVar2 = *puVar2 | 0x20;
        }
        else if (iVar1 < -0x5ec54360) {
          if (iVar1 == -0x5ec54361) {
            *puVar2 = *puVar2 | 2;
          }
          else if (iVar1 == -0x647179d1) {
            *puVar2 = *puVar2 | 0x80;
          }
          else if (iVar1 == -0x60924ced) {
            *puVar2 = *puVar2 | 0x10;
          }
        }
        else if (iVar1 == -0x5999ccab) {
          *puVar2 = *puVar2 | 0x200;
        }
        else if (iVar1 == -0x38ef4917) {
          *puVar2 = *puVar2 | 0x40;
        }
      }
      else if (iVar1 < 0x476a98c8) {
        if (iVar1 == 0x476a98c7) {
          *puVar2 = *puVar2 | 4;
        }
        else if (iVar1 == 0x2dc69129) {
          *puVar2 = *puVar2 | 1;
        }
        else if (iVar1 == 0x3e9c273b) {
          *puVar2 = *puVar2 | 0x100;
        }
      }
      else if (iVar1 == 0x4bf0fa5a) {
        *puVar2 = *puVar2 | 0x400;
      }
      else if (iVar1 == 0x78bddf27) {
        *puVar2 = *puVar2 | 8;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)param_2);
  }
  return;
}
#undef local_4

// FUN_0104c220 @ 0x0104c220 (SporeApp(V2).c:1958088) [vcall_this]
void FUN_0104c220(int param_1)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  FUN_01055890();
  uVar3 = 0;
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x1c;
  }
  piVar1 = (int *)GetServer();
  *(int **)(param_1 + 0x27c) = piVar1;
  *(int *)(param_1 + 0x280) = iVar2;
  *(undefined4 **)(param_1 + 0x284) = &DAT_0149acc4;
  *(undefined4 *)(param_1 + 0x288) = 0xe;
  *(undefined4 *)(param_1 + 0x28c) = 0;
  if ((piVar1 != (int *)0x0) && (iVar2 != 0)) {
    do {
      (**(code **)(*piVar1 + 0x24))((void *)(piVar1), iVar2,*(undefined4 *)((int)&DAT_0149acc4 + uVar3));
      uVar3 = uVar3 + 4;
    } while (uVar3 < 0x38);
  }
  FUN_006b54b0((void *)(param_1 + 0x74),0x2db6dad3,0x68b22cd);
  FUN_006b54b0((void *)(param_1 + 0x88),0x2db6dad3,0x653e593);
  FUN_006b54b0((void *)(param_1 + 0x9c),0x2db6dad3,0x653e594);
  FUN_006b54b0((void *)(param_1 + 0xb0),0x2db6dad3,0x653e595);
  FUN_006b54b0((void *)(param_1 + 0xc4),0x2db6dad3,0x653e596);
  FUN_006b54b0((void *)(param_1 + 0xd8),0x2db6dad3,0x653e597);
  FUN_006b54b0((void *)(param_1 + 0xec),0x2db6dad3,0x66f7a1a);
  FUN_006b54b0((void *)(param_1 + 0x100),0x2db6dad3,0x66f7a1b);
  FUN_006b54b0((void *)(param_1 + 0x114),0x2db6dad3,0x653e598);
  FUN_006b54b0((void *)(param_1 + 0x128),0x2db6dad3,0x653e599);
  FUN_006b54b0((void *)(param_1 + 0x13c),0x2db6dad3,0x653e59a);
  FUN_006b54b0((void *)(param_1 + 0x150),0x2db6dad3,0x653e59b);
  FUN_006b54b0((void *)(param_1 + 0x164),0x2db6dad3,0x671ce05);
  FUN_006b54b0((void *)(param_1 + 0x178),0x2db6dad3,0x671fb24);
  FUN_006b54b0((void *)(param_1 + 0x18c),0x2db6dad3,0x653e59c);
  FUN_006b54b0((void *)(param_1 + 0x1a0),0x2db6dad3,0x653e59d);
  FUN_006b54b0((void *)(param_1 + 0x1b4),0x2db6dad3,0x653e59e);
  FUN_006b54b0((void *)(param_1 + 0x1c8),0x2db6dad3,0x653e59f);
  FUN_006b54b0((void *)(param_1 + 0x1dc),0x2db6dad3,0x653e5a0);
  FUN_006b54b0((void *)(param_1 + 0x1f0),0x2db6dad3,0x66f7a1d);
  FUN_006b54b0((void *)(param_1 + 0x204),0x2db6dad3,0x66f7a1c);
  FUN_006b54b0((void *)(param_1 + 0x218),0x2db6dad3,0x66f7a1f);
  FUN_006b54b0((void *)(param_1 + 0x22c),0x2db6dad3,0x66f7a1e);
  FUN_006b54b0((void *)(param_1 + 0x240),0x2db6dad3,0x66f7a20);
  FUN_006b54b0((void *)(param_1 + 0x254),0x2db6dad3,0x66f7a21);
  FUN_006b54b0((void *)(param_1 + 0x268),0x2db6dad3,0x66f7a22);
  return;
}

// FUN_0104c4f0 @ 0x0104c4f0 (SporeApp(V2).c:1958146) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_0104c4f0_ghidra(void *this, int param_1)
{
  return (undefined4)SP_cString_c_str((int)this + param_1 * 0x14 + 0x74);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0104c510 @ 0x0104c510 (SporeApp(V2).c:1958155) [ci_lift, regvars, vcall_this]
int * FUN_0104c510_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  int *piVar1;
  int *piVar2;
  int *unaff_ESI;
  
  piVar2 = (int *)(**(code **)(*(int *)this + 0x20))((void *)(this), param_1,0x24a4ac5,param_3,param_4);
  piVar1 = (int *)*unaff_ESI;
  if (piVar2 == piVar1) {
    return piVar1;
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)((void *)(piVar2));
  }
  *unaff_ESI = (int)piVar2;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return (int *)*unaff_ESI;
  }
  return piVar2;
}

// FUN_0104ca20 @ 0x0104ca20 (SporeApp(V2).c:1958363) [vcall_this]
// upstream: Simulator::cSpaceInventoryItem::func48h (vtable_names.txt)
undefined1 Simulator_cSpaceInventoryItem_func48h(int param_1)
{
  undefined1 uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  void *this;
  ulonglong uVar5;
  
  if (((DAT_016e14d0 == *(int *)(param_1 + 0x5c)) && (DAT_016e14d4 == *(int *)(param_1 + 0x60))) &&
     (DAT_016e14d8 == *(int *)(param_1 + 100))) {
    if (*(int **)(param_1 + 0x114) != (int *)0x0) {
      iVar4 = (**(code **)(**(int **)(param_1 + 0x114) + 0xb8))((void *)(*(int *)(param_1 + 0x114)), &PTR_LAB_013f94d4);
      uVar1 = FUN_00bfc480(iVar4);
      return uVar1;
    }
    uVar1 = FUN_00bfc480(0);
    return uVar1;
  }
  if (((DAT_016e15e4 == *(int *)(param_1 + 0x5c)) && (DAT_016e15e8 == *(int *)(param_1 + 0x60))) &&
     (DAT_016e15ec == *(int *)(param_1 + 100))) {
    if (*(int **)(param_1 + 0x114) != (int *)0x0) {
      this = (void *)(**(code **)(**(int **)(param_1 + 0x114) + 0xb8))((void *)(*(int *)(param_1 + 0x114)), 0xb033b403);
      bVar2 = FUN_00c38990(this,1);
      return bVar2;
    }
    bVar2 = FUN_00c38990((void *)0x0,1);
    return bVar2;
  }
  if (((DAT_016e17a0 != *(int *)(param_1 + 0x5c)) || (DAT_016e17a4 != *(int *)(param_1 + 0x60))) ||
     (DAT_016e17a8 != *(int *)(param_1 + 100))) {
    if (((DAT_016e174c == *(int *)(param_1 + 0x5c)) && (DAT_016e1750 == *(int *)(param_1 + 0x60)))
       && (DAT_016e1754 == *(int *)(param_1 + 100))) {
      iVar4 = FUN_00b3d300();
      iVar4 = FUN_00f67d90(iVar4);
      uVar1 = FUN_00c75650(iVar4);
      return uVar1;
    }
    return 0;
  }
  cVar3 = FUN_00feba90(param_1 + 0x88);
  if (cVar3 != '\0') {
    iVar4 = (int)(*(float *)(param_1 + 0x1c0) * 1000.0);
    if (iVar4 < 0) {
      iVar4 = -1;
    }
    uVar5 = FUN_00bc3190(param_1 + 0x88);
    if (uVar5 < (ulonglong)(longlong)iVar4) {
      return 1;
    }
  }
  return 0;
}

// FUN_0104cc20 @ 0x0104cc20 (SporeApp(V2).c:1958492)
uint FUN_0104cc20(int param_1)
{
  return *(uint *)(param_1 + 0x174) >> 0xd & 0xffffff01;
}

// FUN_0104cc30 @ 0x0104cc30 (SporeApp(V2).c:1958500)
uint FUN_0104cc30(int param_1)
{
  return *(uint *)(param_1 + 0x174) >> 0xe & 0xffffff01;
}

// FUN_0104cc90 @ 0x0104cc90 (SporeApp(V2).c:1958534) [ci_lift, frame, vcall_this]
undefined1 FUN_0104cc90_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int **)((int)this + 0x30) != (int *)0x0) {
    local_4 = this;
    cVar1 = (**(code **)(**(int **)((int)this + 0x30) + 0x24))((void *)(*(int *)((int)this + 0x30)), 0x6df688d);
    if ((cVar1 != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 1)) {
      puVar2 = FUN_0041e920(&local_4);
      return *(undefined1 *)puVar2;
    }
  }
  return 0;
}
#undef local_4

// FUN_0104ccd0 @ 0x0104ccd0 (SporeApp(V2).c:1958555)
uint FUN_0104ccd0(int param_1)
{
  return *(uint *)(param_1 + 0x174) >> 0xf & 0xffffff01;
}

// FUN_0104cce0 @ 0x0104cce0 (SporeApp(V2).c:1958563)
byte FUN_0104cce0(int param_1)
{
  return *(byte *)(param_1 + 0x176) & 1;
}

// FUN_0104ccf0 @ 0x0104ccf0 (SporeApp(V2).c:1958571)
uint FUN_0104ccf0(int param_1)
{
  return *(uint *)(param_1 + 0x174) >> 0x13 & 0xffffff01;
}

// FUN_0104cd00 @ 0x0104cd00 (SporeApp(V2).c:1958579)
byte FUN_0104cd00(int param_1)
{
  return *(byte *)(param_1 + 0x174) & 1;
}

// FUN_0104cd10 @ 0x0104cd10 (SporeApp(V2).c:1958587)
uint FUN_0104cd10(int param_1)
{
  return CONCAT31((uint3)(*(uint *)(param_1 + 0x174) >> 9),(char)(*(uint *)(param_1 + 0x174) >> 1))
         & 0xffffff01;
}

// FUN_0104cd20 @ 0x0104cd20 (SporeApp(V2).c:1958596)
uint FUN_0104cd20(int param_1)
{
  return *(uint *)(param_1 + 0x174) >> 0x12 & 0xffffff01;
}

// FUN_0104cd30 @ 0x0104cd30 (SporeApp(V2).c:1958604)
uint FUN_0104cd30(int param_1)
{
  return *(uint *)(param_1 + 0x174) >> 2 & 0xffffff01;
}

// FUN_0104cd40 @ 0x0104cd40 (SporeApp(V2).c:1958612)
uint FUN_0104cd40(int param_1)
{
  return *(uint *)(param_1 + 0x174) >> 3 & 0xffffff01;
}

// FUN_0104cd50 @ 0x0104cd50 (SporeApp(V2).c:1958620)
uint FUN_0104cd50(int param_1)
{
  return *(uint *)(param_1 + 0x174) >> 4 & 0xffffff01;
}

// FUN_0104cd60 @ 0x0104cd60 (SporeApp(V2).c:1958628)
uint FUN_0104cd60(int param_1)
{
  return *(uint *)(param_1 + 0x174) >> 8 & 0xffffff01;
}

// FUN_0104cd70 @ 0x0104cd70 (SporeApp(V2).c:1958636)
uint FUN_0104cd70(int param_1)
{
  return *(uint *)(param_1 + 0x174) >> 9 & 0xffffff01;
}

// FUN_0104cd80 @ 0x0104cd80 (SporeApp(V2).c:1958644)
uint FUN_0104cd80(int param_1)
{
  return *(uint *)(param_1 + 0x174) >> 10 & 0xffffff01;
}

// FUN_0104cd90 @ 0x0104cd90 (SporeApp(V2).c:1958652)
uint FUN_0104cd90(int param_1)
{
  return *(uint *)(param_1 + 0x174) >> 0xb & 0xffffff01;
}

// FUN_0104cda0 @ 0x0104cda0 (SporeApp(V2).c:1958660)
uint FUN_0104cda0(int param_1)
{
  return *(uint *)(param_1 + 0x174) >> 0xc & 0xffffff01;
}

// FUN_0104cdb0 @ 0x0104cdb0 (SporeApp(V2).c:1958668) [code_label, vcall_this]
byte FUN_0104cdb0(void *this, int *param_1)
{
  extern uint LAB_0137e8e0();
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  byte bVar8;
  
  if ((*(byte *)((int)this + 0x176) & 1) != 0) {
    iVar2 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
    iVar3 = FUN_01021090();
    if (iVar2 == iVar3) {
      return 0;
    }
  }
  if (*(int *)((int)this + 0x254) == 0) {
    return 1;
  }
  if (param_1 != (int *)0x0) {
    bVar1 = true;
    puVar4 = (undefined1 *)(**(code **)(*param_1 + 0x38))((void *)(param_1));
    if ((int)puVar4 < 0x137e8e1) {
      if (puVar4 == &LAB_0137e8e0) {
        bVar8 = (byte)(*(uint *)((int)this + 0x254) >> 3);
        goto LAB_0104ceb9;
      }
      if (puVar4 == (undefined1 *)0xb033b403) {
        bVar8 = (byte)(*(uint *)((int)this + 0x254) >> 2);
        goto LAB_0104ceb9;
      }
      if (puVar4 == (undefined1 *)0xd0036e08) {
        bVar8 = *(byte *)((int)this + 0x254);
        goto LAB_0104ceb9;
      }
      if (puVar4 == (undefined1 *)0xee9b2232) {
        bVar8 = (byte)(*(uint *)((int)this + 0x254) >> 5);
        goto LAB_0104ceb9;
      }
    }
    else {
      if (puVar4 == (undefined1 *)0x436f315) {
        bVar8 = (byte)(*(uint *)((int)this + 0x254) >> 4);
        goto LAB_0104ceb9;
      }
      if (puVar4 == (undefined1 *)0x4e3faaf) {
        bVar8 = (byte)(*(uint *)((int)this + 0x254) >> 10);
        goto LAB_0104ceb9;
      }
      if (puVar4 == (undefined1 *)0x4f176642) {
        bVar8 = (byte)(*(uint *)((int)this + 0x254) >> 1);
        goto LAB_0104ceb9;
      }
    }
    iVar2 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xe9cb8ba);
    if (iVar2 != 0) {
      bVar8 = (byte)(*(uint *)((int)this + 0x254) >> 6);
      bVar1 = true;
      goto LAB_0104ceb9;
    }
  }
  bVar1 = false;
  bVar8 = (byte)(*(uint *)((int)this + 0x254) >> 7);
LAB_0104ceb9: ;
  bVar8 = bVar8 & 1;
  iVar2 = FUN_01021080();
  if ((((iVar2 == 0) && (bVar1)) && (bVar8 != 0)) && ((*(uint *)((int)this + 0x254) & 0x200) != 0))
  {
    iVar2 = FUN_01021260();
    bVar8 = FUN_0102c600(iVar2);
    piVar5 = (int *)FUN_00b67740(param_1);
    if (piVar5 != (int *)0x0) {
      iVar2 = FUN_00ffbe50();
      piVar6 = (int *)FUN_00a1ad60(iVar2);
      uVar7 = FUN_0102aa50(piVar5,piVar6,bVar8);
      bVar8 = (byte)uVar7;
    }
  }
  return bVar8;
}

// FUN_0104e060 @ 0x0104e060 (SporeApp(V2).c:1959378) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_0104e060_ghidra(float *param_1, double param_2_, double param_3_, double param_4_, double param_5_)
{
  GHIDRA_FRAME(0x28);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  int *piVar1;
  void *this;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  if (param_5 == -1.0) {
    param_5 = 5000.0;
  }
  piVar1 = (int *)FUN_0067dd10();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x50))((void *)(piVar1));
  this = (void *)(**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
  FUN_007c4900(this,&fStack_24,&fStack_18);
  fVar2 = fStack_10 * (param_4 - fStack_1c) + fStack_14 * (param_3 - fStack_20) +
          (param_2 - fStack_24) * fStack_18;
  fVar6 = fStack_18 * fVar2 + fStack_24;
  fVar7 = fStack_14 * fVar2 + fStack_20;
  fVar8 = fStack_10 * fVar2 + fStack_1c;
  fVar3 = param_2 - fVar6;
  fVar4 = param_3 - fVar7;
  fVar5 = param_4 - fVar8;
  fVar3 = SQRT(fVar3 * fVar3 + fVar4 * fVar4 + fVar5 * fVar5);
  if (fVar3 < param_5) {
    fVar2 = SQRT(param_5 * param_5 - fVar3 * fVar3) + fVar2;
    param_1[1] = fStack_14 * fVar2 + fStack_20;
    param_1[2] = fStack_10 * fVar2 + fStack_1c;
    *param_1 = fStack_18 * fVar2 + fStack_24;
    return GHIDRA_UNKNOWN_RET;
  }
  fVar8 = fVar8 - param_4;
  fVar7 = fVar7 - param_3;
  fVar6 = fVar6 - param_2;
  fVar3 = 1.0 / SQRT(fVar6 * fVar6 + fVar7 * fVar7 + fVar8 * fVar8);
  param_1[1] = fVar7 * fVar3 * param_5 + param_3;
  param_1[2] = fVar8 * fVar3 * param_5 + param_4;
  *param_1 = fVar3 * fVar6 * param_5 + param_2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10

// FUN_0104e290 @ 0x0104e290 (SporeApp(V2).c:1959454)
void FUN_0104e290(void *this, uint param_1_, undefined4 *param_2)
{
  byte param_1 = (byte)param_1_;
  undefined4 uVar1;
  
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(char *)((int)this + 0x28) = '\x01' << (param_1 & 0x1f);
  *(undefined4 *)((int)this + 4) = *param_2;
  *(undefined4 *)((int)this + 8) = param_2[1];
  uVar1 = param_2[2];
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0xc) = uVar1;
  return;
}

// FUN_0104e2d0 @ 0x0104e2d0 (SporeApp(V2).c:1959473)
undefined4 * FUN_0104e2d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0104c910(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0104e320 @ 0x0104e320 (SporeApp(V2).c:1959485)
undefined4 FUN_0104e320(int param_1)
{
  if (((*(uint *)(param_1 + 0x174) >> 5 & 1) != 0) && (*(int *)(param_1 + 0x7c) < 1)) {
    return 1;
  }
  return 0;
}

// FUN_0104e570 @ 0x0104e570 (SporeApp(V2).c:1959594) [ci_lift, regvars, vcall_this, vcall_unknown_this]
#undef DAT_016e12d8
#undef DAT_016e12dc
#undef DAT_016e12e0
#define DAT_016e12d8 (*(uint *)GIMG(0x16e12d8))
#define DAT_016e12dc (*(uint *)GIMG(0x16e12dc))
#define DAT_016e12e0 (*(uint *)GIMG(0x16e12e0))
void FUN_0104e570_ghidra(int *param_1, uint *param_2, undefined4 param_3, int param_4)
{
  char cVar1;
  undefined4 uVar2;
  int *unaff_retaddr;
  uint **ppuVar3;
  uint *puVar4;
  int iVar5;
  
  puVar4 = param_2;
  if (((*param_2 != DAT_016e12d8) || (param_2[1] != DAT_016e12dc)) || (param_2[2] != DAT_016e12e0))
  {
    ppuVar3 = &param_2;
    param_2 = (uint *)0x0;
    iVar5 = param_4;
    FUN_00b3d450();
    FUN_00ac0cb0(ppuVar3,puVar4,iVar5);
    puVar4 = param_2;
    if (param_2 != (uint *)0x0) {
      iVar5 = *param_1;
      uVar2 = (**(code **)(*param_2 + 0x18))((void *)(param_2));
      cVar1 = (**(code **)(iVar5 + 0x70))(puVar4[5],uVar2);
      if ((0 < *param_1) || (cVar1 != '\0')) {
        (**(code **)(*param_1 + 0x80))((void *)(param_1), unaff_retaddr,0,1);
        if (cVar1 == '\0') {
          *param_1 = *param_1 + -1;
        }
      }
      if (unaff_retaddr != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0104e619. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*unaff_retaddr + 8))((void *)(unaff_retaddr));
        return;
      }
    }
  }
  return;
}
#undef DAT_016e12d8
#undef DAT_016e12dc
#undef DAT_016e12e0
#define DAT_016e12d8 (*(undefined4 *)GIMG(0x16e12d8))
#define DAT_016e12dc (*(undefined4 *)GIMG(0x16e12dc))
#define DAT_016e12e0 (*(undefined4 *)GIMG(0x16e12e0))

// FUN_0104e620 @ 0x0104e620 (SporeApp(V2).c:1959636) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016e12d8
#undef DAT_016e12dc
#undef DAT_016e12e0
#define DAT_016e12d8 (*(uint *)GIMG(0x16e12d8))
#define DAT_016e12dc (*(uint *)GIMG(0x16e12dc))
#define DAT_016e12e0 (*(uint *)GIMG(0x16e12e0))
void FUN_0104e620_ghidra(int *param_1, uint *param_2)
{
  undefined4 stack0x00000000;
  int iVar1;
  char cVar2;
  void *this;
  int *piVar3;
  undefined4 uVar4;
  int unaff_ESI;
  int *unaff_EDI;
  
  if (((*param_2 != DAT_016e12d8) || (param_2[1] != DAT_016e12dc)) || (param_2[2] != DAT_016e12e0))
  {
    this = (void *)FUN_00b3d420();
    piVar3 = (int *)FUN_00b90410(this,param_2);
    if (piVar3 != (int *)0x0) {
      iVar1 = *param_1;
      uVar4 = (**(code **)(*piVar3 + 0x18))((void *)(piVar3));
      cVar2 = (**(code **)(iVar1 + 0x70))(piVar3[5],uVar4);
      if ((0 < *param_1) || (cVar2 != '\0')) {
        (**(code **)(*piVar3 + 0x24))((void *)(piVar3), &stack0x00000000);
        *(int **)(unaff_ESI + 0x10) = param_1;
        (**(code **)(*param_1 + 0x80))((void *)(param_1), unaff_ESI,0,1);
        if (cVar2 == '\0') {
          *param_1 = *param_1 + -1;
        }
        if (unaff_EDI != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0104e6dc. Too many branches
                    // WARNING: Treating indirect jump as call
          (**(code **)(*unaff_EDI + 8))((void *)(unaff_EDI));
          return;
        }
      }
    }
  }
  return;
}
#undef DAT_016e12d8
#undef DAT_016e12dc
#undef DAT_016e12e0
#define DAT_016e12d8 (*(undefined4 *)GIMG(0x16e12d8))
#define DAT_016e12dc (*(undefined4 *)GIMG(0x16e12dc))
#define DAT_016e12e0 (*(undefined4 *)GIMG(0x16e12e0))

// FUN_0104e6f0 @ 0x0104e6f0 (SporeApp(V2).c:1959676)
void FUN_0104e6f0(int *param_1)
{
  int iVar1;
  
  iVar1 = param_1[0xf];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[10];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[5];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *param_1;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_0104e750 @ 0x0104e750 (SporeApp(V2).c:1959702) [vcall_this]
undefined4 FUN_0104e750(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x4167194,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_0104e780 @ 0x0104e780 (SporeApp(V2).c:1959719) [vcall_this]
undefined4 FUN_0104e780(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x24630ce,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_0104e7b0 @ 0x0104e7b0 (SporeApp(V2).c:1959736) [vcall_this]
int FUN_0104e7b0(int *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = DoAllocateBuckets_e68c90(0x18,"Simulator",0);
  if ((int *)(iVar3 + 0x10) != (int *)0x0) {
    puVar1 = (undefined4 *)*param_1;
    *(int *)(iVar3 + 0x10) = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
    piVar2 = (int *)param_1[1];
    *(int **)(iVar3 + 0x14) = piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xbc))((void *)(piVar2));
    }
  }
  return iVar3;
}

// FUN_0104ef00 @ 0x0104ef00 (SporeApp(V2).c:1960055)
void FUN_0104ef00(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  return;
}

// FUN_0104ef30 @ 0x0104ef30 (SporeApp(V2).c:1960075) [ci_lift, vcall_unknown_this]
void FUN_0104ef30_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_0104ef30((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    if ((int *)param_1[5] != (int *)0x0) {
      (**(code **)(*(int *)param_1[5] + 0xc0))();
    }
    if ((int *)param_1[4] != (int *)0x0) {
      (**(code **)(*(int *)param_1[4] + 4))();
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// FUN_0104ef90 @ 0x0104ef90 (SporeApp(V2).c:1960097)
void FUN_0104ef90(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)FUN_0104e7b0((int *)param_3);
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}

// FUN_0104eff0 @ 0x0104eff0 (SporeApp(V2).c:1960120) [ci_lift, unknown_ret]
undefined4 FUN_0104eff0_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  int local_4;
  
  piVar1 = (int *)((int)this + 4);
  bVar5 = true;
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      piVar4 = piVar2;
      bVar5 = *param_2 < (uint)piVar4[4];
      if (bVar5) {
        piVar2 = (int *)piVar4[1];
      }
      else {
        piVar2 = (int *)*piVar4;
      }
    } while (piVar2 != (int *)0x0);
  }
  piVar2 = piVar4;
  if (bVar5) {
    if (piVar4 == *(int **)((int)this + 8)) {
      if ((piVar4 == piVar1) || (local_4 = 1, *param_2 < (uint)piVar4[4])) {
        local_4 = 0;
      }
      piVar2 = (int *)FUN_0104e7b0((int *)param_2);
      eastl_RBTreeInsert(piVar2,piVar4,piVar1,local_4);
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
      *param_1 = piVar2;
      *(undefined1 *)(param_1 + 1) = 1;
      return GHIDRA_UNKNOWN_RET;
    }
    piVar2 = eastl_RBTreeDecrement(piVar4);
  }
  if ((uint)piVar2[4] < *param_2) {
    if ((piVar4 == piVar1) || (*param_2 < (uint)piVar4[4])) {
      iVar3 = 0;
    }
    else {
      iVar3 = 1;
    }
    piVar2 = (int *)FUN_0104e7b0((int *)param_2);
    eastl_RBTreeInsert(piVar2,piVar4,piVar1,iVar3);
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
    *param_1 = piVar2;
    *(undefined1 *)(param_1 + 1) = 1;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = piVar2;
  *(undefined1 *)(param_1 + 1) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0104f100 @ 0x0104f100 (SporeApp(V2).c:1960182)
int * FUN_0104f100(int *param_1, int *param_2, int *param_3, int param_4)
{
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 5) {
    if ((void *)*param_1 != (void *)0x0) {
      FUN_006606a0((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x14;
  }
  return param_1;
}

// FUN_0104f140 @ 0x0104f140 (SporeApp(V2).c:1960197)
void FUN_0104f140(void *param_1, int param_2, int *param_3)
{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (void *)0x0) {
      FUN_006606a0(param_1,param_3);
    }
    param_1 = (void *)((int)param_1 + 0x14);
  }
  return;
}

// FUN_0104f170 @ 0x0104f170 (SporeApp(V2).c:1960211)
void * FUN_0104f170(int *param_1, int *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_006609a0(param_3,param_1);
    param_1 = param_1 + 5;
    param_3 = (void *)((int)param_3 + 0x14);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_0104f1b0 @ 0x0104f1b0 (SporeApp(V2).c:1960227)
void * FUN_0104f1b0(int *param_1, int *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -5;
    param_3 = (void *)((int)param_3 + -0x14);
    FUN_006609a0(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_0104f650 @ 0x0104f650 (SporeApp(V2).c:1960404) [ci_lift, frame]
undefined4 * FUN_0104f650_ghidra(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  puVar3 = param_3;
  piVar4 = *(int **)((int)this + 4);
  piVar1 = (int *)((int)this + 4);
  if ((param_2 == piVar4) || (param_2 == piVar1)) {
    if ((*(int *)((int)this + 0x14) == 0) || (uVar2 = *param_3, uVar2 <= (uint)piVar4[4]))
    goto LAB_0104f714;
    if ((piVar4 == piVar1) || (param_3 = (uint *)&DAT_00000001, uVar2 < (uint)piVar4[4])) {
      param_3 = (uint *)0x0;
    }
    piVar5 = (int *)FUN_0104e7b0((int *)puVar3);
  }
  else {
    piVar4 = eastl_RBTreeIncrement(param_2);
    if ((*param_3 <= (uint)param_2[4]) || ((uint)piVar4[4] <= *param_3)) {
LAB_0104f714: ;
      FUN_0104eff0(this,local_8,param_3);
      *param_1 = local_8[0];
      return param_1;
    }
    if (*param_2 == 0) {
      FUN_0104ef90(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
    piVar5 = (int *)FUN_0104e7b0((int *)param_3);
    param_3 = (uint *)0x0;
  }
  eastl_RBTreeInsert(piVar5,piVar4,piVar1,(int)param_3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar5;
  return param_1;
}
#undef local_8

// FUN_0104f740 @ 0x0104f740 (SporeApp(V2).c:1960448)
void FUN_0104f740(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_0149add0;
  param_1[1] = &PTR_LAB_0149adc8;
  param_1[7] = &PTR_LAB_0149adc0;
  piVar2 = (int *)param_1[0x9f];
  if (piVar2 != (int *)0x0) {
    param_1[0x9f] = 0;
    FUN_00571db0(piVar2,param_1[0xa0],param_1[0xa1],param_1[0xa2],param_1[0xa3]);
  }
  piVar2 = param_1 + 0x9f;
  iVar1 = 0x19;
  do {
    piVar2 = piVar2 + -5;
    SP_cString_cString(piVar2);
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  FUN_0104ef30((undefined4 *)param_1[0x19]);
  FUN_00961d60(param_1[0xf],param_1[0x10]);
  param_1[0x11] = 0;
  if (1 < (uint)param_1[0x10]) {
    FUN_00f47380(param_1[0xf]);
  }
  param_1[7] = &PTR_FUN_013eb394;
  FUN_00b5b9a0(param_1);
  return;
}

// FUN_0104f900 @ 0x0104f900 (SporeApp(V2).c:1960526)
void FUN_0104f900(void *param_1, void *param_2, int *param_3)
{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0x14)) {
    FUN_006609a0(param_1,param_3);
  }
  return;
}

// FUN_0104f960 @ 0x0104f960 (SporeApp(V2).c:1960559)
undefined4 * FUN_0104f960(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_00b5b960(param_1);
  param_1[7] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_0149add0;
  param_1[1] = &PTR_LAB_0149adc8;
  param_1[7] = &PTR_LAB_0149adc0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = DAT_016e12cc;
  param_1[0xc] = DAT_016e12d0;
  param_1[0xd] = DAT_016e12d4;
  param_1[0x12] = 0x3f800000;
  param_1[0x13] = 0x40000000;
  param_1[0x10] = 1;
  param_1[0xf] = &DAT_0154df28;
  param_1[0x11] = 0;
  param_1[0x14] = 0;
  puVar2 = param_1 + 0x17;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  *puVar2 = puVar2;
  param_1[0x18] = puVar2;
  param_1[0x19] = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  param_1[0x1b] = 0;
  puVar2 = param_1 + 0x1d;
  iVar1 = 0x19;
  do {
    FUN_006b5060(puVar2);
    puVar2 = puVar2 + 5;
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  param_1[0x9f] = 0;
  param_1[0xa0] = 0;
  param_1[0xa1] = 0;
  param_1[0xa2] = 0;
  param_1[0xa3] = 0;
  param_1[0xa4] = DAT_016e12cc;
  param_1[0xa5] = DAT_016e12d0;
  param_1[0xa6] = DAT_016e12d4;
  return param_1;
}

// FUN_0104fa70 @ 0x0104fa70 (SporeApp(V2).c:1960611)
undefined4 * FUN_0104fa70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0104f740(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0104fcd0 @ 0x0104fcd0 (SporeApp(V2).c:1960778) [ci_lift, frame, vcall_this]
int * FUN_0104fcd0_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = (uint *)((int)this + 4);
  puVar5 = puVar1;
  if (*(uint **)((int)this + 0xc) != (uint *)0x0) {
    puVar3 = *(uint **)((int)this + 0xc);
    do {
      if (puVar3[4] < *param_1) {
        puVar4 = (uint *)*puVar3;
      }
      else {
        puVar4 = (uint *)puVar3[1];
        puVar5 = puVar3;
      }
      puVar3 = puVar4;
    } while (puVar4 != (uint *)0x0);
  }
  if ((puVar5 == puVar1) || (*param_1 < puVar5[4])) {
    piVar2 = (int *)*param_1;
    local_8 = piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    param_1 = (uint *)((uint)param_1 & 0xffffff00);
    local_4 = 0;
    FUN_0104f650(this,&param_1,(int *)puVar5,(uint *)&local_8);
    puVar5 = param_1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  return (int *)(puVar5 + 5);
}
#undef local_8
#undef local_4

// FUN_0104fe10 @ 0x0104fe10 (SporeApp(V2).c:1960823) [code_label, vcall_this]
// upstream: Simulator::cSpaceInventoryItem::func40h (vtable_names.txt)
void Simulator_cSpaceInventoryItem_func40h_c4fe10(int param_1)
{
  extern uint LAB_0104fe3f();
  void *pvVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x178);
  if (piVar2 != (int *)0x0) {
    pvVar1 = (void *)FUN_00b3d390();
    piVar2 = FUN_0104f850(pvVar1,piVar2);
    if (piVar2 != (int *)0x0) goto LAB_0104fe3f;
  }
  piVar2 = (int *)0xb0da49d9;
  pvVar1 = (void *)FUN_00b3d390();
  piVar2 = FUN_0104f850(pvVar1,piVar2);
LAB_0104fe3f: ;
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2), param_1,0,0);
  return;
}

// FUN_0104fe50 @ 0x0104fe50 (SporeApp(V2).c:1960845) [code_label, vcall_this]
bool FUN_0104fe50(int param_1)
{
  extern uint LAB_0104fe80();
  void *pvVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = *(int **)(param_1 + 0x178);
  if (piVar2 != (int *)0x0) {
    pvVar1 = (void *)FUN_00b3d390();
    piVar2 = FUN_0104f850(pvVar1,piVar2);
    if (piVar2 != (int *)0x0) goto LAB_0104fe80;
  }
  piVar2 = (int *)0xb0da49d9;
  pvVar1 = (void *)FUN_00b3d390();
  piVar2 = FUN_0104f850(pvVar1,piVar2);
  if (piVar2 == (int *)0x0) {
    return false;
  }
LAB_0104fe80: ;
  iVar3 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x60079de);
  return iVar3 != 0;
}
