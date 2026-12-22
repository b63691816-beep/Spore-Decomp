/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_004bd850 @ 0x004bd850 (SporeApp(V2).c:89826)
uint FUN_004bd850(uint param_1)
{
  if (param_1 < 0x6fd7d546) {
    if (param_1 == 0x6fd7d545) {
      return 0x40606000;
    }
    if (param_1 < 0x3d0706db) {
      if (param_1 == 0x3d0706da) {
        return DAT_015d86d8;
      }
      if (param_1 == 0x326ba4c4) {
        return DAT_015d860c;
      }
      if (param_1 == 0x3673ceff) {
        return DAT_015d884c;
      }
    }
    else {
      if (param_1 == 0x3d644e05) {
        return DAT_015d87bc;
      }
      if (param_1 == 0x46f485f5) {
        return DAT_015d8608;
      }
    }
  }
  else if (param_1 < 0xe67cff29) {
    if (param_1 == 0xe67cff28) {
      return DAT_015d86fc;
    }
    if (param_1 == 0x8c6f7366) {
      return DAT_015d8a40;
    }
    if (param_1 == 0x9735dda7) {
      return DAT_015d86d8;
    }
  }
  else {
    if (param_1 == 0xf1fac055) {
      return DAT_015d860c;
    }
    if (param_1 == 0xffbbdaee) {
      return DAT_015d86e4;
    }
  }
  return param_1;
}

// FUN_004be9c0 @ 0x004be9c0 (SporeApp(V2).c:90477) [frame]
uint FUN_004be9c0(void *param_1)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  uint uVar2;
#define local_c GHIDRA_FVAR(ulong, 0xc)
#define local_8 GHIDRA_FVAR(ulong, 0x8)
  
  puVar1 = (uint *)(*(int *)((int)param_1 + 0x3aa4) * 0x1d8 +
                   *(int *)(*(int *)((int)param_1 + 0x3aa0) + 0x98));
  local_8 = 0xffffffff;
  local_c = 0xffffffff;
  uVar2 = FUN_004be380(param_1,&local_8);
  if (((uVar2 & 0xff) != 0) && (uVar2 = FUN_004be380(param_1,&local_c), (uVar2 & 0xff) != 0)) {
    uVar2 = FUN_004bd850(local_8);
    *puVar1 = uVar2;
    uVar2 = UpdateInstanceFromOldIDs(local_c);
    puVar1[1] = uVar2;
    return CONCAT31((int3)(uVar2 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}
#undef local_c
#undef local_8

// FUN_00589ce0 @ 0x00589ce0 (SporeApp(V2).c:190733) [ci_lift, frame, regvars, reloc_const_scaled, stackref, vcall_this, vcall_unknown_this]
#undef DAT_015dac10
#undef DAT_015eebec
#define DAT_015dac10 (*(uint *)GIMG(0x15dac10))
#define DAT_015eebec (*(undefined4 *)GIMG(0x15eebec))
void FUN_00589ce0_ghidra(void *this, ushort *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffbc;
  ushort uVar1;
  char cVar2;
  bool bVar3;
  short *psVar4;
  ushort *puVar5;
  uint uVar6;
  ushort *puVar7;
  int *piVar8;
  void *pvVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int iVar12;
  short *psVar13;
  int iVar14;
  ushort **ppuVar15;
  void *extraout_ECX;
  void *extraout_ECX_00;
  undefined4 extraout_EDX;
  ushort *puVar16;
  undefined4 unaff_EDI;
  undefined4 uVar17;
#define local_38 GHIDRA_FVAR(ushort *, 0x38)
#define local_34 GHIDRA_FARR(ushort *, [4], 0x34)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(ushort *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
  
  if (*(char *)((int)this + 0x2b0) == '\0') {
    return;
  }
  local_20 = (ushort *)0x0;
  local_1c = 0;
  local_18 = 0;
  FUN_00579a90(&local_20,(short *)param_1);
  puVar16 = local_20;
  psVar13 = &DAT_013f5ca8;
  do {
    psVar4 = psVar13;
    psVar13 = psVar4 + 1;
  } while (*psVar13 != 0);
  iVar14 = local_1c - (int)local_20 >> 1;
  local_38 = (ushort *)0xffffffff;
  if (iVar14 != 0) {
    local_34[0] = (ushort *)(iVar14 + -1);
    puVar5 = (ushort *)
             CharTypeStringRFindFirstOf((int)(local_20 + iVar14),(int)local_20,&DAT_013f5ca8,
                          &DAT_013f5ca8 + ((int)(psVar4 + -(int)(((uint)GIMG(0x13f5ca8) - 0x2u) / 2u)) >> 1));
    if (puVar5 != puVar16) {
      iVar14 = (int)puVar5 + (-2 - (int)puVar16) >> 1;
      goto LAB_00589d7b;
    }
  }
  iVar14 = -1;
LAB_00589d7b: ;
  WString_Erase(&local_20,0,iVar14 + 1);
  puVar16 = local_20;
  if ((local_1c - (int)local_20 & 0xfffffffeU) == 6) {
    piVar8 = *(int **)((int)this + 0x1b8);
    if (piVar8 != (int *)((int)this + 0x1b4)) {
      local_38 = (ushort *)0x3;
      do {
        uVar6 = piVar8[4];
        if (uVar6 == 0) {
          uVar6 = *(uint *)((int)this + 0x2a8);
        }
        puVar7 = (ushort *)FUN_004bb490(uVar6);
        uVar1 = *puVar7;
        puVar5 = puVar7;
        while (uVar1 != 0) {
          puVar5 = puVar5 + 1;
          uVar1 = *puVar5;
        }
        puVar5 = (ushort *)(((int)puVar5 - (int)puVar7 >> 1) * 2 >> 1);
        local_34[0] = puVar5;
        ppuVar15 = local_34;
        if (2 < (int)puVar5) {
          ppuVar15 = &local_38;
        }
        iVar14 = FUN_00572930(puVar16,puVar7,(int)*ppuVar15);
        if (((iVar14 == 0) && ((int)puVar5 < 4)) && (2 < (int)puVar5)) {
          if (piVar8 != (int *)((int)this + 0x1b4)) {
            pvVar9 = (void *)DoAllocateBuckets_e68c90(0x22c,"Editor",0);
            if (pvVar9 == (void *)0x0) {
              local_38 = (ushort *)0x0;
              puVar5 = (ushort *)0x0;
            }
            else {
              puVar5 = (ushort *)FUN_00931da0(pvVar9,(LPCSTR)0x0);
              local_38 = puVar5;
              if (puVar5 != (ushort *)0x0) {
                (**(code **)(*(int *)puVar5 + 4))((void *)(puVar5));
              }
            }
            (**(code **)(*(int *)puVar5 + 0x3c))((void *)(puVar5));
            uVar17 = 0;
            cVar2 = (**(code **)(*(int *)puVar5 + 0x4c))((void *)(puVar5), 1,6,1);
            if (cVar2 != '\0') {
              puVar10 = (undefined4 *)DoAllocateBuckets_e68c90(0xac,"Editor",0);
              if (puVar10 == (undefined4 *)0x0) {
                piStack_10 = (int *)0x0;
                piVar8 = (int *)0x0;
              }
              else {
                piVar8 = FUN_004b9c70(puVar10);
                piStack_10 = piVar8;
                if (piVar8 != (int *)0x0) {
                  (**(code **)*piVar8)((void *)(piVar8));
                }
              }
              puVar10 = (undefined4 *)DoAllocateBuckets_e68c90(0xe0,"Editor",0);
              if (puVar10 == (undefined4 *)0x0) {
                puVar10 = (undefined4 *)0x0;
                pvVar9 = extraout_ECX;
              }
              else {
                puVar10 = FUN_004ab690(puVar10);
                pvVar9 = extraout_ECX_00;
                if (puVar10 != (undefined4 *)0x0) {
                  puVar10[2] = puVar10[2] + 1;
                }
              }
              cVar2 = FUN_004bc6d0(pvVar9,(int *)puVar5,piVar8,-1);
              if ((cVar2 == '\0') || (uVar11 = FUN_004ae3b0(puVar10,piVar8), (char)uVar11 == '\0'))
              {
                puVar5 = param_1;
                FUN_005721b0();
              }
              else {
                if (piVar8 == (int *)0x0) {
                  pvVar9 = (void *)0x0;
                }
                else {
                  pvVar9 = (void *)(**(code **)(*piVar8 + 0xc))((void *)(piVar8), 0x3c609f8);
                }
                FUN_004bac30(pvVar9,&uStack_24,DAT_015dac10);
                bVar3 = FUN_004f3d60();
                if (bVar3) {
                  iVar14 = FUN_00432f10(*(int *)((int)pvVar9 + 0x18));
                  iVar12 = (**(code **)(*(int *)this + 0x44))((void *)(this));
                  if (iVar14 != iVar12) {
                    puVar5 = param_1;
                    FUN_00579720(this,iVar14,0,0,0);
                    param_1 = puVar5;
                  }
                  piVar8 = (int *)FUN_0067de60();
                  iVar14 = *piVar8;
                  uVar11 = SaveTypeToGroup_d41eb0(*(uint *)((int)this + 0x2a8));
                  (**(code **)(iVar14 + 8))(&stack0xffffffbc,extraout_EDX,uVar11);
                  puVar10[3] = uVar17;
                  puVar10[4] = param_1;
                  puVar10[5] = unaff_EDI;
                  FUN_00586b00(this,puVar10);
                  *(undefined1 *)((int)this + 0x4b0) = 1;
                  *(undefined1 *)((int)this + 0x4b1) = 0;
                  SP_cSPEditorUI_InitTypeGrid(*(int *)((int)this + 0x78));
                  FUN_00586690(this);
                  psVar13 = (short *)(**(code **)(*(int *)((int)this + 0xc) + 4))((void *)((int)this + 0xc));
                  FUN_005d6090(DAT_015eebec,psVar13);
                  FUN_005754c0((int)this);
                  (**(code **)(*(int *)puVar5 + 0x18))((void *)(puVar5));
                }
                else {
                  FUN_0057a960(this,(uint *)&stack0xffffffbc);
                  FUN_005721b0();
                  (**(code **)(*(int *)puVar5 + 0x18))((void *)(puVar5));
                }
              }
              if (puVar10 != (undefined4 *)0x0) {
                iVar14 = puVar10[2];
                puVar10[2] = iVar14 + -1;
                if (iVar14 + -1 == 0) {
                  puVar10[2] = 1;
                  (**(code **)puVar10[1])((void *)(puVar10 + 1), 1);
                }
              }
              puVar16 = local_34[0];
              if (piStack_10 != (int *)0x0) {
                (**(code **)(*piStack_10 + 4))((void *)(piStack_10));
                puVar16 = local_34[0];
              }
            }
            (**(code **)(*(int *)puVar5 + 8))((void *)(puVar5));
          }
          break;
        }
        piVar8 = eastl_RBTreeIncrement(piVar8);
      } while (piVar8 != (int *)((int)this + 0x1b4));
    }
    uVar6 = local_18 - (int)puVar16;
  }
  else {
    uVar6 = local_18 - (int)local_20;
  }
  if ((2 < (int)(uVar6 & 0xfffffffe)) && (puVar16 != (ushort *)0x0)) {
    FUN_00f47380((int)puVar16);
  }
  return;
}
#undef local_38
#undef local_34
#undef uStack_24
#undef local_20
#undef local_1c
#undef local_18
#undef piStack_10
#undef DAT_015dac10
#undef DAT_015eebec
#define DAT_015dac10 (*(undefined4 *)GIMG(0x15dac10))
#define DAT_015eebec (*(undefined * *)GIMG(0x15eebec))

// FUN_005dc310 @ 0x005dc310 (SporeApp(V2).c:235633) [ci_lift, unknown_ret]
undefined4 FUN_005dc310_ghidra(void *this, int param_1)
{
  int *piVar1;
  
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x14),param_1,'\x01');
  if (piVar1 == (int *)0x0) {
    cSPUILayout_FindWindowByID((void *)((int)this + 0x2c),param_1,'\x01');
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005dc340 @ 0x005dc340 (SporeApp(V2).c:235647) [vcall_this]
void FUN_005dc340(void *this, int param_1)
{
  int *piVar1;
  
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x14),param_1,'\x01');
  if (piVar1 == (int *)0x0) {
    piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x2c),param_1,'\x01');
    if (piVar1 == (int *)0x0) {
      return;
    }
  }
                    // WARNING: Could not recover jumptable at 0x005dc377. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
  return;
}

// FUN_005dc380 @ 0x005dc380 (SporeApp(V2).c:235667) [vcall_this]
void FUN_005dc380(int param_1)
{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  if (*(char *)(param_1 + 0x114) == '\0') {
    piVar2 = (int *)SP_MessageServer();
    uVar3 = 0;
    iVar1 = param_1 + 8;
    *(int **)(param_1 + 0x118) = piVar2;
    *(int *)(param_1 + 0x11c) = iVar1;
    *(undefined4 **)(param_1 + 0x120) = &DAT_013f9240;
    *(undefined4 *)(param_1 + 0x124) = 7;
    *(undefined4 *)(param_1 + 0x128) = 0;
    if ((piVar2 != (int *)0x0) && (iVar1 != 0)) {
      do {
        (**(code **)(*piVar2 + 0x24))((void *)(piVar2), iVar1,*(undefined4 *)((int)&DAT_013f9240 + uVar3));
        uVar3 = uVar3 + 4;
      } while (uVar3 < 0x1c);
    }
    *(undefined1 *)(param_1 + 0x114) = 1;
  }
  return;
}

// FUN_005dc400 @ 0x005dc400 (SporeApp(V2).c:235696)
void FUN_005dc400(int param_1)
{
  int *piVar1;
  
  if (*(char *)(param_1 + 0x114) != '\0') {
    piVar1 = *(int **)(param_1 + 0x118);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x118) = 0;
      FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x11c),*(int *)(param_1 + 0x120),
                   *(uint *)(param_1 + 0x124),*(undefined4 *)(param_1 + 0x128));
    }
    *(undefined1 *)(param_1 + 0x114) = 0;
  }
  return;
}

// FUN_005dc450 @ 0x005dc450 (SporeApp(V2).c:235715)
undefined1 FUN_005dc450(int param_1)
{
  return *(undefined1 *)(param_1 + 0xa1);
}

// FUN_005dc460 @ 0x005dc460 (SporeApp(V2).c:235723) [vcall_this]
void FUN_005dc460(void *this, undefined4 param_1)
{
  int *piVar1;
  
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x14),0x3088953b,'\x01');
  if ((piVar1 == (int *)0x0) &&
     (piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x2c),0x3088953b,'\x01'), piVar1 == (int *)0x0)) {
    return;
  }
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x14),0x3088953b,'\x01');
  if (piVar1 == (int *)0x0) {
    piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x2c),0x3088953b,'\x01');
  }
  (**(code **)(*piVar1 + 0x80))((void *)(piVar1), param_1);
  *(undefined4 *)((int)this + 0x98) = 7000;
  return;
}

// FUN_005dc610 @ 0x005dc610 (SporeApp(V2).c:235821) [vcall_this]
void FUN_005dc610(void *this, int param_1, undefined4 param_2)
{
  int *piVar1;
  
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x14),param_1,'\x01');
  if (piVar1 == (int *)0x0) {
    piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x2c),param_1,'\x01');
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,param_2);
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 0x10,(char)param_2 == '\0');
    if ((char)param_2 != '\0') {
      (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), 0xffffffff);
      (**(code **)(*piVar1 + 0x94))((void *)(piVar1));
      return;
    }
    (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), 0xa0a0a0a0);
    (**(code **)(*piVar1 + 0x94))((void *)(piVar1));
  }
  return;
}

// FUN_005dcba0 @ 0x005dcba0 (SporeApp(V2).c:236078) [vcall_this]
void FUN_005dcba0(void *this, undefined4 param_1)
{
  int *piVar1;
  
  *(char *)((int)this + 0x101) = (char)param_1;
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x14),0x4766ff0,'\x01');
  if ((piVar1 == (int *)0x0) &&
     (piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x2c),0x4766ff0,'\x01'), piVar1 == (int *)0x0)) {
    return;
  }
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
  return;
}

// FUN_005dce40 @ 0x005dce40 (SporeApp(V2).c:236095) [vcall_this]
void FUN_005dce40(void *this, undefined4 param_1)
{
  int *piVar1;
  
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x14),-0xff9105b,'\x01');
  if (piVar1 == (int *)0x0) {
    piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x2c),-0xff9105b,'\x01');
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,param_1);
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 0x10,(char)param_1 == '\0');
    (**(code **)(*piVar1 + 0x94))((void *)(piVar1));
  }
  return;
}

// FUN_005dceb0 @ 0x005dceb0 (SporeApp(V2).c:236114) [vcall_this]
void FUN_005dceb0(void *this, undefined4 param_1)
{
  int *piVar1;
  
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x14),-0x4ff91092,'\x01');
  if (piVar1 == (int *)0x0) {
    piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x2c),-0x4ff91092,'\x01');
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,param_1);
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 0x10,(char)param_1 == '\0');
    (**(code **)(*piVar1 + 0x94))((void *)(piVar1));
  }
  return;
}

// FUN_005dcf20 @ 0x005dcf20 (SporeApp(V2).c:236133) [ci_lift, regvars, vcall_this]
void FUN_005dcf20_ghidra(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  char unaff_retaddr;
  
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x14),param_1,'\x01');
  if (piVar1 == (int *)0x0) {
    piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x2c),param_1,'\x01');
  }
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
    (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,param_1);
    if (unaff_retaddr != '\0') {
      (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 0x20,param_1);
    }
    (**(code **)(*piVar1 + 0x94))((void *)(piVar1));
  }
  return;
}

// FUN_005dcf90 @ 0x005dcf90 (SporeApp(V2).c:236157) [vcall_this]
void FUN_005dcf90(void *this, undefined4 param_1)
{
  int *piVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x14),0x70218642,'\x01');
  if (piVar1 == (int *)0x0) {
    piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x2c),0x70218642,'\x01');
  }
  piVar2 = cSPUILayout_FindWindowByID((void *)((int)this + 0x14),0x66ff240,'\x01');
  if (piVar2 == (int *)0x0) {
    piVar2 = cSPUILayout_FindWindowByID((void *)((int)this + 0x2c),0x66ff240,'\x01');
  }
  cVar3 = (char)param_1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,param_1);
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 0x10,cVar3 == '\0');
    if (cVar3 == '\0') {
      uVar4 = 0xa0a0a0a0;
    }
    else {
      uVar4 = 0xffffffff;
    }
    (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), uVar4);
    (**(code **)(*piVar1 + 0x90))((void *)(piVar1));
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,cVar3 == '\0');
  }
  return;
}

// FUN_005dd050 @ 0x005dd050 (SporeApp(V2).c:236194) [ci_lift, unknown_ret]
undefined4 FUN_005dd050_ghidra(int param_1)
{
  FUN_00810590((void *)(param_1 + 0x14),0);
  FUN_00810590((void *)(param_1 + 0x2c),0);
  FUN_005dc400(param_1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005dd070 @ 0x005dd070 (SporeApp(V2).c:236205) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_005dd070_ghidra(int param_1)
{
  FUN_005dc380(param_1);
  FUN_00810590((void *)(param_1 + 0x14),1);
  return (undefined4)FUN_00810590((void *)(param_1 + 0x2c),1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005dd7a0 @ 0x005dd7a0 (SporeApp(V2).c:236535) [ci_lift, regvars, vcall_this]
void FUN_005dd7a0_ghidra(int param_1)
{
  undefined4 uVar1;
  int *piVar2;
  undefined4 unaff_ESI;
  undefined4 local_4;
  
  uVar1 = FUN_0057aaa0(*(void **)(param_1 + 0x5c));
  local_4 = 0;
  if (*(char *)(param_1 + 0x102) != '\0') {
    switch(uVar1) {
    case 0: ;
    case 1: ;
    case 2: ;
      break;
    case 3: ;
    case 4: ;
      break;
    default: ;
      goto switchD_005dd7c7_default;
    }
    local_4 = 1;
  }
switchD_005dd7c7_default: ;
  piVar2 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x14),0x5b6e484,'\x01');
  if (piVar2 == (int *)0x0) {
    piVar2 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x2c),0x5b6e484,'\x01');
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,local_4);
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,unaff_ESI);
  }
  FUN_005dc800(param_1);
  return;
}

// FUN_005dda30 @ 0x005dda30 (SporeApp(V2).c:236602) [ci_lift, code_label, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_005dda30_ghidra(void *this, int param_1)
{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  code *pcVar5;
  
  if ((param_1 == 2) && (iVar2 = FUN_00574a20(*(void **)((int)this + 0x5c),(void *)0x0), iVar2 == 0)
     ) {
    return GHIDRA_UNKNOWN_RET;
  }
  if (*(int *)((int)this + 0x60) == param_1) {
    return GHIDRA_UNKNOWN_RET;
  }
  uVar3 = FUN_00587270(*(void **)((int)this + 0x5c),param_1,'\0');
  if ((char)uVar3 == '\0') {
    return GHIDRA_UNKNOWN_RET;
  }
  FUN_004a88d0(0x8c35f293);
  FUN_005dd610(this,0);
  iVar2 = *(int *)((int)this + 0x60);
  if (iVar2 == 0) {
    if (*(int **)((int)this + 0x68) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x68) + 0x7c))((void *)(*(int *)((int)this + 0x68)), 1,0);
    }
    if (*(int **)((int)this + 0x80) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x80) + 0x7c))((void *)(*(int *)((int)this + 0x80)), 1,0);
    }
    piVar4 = *(int **)((int)this + 0x84);
LAB_005ddb63: ;
    if (piVar4 != (int *)0x0) {
      pcVar5 = *(code **)(*piVar4 + 0x7c);
      uVar1 = 0;
LAB_005ddb6e: ;
      (*pcVar5)(1,uVar1);
    }
  }
  else {
    if (iVar2 == 1) {
      piVar4 = *(int **)((int)this + 0x6c);
      goto LAB_005ddb63;
    }
    if (iVar2 == 2) {
      if (*(int **)((int)this + 100) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 100) + 0x7c))((void *)(*(int *)((int)this + 100)), 1,1);
      }
      piVar4 = (int *)FUN_005dc310(this,0x578ec50);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,1);
      }
      piVar4 = (int *)FUN_005dc310(this,-0xff9105b);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,1);
      }
      piVar4 = (int *)FUN_005dc310(this,-0x4ff91092);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,1);
      }
      piVar4 = (int *)FUN_005dc310(this,0x1140129d);
      if (piVar4 != (int *)0x0) {
        iVar2 = *piVar4;
        uVar1 = FUN_00b1e4d0();
        pcVar5 = *(code **)(iVar2 + 0x7c);
        goto LAB_005ddb6e;
      }
    }
  }
  if (param_1 == 0) {
    if (*(int **)((int)this + 0x68) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x68) + 0x7c))((void *)(*(int *)((int)this + 0x68)), 1,1);
    }
    piVar4 = (int *)FUN_005dc310(this,0x578ec50);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,1);
    }
    piVar4 = (int *)FUN_005dc310(this,-0xff9105b);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,1);
    }
    piVar4 = (int *)FUN_005dc310(this,-0x4ff91092);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,1);
    }
    if (*(int **)((int)this + 0x80) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x80) + 0x7c))((void *)(*(int *)((int)this + 0x80)), 1,1);
    }
    if (*(int **)((int)this + 0x84) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x84) + 0x7c))((void *)(*(int *)((int)this + 0x84)), 1,1);
    }
    piVar4 = cSPUILayout_FindWindowByID((void *)((int)this + 0x14),0x4fcc580,'\x01');
    FUN_005dcf20(this,-0xfe63d19);
  }
  else {
    if (param_1 != 1) {
      if (param_1 == 2) {
        if (*(int **)((int)this + 100) != (int *)0x0) {
          (**(code **)(**(int **)((int)this + 100) + 0x7c))((void *)(*(int *)((int)this + 100)), 1,0);
        }
        piVar4 = (int *)FUN_005dc310(this,0x578ec50);
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
        }
        piVar4 = (int *)FUN_005dc310(this,-0xff9105b);
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
        }
        piVar4 = (int *)FUN_005dc310(this,-0x4ff91092);
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
        }
        piVar4 = (int *)FUN_005dc310(this,0x1140129d);
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
        }
      }
      goto LAB_005ddc15;
    }
    if (*(int **)((int)this + 0x6c) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x6c) + 0x7c))((void *)(*(int *)((int)this + 0x6c)), 1,1);
    }
    piVar4 = cSPUILayout_FindWindowByID((void *)((int)this + 0x14),0x4fcc581,'\x01');
  }
  if (piVar4 != (int *)0x0) {
    FUN_008121b0((void *)((int)this + 0x44),piVar4,'\x01',0x5b598fa);
    FUN_00810590((void *)((int)this + 0x44),1);
    *(int *)((int)this + 0x60) = param_1;
    return GHIDRA_UNKNOWN_RET;
  }
LAB_005ddc15: ;
  FUN_00810590((void *)((int)this + 0x44),0);
  *(int *)((int)this + 0x60) = param_1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005de450 @ 0x005de450 (SporeApp(V2).c:236740) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_005de450_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
  void *pvVar5;
  void *pvVar6;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  param_1 = *(int *)((int)this + 0x98) - param_1;
  local_14 = 0;
  puVar2 = &param_1;
  if ((int)param_1 < 1) {
    puVar2 = &local_14;
  }
  *(uint *)((int)this + 0x98) = *puVar2;
  piVar3 = cSPUILayout_FindWindowByID((void *)((int)this + 0x14),0x3088953b,'\x01');
  if (piVar3 == (int *)0x0) {
    piVar3 = cSPUILayout_FindWindowByID((void *)((int)this + 0x2c),0x3088953b,'\x01');
  }
  if (piVar3 != (int *)0x0) {
    uVar4 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3));
    fStack_4 = (float)*(int *)((int)this + 0x98) * 0.00014285714;
    iVar1 = *piVar3;
    fStack_10 = (float)(uVar4 >> 0x10 & 0xff) * 0.003921569;
    param_1 = uVar4 & 0xff;
    fStack_c = (float)(uVar4 >> 8 & 0xff) * 0.003921569;
    fStack_8 = (float)param_1 * 0.003921569;
    uVar4 = FUN_004580c0(&fStack_10);
    (**(code **)(iVar1 + 0x5c))(uVar4);
    (**(code **)(*piVar3 + 0x90))((void *)(piVar3));
  }
  pvVar6 = (void *)((int)this + 0x44);
  piVar3 = cSPUILayout_FindWindowByID(pvVar6,0x4cab570,'\x01');
  if (piVar3 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
    uVar4 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
    if ((uVar4 & 2) != 0) {
      pvVar5 = (void *)FUN_00574590(*(int *)((int)this + 0x5c));
      if (pvVar5 != (void *)0x0) {
        FUN_005a2200(pvVar5,-0.015);
      }
    }
  }
  piVar3 = cSPUILayout_FindWindowByID(pvVar6,0x4cab571,'\x01');
  if (piVar3 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
    uVar4 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
    if ((uVar4 & 2) != 0) {
      pvVar5 = (void *)FUN_00574590(*(int *)((int)this + 0x5c));
      if (pvVar5 != (void *)0x0) {
        FUN_005a2200(pvVar5,0.015);
      }
    }
  }
  piVar3 = cSPUILayout_FindWindowByID(pvVar6,0x4cab56f,'\x01');
  if (piVar3 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
    uVar4 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
    if ((uVar4 & 2) != 0) {
      pvVar5 = (void *)FUN_00574590(*(int *)((int)this + 0x5c));
      if (pvVar5 != (void *)0x0) {
        FUN_005a2240(pvVar5,-0.02);
      }
    }
  }
  piVar3 = cSPUILayout_FindWindowByID(pvVar6,0x4cab56e,'\x01');
  if (piVar3 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
    uVar4 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
    if ((uVar4 & 2) != 0) {
      pvVar6 = (void *)FUN_00574590(*(int *)((int)this + 0x5c));
      if (pvVar6 != (void *)0x0) {
        FUN_005a2240(pvVar6,0.02);
      }
    }
  }
  if (*(char *)((int)this + 0x10c) != '\0') {
    FUN_005dd390((int)this);
    *(undefined1 *)((int)this + 0x10c) = 0;
  }
  return;
}
#undef local_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_005de690 @ 0x005de690 (SporeApp(V2).c:236832) [ci_lift, reloc_const, vcall_this]
void FUN_005de690_ghidra(void *this, uint param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int iVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  void *this_00;
  
  cVar3 = (char)param_1;
  *(char *)((int)this + 0xd1) = cVar3;
  piVar4 = &DAT_01519a60;
  do {
    iVar1 = *piVar4;
    piVar2 = cSPUILayout_FindWindowByID((void *)((int)this + 0x14),iVar1,'\x01');
    if (piVar2 == (int *)0x0) {
      piVar2 = cSPUILayout_FindWindowByID((void *)((int)this + 0x2c),iVar1,'\x01');
    }
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,param_1);
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 0x10,cVar3 == '\0');
      (**(code **)(*piVar2 + 0x94))((void *)(piVar2));
    }
    piVar4 = piVar4 + 1;
  } while ((int)piVar4 < ((int)GIMG(0x1519aa8)));
  if (param_2 != '\0') {
    this_00 = (void *)((int)this + 0x14);
    piVar4 = cSPUILayout_FindWindowByID(this_00,0x70218642,'\x01');
    if (piVar4 == (int *)0x0) {
      piVar4 = cSPUILayout_FindWindowByID((void *)((int)this + 0x2c),0x70218642,'\x01');
    }
    if ((piVar4 != (int *)0x0) && (*(int *)(*(int *)((int)this + 0x5c) + 0x31c) != 2)) {
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,param_1);
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 0x10,cVar3 == '\0');
      (**(code **)(*piVar4 + 0x94))((void *)(piVar4));
    }
    piVar4 = cSPUILayout_FindWindowByID(this_00,-0xfe63d0d,'\x01');
    if (piVar4 == (int *)0x0) {
      piVar4 = cSPUILayout_FindWindowByID((void *)((int)this + 0x2c),-0xfe63d0d,'\x01');
    }
    if ((piVar4 != (int *)0x0) && (*(int *)(*(int *)((int)this + 0x5c) + 0x31c) != 1)) {
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,param_1);
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 0x10,cVar3 == '\0');
      (**(code **)(*piVar4 + 0x94))((void *)(piVar4));
    }
    piVar4 = cSPUILayout_FindWindowByID(this_00,-0xfe63d19,'\x01');
    if (piVar4 == (int *)0x0) {
      piVar4 = cSPUILayout_FindWindowByID((void *)((int)this + 0x2c),-0xfe63d19,'\x01');
    }
    if ((piVar4 != (int *)0x0) && (*(int *)(*(int *)((int)this + 0x5c) + 0x31c) != 0)) {
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,param_1);
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 0x10,cVar3 == '\0');
      (**(code **)(*piVar4 + 0x94))((void *)(piVar4));
    }
  }
  FUN_005dd7a0((int)this);
  FUN_005dc800((int)this);
  FUN_005dc970(this,param_1);
  return;
}

// FUN_005de870 @ 0x005de870 (SporeApp(V2).c:236895) [vcall_this]
undefined4 FUN_005de870(void *param_1)
{
  void *this;
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  if (*(int *)((int)param_1 + 0xe8) != 0) {
    FUN_005fe650(*(int *)((int)param_1 + 0xe8));
    piVar1 = *(int **)((int)param_1 + 0xe8);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0xe8) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  WindowManager();
  uVar4 = 0x5b598fa;
  this = (void *)thunk_FUN_0080fee0();
  piVar1 = (int *)cSPUILayoutManager_GetWorldMainWindow(this,uVar4);
  FUN_005dd090(param_1,'\x01');
  (**(code **)(*piVar1 + 0x108))((void *)(piVar1), (int)param_1 + 4);
  FUN_005dc400((int)param_1);
  FUN_00811ad0((void *)((int)param_1 + 0x14),'\x01');
  FUN_00811ad0((void *)((int)param_1 + 0x2c),'\x01');
  uVar2 = FUN_00811ad0((void *)((int)param_1 + 0x44),'\x01');
  if (*(int **)((int)param_1 + 0x8c) != (int *)0x0) {
    if (*(int *)((int)param_1 + 0x90) != 0) {
      (**(code **)(**(int **)((int)param_1 + 0x8c) + 0x108))((void *)(*(int *)((int)param_1 + 0x8c)), *(int *)((int)param_1 + 0x90));
      piVar1 = *(int **)((int)param_1 + 0x90);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)((int)param_1 + 0x90) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    iVar3 = (**(code **)(**(int **)((int)param_1 + 0x8c) + 0x10))((void *)(*(int *)((int)param_1 + 0x8c)));
    uVar2 = 0;
    if (iVar3 != 0) {
      piVar1 = (int *)(**(code **)(**(int **)((int)param_1 + 0x8c) + 0x10))((void *)(*(int *)((int)param_1 + 0x8c)));
      uVar2 = (**(code **)(*piVar1 + 0xdc))((void *)(piVar1), *(undefined4 *)((int)param_1 + 0x8c));
    }
    piVar1 = *(int **)((int)param_1 + 0x8c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x8c) = 0;
      uVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)((int)param_1 + 0x78) != (int *)0x0) {
    if (*(int *)((int)param_1 + 0x7c) != 0) {
      (**(code **)(**(int **)((int)param_1 + 0x78) + 0x108))((void *)(*(int *)((int)param_1 + 0x78)), *(int *)((int)param_1 + 0x7c));
      piVar1 = *(int **)((int)param_1 + 0x7c);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)((int)param_1 + 0x7c) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    iVar3 = (**(code **)(**(int **)((int)param_1 + 0x78) + 0x10))((void *)(*(int *)((int)param_1 + 0x78)));
    uVar2 = 0;
    if (iVar3 != 0) {
      piVar1 = (int *)(**(code **)(**(int **)((int)param_1 + 0x78) + 0x10))((void *)(*(int *)((int)param_1 + 0x78)));
      uVar2 = (**(code **)(*piVar1 + 0xdc))((void *)(piVar1), *(undefined4 *)((int)param_1 + 0x78));
    }
    piVar1 = *(int **)((int)param_1 + 0x78);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x78) = 0;
      uVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_005dec10 @ 0x005dec10 (SporeApp(V2).c:237073) [ci_lift, frame, ret_tailcall, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_005dec10_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  int *this_00;
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
#define auStack_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  switch((int)(param_1)) {
  case 0x100: ;
    piVar6 = (int *)FUN_0067dcd0();
    param_1 = (int *)0x0;
    if (piVar6 != (int *)0x0) {
      iVar2 = *piVar6;
      uVar10 = 0;
      uVar9 = 0;
      uVar8 = 0;
      uVar7 = 0;
      piVar6 = FUN_00a16f40((int *)&param_1);
      cVar1 = (**(code **)(iVar2 + 0xc))((int *)((int)this + 0xbc),piVar6,uVar7,uVar8,uVar9,uVar10);
      if ((((cVar1 != '\0') && (iVar2 = FUN_00421eb0((int *)&param_1), iVar2 != 0)) &&
          (iVar3 = FUN_00432f10(*(int *)(iVar2 + 0x18)), *(char *)((int)this + 0xd0) != '\0')) &&
         (uVar4 = FUN_00573070(*(void **)((int)this + 0x5c),iVar2), (char)uVar4 != '\0')) {
        uVar7 = FUN_00573050(*(int *)((int)this + 0x5c));
        if ((char)uVar7 == '\0') {
          iVar2 = -0x3bac3a;
          pvVar5 = (void *)FUN_0067cac0();
          FUN_0067c830(pvVar5,iVar2);
        }
        else {
          FUN_00579720(*(void **)((int)this + 0x5c),iVar3,*(int *)((int)this + 0xbc),
                       *(undefined4 *)((int)this + 0xc0),*(undefined4 *)((int)this + 0xc4));
        }
        if (param_1 == (int *)0x0) {
          return GHIDRA_UNKNOWN_RET;
        }
        (**(code **)(*param_1 + 4))((void *)(param_1));
        return GHIDRA_UNKNOWN_RET;
      }
    }
    FUN_005dda30(this,0);
    FUN_00572160(auStack_10);
    FUN_0058cee0(*(void **)((int)this + 0x5c),(undefined4 *)((int)this + 0xbc));
    iVar2 = 0;
    uVar4 = 0x3f1bf54;
    pvVar5 = (void *)FUN_00401050();
    FUN_0045ae10(pvVar5,uVar4,iVar2);
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
      return GHIDRA_UNKNOWN_RET;
    }
    break;
  case 0x102: ;
    if (*(char *)((int)this + 0xec) == '\0') {
      return (undefined4)FUN_0058a350(*(void **)((int)this + 0x5c),1,2,'\x01');
    }
    *(undefined4 *)((int)this + 200) = 0x61c7098;
    pvVar5 = (void *)DoAllocateBuckets_e68c90(0x20,"Editor",0);
    if (pvVar5 == (void *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)FUN_005fe600(pvVar5,(int)this + 0xb4);
    }
    this_00 = (int *)((int)this + 0xe8);
    FUN_00b5f950(this_00,piVar6);
    FUN_005fea60((void *)*this_00,*(int *)((int)this + 0xf0),(uint)*(byte *)((int)this + 0xf4));
    FUN_005fe6c0(*this_00);
    return GHIDRA_UNKNOWN_RET;
  case 0x103: ;
    return (undefined4)FUN_0058a350(*(void **)((int)this + 0x5c),2,2,'\x01');
  case 0x104: ;
    return (undefined4)FUN_005de9e0(this);
  case 0x107: ;
    piVar6 = (int *)SP_MessageServer();
    (**(code **)(*piVar6 + 0x18))((void *)(piVar6), &DAT_0153c326,0,0,0);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef auStack_10

// FUN_005def30 @ 0x005def30 (SporeApp(V2).c:237166) [ci_lift, vcall_this]
void FUN_005def30_ghidra(void *this, int param_1)
{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 uVar5;
  
  piVar2 = (int *)EA_Audio_GetSystemAT();
  uVar5 = 0;
  if (piVar2 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  }
  piVar2 = (int *)EA_Audio_GetSystemAT();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x3475365);
    (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x3475381,0xa03e74b2);
    (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x3475385,uVar3);
    (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
  }
  uVar4 = *(uint *)((int)this + 200);
  if (uVar4 < 0x7b355312) {
    if (uVar4 == 0x7b355311) goto LAB_005df330;
    if (uVar4 < 0x3b182dc4) {
      if (uVar4 == 0x3b182dc3) goto LAB_005df2d4;
      if (uVar4 < 0x61c7099) {
        if (uVar4 == 0x61c7098) {
          if (*(int *)((int)this + 0xe8) == 0) {
            return;
          }
          cVar1 = FUN_005fe5f0(*(int *)((int)this + 0xe8));
          if (cVar1 == '\0') {
            uVar3 = FUN_00ff0420(*(int *)((int)this + 0xe8));
            *(undefined4 *)((int)this + 0xf8) = uVar3;
            uVar3 = FUN_006c0200(*(int *)((int)this + 0xe8));
            *(undefined4 *)((int)this + 0xfc) = uVar3;
            FUN_0058a350(*(void **)((int)this + 0x5c),0,2,*(char *)((int)this + 0xe5));
          }
          else {
            *(undefined4 *)((int)this + 0xcc) = 0;
          }
          piVar2 = *(int **)((int)this + 0xe8);
          if (piVar2 == (int *)0x0) {
            return;
          }
          *(undefined4 *)((int)this + 0xe8) = 0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
          return;
        }
        if ((uVar4 != 0x604fa6b) && (uVar4 != 0x604fab1)) {
          return;
        }
        if (param_1 == 0x5107b17) {
          piVar2 = (int *)FUN_0067dd30();
          (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0x604a51a,0);
          piVar2 = (int *)FUN_0067dd30();
          (**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
        }
        if (*(int *)((int)this + 200) != 0x604fa6b) {
          if (*(int *)((int)this + 200) != 0x604fab1) {
            return;
          }
          *(undefined4 *)((int)this + 0xcc) = 0x105;
          FUN_004a88d0(0xa03e74b2);
          FUN_0064bc50(-0x24e7b535,this,0x54acb9f1);
          return;
        }
        *(undefined4 *)((int)this + 0xcc) = 0x100;
        FUN_004a88d0(0xa03e74b2);
        FUN_005dc4d0(this,0);
        return;
      }
      if (uVar4 != 0x12b8ba66) {
        if (uVar4 != 0x3a5ea067) {
          return;
        }
        goto LAB_005df438;
      }
      goto LAB_005df35c;
    }
    if (0x53830374 < uVar4) {
      if (uVar4 != 0x5cd172a9) {
        return;
      }
      goto LAB_005df438;
    }
    if (uVar4 != 0x53830374) {
      if (uVar4 == 0x3cc9f2f3) goto LAB_005df458;
      if (uVar4 != 0x48ee60f0) {
        return;
      }
    }
  }
  else {
    if (uVar4 < 0xbe186a9b) {
      if (uVar4 != 0xbe186a9a) {
        if (0x9d533cda < uVar4) {
          if (0xb016b570 < uVar4) {
            if (uVar4 != 0xb129f37e) {
              return;
            }
LAB_005df330: ;
            if (param_1 != 0x5107b1a) {
              return;
            }
            FUN_005dcaa0(this,*(int *)((int)this + 0xcc),*(char *)((int)this + 0xe5));
            return;
          }
          if (uVar4 != 0xb016b570) {
            if (uVar4 != 0xa1520d7f) {
              if (uVar4 != 0xa2509b6a) {
                return;
              }
              if (param_1 != 0x5107b19) {
                if (param_1 != 0x5107b1a) {
                  return;
                }
                FUN_00573fb0(*(int *)((int)this + 0x5c));
                return;
              }
              goto LAB_005df2d4;
            }
            goto LAB_005df330;
          }
          goto LAB_005df12c;
        }
        if (uVar4 != 0x9d533cda) {
          if (0x8bf4d3f2 < uVar4) {
            if (uVar4 != 0x9a24fbe5) {
              return;
            }
LAB_005df2d4: ;
            *(undefined4 *)((int)this + 0xcc) = 0;
            return;
          }
          if (uVar4 != 0x8bf4d3f2) {
            if (uVar4 != 0x7c1ea6a4) {
              if (uVar4 != 0x811778da) {
                return;
              }
              if (param_1 == 0x5107b19) {
                if (*(char *)((int)this + 0xe4) == '\0') {
                  FUN_005dcaa0(this,*(int *)((int)this + 0xcc),'\x01');
                  return;
                }
                goto LAB_005df26d;
              }
              if (param_1 != 0x5107b1a) {
                return;
              }
              uVar5 = 0;
              if (*(char *)((int)this + 0xe4) == '\0') {
                FUN_005dcaa0(this,*(int *)((int)this + 0xcc),'\0');
                return;
              }
              goto LAB_005df233;
            }
            goto LAB_005df12c;
          }
        }
      }
LAB_005df35c: ;
      if (param_1 != 0x5107b17) {
        if (param_1 == 0x5107b19) {
          if (*(char *)((int)this + 0xe4) != '\0') {
LAB_005df26d: ;
            uVar4 = FUN_005dd860(this);
            *(uint *)((int)this + 200) = uVar4;
            *(undefined1 *)((int)this + 0xe5) = 1;
            return;
          }
          cVar1 = '\x01';
          goto LAB_005df17d;
        }
        if (param_1 != 0x5107b1a) {
          return;
        }
        if (*(char *)((int)this + 0xe4) == '\0') {
          FUN_005dcaa0(this,*(int *)((int)this + 0xcc),'\0');
          return;
        }
        goto LAB_005df233;
      }
      goto LAB_005df458;
    }
    if (uVar4 < 0xeb3bc70a) {
      if (uVar4 != 0xeb3bc709) {
        if (0xcf4c3d25 < uVar4) {
          if (uVar4 != 0xe6c74f99) {
            return;
          }
LAB_005df438: ;
          if (param_1 != 0x5107b1a) {
            return;
          }
          FUN_005dec10(this,*(int **)((int)this + 0xcc));
          return;
        }
        if ((uVar4 != 0xcf4c3d25) && (uVar4 != 0xc2b30789)) {
          if (uVar4 != 0xc6bdfccc) {
            return;
          }
          goto LAB_005df438;
        }
      }
    }
    else if (uVar4 != 0xebdc80d5) {
      if (uVar4 == 0xf207647f) goto LAB_005df330;
      if (uVar4 != 0xf46fbea9) {
        return;
      }
      goto LAB_005df438;
    }
  }
LAB_005df12c: ;
  uVar5 = 0;
  cVar1 = '\0';
  if ((((uVar4 == 0xebdc80d5) || (uVar4 == 0xc2b30789)) || (uVar4 == 0xcf4c3d25)) ||
     (uVar4 == 0xeb3bc709)) {
    uVar5 = 1;
    cVar1 = '\x01';
  }
  if (param_1 != 0x5107b17) {
    if (param_1 != 0x5107b1a) {
      return;
    }
    if (*(char *)((int)this + 0xe4) == '\0') {
LAB_005df17d: ;
      FUN_005dcaa0(this,*(int *)((int)this + 0xcc),cVar1);
      return;
    }
LAB_005df233: ;
    uVar4 = FUN_005dd860(this);
    *(uint *)((int)this + 200) = uVar4;
    *(undefined1 *)((int)this + 0xe5) = uVar5;
    return;
  }
LAB_005df458: ;
  FUN_005dec10(this,*(int **)((int)this + 0xcc));
  return;
}

// FUN_005df470 @ 0x005df470 (SporeApp(V2).c:237414) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 FUN_005df470_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x30);
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  void *this_00;
  void *this_01;
  undefined4 *puVar5;
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FARR(uint, [4], 0x10)
  
  iVar2 = FUN_0057aaa0(*(void **)((int)this + 0x5c));
  FUN_00572190(*(void **)((int)this + 0x5c),&local_20);
  *(int **)((int)this + 0xcc) = param_1;
  *(undefined1 *)((int)this + 0xe4) = 0;
  SP_cAppModeEditorBase_ShowCursor(*(int *)((int)this + 0x5c));
  if ((param_1 != (int *)0x103) && (param_1 != (int *)0x107)) {
    switch(iVar2) {
    case 1: ;
      *(undefined4 *)((int)this + 0xd4) = local_20;
      *(undefined4 *)((int)this + 0xd8) = local_1c;
      *(undefined4 *)((int)this + 0xdc) = local_18;
      *(undefined1 *)((int)this + 0xe4) = 1;
      *(undefined4 *)((int)this + 0xe0) = local_14;
    case 0: ;
      uVar3 = FUN_00574d60(*(int *)((int)this + 0x5c));
      cVar1 = (char)uVar3;
      if (param_1 == (int *)0x101) {
        if ((*(char *)(*(int *)((int)this + 0x5c) + 0x4b1) != '\0') || (cVar1 == '\0')) {
          if (*(char *)((int)this + 0xe4) == '\0') {
            return (undefined4)FUN_005dcaa0(this,0x101,'\0');
          }
          uVar4 = FUN_005dd860(this);
          *(uint *)((int)this + 200) = uVar4;
          *(undefined1 *)((int)this + 0xe5) = 0;
          return GHIDRA_UNKNOWN_RET;
        }
        *(undefined4 *)((int)this + 200) = DAT_01519964;
        puVar5 = &DAT_01519964;
      }
      else {
        if (((*(char *)((int)this + 0xa0) == '\0') &&
            (*(char *)(*(int *)((int)this + 0x5c) + 0x4b1) == '\0')) && (cVar1 != '\0')) {
          uVar3 = FUN_005dc250((int)param_1);
          local_2c = DAT_01519a3c;
          local_28 = DAT_01519a40;
          local_24 = DAT_01519a44;
          if ((((char)uVar3 == '\0') &&
              (local_2c = DAT_015199dc, local_28 = DAT_015199e0, local_24 = DAT_015199e4,
              param_1 != (int *)0x100)) &&
             (local_2c = DAT_01519a0c, local_28 = DAT_01519a10, local_24 = DAT_01519a14,
             param_1 != (int *)0x104)) {
            local_2c = DAT_015199a0;
            local_28 = DAT_015199a4;
            local_24 = DAT_015199a8;
          }
        }
        else {
          uVar3 = FUN_005dc250((int)param_1);
          if ((char)uVar3 != '\0') {
            if (*(char *)((int)this + 0xe4) == '\0') {
              return (undefined4)FUN_005dcaa0(this_01,(int)param_1,cVar1);
            }
            uVar4 = FUN_005dd860(this);
            *(uint *)((int)this + 200) = uVar4;
            *(char *)((int)this + 0xe5) = cVar1;
            return GHIDRA_UNKNOWN_RET;
          }
          if (cVar1 == '\0') {
            local_2c = DAT_015199c4;
            local_28 = DAT_015199c8;
            local_24 = DAT_015199cc;
            if ((param_1 != (int *)0x100) &&
               (local_2c = DAT_015199f4, local_28 = DAT_015199f8, local_24 = DAT_015199fc,
               param_1 != (int *)0x104)) {
              local_2c = DAT_01519988;
              local_28 = DAT_0151998c;
              local_24 = DAT_01519990;
            }
          }
          else {
            local_2c = DAT_015199b8;
            local_28 = DAT_015199bc;
            local_24 = DAT_015199c0;
            if ((param_1 != (int *)0x100) &&
               (local_2c = DAT_015199e8, local_28 = DAT_015199ec, local_24 = DAT_015199f0,
               param_1 != (int *)0x104)) {
              local_2c = DAT_0151997c;
              local_28 = DAT_01519980;
              local_24 = DAT_01519984;
            }
          }
        }
        *(undefined4 *)((int)this + 200) = local_2c;
        puVar5 = &local_2c;
      }
      goto LAB_005df899;
    case 2: ;
      if ((param_1 != (int *)0x101) && (uVar3 = FUN_005dc250((int)param_1), (char)uVar3 == '\0')) {
        uVar3 = DAT_015199d0;
        if ((param_1 != (int *)0x100) && (uVar3 = DAT_01519a00, param_1 != (int *)0x104)) {
          uVar3 = DAT_01519994;
        }
        *(undefined4 *)((int)this + 200) = uVar3;
        FUN_0057a960(*(void **)((int)this + 0x5c),local_10);
        return (undefined4)FUN_005dc190(this);
      }
      break;
    case 3: ;
      goto switchD_005df4e2_caseD_3;
    case 4: ;
      if ((param_1 != (int *)0x101) && (uVar3 = FUN_005dc250((int)param_1), (char)uVar3 == '\0')) {
        return (undefined4)FUN_005dec10(this_00,param_1);
      }
      break;
    default: ;
      goto switchD_005df4e2_default;
    }
    FUN_005dca00((int)this);
    *(undefined4 *)((int)this + 0xcc) = 0;
    return GHIDRA_UNKNOWN_RET;
  }
  if ((iVar2 == 3) || (iVar2 == 4)) {
switchD_005df4e2_caseD_3: ;
    return (undefined4)FUN_005dec10(this,param_1);
  }
  *(undefined4 *)((int)this + 200) = DAT_01519970;
  puVar5 = &DAT_01519970;
LAB_005df899: ;
  FUN_00809db0((int)this + 0xb4,puVar5);
switchD_005df4e2_default: ;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10

// FUN_005df8d0 @ 0x005df8d0 (SporeApp(V2).c:237563) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_005df8d0_ghidra(void *param_1)
{
  *(undefined4 *)((int)param_1 + 0xcc) = 0x103;
  return (undefined4)FUN_005df470(param_1,(int *)0x103);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005dfb40 @ 0x005dfb40 (SporeApp(V2).c:237642) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_005dfb40_ghidra(void *param_1)
{
  int iVar1;
  byte bVar2;
  int *piVar3;
  
  if (*(char *)(*(int *)(*(int *)(*(int *)((int)param_1 + 0x5c) + 0x7c) + 0xc) + 0x44) != '\0') {
    iVar1 = *(int *)(*(int *)((int)param_1 + 0x5c) + 0x78);
    piVar3 = cSPUILayout_FindWindowByID((void *)(iVar1 + 0x14),0x3f67620,'\x01');
    if (piVar3 == (int *)0x0) {
      piVar3 = cSPUILayout_FindWindowByID((void *)(iVar1 + 0x2c),0x3f67620,'\x01');
    }
    bVar2 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
    if ((bVar2 & 1) != 0) {
      return GHIDRA_UNKNOWN_RET;
    }
  }
  FUN_004a88d0(0xf515d2c3);
  *(undefined4 *)((int)param_1 + 0xcc) = 0x102;
  return (undefined4)FUN_005df470(param_1,(int *)0x102);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005dfbb0 @ 0x005dfbb0 (SporeApp(V2).c:237668) [vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_005dfbb0(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  
  if (*param_1 != 0) {
    if ((*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) &&
       (*(int *)(*(int *)(*(int *)((int)this + 0x5c) + 0x1cc) + 0x90) == 0x517560a)) {
      piVar2 = (int *)DoAllocateBuckets_e68c90(0x40,"Casual",0);
      piVar6 = (int *)0x0;
      if (piVar2 != (int *)0x0) {
        piVar2[0xc] = 0;
        *piVar2 = (int)&PTR_FUN_013eb90c;
        LOCK();
        piVar2[1] = 0;
        UNLOCK();
        piVar2[0xe] = 0;
        *piVar2 = (int)&PTR_FUN_013eb844;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
        piVar6 = piVar2;
      }
      piVar2 = (int *)((int)this + 0xa8);
      *piVar2 = *param_1;
      *(int *)((int)this + 0xac) = param_1[1];
      *(int *)((int)this + 0xb0) = param_1[2];
      piVar6[2] = (int)piVar2;
      piVar3 = (int *)SP_MessageServer();
      (**(code **)(*piVar3 + 0x18))((void *)(piVar3), 0x4a34c11,piVar6,0,0);
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Casual",0);
      puVar5 = (undefined4 *)0x0;
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[0xc] = 0;
        *puVar4 = &PTR_FUN_013eb90c;
        LOCK();
        puVar4[1] = 0;
        UNLOCK();
        puVar4[0xe] = 0;
        *puVar4 = &PTR_FUN_013eb844;
        puVar5 = puVar4;
      }
      iVar1 = *(int *)(*(int *)((int)this + 0x5c) + 0x1cc);
      *(int *)(iVar1 + 0x10) = *piVar2;
      *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)((int)this + 0xac);
      *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)((int)this + 0xb0);
      puVar5[2] = 0x418a508;
      piVar2 = (int *)SP_MessageServer();
      (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 0xe11332,puVar5,0,0);
      (**(code **)(*piVar6 + 8))((void *)(piVar6));
      return;
    }
    FUN_005df8f0(this,*param_1,param_1[1],param_1[2]);
  }
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_005dfd00 @ 0x005dfd00 (SporeApp(V2).c:237730) [ci_lift, frame, regvars, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
uint FUN_005dfd00_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  byte bVar1;
  undefined3 extraout_var;
  int iVar2;
  undefined3 extraout_var_00;
  int *piVar3;
  undefined4 uVar4;
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  *(undefined1 *)((int)this + 0xd0) = 1;
  switch((int)(param_1 + -0x40)) {
  case 0x0: ;
    break;
  case 0x1: ;
  case 0x7: ;
    *(int **)((int)this + 0xcc) = param_1;
    uVar4 = FUN_005df470(this,param_1);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  case 0x2: ;
    *(int **)((int)this + 0xcc) = param_1;
    uVar4 = FUN_005dfb40(this);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  case 0x3: ;
    *(int **)((int)this + 0xcc) = param_1;
    uVar4 = FUN_005df8d0(this);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  case 0x4: ;
    *(int **)((int)this + 0xcc) = param_1;
    FUN_004a88d0(0xa03e74b2);
    uVar4 = FUN_005df470(this,*(int **)((int)this + 0xcc));
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  case 0x5: ;
    if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
      piVar3 = (int *)FUN_0067dd30();
      iVar2 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3), 0x604a51a);
      if (iVar2 != 0) {
        *(undefined4 *)((int)this + 200) = 0x604fab1;
        FUN_00809db0((int)this + 0xb4,(undefined4 *)&DAT_01519a48);
        return CONCAT31(extraout_var_00,1);
      }
    }
    *(int **)((int)this + 0xcc) = param_1;
    FUN_004a88d0(0xa03e74b2);
    uVar4 = FUN_0064bc50(-0x24e7b535,this,0x54acb9f1);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  case 0x6: ;
    *(int **)((int)this + 0xcc) = param_1;
    FUN_004a88d0(0xa03e74b2);
    uVar4 = FUN_006035d0(&DAT_00dbdba1);
    if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
      uVar4 = FUN_008098f0(1);
    }
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  case 0x8: ;
    *(int **)((int)this + 0xcc) = param_1;
    FUN_004a88d0(0xa03e74b2);
    uVar4 = FUN_00572260(*(int *)((int)this + 0x5c));
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  case 0x9: ;
    *(undefined4 *)((int)this + 0xcc) = 0;
    FUN_00572190(*(void **)((int)this + 0x5c),local_10);
    uVar4 = FUN_005dca00((int)this);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  case 0xa: ;
    FUN_004a88d0(0xa03e74b2);
    uVar4 = FUN_005dd300((int)this);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  default: ;
    return (uint)(param_1 + -0x40) & 0xffffff00;
  case 0xc: ;
    piVar3 = (int *)SP_MessageServer();
    uVar4 = (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0xf40f8fe4,0,0);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  case 0xd: ;
    FUN_004a88d0(0xa03e74b2);
    piVar3 = (int *)FUN_005dc310(this,0x47bc920);
    uVar4 = 0;
    if (piVar3 != (int *)0x0) {
      bVar1 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
      uVar4 = FUN_005dd610(this,(bVar1 & 1) == 0);
    }
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
    piVar3 = (int *)FUN_0067dd30();
    iVar2 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3), 0x604a51a);
    if (iVar2 != 0) {
      *(undefined4 *)((int)this + 200) = 0x604fa6b;
      FUN_00809db0((int)this + 0xb4,(undefined4 *)&DAT_01519a48);
      return CONCAT31(extraout_var,1);
    }
  }
  *(int **)((int)this + 0xcc) = param_1;
  FUN_004a88d0(0xa03e74b2);
  uVar4 = FUN_005dc4d0(this,0);
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}
#undef local_10
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00635810 @ 0x00635810 (SporeApp(V2).c:297099) [vcall_this]
void FUN_00635810(void *this, int param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00634dc0(this,param_1);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
  }
                    // WARNING: Could not recover jumptable at 0x0063583f. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
  return;
}
