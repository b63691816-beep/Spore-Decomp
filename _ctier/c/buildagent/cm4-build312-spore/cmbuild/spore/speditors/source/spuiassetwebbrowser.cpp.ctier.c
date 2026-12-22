/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0065b1b0 @ 0x0065b1b0 (SporeApp(V2).c:323618) [vcall_this]
undefined4 FUN_0065b1b0(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    piVar1 = (int *)SP_MessageServer();
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1 + 8,0xd4231540,0xffffd8f1);
  }
  uVar2 = FUN_00997140(param_1 + 0x20);
  if (*(void **)(param_1 + 0x14) != (void *)0x0) {
    uVar2 = FUN_00811ad0(*(void **)(param_1 + 0x14),'\x01');
    piVar1 = *(int **)(param_1 + 0x14);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      uVar2 = (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  if (*(int **)(param_1 + 0x98) != (int *)0x0) {
    uVar2 = (**(code **)(**(int **)(param_1 + 0x98) + 0x108))((void *)(*(int *)(param_1 + 0x98)), param_1);
    piVar1 = *(int **)(param_1 + 0x98);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x98) = 0;
      uVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int *)(param_1 + 0xa0) != 0) {
    uVar2 = FUN_005febf0(*(int *)(param_1 + 0xa0));
    piVar1 = *(int **)(param_1 + 0xa0);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xa0) = 0;
      uVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(char *)(param_1 + 0x94) != '\0') {
    piVar1 = (int *)SP_MessageServer();
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1 + 8,0x3d1cd0b,0xffffd8f1);
    piVar1 = (int *)SP_MessageServer();
    uVar2 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1 + 8,0x3ffd8c9,0xffffd8f1);
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_0065b2a0 @ 0x0065b2a0 (SporeApp(V2).c:323664) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_0065b2a0_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  int *piVar2;
  
  if (*(int *)((int)this + 0x9c) != 0) {
    if (param_1 == '\0') {
      if (*(char *)((int)this + 0x94) != '\0') {
        iVar1 = (int)this + 8;
        piVar2 = (int *)SP_MessageServer();
        (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar1,0x3d1cd0b,0xffffd8f1);
        piVar2 = (int *)SP_MessageServer();
        (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar1,0x3ffd8c9,0xffffd8f1);
        piVar2 = (int *)SP_MessageServer();
        (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar1,0x3b60b3ad,0xffffd8f1);
        *(undefined1 *)((int)this + 0x94) = 0;
      }
    }
    else if (*(char *)((int)this + 0x94) == '\0') {
      iVar1 = (int)this + 8;
      piVar2 = (int *)SP_MessageServer();
      (**(code **)(*piVar2 + 0x24))((void *)(piVar2), iVar1,0x3d1cd0b);
      piVar2 = (int *)SP_MessageServer();
      (**(code **)(*piVar2 + 0x24))((void *)(piVar2), iVar1,0x3ffd8c9);
      piVar2 = (int *)SP_MessageServer();
      (**(code **)(*piVar2 + 0x24))((void *)(piVar2), iVar1,0x3b60b3ad);
      *(undefined1 *)((int)this + 0x94) = 1;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0065b6b0 @ 0x0065b6b0 (SporeApp(V2).c:323859) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_0065b6b0_ghidra(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  void *pvVar7;
  int iVar8;
  int *unaff_EBP;
  undefined4 uVar9;
#define local_18 GHIDRA_FARR(undefined1, [24], 0x18)
  
  if (*(int *)((int)this + 0xa4) == 3) {
    if (param_2 == 0x6163290) {
      iVar1 = FUN_0067cb30();
      param_2 = 0;
      iVar2 = FUN_005fed70(*(int *)((int)this + 0x9c));
      if (iVar2 == 0) {
        piVar3 = (int *)SP_MessageServer();
        uVar4 = EA_Hash_FNV1_String8((byte *)GIMG(0x13ffe6c),0x811c9dc5,1);
        FUN_00666af0(local_18,uVar4);
        (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0xb3d53f95,local_18,0);
        piVar3 = (int *)SP_MessageServer();
        iVar1 = *piVar3;
        uVar9 = 0;
        uVar5 = FUN_008e7f80(*(int *)((int)this + 0x9c));
        (**(code **)(iVar1 + 0x14))(0x639cceb,uVar5,uVar9);
        if (unaff_EBP != (int *)0x0) {
          (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
          *(undefined4 *)((int)this + 0xa4) = 0;
          return;
        }
      }
      else {
        iVar6 = FUN_005fed70(*(int *)((int)this + 0x9c));
        iVar2 = *(int *)(iVar1 + 0xb4);
        iVar8 = *(int *)(iVar1 + 0xb8) - iVar2;
        iVar1 = iVar8 >> 0x1f;
        iVar8 = iVar8 / 0x70 + iVar1;
        if ((iVar8 != iVar1) && (uVar4 = 0, iVar8 != iVar1)) {
          do {
            if (*(int *)(iVar2 + 0x68) != 7) {
              if (param_2 == iVar6 + -1) {
                param_2 = FUN_005467e0(iVar2);
                piVar3 = (int *)SP_MessageServer();
                (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x6255f5e,&param_2,0);
                piVar3 = (int *)SP_MessageServer();
                iVar1 = *piVar3;
                uVar9 = 0;
                uVar5 = FUN_008e7f80(*(int *)((int)this + 0x9c));
                (**(code **)(iVar1 + 0x14))(0x639cceb,uVar5,uVar9);
                *(undefined4 *)((int)this + 0xa4) = 0;
                return;
              }
              param_2 = param_2 + 1;
            }
            uVar4 = uVar4 + 1;
            iVar2 = iVar2 + 0x70;
          } while (uVar4 < (uint)(iVar8 - iVar1));
          *(undefined4 *)((int)this + 0xa4) = 0;
          return;
        }
      }
    }
  }
  else if ((param_2 == 0x5107b1a) && (iVar1 = FUN_0067cb30(), iVar1 != 0)) {
    if (*(int *)((int)this + 0xa4) == 1) {
      piVar3 = *(int **)((int)this + 0x80);
      pvVar7 = (void *)FUN_0067cb30();
      FUN_00610780(pvVar7,piVar3);
      *(undefined4 *)((int)this + 0xa4) = 0;
      return;
    }
    if (*(int *)((int)this + 0xa4) == 2) {
      piVar3 = *(int **)((int)this + 0x80);
      pvVar7 = (void *)FUN_0067cb30();
      FUN_00610810(pvVar7,piVar3);
    }
  }
  *(undefined4 *)((int)this + 0xa4) = 0;
  return;
}
#undef local_18

// FUN_0065bac0 @ 0x0065bac0 (SporeApp(V2).c:324049) [regvars, vcall_this]
uint FUN_0065bac0(void *this, int *param_1, uint param_2)
{
  int *piVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined3 extraout_var;
  uint uVar5;
  
  XHTMLFrameSet_SetCursors((void *)((int)this + 0x20),0x1002,0x1006,0x1003,0x1024);
  *(uint *)((int)this + 0x1c) = param_2;
  if (param_2 == 0) {
    piVar3 = (int *)SP_MessageServer();
    param_2 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3), (int)this + 8,0xd4231540);
  }
  piVar3 = *(int **)((int)this + 0x98);
  if (param_1 != piVar3) {
    if (param_1 != (int *)0x0) {
      param_2 = (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x98) = param_1;
    if (piVar3 != (int *)0x0) {
      param_2 = (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  if (*(int *)((int)this + 0x98) != 0) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x50,&DAT_013f6b3c,0);
    if (puVar4 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = FUN_005feff0(puVar4);
    }
    piVar1 = *(int **)((int)this + 0xa0);
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      *(int **)((int)this + 0xa0) = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    FUN_005feea0(*(void **)((int)this + 0xa0),(int)this + 4);
    if (*(int *)((int)this + 0x1c) == 1) {
      FUN_0065b5f0((int)this);
      return (uint)(*(int *)((int)this + 0x9c) != 0);
    }
    (**(code **)(*param_1 + 0x104))((void *)(param_1), this);
    bVar2 = FUN_009979f0((void *)((int)this + 0x20),param_1,0x5406873);
    param_2 = CONCAT31(extraout_var,bVar2);
    if (bVar2) {
      uVar5 = FUN_00996d40((void *)((int)this + 0x20),(ushort *)PTR_u_WebFrame_0152657c);
      if (uVar5 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(uVar5 + 4);
      }
      FUN_00b5f950((int *)((int)this + 0x9c),piVar3);
      return (uint)(*(int *)((int)this + 0x9c) != 0);
    }
  }
  return param_2 & 0xffffff00;
}

// FUN_0065bc20 @ 0x0065bc20 (SporeApp(V2).c:324118) [frame, regvars]
uint FUN_0065bc20(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
  uint in_EAX;
  undefined4 uVar1;
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  if (*(int *)((int)this + 0x9c) != 0) {
    local_10 = &_Src_01667bac;
    local_c = &_Src_01667bac;
    local_8 = &DAT_01667bae;
    FUN_006214c0(param_1,&local_10);
    uVar1 = FUN_00997730((void *)((int)this + 0x20),*(int **)((int)this + 0x9c),local_10,
                         (ushort *)0x0,0);
    if ((2 < (int)((int)local_8 - (int)local_10 & 0xfffffffeU)) && (local_10 != (undefined *)0x0)) {
      local_10 = (undefined *)FUN_00f47380((int)local_10);
    }
    return CONCAT31((int3)((uint)local_10 >> 8),(char)uVar1);
  }
  return in_EAX & 0xffffff00;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_0065bf20 @ 0x0065bf20 (SporeApp(V2).c:324250) [ci_lift, frame, regvars, stackref, vcall_this]
#undef PTR_u__asset__01526588
#undef PTR_u_spore__01526594
#undef PTR_u_sporecast__01526580
#undef PTR_u_sporeprofile__01526590
#undef PTR_u_unsubscribe__01526584
#define PTR_u__asset__01526588 (*(undefined4 *)GIMG(0x1526588))
#define PTR_u_spore__01526594 (*(undefined4 *)GIMG(0x1526594))
#define PTR_u_sporecast__01526580 (*(undefined4 *)GIMG(0x1526580))
#define PTR_u_sporeprofile__01526590 (*(undefined4 *)GIMG(0x1526590))
#define PTR_u_unsubscribe__01526584 (*(undefined4 *)GIMG(0x1526584))
uint FUN_0065bf20_ghidra(void *this, undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffe8;
  wint_t *pwVar1;
  wchar_t wVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  wchar_t *pwVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int *piVar10;
  void *this_00;
  uint3 extraout_var;
  undefined3 extraout_var_00;
  wchar_t *pwVar11;
  longlong lVar12;
  uint uVar13;
  undefined4 *puVar14;
#define local_10 GHIDRA_FVAR(longlong, 0x10)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  pwVar6 = (wchar_t *)*param_2;
  if (pwVar6 == *(wchar_t **)((int)this + 0x9c)) {
    iVar5 = param_2[2];
    if (iVar5 == 0x3326e8a) {
      piVar10 = (int *)param_2[6];
      pwVar6 = (wchar_t *)0x0;
      if ((wchar_t *)*piVar10 != (wchar_t *)0x0) {
        iVar5 = wcsncmp((wchar_t *)*piVar10,(wchar_t *)PTR_u_sporecast__01526580,
                        (size_t)DAT_015fa2b8);
        pwVar11 = (wchar_t *)*piVar10;
        if (iVar5 == 0) {
          pwVar6 = pwVar11;
          do {
            wVar2 = *pwVar6;
            pwVar6 = pwVar6 + 1;
          } while (wVar2 != L'\0');
          pwVar6 = (wchar_t *)((int)pwVar6 - (int)(pwVar11 + 1) >> 1);
          if (DAT_015fa2b8 < pwVar6) {
            iVar5 = wcsncmp(pwVar11 + (int)DAT_015fa2b8,(wchar_t *)PTR_u_unsubscribe__01526584,
                            DAT_015fa22c);
            if (iVar5 == 0) {
              iVar5 = *piVar10;
              iVar7 = DAT_015fa22c + (int)DAT_015fa2b8;
              puVar14 = (undefined4 *)((int)this + 0x84);
              if ((undefined1 *)*puVar14 != *(undefined1 **)((int)this + 0x88)) {
                *(undefined1 *)*puVar14 = 0;
                *(undefined4 *)((int)this + 0x88) = *puVar14;
              }
              FUN_00472fe0(puVar14,&DAT_013ef064);
              local_10 = 0x1667bac01667bac;
              *(undefined4 *)((int)this + 0xa8) = 2;
              local_8 = &DAT_01667bae;
              uVar8 = FUN_0065be20((short *)(iVar5 + iVar7 * 2),(undefined4 *)&local_10);
              if ((char)uVar8 == '\0') {
                puVar14 = (undefined4 *)&DAT_01526914;
LAB_0065c080: ;
                cVar3 = FUN_00809db0((int)this + 4,puVar14);
                uVar8 = FUN_00933960((int *)&local_10);
                return CONCAT31((int3)((uint)uVar8 >> 8),cVar3);
              }
              uVar13 = 0xffffffff;
              uVar9 = FUN_0065bcb0(puVar14,(char *)&_SubStr_013ffec4,0xffffffff);
              FUN_0061e200(puVar14,uVar9,uVar13);
              piVar10 = (int *)FUN_0067de40();
              piVar10 = (int *)(**(code **)(*piVar10 + 0x20))((void *)(piVar10));
              (**(code **)(*piVar10 + 0x34))((void *)(piVar10), (undefined4)local_10,0);
              FUN_00809db0((int)this + 4,(undefined4 *)&DAT_0152692c);
              pwVar6 = (wchar_t *)FUN_00933960((int *)&stack0xffffffe8);
            }
            else {
              pwVar11 = (wchar_t *)(*piVar10 + (int)DAT_015fa2b8 * 2);
              pwVar6 = wcsstr(pwVar11,(wchar_t *)PTR_u__asset__01526588);
              if (pwVar6 == (wchar_t *)0x0) {
                puVar14 = (undefined4 *)((int)this + 0x84);
                if (*(undefined1 **)((int)this + 0x84) != *(undefined1 **)((int)this + 0x88)) {
                  **(undefined1 **)((int)this + 0x84) = 0;
                  *(undefined4 *)((int)this + 0x88) = *puVar14;
                }
                FUN_00472fe0(puVar14,&DAT_013ef064);
                *(undefined4 *)((int)this + 0xa8) = 1;
                local_10 = 0x1667bac01667bac;
                local_8 = &DAT_01667bae;
                uVar8 = FUN_0065be20(pwVar11,(undefined4 *)&local_10);
                if ((char)uVar8 == '\0') {
                  puVar14 = (undefined4 *)&DAT_01526908;
                }
                else {
                  uVar13 = 0xffffffff;
                  uVar9 = FUN_0065bcb0(puVar14,(char *)&_SubStr_013ffec4,0xffffffff);
                  FUN_0061e200(puVar14,uVar9,uVar13);
                  piVar10 = (int *)FUN_0067de40();
                  piVar10 = (int *)(**(code **)(*piVar10 + 0x20))((void *)(piVar10));
                  (**(code **)(*piVar10 + 0x34))((void *)(piVar10), (undefined4)local_10,0);
                  puVar14 = (undefined4 *)&DAT_01526920;
                }
                goto LAB_0065c080;
              }
              pwVar11 = pwVar6;
              do {
                wVar2 = *pwVar11;
                pwVar11 = pwVar11 + 1;
              } while (wVar2 != L'\0');
              if (DAT_015fa2a0 < (uint)((int)pwVar11 - (int)(pwVar6 + 1) >> 1)) {
                lVar12 = FUN_0092d710((wint_t *)(pwVar6 + DAT_015fa2a0),(undefined4 *)0x0,10);
                FUN_005ff180(*(int *)((int)this + 0xa0));
                uVar9 = FUN_0065b440(this,(int)lVar12,(int)((ulonglong)lVar12 >> 0x20));
                return uVar9 & 0xffffff00;
              }
            }
          }
        }
        else {
          iVar5 = wcsncmp(pwVar11,(wchar_t *)PTR_u_spore__01526594,DAT_015fa2b4);
          if (iVar5 == 0) {
            pwVar11 = (wchar_t *)*piVar10 + DAT_015fa2b4;
            pwVar6 = (wchar_t *)0x0;
            if (pwVar11 != (wchar_t *)0x0) {
              lVar12 = FUN_0092d710((wint_t *)pwVar11,(undefined4 *)0x0,10);
              local_10 = 0;
              local_8 = (undefined2 *)0x0;
              iVar5 = FUN_0067cb30();
              iVar7 = (int)((ulonglong)lVar12 >> 0x20);
              uVar8 = FUN_0054e460(*(void **)(iVar5 + 0x58),(uint)lVar12,iVar7,
                                   (undefined4 *)&local_10);
              if ((char)uVar8 == '\0') {
LAB_0065c269: ;
                piVar10 = (int *)SP_MessageServer();
                (**(code **)(*piVar10 + 0x14))((void *)(piVar10), 0x66fcce4,0,0);
                this_00 = (void *)FUN_0067cb30();
                uVar9 = FUN_006108a0(this_00,(int *)lVar12,(int)((ulonglong)lVar12 >> 0x20));
                return uVar9 & 0xffffff00;
              }
              iVar5 = FUN_0067cb30();
              bVar4 = FUN_0054e740(*(int *)(iVar5 + 0x58));
              if (!bVar4) {
                piVar10 = (int *)FUN_0067dcd0();
                cVar3 = (**(code **)(*piVar10 + 0xc))((void *)(piVar10), &local_10,0,0,0,0,0);
                if (cVar3 == '\0') {
                  iVar5 = FUN_0067cb30();
                  SP_Pollen_PollinatorAssetDirectory_PurgeAssetById(*(void **)(iVar5 + 0x58),(uint)lVar12,iVar7,'\x01');
                  goto LAB_0065c269;
                }
              }
              FUN_00809db0(0,(undefined4 *)&DAT_01526938);
              return (uint)extraout_var << 8;
            }
          }
          else {
            iVar5 = wcsncmp((wchar_t *)*piVar10,(wchar_t *)PTR_u_sporeprofile__01526590,DAT_015fa3f4
                           );
            if (iVar5 != 0) {
              uVar9 = FUN_00997730((void *)((int)this + 0x20),(int *)*param_2,*piVar10,
                                   (ushort *)piVar10[1],0);
              return uVar9;
            }
            pwVar1 = (wint_t *)(*piVar10 + DAT_015fa3f4 * 2);
            pwVar6 = (wchar_t *)0x0;
            if (pwVar1 != (wint_t *)0x0) {
              local_10 = FUN_0092d710(pwVar1,(undefined4 *)0x0,10);
              piVar10 = (int *)SP_MessageServer();
              uVar9 = (**(code **)(*piVar10 + 0x14))((void *)(piVar10), 0x6299932,&local_10,0);
              return uVar9 & 0xffffff00;
            }
          }
        }
      }
    }
    else {
      if (iVar5 == 0x3326e8b) {
        uVar9 = FUN_009978b0((void *)((int)this + 0x20),(int *)pwVar6,(void *)param_2[6]);
        return uVar9;
      }
      if (iVar5 == 0x43b0aee) {
        FUN_00809db0(0,(undefined4 *)&DAT_015268fc);
        return CONCAT31(extraout_var_00,1);
      }
    }
  }
  else if ((param_2[2] == 0x287259f6) && (param_2[3] == 0x629c188)) {
    piVar10 = (int *)SP_MessageServer();
    uVar8 = (**(code **)(*piVar10 + 0x14))((void *)(piVar10), 0x62d7860,0,0);
    return CONCAT31((int3)((uint)uVar8 >> 8),1);
  }
  return (uint)pwVar6 & 0xffffff00;
}
#undef local_10
#undef local_8
#undef PTR_u__asset__01526588
#undef PTR_u_spore__01526594
#undef PTR_u_sporecast__01526580
#undef PTR_u_sporeprofile__01526590
#undef PTR_u_unsubscribe__01526584
