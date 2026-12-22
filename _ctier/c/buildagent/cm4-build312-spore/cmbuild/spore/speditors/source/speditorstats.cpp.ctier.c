/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_004bafc0 @ 0x004bafc0 (SporeApp(V2).c:88471) [frame, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined1 FUN_004bafc0(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x98);
  char cVar1;
  bool bVar2;
  int *piVar3;
  void *pvVar4;
  int iVar5;
  undefined4 *puVar6;
#define local_98 GHIDRA_FVAR(int *, 0x98)
#define local_80 GHIDRA_FVAR(undefined4 *, 0x80)
#define local_49 GHIDRA_FVAR(undefined1, 0x49)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_14 = (int *)FUN_0067dcd0();
  local_8 = param_1[2];
  local_10 = *param_1;
  local_c = 0xf43029a;
  if (((uint)param_1[2] >> 0x18 & 0x1f) == 1) {
    local_1c = param_1[2] & 0xe0ffffff;
    local_24 = *param_1;
    local_20 = param_1[1];
    local_28 = (int *)0x0;
    piVar3 = FUN_0041d870((int *)&local_28);
    cVar1 = FUN_004bafc0(&local_24,piVar3);
    if (cVar1 == '\0') {
      if (local_28 != (int *)0x0) {
        (**(code **)(*local_28 + 4))((void *)(local_28));
      }
      local_49 = 0;
    }
    else {
      pvVar4 = (void *)DoAllocateBuckets_e68c90(0x128,"Editor",0);
      if (pvVar4 == (void *)0x0) {
        local_80 = (undefined4 *)0x0;
      }
      else {
        local_80 = FUN_0046a630(pvVar4,(int)local_28);
      }
      if (local_80 != (undefined4 *)0x0) {
        (**(code **)*local_80)((void *)(local_80));
      }
      FUN_0046a8a0((int)local_80);
      local_80[2] = local_10;
      local_80[3] = local_c;
      local_80[4] = local_8;
      *param_2 = (int)local_80;
      local_49 = 1;
      if (local_28 != (int *)0x0) {
        (**(code **)(*local_28 + 4))((void *)(local_28));
      }
    }
  }
  else {
    local_18 = (int *)0x0;
    piVar3 = FUN_0041d870((int *)&local_18);
    cVar1 = (**(code **)(*local_14 + 0xc))((void *)(local_14), &local_10,piVar3,0,0,0,0);
    if (cVar1 == '\0') {
      piVar3 = FUN_0041d870((int *)&local_18);
      cVar1 = (**(code **)(*local_14 + 0xc))((void *)(local_14), param_1,piVar3,0,0,0,0);
      if (cVar1 != '\0') {
        pvVar4 = (void *)FUN_00421eb0((int *)&local_18);
        if (pvVar4 == (void *)0x0) {
          if (local_18 != (int *)0x0) {
            (**(code **)(*local_18 + 4))((void *)(local_18));
          }
          return 0;
        }
        iVar5 = *(int *)((int)pvVar4 + 0x18);
        if ((((((iVar5 != -0x205260af) && (iVar5 != -0x615cfce6)) && (iVar5 != 0x372e2c04)) &&
             ((iVar5 != -0x333ca3ba && (iVar5 != 0x65672ade)))) &&
            ((iVar5 != 0x4178b8e8 && ((iVar5 != 0x37148141 && (iVar5 != -0x47996137)))))) &&
           ((iVar5 != -0x4328c177 && (iVar5 != 0x6d5c48c)))) {
          if (local_18 != (int *)0x0) {
            (**(code **)(*local_18 + 4))((void *)(local_18));
          }
          return 0;
        }
        puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x128,"Editor",0);
        if (puVar6 == (undefined4 *)0x0) {
          local_98 = (int *)0x0;
        }
        else {
          local_98 = FUN_004b9da0(puVar6);
        }
        if (local_98 != (int *)0x0) {
          (**(code **)*local_98)((void *)(local_98));
        }
        cVar1 = FUN_0046d840(pvVar4,local_98);
        if (cVar1 != '\0') {
          local_98[2] = local_10;
          local_98[3] = local_c;
          local_98[4] = local_8;
          FUN_006ac040(0xb,(int)local_98);
          FUN_006ad010(local_98);
          bVar2 = FUN_006a25a0(DAT_015fd918,0x26cd3c9);
          if (bVar2) {
            FUN_006b2000(local_98,'\x01');
          }
          *param_2 = (int)local_98;
          if (local_18 != (int *)0x0) {
            (**(code **)(*local_18 + 4))((void *)(local_18));
          }
          return 1;
        }
        if (local_98 != (int *)0x0) {
          (**(code **)(*local_98 + 4))((void *)(local_98));
        }
      }
      if (local_18 != (int *)0x0) {
        (**(code **)(*local_18 + 4))((void *)(local_18));
      }
      local_49 = 0;
    }
    else {
      iVar5 = FUN_004bbf60((int *)&local_18);
      if (iVar5 == 0) {
        if (local_18 != (int *)0x0) {
          (**(code **)(*local_18 + 4))((void *)(local_18));
        }
        local_49 = 0;
      }
      else {
        *param_2 = iVar5;
        local_49 = 1;
      }
    }
  }
  return local_49;
}
#undef local_98
#undef local_80
#undef local_49
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_004e5050 @ 0x004e5050 (SporeApp(V2).c:108031) [frame, vcall_this]
undefined4 * FUN_004e5050(undefined4 *param_1, int param_2)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_c = FUN_00432f10(param_2);
  if (local_c == -1) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    local_8 = (int *)0x0;
    piVar2 = (int *)PropertyManager();
    piVar1 = local_8;
    if (local_8 != (int *)0x0) {
      local_8 = (int *)0x0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    iVar4 = local_c;
    uVar5 = DAT_015d9ed8;
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), local_c,DAT_015d9ed8,&local_8);
    if (local_8 != (int *)0x0) {
      local_18 = 0;
      local_14 = 0;
      local_10 = 0;
      uVar3 = FUN_006a1250(local_8,0x4aa3989,&local_18,iVar4,uVar5);
      if ((uVar3 & 0xff) != 0) {
        *param_1 = local_18;
        param_1[1] = local_14;
        param_1[2] = local_10;
        if (local_8 == (int *)0x0) {
          return param_1;
        }
        (**(code **)(*local_8 + 4))((void *)(local_8));
        return param_1;
      }
    }
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))((void *)(local_8));
    }
  }
  return param_1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004e5180 @ 0x004e5180 (SporeApp(V2).c:108090) [frame, vcall_this]
undefined1 FUN_004e5180(void *param_1, int param_2)
{
  GHIDRA_FRAME(0x60);
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
#define local_5d GHIDRA_FVAR(undefined1, 0x5d)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FARR(undefined1, [4], 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_15 GHIDRA_FVAR(char, 0x15)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_004e5050(local_10,param_2);
  if (local_10[0] == 0) {
    local_5d = 0;
  }
  else {
    FUN_004e8850((int)param_1);
    local_14 = (int *)0x0;
    piVar1 = (int *)PropertyManager();
    piVar3 = local_14;
    if (local_14 != (int *)0x0) {
      local_14 = (int *)0x0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), local_10[0],local_8,&local_14);
    local_1c = 0;
    local_15 = 0;
    uVar2 = FUN_006a0ae0(local_14,(int *)0x4aa3838,(int)&local_1c,&local_20,local_10[0]);
    local_15 = (char)uVar2;
    if ((0 < local_1c) && (local_15 != '\0')) {
      local_24 = 0;
      iVar4 = local_10[0];
      uVar2 = local_8;
      for (local_28 = 0; local_28 < local_1c; local_28 = local_28 + 1) {
        local_30 = (int *)0x0;
        piVar1 = (int *)PropertyManager();
        piVar3 = local_30;
        if (local_30 != (int *)0x0) {
          local_30 = (int *)0x0;
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
        (**(code **)(*piVar1 + 0x2c))
                  ((void *)(piVar1), *(undefined4 *)(local_20 + local_28 * 0xc),0xaf028f41,&local_30);
        FUN_006a12a0(local_30,0x6286814,local_2c,iVar4,uVar2);
        local_40 = 0;
        local_3c = 0;
        local_38 = 0;
        FUN_006a1250(local_30,0x4a20fe7,&local_40,iVar4,uVar2);
        local_38 = 0x40464100;
        local_3c = 0x510a95b;
        local_44 = 0;
        FUN_006a0ae0(local_30,(int *)0x4a20feb,(int)&local_44,&local_34,iVar4);
        for (local_48 = 0; local_48 < local_44; local_48 = local_48 + 1) {
          local_58 = local_24;
          local_54 = local_40;
          local_50 = local_3c;
          local_4c = local_38;
          local_5c = *(int *)(local_34 + local_48 * 0xc);
          piVar3 = (int *)FUN_004e88a0(param_1,&local_5c);
          *piVar3 = local_58;
          piVar3[1] = local_54;
          piVar3[2] = local_50;
          piVar3[3] = local_4c;
          local_24 = local_24 + 1;
        }
        if (local_30 != (int *)0x0) {
          (**(code **)(*local_30 + 4))((void *)(local_30));
        }
      }
    }
    local_5d = 1;
    if (local_14 != (int *)0x0) {
      (**(code **)(*local_14 + 4))((void *)(local_14));
    }
  }
  return local_5d;
}
#undef local_5d
#undef local_5c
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
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_15
#undef local_14
#undef local_10
#undef local_8

// FUN_004e5410 @ 0x004e5410 (SporeApp(V2).c:108189) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined1 FUN_004e5410_ghidra(void)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_004e5576();
  undefined4 stack0x00000004;
  char cVar1;
  int *piVar2;
  int *piVar3;
  int in_stack_00000010;
  int *in_stack_00000014;
  float in_stack_00000018;
#define local_30 GHIDRA_FARR(int, [5], 0x30)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  if (0x1a4e0708 < in_stack_00000010) {
    if (in_stack_00000010 < 0x4178b8e9) {
      if (in_stack_00000010 == 0x4178b8e8) {
LAB_004e5576: ;
        local_8 = (int *)0x0;
        piVar2 = FUN_0041d870((int *)&local_8);
        cVar1 = FUN_004bafc0((int *)&stack0x00000004,piVar2);
        if (cVar1 != '\0') {
          local_c = FUN_004d1370(in_stack_00000010);
          FUN_004e87f0((int)local_8,in_stack_00000014,local_c,in_stack_00000018);
          if (local_8 != (int *)0x0) {
            (**(code **)(*local_8 + 4))((void *)(local_8));
          }
          return 1;
        }
        if (local_8 == (int *)0x0) {
          return 0;
        }
        (**(code **)(*local_8 + 4))((void *)(local_8));
        return 0;
      }
      if (in_stack_00000010 < 0x2a5147aa) {
        if (((in_stack_00000010 == 0x2a5147a9) || (in_stack_00000010 == 0x1f2a25b6)) ||
           (in_stack_00000010 == 0x2090a11b)) goto LAB_004e5600;
      }
      else if (in_stack_00000010 == 0x372e2c04) goto LAB_004e5576;
    }
    else if (in_stack_00000010 < 0x65672adf) {
      if (in_stack_00000010 == 0x65672ade) goto LAB_004e5576;
      if ((in_stack_00000010 == 0x441cd3e6) || (in_stack_00000010 == 0x449c040f)) goto LAB_004e5600;
    }
    else if (in_stack_00000010 == 0x7d433fad) goto LAB_004e5600;
    goto LAB_004e57ab;
  }
  if (in_stack_00000010 != 0x1a4e0708) {
    if (-0x3f48bd79 < in_stack_00000010) {
      if (in_stack_00000010 < -0x205260ae) {
        if (in_stack_00000010 == -0x205260af) {
          local_18 = (int *)0x0;
          piVar3 = (int *)FUN_0067dcd0();
          piVar2 = local_18;
          if (local_18 != (int *)0x0) {
            local_18 = (int *)0x0;
            (**(code **)(*piVar2 + 4))((void *)(piVar2));
          }
          cVar1 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), &stack0x00000004,&local_18,0,0,0,0);
          if (cVar1 != '\0') {
            local_1c = FUN_00421eb0((int *)&local_18);
            if (local_1c != 0) {
              FUN_004e6c10(local_1c,in_stack_00000014);
              if (local_18 != (int *)0x0) {
                (**(code **)(*local_18 + 4))((void *)(local_18));
              }
              return 1;
            }
            if (local_18 != (int *)0x0) {
              (**(code **)(*local_18 + 4))((void *)(local_18));
            }
            return 0;
          }
          if (local_18 != (int *)0x0) {
            (**(code **)(*local_18 + 4))((void *)(local_18));
          }
          return 0;
        }
        if (in_stack_00000010 == -0x3ea96a26) goto LAB_004e5600;
        if (in_stack_00000010 == -0x333ca3ba) goto LAB_004e5576;
      }
      else if (in_stack_00000010 == -0x98f55bd) goto LAB_004e5600;
LAB_004e57ab: ;
      local_30[0] = 0;
      local_30[1] = 0;
      local_30[2] = 0;
      FUN_004e7990(local_30,in_stack_00000010);
      (**(code **)(*in_stack_00000014 + 0x14))((void *)(in_stack_00000014), local_30);
      dtor(local_30);
      return 0;
    }
    if (in_stack_00000010 != -0x3f48bd79) {
      if (in_stack_00000010 < -0x615cfce5) {
        if (in_stack_00000010 == -0x615cfce6) goto LAB_004e5576;
        if ((in_stack_00000010 == -0x7069c235) || (in_stack_00000010 == -0x65282b56))
        goto LAB_004e5600;
      }
      else if (in_stack_00000010 == -0x43efbe1a) goto LAB_004e5600;
      goto LAB_004e57ab;
    }
  }
LAB_004e5600: ;
  local_10 = (int *)0x0;
  piVar3 = (int *)FUN_0067dcd0();
  piVar2 = local_10;
  if (local_10 != (int *)0x0) {
    local_10 = (int *)0x0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  cVar1 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), &stack0x00000004,&local_10,0,0,0,0);
  if (cVar1 != '\0') {
    local_14 = FUN_00421eb0((int *)&local_10);
    if (local_14 != 0) {
      FUN_004e7da0(local_14,in_stack_00000014);
      if (local_10 != (int *)0x0) {
        (**(code **)(*local_10 + 4))((void *)(local_10));
      }
      return 1;
    }
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 4))((void *)(local_10));
    }
    return 0;
  }
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 4))((void *)(local_10));
    return 0;
  }
  return 0;
}
#undef local_30
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004e58c0 @ 0x004e58c0 (SporeApp(V2).c:108348) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_004e58c0_ghidra(int *param_1)
{
  undefined4 stack0xfffffff8;
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar3 = 0x4abbb0d;
  cVar1 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  if (cVar1 != '\0') {
    uVar4 = 0;
    uVar2 = FUN_006a12a0(param_1,0x4abbb0d,&stack0xfffffff8,uVar3,0);
    if ((uVar2 & 0xff) != 0) {
      return uVar4;
    }
  }
  return 0;
}

// FUN_004e5910 @ 0x004e5910 (SporeApp(V2).c:108370)
undefined1 FUN_004e5910(int param_1)
{
  undefined1 local_8;
  
  if ((((param_1 == -0x5d759818) || (param_1 == 0x2dfb4f9f)) || (param_1 == -0x205f2941)) ||
     ((param_1 == -0x26434610 || (param_1 == 0x521a15d5)))) {
    local_8 = 1;
  }
  else {
    local_8 = 0;
  }
  return local_8;
}

// FUN_00661900 @ 0x00661900 (SporeApp(V2).c:328445) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00661900_ghidra(undefined4 param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffe8;
  undefined4 stack0xffffffec;
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 unaff_EBX;
  int *unaff_EDI;
#define local_10 GHIDRA_FARR(int *, [3], 0x10)
#define pvStack_4 GHIDRA_FVAR(void *, 0x4)
  
  local_10[0] = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar2 = local_10[0];
  if (local_10[0] != (int *)0x0) {
    local_10[0] = (int *)0x0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  uVar4 = param_1;
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_1,0xcc489c6f,local_10);
  if (unaff_EDI != (int *)0x0) {
    uVar4 = FUN_006a12a0(unaff_EDI,0x7435a2d2,&stack0xffffffec,unaff_EBX,uVar4);
    if ((char)uVar4 != '\0') {
      FUN_00661670(pvStack_4);
      iVar1 = *(int *)((int)pvStack_4 + 4);
      *(undefined4 *)(iVar1 + -0x34) = 0;
      uVar4 = FUN_00661180(param_1,(undefined4 *)(iVar1 + -0x2c));
      *(char *)(iVar1 + -0x30) = (char)uVar4;
      uVar4 = FUN_00661740(param_1,(int *)(iVar1 + -0x14));
      *(char *)(iVar1 + -0x18) = (char)uVar4;
    }
    local_10[0] = (int *)0x0;
    FUN_006a0ae0(unaff_EDI,(int *)0x7435a2d3,(int)&stack0xffffffe8,local_10,unaff_EBX);
    if (unaff_EDI != (int *)0x0) {
      (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
    }
  }
  return;
}
#undef local_10
#undef pvStack_4
