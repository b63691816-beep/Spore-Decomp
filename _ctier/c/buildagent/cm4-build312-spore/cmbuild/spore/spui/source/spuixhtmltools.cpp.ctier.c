/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00836990 @ 0x00836990 (SporeApp(V2).c:654352)
void FUN_00836990(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x58);
  if (((2 < (int)(*(int *)(param_1 + 0x60) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) &&
     (iVar1 != *(int *)(param_1 + 0x68))) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 4);
  if (((2 < (int)(*(int *)(param_1 + 0xc) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) &&
     (iVar1 != *(int *)(param_1 + 0x14))) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_00836bd0 @ 0x00836bd0 (SporeApp(V2).c:654502) [ci_lift, frame, regvars, stackref, vcall_this]
#undef PTR_u_utfres____01548784
#define PTR_u_utfres____01548784 (*(undefined4 *)GIMG(0x1548784))
uint FUN_00836bd0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x68);
  undefined4 stack0xffffff88;
  undefined4 stack0xffffff90;
  undefined4 stack0xffffff94;
  wchar_t *pwVar1;
  char cVar2;
  uint in_EAX;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int unaff_EDI;
#define auStack_64 GHIDRA_FARR(uint, [22], 0x64)
#define apiStack_c GHIDRA_FARR(int *, [3], 0xc)
  
  if (*(int *)((int)this + 8) != 0) {
    iVar3 = FUN_008de1a0();
    in_EAX = 0;
    if (iVar3 != 0) {
      FUN_006743f0(auStack_64 + 4,*(int **)((int)param_1 + 0xc));
      FUN_005e8e80(auStack_64 + 4);
      auStack_64[1] = 0;
      auStack_64[2] = 0;
      auStack_64[3] = 0;
      eastl_allocator_find_da5480(auStack_64 + 4,(short *)PTR_u_utfres____01548784,0);
      pwVar1 = (wchar_t *)(auStack_64[4] + DAT_0164f730 * 2);
      piVar4 = (int *)FUN_008de1a0();
      cVar2 = (**(code **)(*piVar4 + 0x78))((void *)(piVar4), auStack_64 + 1,pwVar1,0,0);
      if (cVar2 == '\0') {
        uVar5 = FUN_008de0c0(pwVar1,(ulong *)&stack0xffffff90);
        cVar2 = (char)uVar5;
      }
      FUN_00836740(this,pwVar1);
      if (((cVar2 != '\0') && (apiStack_c[0] != (int *)0xffffffff)) &&
         (sym_1_find_082850((void *)((int)this + 0xc),(undefined4 *)&stack0xffffff88,
                       (uint *)&stack0xffffff94),
         unaff_EDI != *(int *)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 4))) {
        FUN_00a355e0(param_1,*(char **)(unaff_EDI + 4));
        apiStack_c[0] = (int *)0x0;
        iVar3 = FUN_00808660((int *)&DAT_00000001,(undefined4 *)&stack0xffffff90,apiStack_c);
        if (iVar3 != -1) {
          SetStream(param_1,apiStack_c[0]);
          FUN_008ffb40(*(void **)((int)this + 8),(uint)param_1,(int *)0x2);
          FUN_006861d0();
          uVar5 = FUN_0057cb80((int *)auStack_64);
          return CONCAT31((int3)((uint)uVar5 >> 8),1);
        }
      }
      FUN_008ffb40(*(void **)((int)this + 8),(uint)param_1,(int *)0x3);
      if (((2 < (int)(auStack_64[2] - auStack_64[0] & 0xfffffffe)) && (auStack_64[0] != 0)) &&
         (auStack_64[0] != auStack_64[4])) {
        auStack_64[0] = FUN_00f47380(auStack_64[0]);
      }
      return auStack_64[0] & 0xffffff00;
    }
  }
  return in_EAX & 0xffffff00;
}
#undef auStack_64
#undef apiStack_c
#undef PTR_u_utfres____01548784

// FUN_00836d50 @ 0x00836d50 (SporeApp(V2).c:654561) [frame]
#undef PTR_u_data__01548788
#define PTR_u_data__01548788 (*(undefined4 *)GIMG(0x1548788))
void FUN_00836d50(void *this, short *param_1)
{
  GHIDRA_FRAME(0x428);
  wchar_t *pwVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  size_t sVar6;
  uint uVar7;
#define local_428 GHIDRA_FVAR(wchar_t *, 0x428)
#define local_424 GHIDRA_FVAR(wchar_t *, 0x424)
#define local_420 GHIDRA_FVAR(int, 0x420)
#define local_418 GHIDRA_FVAR(wchar_t *, 0x418)
#define local_214 GHIDRA_FARR(int, [133], 0x214)
  
  *(undefined1 *)((int)this + 0x86c) = 0;
  FUN_006726f0((void *)((int)this + 0x58),0);
  FUN_008366e0((void *)((int)this + 4),0);
  *(undefined4 *)this = 0;
  if (param_1 != (short *)0x0) {
    FUN_007f48d0(&local_428,param_1);
    pwVar1 = local_428;
    if ((int)local_424 - (int)local_428 >> 1 != 0) {
      for (; pwVar1 != local_424; pwVar1 = pwVar1 + 1) {
        if (*pwVar1 == L':') {
          if ((pwVar1 != local_424) && (iVar2 = (int)pwVar1 - (int)local_428 >> 1, iVar2 != -1)) {
            sVar6 = iVar2 + 1;
            iVar2 = wcsncmp(local_428,(wchar_t *)PTR_u_data__01548788,sVar6);
            if ((iVar2 == 0) &&
               ((iVar2 = FUN_00836500(&local_428,0x2c,0xffffffff), iVar2 != -1 &&
                (iVar2 + 2U < (uint)((int)local_424 - (int)local_428 >> 1))))) {
              local_428[iVar2] = L';';
              uVar7 = iVar2 + 1;
              puVar3 = FUN_00836a30(&local_428,local_214,uVar7,
                                    ((int)local_424 - (int)local_428 >> 1) - uVar7);
              FUN_008369e0((void *)((int)this + 0x58),(int *)*puVar3);
              FUN_0057cb80(local_214);
              while (sVar6 != uVar7) {
                uVar4 = FUN_008364c0(&local_428,0x3b,sVar6);
                iVar2 = wcsncmp(L"base64",local_428 + sVar6,uVar4 - sVar6);
                if (iVar2 == 0) {
                  *(undefined1 *)((int)this + 0x86c) = 1;
                }
                else {
                  uVar5 = FUN_008364c0(&local_428,0x3d,sVar6);
                  if ((uVar5 == 0xffffffff) || (uVar4 <= uVar5)) {
                    uVar5 = FUN_008364c0(&local_428,0x2f,sVar6);
                    if ((uVar5 != 0xffffffff) && (uVar5 < uVar4)) {
                      puVar3 = FUN_00836a30(&local_428,local_214,sVar6,uVar4 - sVar6);
                      FUN_008369e0((void *)((int)this + 4),(int *)*puVar3);
                      FUN_0057cb80(local_214);
                    }
                  }
                  else {
                    sVar6 = uVar4 - (uVar5 + 1);
                    pwVar1 = local_428 + uVar5 + 1;
                    iVar2 = wcsncmp(pwVar1,L"utf-16",sVar6);
                    if (iVar2 == 0) {
                      *(undefined4 *)this = 0x10;
                    }
                    else {
                      iVar2 = wcsncmp(pwVar1,L"utf-8",sVar6);
                      if (iVar2 == 0) {
                        *(undefined4 *)this = 8;
                      }
                      else {
                        iVar2 = wcsncmp(pwVar1,L"ascii",sVar6);
                        if (iVar2 == 0) {
                          *(undefined4 *)this = 4;
                        }
                        else {
                          iVar2 = wcsncmp(pwVar1,L"iso-8859-1",sVar6);
                          if (iVar2 == 0) {
                            *(undefined4 *)this = 0x6faf;
                          }
                          else {
                            iVar2 = wcsncmp(pwVar1,L"unknown",sVar6);
                            if (iVar2 != 0) {
                              FUN_00836d50(this,(short *)0x0);
                              FUN_0057cb80((int *)&local_428);
                              return;
                            }
                            *(undefined4 *)this = 0;
                          }
                        }
                      }
                    }
                  }
                }
                sVar6 = uVar4 + 1;
              }
            }
          }
          break;
        }
      }
    }
    if (((2 < (int)(local_420 - (int)local_428 & 0xfffffffeU)) && (local_428 != (wchar_t *)0x0)) &&
       (local_428 != local_418)) {
      FUN_00f47380((int)local_428);
    }
  }
  return;
}
#undef local_428
#undef local_424
#undef local_420
#undef local_418
#undef local_214
#undef PTR_u_data__01548788

// FUN_008371e0 @ 0x008371e0 (SporeApp(V2).c:654751)
void * FUN_008371e0(void *this, short *param_1)
{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)this + 0x18);
  *(undefined2 **)((int)this + 0x14) = puVar1;
  *(undefined2 **)((int)this + 8) = puVar1;
  *(undefined2 **)((int)this + 4) = puVar1;
  *(int *)((int)this + 0xc) = (int)this + 0x58;
  *puVar1 = 0;
  puVar1 = (undefined2 *)((int)this + 0x6c);
  *(undefined2 **)((int)this + 0x68) = puVar1;
  *(undefined2 **)((int)this + 0x5c) = puVar1;
  *(undefined2 **)((int)this + 0x58) = puVar1;
  *(int *)((int)this + 0x60) = (int)this + 0x86c;
  *puVar1 = 0;
  FUN_00836d50(this,param_1);
  return this;
}
