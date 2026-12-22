/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011f3900 @ 0x011f3900 (SporeApp(V2).c:2236439) [ci_lift, global_type_by_use, vcall_this_explicit, vcall_unknown_this]
#undef DAT_016f9194
#define DAT_016f9194 (*(int *)GIMG(0x16f9194))
void FUN_011f3900_ghidra(void)
{
  int iVar1;
  uint uVar2;
  
  iVar1 = 0;
  uVar2 = 0;
  do {
    if ((&DAT_016f9178)[iVar1 * 2] != 0) {
      if (uVar2 != 0) {
        (**(code **)(*DAT_016f89d0 + 0x94))(DAT_016f89d0,iVar1,0);
      }
      if (((byte)(&DAT_016f9174)[iVar1 * 2] & 9) == 9) {
        (**(code **)(*(int *)(&DAT_016f9178)[iVar1 * 2] + 8))((int *)(&DAT_016f9178)[iVar1 * 2]);
      }
      (&DAT_016f9178)[iVar1 * 2] = 0;
    }
    uVar2 = uVar2 + 8;
    iVar1 = iVar1 + 1;
  } while (uVar2 < 0x20);
  if (DAT_016f9194 != 0) {
    (**(code **)(*DAT_016f89d0 + 0x9c))(DAT_016f89d0,0);
    DAT_016f9194 = 0;
  }
  return;
}
#undef DAT_016f9194
#define DAT_016f9194 (*(undefined4 *)GIMG(0x16f9194))

// FUN_011f39b0 @ 0x011f39b0 (SporeApp(V2).c:2236479) [frame, global_type_by_use, vcall_this_explicit]
#undef DAT_016f9194
#define DAT_016f9194 (*(int *)GIMG(0x16f9194))
void FUN_011f39b0(int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar2 = 0;
  piVar3 = (int *)(param_1 + 0x40);
  local_4 = param_1;
  do {
    iVar5 = *piVar3;
    uVar6 = 1;
    piVar4 = (int *)0x0;
    if (iVar5 != 0) {
      uVar6 = *(uint *)(iVar5 + 4);
      if (((byte)uVar6 & 9) == 9) {
        piVar1 = *(int **)(iVar5 + 8);
        if (piVar1 != (int *)0x0) {
          if ((uVar6 & 0x1000) == 0) {
            (**(code **)(*piVar1 + 0x48))(piVar1,0,&local_8);
            piVar4 = local_8;
          }
          else {
            (**(code **)(*piVar1 + 0x48))(piVar1,*(undefined1 *)(iVar5 + 0x12),0,&local_8);
            piVar4 = local_8;
          }
        }
      }
      else {
        piVar4 = *(int **)(iVar5 + 8);
      }
    }
    piVar1 = (int *)(&DAT_016f9178)[uVar2 * 2];
    if (piVar1 == piVar4) {
      if (((byte)uVar6 & 9) == 9) {
        (**(code **)(*piVar4 + 8))(piVar4);
      }
    }
    else {
      if (((byte)(&DAT_016f9174)[uVar2 * 2] & 9) == 9) {
        (**(code **)(*piVar1 + 8))(piVar1);
      }
      (**(code **)(*DAT_016f89d0 + 0x94))(DAT_016f89d0,uVar2,piVar4);
      (&DAT_016f9174)[uVar2 * 2] = uVar6;
      (&DAT_016f9178)[uVar2 * 2] = piVar4;
    }
    uVar2 = uVar2 + 1;
    piVar3 = piVar3 + 1;
  } while (uVar2 < 4);
  iVar5 = 0;
  if (*(int *)(local_4 + 0x50) != 0) {
    iVar5 = *(int *)(*(int *)(local_4 + 0x50) + 8);
  }
  if (DAT_016f9194 != iVar5) {
    (**(code **)(*DAT_016f89d0 + 0x9c))(DAT_016f89d0,iVar5);
    DAT_016f9194 = iVar5;
  }
  return;
}
#undef local_8
#undef local_4
#undef DAT_016f9194
#define DAT_016f9194 (*(undefined4 *)GIMG(0x16f9194))

// FUN_011f3ab0 @ 0x011f3ab0 (SporeApp(V2).c:2236547) [regvars]
void FUN_011f3ab0(float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *in_EAX;
  
  *in_EAX = *param_1;
  in_EAX[1] = in_EAX[1];
  in_EAX[2] = in_EAX[2];
  in_EAX[3] = in_EAX[3];
  in_EAX[4] = param_1[1];
  in_EAX[5] = in_EAX[5];
  in_EAX[6] = in_EAX[6];
  in_EAX[7] = in_EAX[7];
  in_EAX[8] = param_1[2];
  in_EAX[9] = in_EAX[9];
  in_EAX[10] = in_EAX[10];
  in_EAX[0xb] = in_EAX[0xb];
  fVar1 = param_1[4];
  *in_EAX = *in_EAX;
  in_EAX[1] = fVar1;
  in_EAX[2] = in_EAX[2];
  in_EAX[3] = in_EAX[3];
  fVar1 = param_1[5];
  in_EAX[4] = in_EAX[4];
  in_EAX[5] = fVar1;
  in_EAX[6] = in_EAX[6];
  in_EAX[7] = in_EAX[7];
  fVar1 = param_1[6];
  in_EAX[8] = in_EAX[8];
  in_EAX[9] = fVar1;
  in_EAX[10] = in_EAX[10];
  in_EAX[0xb] = in_EAX[0xb];
  fVar1 = param_1[8];
  *in_EAX = *in_EAX;
  in_EAX[1] = in_EAX[1];
  in_EAX[2] = fVar1;
  in_EAX[3] = in_EAX[3];
  fVar1 = param_1[9];
  in_EAX[4] = in_EAX[4];
  in_EAX[5] = in_EAX[5];
  in_EAX[6] = fVar1;
  in_EAX[7] = in_EAX[7];
  fVar1 = param_1[10];
  in_EAX[8] = in_EAX[8];
  in_EAX[9] = in_EAX[9];
  in_EAX[10] = fVar1;
  in_EAX[0xb] = in_EAX[0xb];
  in_EAX[0xc] = 0.0 - (param_1[0xc] * *param_1 +
                      param_1[0xd] * param_1[1] + param_1[0xe] * param_1[2]);
  in_EAX[0xd] = in_EAX[0xd];
  in_EAX[0xe] = in_EAX[0xe];
  in_EAX[0xf] = in_EAX[0xf];
  fVar1 = param_1[4];
  fVar2 = param_1[5];
  fVar3 = param_1[6];
  fVar4 = param_1[0xc];
  fVar5 = param_1[0xd];
  fVar6 = param_1[0xe];
  in_EAX[0xc] = in_EAX[0xc];
  in_EAX[0xd] = 0.0 - (fVar4 * fVar1 + fVar5 * fVar2 + fVar6 * fVar3);
  in_EAX[0xe] = in_EAX[0xe];
  in_EAX[0xf] = in_EAX[0xf];
  fVar1 = param_1[8];
  fVar2 = param_1[9];
  fVar3 = param_1[10];
  fVar4 = param_1[0xc];
  fVar5 = param_1[0xd];
  fVar6 = param_1[0xe];
  in_EAX[0xc] = in_EAX[0xc];
  in_EAX[0xd] = in_EAX[0xd];
  in_EAX[0xe] = 0.0 - (fVar4 * fVar1 + fVar5 * fVar2 + fVar6 * fVar3);
  in_EAX[0xf] = in_EAX[0xf];
  return;
}
