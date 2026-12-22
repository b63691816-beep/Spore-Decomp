/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00828070 @ 0x00828070 (SporeApp(V2).c:643089)
byte FUN_00828070(int param_1)
{
  return -(*(char *)(param_1 + 0x74) != '\0') & 2;
}

// FUN_00828080 @ 0x00828080 (SporeApp(V2).c:643097) [vcall_this]
uint FUN_00828080(void *this, undefined4 param_1, uint param_2)
{
  longlong lVar1;
  
  if (*(int *)(param_2 + 8) == 0xc) {
    if (*(float *)((int)this + 0x4c) <= *(float *)((int)this + 0x68) &&
        *(float *)((int)this + 0x68) != *(float *)((int)this + 0x4c)) {
      (**(code **)(*(int *)this + 0x20))((void *)(this));
    }
    lVar1 = FUN_0093a3a0((uint *)((int)this + 0x50));
    param_2 = (uint)lVar1;
    *(float *)((int)this + 0x68) = (float)lVar1 * *(float *)((int)this + 100);
  }
  return param_2 & 0xffffff00;
}

// cSPUIPropertyLayout_AsInterface @ 0x008280d0 (SporeApp(V2).c:643116)
uint cSPUIPropertyLayout_AsInterface(void *this, int param_1)
{
  if ((param_1 != -0x51634f06) && (param_1 != -0x11c0ae92)) {
    this = (void *)((uint)this & (param_1 != 0x2f009dd0) - 1);
  }
  return (uint)this;
}

// FUN_00828100 @ 0x00828100 (SporeApp(V2).c:643127) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00828100_ghidra(int param_1)
{
  return (undefined4)cSPUILayout_FindWindowByID((void *)(param_1 + 0xc),*(int *)(param_1 + 0x48),'\x01');
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00828110 @ 0x00828110 (SporeApp(V2).c:643136) [ci_lift, frame, vcall_this]
void FUN_00828110_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define afStack_10 GHIDRA_FARR(float, [2], 0x10)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xc),*(int *)(param_1 + 0x48),'\x01');
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1));
    if (iVar2 != 0) {
      piVar3 = (int *)WindowManager();
      iVar2 = (**(code **)(*piVar3 + 4))((void *)(piVar3));
      if (iVar2 != 0) {
        piVar3 = (int *)WindowManager();
        piVar3 = (int *)(**(code **)(*piVar3 + 4))((void *)(piVar3));
        iVar2 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
        ComputeWindowBounds(afStack_10,piVar1,1);
        pfVar4 = (float *)(**(code **)(*piVar3 + 0xc4))((void *)(piVar3), &fStack_18,uStack_8,uStack_4);
        if (*(float *)(iVar2 + 8) <= *pfVar4 && *pfVar4 != *(float *)(iVar2 + 8)) {
          fStack_1c = (fStack_1c - *(float *)(param_1 + 0x6c) * 2.0) - (fStack_14 - fStack_1c);
        }
        if (*(float *)(iVar2 + 0xc) <= pfVar4[1] && pfVar4[1] != *(float *)(iVar2 + 0xc)) {
          fStack_18 = (fStack_18 - *(float *)(param_1 + 0x70) * 2.0) - (afStack_10[0] - fStack_18);
        }
        (**(code **)(*piVar1 + 0x70))((void *)(piVar1), fStack_1c,fStack_18);
      }
    }
  }
  return;
}
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef afStack_10
#undef uStack_8
#undef uStack_4

// FUN_00828250 @ 0x00828250 (SporeApp(V2).c:643177) [frame, regvars, vcall_this]
uint FUN_00828250(int param_1)
{
  GHIDRA_FRAME(0x10);
  void *this;
  undefined4 in_EAX;
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  if (*(char *)(param_1 + 0x44) != '\0') {
    return CONCAT31((int3)((uint)in_EAX >> 8),*(undefined1 *)(param_1 + 0x44));
  }
  local_c[2] = *(undefined4 *)(param_1 + 0x28);
  local_c[0] = *(int *)(param_1 + 0x24);
  this = (void *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0x68) = 0x7149f2ca;
  local_c[1] = 0x510a95b;
  uVar1 = cSPUILayout_Init(this,local_c,'\0',0x5b598fa);
  *(char *)(param_1 + 0x44) = (char)uVar1;
  if ((char)uVar1 != '\0') {
    piVar2 = cSPUILayout_FindWindowByID(this,*(int *)(param_1 + 0x48),'\x01');
    bVar8 = false;
    piVar3 = piVar2;
    piVar4 = piVar2;
    if (piVar2 == (int *)0x0) {
      piVar3 = (int *)cSPUILayout_GetObjects((int)this);
      iVar7 = 0;
      iVar6 = piVar3[1] - *piVar3 >> 2;
      if (0 < iVar6) {
        do {
          piVar4 = (int *)(**(code **)(**(int **)(*piVar3 + iVar7 * 4) + 0xc))((void *)(*(int *)(*piVar3 + iVar7 * 4)), 0xeeee8218);
          if (piVar4 != (int *)0x0) {
            piVar3 = (int *)(**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
            *(int **)(param_1 + 0x48) = piVar3;
            goto LAB_00828316;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar6);
        piVar3 = (int *)0x0;
        piVar4 = piVar2;
      }
LAB_00828316: ;
      bVar8 = piVar4 == (int *)0x0;
    }
    *(bool *)(param_1 + 0x44) = !bVar8;
    if (piVar4 == (int *)0x0) {
      return CONCAT31((int3)((uint)piVar3 >> 8),!bVar8);
    }
    uVar5 = (**(code **)(*piVar4 + 0x104))((void *)(piVar4), param_1);
    uVar1 = CONCAT31((int3)((uint)uVar5 >> 8),*(undefined1 *)(param_1 + 0x44));
  }
  return uVar1;
}
#undef local_c

// FUN_008283a0 @ 0x008283a0 (SporeApp(V2).c:643260) [vcall_this]
void FUN_008283a0(void *this, double param_1_, double param_2_, double param_3_, double param_4_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  int *piVar1;
  
  *(float *)((int)this + 0x6c) = param_3;
  *(float *)((int)this + 0x70) = param_4;
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0xc),*(int *)((int)this + 0x48),'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x70))((void *)(piVar1), param_1 + param_3,param_2 + param_4);
    FUN_00828110((int)this);
  }
  return;
}

// FUN_00828670 @ 0x00828670 (SporeApp(V2).c:643445)
void FUN_00828670(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01419e48;
  param_1[1] = &PTR_LAB_01419e38;
  FUN_00811ad0(param_1 + 3,'\x01');
  FUN_00828410(param_1[0xb],param_1[0xc]);
  if (param_1[0xb] != 0) {
    FUN_00f47380(param_1[0xb]);
  }
  FUN_00811fe0(param_1 + 3);
  param_1[1] = &PTR_FUN_013ec458;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_008286d0 @ 0x008286d0 (SporeApp(V2).c:643463)
undefined4 * FUN_008286d0(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_01419e48;
  param_1[1] = &PTR_LAB_01419e38;
  cSPUILayout_cSPUILayout(param_1 + 3);
  param_1[9] = 0xffffffff;
  param_1[10] = 0xffffffff;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0x3f800000;
  FUN_0093a560(param_1 + 0x14,5,'\0');
  param_1[0x1a] = 0x7149f2ca;
  *(undefined1 *)(param_1 + 0x1d) = 1;
  return param_1;
}

// FUN_00828740 @ 0x00828740 (SporeApp(V2).c:643487) [ci_lift, frame, reloc_const, vcall_this, vcall_unknown_this]
#undef DAT_015d1168
#define DAT_015d1168 (*(float *)GIMG(0x15d1168))
void FUN_00828740_ghidra(int param_1)
{
  GHIDRA_FRAME(0xb0);
  ushort uVar1;
  short sVar2;
  int iVar3;
  undefined8 uVar4;
  char cVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  uint *puVar9;
  undefined4 uVar10;
  float *pfVar11;
  code *pcVar12;
  int *piVar13;
  int *piVar14;
  longlong lVar15;
  float fVar16;
#define local_b0 GHIDRA_FVAR(LARGE_INTEGER, 0xb0)
#define local_a8 GHIDRA_FARR(int, [4], 0xa8)
#define local_98 GHIDRA_FVAR(ushort, 0x98)
#define local_96 GHIDRA_FVAR(undefined2, 0x96)
#define apfStack_94 GHIDRA_FARR(float *, [4], 0x94)
#define uStack_84 GHIDRA_FVAR(ushort, 0x84)
#define sStack_82 GHIDRA_FVAR(short, 0x82)
#define awStack_80 GHIDRA_FARR(wchar_t, [62], 0x80)
  
  piVar14 = *(int **)(param_1 + 0x30);
  piVar13 = *(int **)(param_1 + 0x2c);
  local_b0.s.LowPart = (DWORD)piVar14;
  if (*(int **)(param_1 + 0x2c) != piVar14) {
    do {
      iVar3 = *piVar13;
      piVar14 = piVar13 + 8;
      if ((piVar13[7] & 5U) != 0) {
        piVar13[7] = piVar13[7] & 0xfffffffb;
        piVar8 = piVar13 + 2;
        local_98 = 0;
        local_96 = 0;
        if (*(short *)((int)piVar13 + 0x1a) == 0x1d00) {
          if ((*(byte *)(piVar13 + 6) & 0x30) == 0) {
            puVar6 = (undefined4 *)(-(uint)(*(short *)((int)piVar13 + 0x1a) != 0) & (uint)piVar8);
          }
          else {
            puVar6 = (undefined4 *)*piVar8;
          }
          if (((code *)*puVar6 != (code *)0x0) &&
             (cVar5 = (*(code *)*puVar6)(local_a8,puVar6[1]), cVar5 != '\0')) {
            piVar8 = local_a8;
            goto LAB_008287d3;
          }
        }
        else {
LAB_008287d3: ;
          piVar7 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xc),iVar3,'\x01');
          if (piVar7 != (int *)0x0) {
            uVar1 = *(ushort *)((int)piVar8 + 0x12);
            if ((uVar1 < 0xf) && (5 < uVar1)) {
              uStack_84 = 2;
              sStack_82 = 0xd;
              FUN_00542b80(apfStack_94,piVar8);
              if ((sStack_82 == 0xd) || (sStack_82 == 0x10)) {
                pfVar11 = apfStack_94[0];
                if ((uStack_84 & 0x30) == 0) {
                  pfVar11 = (float *)(-(uint)(sStack_82 != 0) & (uint)apfStack_94);
                }
              }
              else {
                pfVar11 = (float *)&DAT_015d1168;
              }
              fVar16 = *pfVar11;
              if ((uStack_84 & 4) != 0) {
                FUN_0093db80(apfStack_94,'\0');
              }
              piVar8 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0x10edf11);
              if (((*(byte *)(piVar13 + 7) & 2) == 0) || (piVar8 == (int *)0x0)) {
                FUN_00881ea0((double)fVar16,awStack_80,0x20,((int)GIMG(0x13ec5a0)));
                (**(code **)(*piVar7 + 0x80))((void *)(piVar7), awStack_80);
              }
              else {
                if (fVar16 <= 100.0) {
                  if (0.0 <= fVar16) {
                    pcVar12 = *(code **)(*piVar8 + 4);
                  }
                  else {
                    fVar16 = 0.0;
                    pcVar12 = *(code **)(*piVar8 + 4);
                  }
                }
                else {
                  fVar16 = 100.0;
                  pcVar12 = *(code **)(*piVar8 + 4);
                }
LAB_008289c8: ;
                (*pcVar12)(fVar16);
              }
            }
            else {
              if (uVar1 != 0x22) {
                if ((uVar1 == 0x13) || (uVar1 == 0x10)) {
                  if ((*(byte *)(piVar8 + 4) & 0x30) == 0) {
                    pfVar11 = (float *)(-(uint)(uVar1 != 0) & (uint)piVar8);
                  }
                  else {
                    pfVar11 = (float *)*piVar8;
                  }
                }
                else {
                  pfVar11 = (float *)FUN_0068a2e0();
                }
                fVar16 = *pfVar11;
                pcVar12 = *(code **)(*piVar7 + 0x80);
                goto LAB_008289c8;
              }
              FUN_006b5060(apfStack_94);
              sVar2 = *(short *)((int)piVar8 + 0x12);
              if ((sVar2 == 0x22) || (sVar2 == 0x10)) {
                if ((*(byte *)(piVar8 + 4) & 0x30) == 0) {
                  puVar9 = (uint *)(-(uint)(sVar2 != 0) & (uint)piVar8);
                }
                else {
                  puVar9 = (uint *)*piVar8;
                }
              }
              else {
                puVar9 = (uint *)FUN_006bb660();
              }
              FUN_006b56d0(puVar9,apfStack_94);
              iVar3 = *piVar7;
              uVar10 = SP_cString_c_str((int)apfStack_94);
              (**(code **)(iVar3 + 0x80))(uVar10);
              SP_cString_cString((int *)apfStack_94);
            }
          }
        }
        if ((local_98 & 4) != 0) {
          FUN_0093db80(local_a8,'\0');
        }
      }
      piVar13 = piVar14;
    } while (piVar14 != (int *)local_b0.s.LowPart);
  }
  puVar9 = (uint *)(param_1 + 0x50);
  if (*(int *)(param_1 + 0x60) == 1) {
    uVar4 = rdtsc();
    *puVar9 = (uint)uVar4;
    *(int *)(param_1 + 0x54) = (int)((ulonglong)uVar4 >> 0x20);
  }
  else {
    QueryPerformanceCounter(&local_b0);
    *puVar9 = local_b0.s.LowPart;
    *(LONG *)(param_1 + 0x54) = local_b0.s.HighPart;
  }
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  lVar15 = FUN_0093a3a0(puVar9);
  *(float *)(param_1 + 0x68) = (float)lVar15 * *(float *)(param_1 + 100);
  return;
}
#undef local_b0
#undef local_a8
#undef local_98
#undef local_96
#undef apfStack_94
#undef uStack_84
#undef sStack_82
#undef awStack_80
#undef DAT_015d1168
#define DAT_015d1168 (*(undefined4 *)GIMG(0x15d1168))
