/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_007fe7b0 @ 0x007fe7b0 (SporeApp(V2).c:613908)
void * FUN_007fe7b0(void *this, int param_1)
{
  void *pvVar1;
  
  if (param_1 != 0x255e38d) {
    pvVar1 = (void *)FUN_007fa180(this,param_1);
    return pvVar1;
  }
  return this;
}

// FUN_007fe930 @ 0x007fe930 (SporeApp(V2).c:613960)
void * FUN_007fe930(void *this, int param_1)
{
  void *pvVar1;
  
  if (param_1 != 0x25611e9) {
    pvVar1 = (void *)FUN_007fa180(this,param_1);
    return pvVar1;
  }
  return this;
}

// FUN_007feb70 @ 0x007feb70 (SporeApp(V2).c:614069) [vcall_this]
void FUN_007feb70(void *param_1)
{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_007fa1d0(param_1);
  uVar1 = *(undefined4 *)((int)param_1 + 0x80);
  piVar2 = (int *)GetServer();
  if ((piVar2 != (int *)0x0) && (*(char *)((int)param_1 + 0x7c) != '\0')) {
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), (int)param_1 + 0x10,uVar1,0xffffd8f1);
    *(undefined1 *)((int)param_1 + 0x7c) = 0;
  }
  uVar1 = *(undefined4 *)((int)param_1 + 0x80);
  piVar2 = (int *)GetServer();
  if (((piVar2 != (int *)0x0) && (*(char *)((int)param_1 + 0x7c) == '\0')) &&
     (*(int **)((int)param_1 + 0x14) != (int *)0x0)) {
    iVar3 = (**(code **)(**(int **)((int)param_1 + 0x14) + 0x1c))((void *)(*(int *)((int)param_1 + 0x14)));
    uVar4 = FUN_007fead0(param_1,iVar3);
    if ((char)uVar4 == '\0') {
      (**(code **)(*piVar2 + 0x20))((void *)(piVar2), (int)param_1 + 0x10,uVar1);
      *(undefined1 *)((int)param_1 + 0x7c) = 1;
    }
  }
  (**(code **)(*(int *)((int)param_1 + 0x18) + 0x3c))((void *)((int)param_1 + 0x18), 0);
  return;
}

// FUN_007fec00 @ 0x007fec00 (SporeApp(V2).c:614101) [vcall_this]
void FUN_007fec00(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *(int *)((int)this + 0x80);
  if (param_1 != iVar2) {
    piVar1 = (int *)GetServer();
    if ((piVar1 != (int *)0x0) && (*(char *)((int)this + 0x7c) != '\0')) {
      (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), (int)this + 0x10,iVar2,0xffffd8f1);
      *(undefined1 *)((int)this + 0x7c) = 0;
    }
    *(int *)((int)this + 0x80) = param_1;
    piVar1 = (int *)GetServer();
    if (((piVar1 != (int *)0x0) && (*(char *)((int)this + 0x7c) == '\0')) &&
       (*(int **)((int)this + 0x14) != (int *)0x0)) {
      iVar2 = (**(code **)(**(int **)((int)this + 0x14) + 0x1c))((void *)(*(int *)((int)this + 0x14)));
      uVar3 = FUN_007fead0(this,iVar2);
      if ((char)uVar3 == '\0') {
        (**(code **)(*piVar1 + 0x20))((void *)(piVar1), (int)this + 0x10,param_1);
        *(undefined1 *)((int)this + 0x7c) = 1;
      }
    }
  }
  return;
}

// FUN_007fec90 @ 0x007fec90 (SporeApp(V2).c:614132) [vcall_this]
void FUN_007fec90(void *this, int param_1)
{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_1 != *(int *)((int)this + 0x84)) {
    uVar1 = *(undefined4 *)((int)this + 0x80);
    piVar2 = (int *)GetServer();
    if ((piVar2 != (int *)0x0) && (*(char *)((int)this + 0x7c) != '\0')) {
      (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), (int)this + 0x10,uVar1,0xffffd8f1);
      *(undefined1 *)((int)this + 0x7c) = 0;
    }
    *(int *)((int)this + 0x84) = param_1;
    uVar1 = *(undefined4 *)((int)this + 0x80);
    piVar2 = (int *)GetServer();
    if (((piVar2 != (int *)0x0) && (*(char *)((int)this + 0x7c) == '\0')) &&
       (*(int **)((int)this + 0x14) != (int *)0x0)) {
      iVar3 = (**(code **)(**(int **)((int)this + 0x14) + 0x1c))((void *)(*(int *)((int)this + 0x14)));
      uVar4 = FUN_007fead0(this,iVar3);
      if ((char)uVar4 == '\0') {
        (**(code **)(*piVar2 + 0x20))((void *)(piVar2), (int)this + 0x10,uVar1);
        *(undefined1 *)((int)this + 0x7c) = 1;
      }
    }
  }
  return;
}

// FUN_007fed20 @ 0x007fed20 (SporeApp(V2).c:614165) [code_label, regvars, vcall_this]
uint FUN_007fed20(void *this, int *param_1, int *param_2, int *param_3)
{
  extern uint LAB_007fee47();
  int *in_EAX;
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  
  piVar5 = param_3;
  piVar2 = param_2;
  piVar8 = (int *)0x0;
  *param_1 = 0;
  if (param_2 < (int *)0x25a5f96) {
    if (param_2 != (int *)0x25a5f95) {
      if (param_2 < (int *)0x25a5f85) {
        if (param_2 != (int *)0x25a5f84) {
          if (param_2 == (int *)0x249f699) {
            piVar8 = (int *)&DAT_00000001;
          }
          else if (param_2 != (int *)0x25a5f5a) goto LAB_007ff0b6;
          if ((param_3 == (int *)0x0) || ((param_3[2] == 10 && ((int *)param_3[3] == piVar8)))) {
            param_3 = (int *)0x0;
            piVar1 = FUN_00c463d0((int *)&param_3);
            FUN_007fcc40(piVar1,(int)piVar2);
            if (piVar5 == (int *)0x0) {
              piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x14) + 0x14))((void *)(*(int *)((int)this + 0x14)));
              iVar3 = (**(code **)(*piVar2 + 0x48))((void *)(piVar2), piVar8);
            }
            else {
              iVar3 = piVar5[6];
            }
            piVar5 = param_3;
            piVar2 = (int *)((int)this + 0x14);
            puVar4 = (undefined4 *)FUN_007fe950(piVar2);
            FUN_007fa6d0(piVar5,0,puVar4);
            piVar5 = param_3;
            param_3[4] = (uint)(iVar3 == *piVar2);
            iVar3 = (**(code **)(*(int *)*piVar2 + 0x1c))((void *)(*piVar2));
            piVar5[6] = iVar3;
            *param_1 = (int)param_3;
            (**(code **)(*param_3 + 4))((void *)(param_3));
            if (param_3 != (int *)0x0) {
              (**(code **)(*param_3 + 8))((void *)(param_3));
              return (uint)(*param_1 != 0);
            }
            goto LAB_007ff0b6;
          }
          return (uint)in_EAX & 0xffffff00;
        }
        goto LAB_007feebf;
      }
      if (param_2 != (int *)0x25a5f8e) goto LAB_007ff0b6;
    }
LAB_007fee47: ;
    if (*(int **)((int)this + 0x14) != (int *)0x0) {
      in_EAX = (int *)(**(code **)(**(int **)((int)this + 0x14) + 0xc))((void *)(*(int *)((int)this + 0x14)), 0x8ed27e7a);
      piVar8 = in_EAX;
    }
    if ((param_3 != (int *)0x0) && ((param_3[2] != 0x13 || (piVar8 == (int *)0x0)))) {
      return (uint)in_EAX & 0xffffff00;
    }
    uVar7 = 0;
    if (piVar2 == (int *)0x25a5f8e) {
      uVar7 = 8;
      in_EAX = (int *)0x0;
    }
    else if (piVar2 == (int *)0x25a5f95) {
      uVar7 = 2;
      in_EAX = (int *)0x0;
    }
    else {
      in_EAX = (int *)((int)piVar2 + -0x25a5f9a);
      if (in_EAX == (int *)0x0) {
        uVar7 = (int)piVar2 + 0xfda5a06a;
      }
    }
    if ((param_3 != (int *)0x0) && ((uVar7 & (param_3[4] ^ param_3[3])) == 0)) return (uint)in_EAX & 0xffffff00;
    param_2 = (int *)0x0;
    FUN_007fcc40(&param_2,(int)piVar2);
    uVar6 = (**(code **)(**(int **)((int)this + 0x14) + 0x2c))((void *)(*(int *)((int)this + 0x14)));
    if (piVar8 == (int *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)(**(code **)(*piVar8 + 0xc))((void *)(piVar8), 0xee3f516e);
    }
    FUN_007fa6d0(param_2,0,puVar4);
    piVar2 = param_2;
    param_2[4] = uVar6 & uVar7;
    iVar3 = (**(code **)(**(int **)((int)this + 0x14) + 0x1c))((void *)(*(int *)((int)this + 0x14)));
    piVar2[6] = iVar3;
    *param_1 = (int)param_2;
    (**(code **)(*param_2 + 4))((void *)(param_2));
    piVar2 = param_2;
  }
  else {
    if (param_2 == (int *)0x25a5f9a) goto LAB_007fee47;
    if (param_2 == (int *)0x25a61c5) {
      if ((param_3 != (int *)0x0) && (param_3[2] == 0x287259f6)) {
        iVar3 = 0x25a61c5;
        param_3 = (int *)0x0;
        piVar2 = FUN_00c463d0((int *)&param_3);
        FUN_007fcc40(piVar2,iVar3);
        piVar5 = (int *)FUN_005c2570((int *)((int)this + 0x14));
        piVar2 = param_3;
        puVar4 = (undefined4 *)FUN_007fe970(piVar5);
        FUN_007fa6d0(piVar2,0,puVar4);
        piVar2 = param_3;
        param_3[4] = 1;
        iVar3 = (**(code **)(**(int **)((int)this + 0x14) + 0x1c))((void *)(*(int *)((int)this + 0x14)));
        piVar2[6] = iVar3;
        *param_1 = (int)param_3;
        (**(code **)(*param_3 + 4))((void *)(param_3));
        if (param_3 != (int *)0x0) {
          (**(code **)(*param_3 + 8))((void *)(param_3));
          return (uint)(*param_1 != 0);
        }
      }
      goto LAB_007ff0b6;
    }
    if (param_2 != (int *)0x25c8cb3) goto LAB_007ff0b6;
LAB_007feebf: ;
    in_EAX = param_3;
    if ((param_3 != (int *)0x0) && ((param_3[2] != 0xe || (param_3[3] != 1)))) return (uint)in_EAX & 0xffffff00;
    uVar7 = 0;
    if (param_2 == (int *)0x25a5f84) {
      uVar7 = 1;
    }
    else if (param_2 == (int *)0x25c8cb3) {
      uVar7 = 2;
    }
    if ((param_3 != (int *)0x0) && ((uVar7 & (param_3[5] ^ param_3[4])) == 0)) return (uint)in_EAX & 0xffffff00;
    param_3 = (int *)0x0;
    piVar5 = FUN_00c463d0((int *)&param_3);
    FUN_007fcc40(piVar5,(int)piVar2);
    uVar6 = (**(code **)(**(int **)((int)this + 0x14) + 0x28))((void *)(*(int *)((int)this + 0x14)));
    piVar2 = param_3;
    puVar4 = (undefined4 *)FUN_007fe950((int *)((int)this + 0x14));
    FUN_007fa6d0(piVar2,0,puVar4);
    piVar2 = param_3;
    param_3[4] = uVar6 & uVar7;
    iVar3 = (**(code **)(**(int **)((int)this + 0x14) + 0x1c))((void *)(*(int *)((int)this + 0x14)));
    piVar2[6] = iVar3;
    *param_1 = (int)param_3;
    (**(code **)(*param_3 + 4))((void *)(param_3));
    piVar2 = param_3;
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
  }
LAB_007ff0b6: ;
  return (uint)(*param_1 != 0);
}

// FUN_007ff0d0 @ 0x007ff0d0 (SporeApp(V2).c:614327) [vcall_this]
uint FUN_007ff0d0(void *this, int *param_1, int *param_2)
{
  void *this_00;
  int *piVar1;
  byte bVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  
  piVar1 = param_2;
  piVar3 = (int *)FUN_007fc880(this,param_1,(int)param_2);
  if (param_1 < (int *)0x1d) {
    piVar1 = (int *)piVar1[6];
    if (param_1 == (int *)0x11) {
      uVar5 = *(undefined4 *)((int)this + 0x70);
      this_00 = (void *)((int)this + -0x10);
      piVar3 = (int *)GetServer();
      if (((piVar3 != (int *)0x0) && (*(char *)((int)this + 0x6c) == '\0')) &&
         (*(int **)((int)this + 4) != (int *)0x0)) {
        iVar7 = (**(code **)(**(int **)((int)this + 4) + 0x1c))((void *)(*(int *)((int)this + 4)));
        uVar4 = FUN_007fead0(this_00,iVar7);
        if ((char)uVar4 == '\0') {
          (**(code **)(*piVar3 + 0x20))((void *)(piVar3), this,uVar5);
          *(undefined1 *)((int)this + 0x6c) = 1;
        }
      }
      bVar2 = (**(code **)(**(int **)((int)this + 4) + 0x28))((void *)(*(int *)((int)this + 4)));
      *(byte *)((int)this + 0x79) = bVar2 & 1;
      param_2 = (int *)0x0;
      iVar7 = (**(code **)(**(int **)((int)this + 4) + 0x1c))((void *)(*(int *)((int)this + 4)));
      uVar5 = FUN_007fead0(this_00,iVar7);
      piVar8 = (int *)0x0;
      if (((char)uVar5 == '\0') ||
         (uVar6 = FUN_007fed20(this_00,(int *)&param_2,*(int **)((int)this + 0x70),(int *)0x0),
         piVar8 = param_2, (char)uVar6 == '\0')) {
        piVar3 = (int *)(**(code **)(**(int **)((int)this + 4) + 0x7c))((void *)(*(int *)((int)this + 4)), 1,0);
      }
      else {
        param_2[8] = 1;
        piVar3 = (int *)(**(code **)(*(int *)this + 4))((void *)(this), param_2[0xc],param_2);
        if (*(char *)((int)this + 0x78) != '\0') {
          piVar3 = (int *)FUN_007fa390(piVar8[0xc],piVar8,'\0');
        }
      }
      if (piVar8 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*piVar8 + 8))((void *)(piVar8));
      }
    }
    else {
      piVar3 = (int *)((int)param_1 + -0x12);
      if (piVar3 == (int *)0x0) {
        uVar5 = *(undefined4 *)((int)this + 0x70);
        piVar3 = (int *)GetServer();
        if ((piVar3 != (int *)0x0) && (*(char *)((int)this + 0x6c) != '\0')) {
          piVar3 = (int *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3), this,uVar5,0xffffd8f1);
          *(undefined1 *)((int)this + 0x6c) = 0;
        }
      }
    }
    if (*(int **)((int)this + 4) != (int *)0x0) {
      param_2 = (int *)0x0;
      iVar7 = (**(code **)(**(int **)((int)this + 4) + 0x1c))((void *)(*(int *)((int)this + 4)));
      piVar3 = (int *)FUN_007fead0((void *)((int)this + -0x10),iVar7);
      if ((char)piVar3 != '\0') {
        piVar3 = (int *)FUN_007fed20((void *)((int)this + -0x10),(int *)&param_2,
                                     *(int **)((int)this + 0x70),piVar1);
        piVar1 = param_2;
        if ((char)piVar3 != '\0') {
          param_2[8] = 0;
          piVar3 = (int *)(**(code **)(*(int *)this + 4))((void *)(this), param_2[0xc],param_2);
          if (*(char *)((int)this + 0x78) != '\0') {
            piVar3 = (int *)FUN_007fa390(piVar1[0xc],piVar1,'\x01');
          }
        }
        if (piVar1 != (int *)0x0) {
          piVar3 = (int *)(**(code **)(*piVar1 + 8))((void *)(piVar1));
        }
      }
    }
  }
  return (uint)piVar3 & 0xffffff00;
}

// FUN_007ff290 @ 0x007ff290 (SporeApp(V2).c:614416) [code_label, regvars, vcall_this]
uint FUN_007ff290(void *this, int *param_1, int *param_2)
{
  extern uint LAB_007ff333();
  extern uint LAB_007ff3ef();
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  byte bVar5;
  uint uVar6;
  uint3 uVar8;
  int *piVar7;
  undefined3 extraout_var;
  bool bVar9;
  
  uVar6 = FUN_007ff0d0(this,param_1,param_2);
  if (param_1 != *(int **)((int)this + 0x70)) goto LAB_007ff3ef;
  if (param_1 < (int *)0x25a5f96) {
    if (param_1 != (int *)0x25a5f95) {
      uVar8 = (uint3)(uVar6 >> 8);
      if (param_1 < (int *)0x25a5f85) {
        if (((param_1 != (int *)0x25a5f84) && (param_1 != (int *)0x249f699)) &&
           (param_1 != (int *)0x25a5f5a)) {
          return (uint)uVar8 << 8;
        }
      }
      else if (param_1 != (int *)0x25a5f8e) {
        return (uint)uVar8 << 8;
      }
    }
  }
  else if (((param_1 != (int *)0x25a5f9a) && (param_1 != (int *)0x25a61c5)) &&
          (param_1 != (int *)0x25c8cb3)) goto LAB_007ff3ef;
  bVar9 = param_2[8] != 0;
  uVar2 = param_2[6];
  uVar3 = *(uint *)((int)this + 0x74);
  if (uVar3 == 0x7fffffff) {
    uVar6 = 0x7fffffff;
    if ((*(int **)((int)this + 4) == (int *)0x0) ||
       (uVar6 = (**(code **)(**(int **)((int)this + 4) + 0x1c))((void *)(*(int *)((int)this + 4))), uVar6 != uVar2))
    goto LAB_007ff361;
LAB_007ff333: ;
    if ((bVar9) || (piVar7 = (int *)FUN_007fa690(param_2,0), piVar7 == (int *)0x0))
    goto LAB_007ff369;
    piVar7 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0xeeee8218);
  }
  else {
    uVar6 = CONCAT31((int3)(uVar3 >> 8),uVar3 == uVar2);
    if (uVar3 == uVar2) goto LAB_007ff333;
LAB_007ff361: ;
    if (!bVar9) goto LAB_007ff3ef;
LAB_007ff369: ;
    piVar7 = (int *)0x0;
  }
  piVar4 = *(int **)((int)this + 0x68);
  if (piVar7 != piVar4) {
    if (piVar7 != (int *)0x0) {
      (**(code **)*piVar7)((void *)(piVar7));
    }
    *(int **)((int)this + 0x68) = piVar7;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  if (bVar9) {
    bVar1 = *(byte *)((int)this + 0x79);
    bVar5 = (**(code **)(**(int **)((int)this + 4) + 0x28))((void *)(*(int *)((int)this + 4)));
    if (bVar1 != (bVar5 & 1)) {
      (**(code **)(**(int **)((int)this + 4) + 0x7c))((void *)(*(int *)((int)this + 4)), 1,CONCAT31((int3)((uint)piVar4 >> 8),bVar1));
    }
  }
  bVar9 = FUN_007fe7d0((void *)((int)this + -0x10),param_2[4] != 0,bVar9);
  uVar6 = CONCAT31(extraout_var,bVar9);
  if (bVar9) {
    uVar6 = (**(code **)(*(int *)((int)this + 8) + 0x3c))((void *)((int)this + 8), 1);
  }
LAB_007ff3ef: ;
  return uVar6 & 0xffffff00;
}
