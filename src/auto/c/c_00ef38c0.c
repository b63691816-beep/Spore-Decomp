/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00ef38c0 @ 0x00ef38c0 (SporeApp(V2).c:1740487) [vcall_this]
void FUN_00ef38c0(int *param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[0x43];
  if (piVar1 != (int *)0x0) {
    param_1[0x43] = 0;
    FUN_00571db0(piVar1,param_1[0x44],param_1[0x45],param_1[0x46],param_1[0x47]);
  }
  iVar2 = param_1[0x48];
  if (iVar2 != 0) {
    param_1[0x48] = 0;
    (**(code **)(*(int *)(iVar2 + 0x10) + 4))((void *)(iVar2 + 0x10));
  }
  FUN_00659e30(param_1);
  return;
}

// FUN_00ef3950 @ 0x00ef3950 (SporeApp(V2).c:1740509) [vcall_this]
void FUN_00ef3950(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x124);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x124) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x128);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x128) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (*(int **)(param_1 + 300) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 300) + 0x7c))((void *)(*(int *)(param_1 + 300)), 1,0);
  }
  piVar1 = *(int **)(param_1 + 300);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 300) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x130);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x130) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x134);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x134) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x138);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x138) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x13c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x13c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x140);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x140) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x144);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x144) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x148);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x148) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_006593c0(param_1);
  return;
}

// FUN_00ef3a60 @ 0x00ef3a60 (SporeApp(V2).c:1740573) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00ef3a60_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  void *pvVar1;
  int iVar2;
  int *piVar3;
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  if ((param_1[0x49] != 0) && ((int *)param_1[0x48] != (int *)0x0)) {
    piStack_4 = param_1;
    iVar2 = (**(code **)(*(int *)param_1[0x48] + 0x24))();
    if (iVar2 == 0x24720859) {
      FUN_008068d0((int *)param_1[0x49],0,0xffffffff);
      (**(code **)(*(int *)param_1[0x49] + 0x7c))(1,0);
      return;
    }
    pvVar1 = (void *)param_1[8];
    piStack_4 = (int *)0x0;
    iVar2 = (**(code **)(*(int *)param_1[0x48] + 0x24))();
    piVar3 = (int *)FUN_008061c0(pvVar1,iVar2);
    FUN_00b5f950(&piStack_4,piVar3);
    piVar3 = piStack_4;
    if (piStack_4 != (int *)0x0) {
      FUN_008068d0((int *)param_1[0x49],(int)piStack_4,0xffffffff);
      (**(code **)(*(int *)param_1[0x49] + 0x7c))(1,1);
                    // WARNING: Could not recover jumptable at 0x00ef3b18. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
      return;
    }
    FUN_008068d0((int *)param_1[0x49],0,0xffffffff);
    (**(code **)(*(int *)param_1[0x49] + 0x7c))(1,0);
  }
  return;
}
#undef piStack_4

// FUN_00ef3b40 @ 0x00ef3b40 (SporeApp(V2).c:1740611)
undefined4 * FUN_00ef3b40(undefined4 *param_1)
{
  FUN_00657f70(param_1);
  param_1[0x42] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_0148b1a8;
  param_1[1] = &PTR_LAB_0148b194;
  param_1[0x42] = &PTR_LAB_0148b18c;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  return param_1;
}

// FUN_00ef3bf0 @ 0x00ef3bf0 (SporeApp(V2).c:1740640) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00ef3bf0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_0148b1a8;
  param_1[1] = &PTR_LAB_0148b194;
  param_1[0x42] = &PTR_LAB_0148b18c;
  if ((int *)param_1[0x52] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x52] + 4))();
  }
  if ((int *)param_1[0x51] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x51] + 4))();
  }
  if ((int *)param_1[0x50] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x50] + 4))();
  }
  if ((int *)param_1[0x4f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4f] + 4))();
  }
  if ((int *)param_1[0x4e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4e] + 4))();
  }
  if ((int *)param_1[0x4d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4d] + 4))();
  }
  if ((int *)param_1[0x4c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4c] + 4))();
  }
  if ((int *)param_1[0x4b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4b] + 4))();
  }
  if ((int *)param_1[0x4a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4a] + 4))();
  }
  if ((int *)param_1[0x49] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x49] + 4))();
  }
  if (param_1[0x48] != 0) {
    (**(code **)(*(int *)(param_1[0x48] + 0x10) + 4))((void *)(param_1[0x48] + 0x10));
  }
  piVar1 = (int *)param_1[0x43];
  if (piVar1 != (int *)0x0) {
    param_1[0x43] = 0;
    FUN_00571db0(piVar1,param_1[0x44],param_1[0x45],param_1[0x46],param_1[0x47]);
  }
  param_1[0x42] = &PTR_FUN_013eb394;
  FUN_006580b0(param_1);
  return;
}

// FUN_00ef3e20 @ 0x00ef3e20 (SporeApp(V2).c:1740693)
undefined4 * FUN_00ef3e20(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00ef3bf0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ef3e40 @ 0x00ef3e40 (SporeApp(V2).c:1740705) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this, vcall_unknown_this]
#undef DAT_015ee298
#define DAT_015ee298 (*(int * *)GIMG(0x15ee298))
undefined4 FUN_00ef3e40_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffd8;
  int iVar1;
  undefined4 *puVar2;
  void *this;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define aiStack_1c GHIDRA_FARR(int, [7], 0x1c)
  
  if (*(int **)(param_1 + 300) != (int *)0x0) {
    iStack_2c = 0;
    (**(code **)(**(int **)(param_1 + 300) + 0x7c))((void *)(*(int *)(param_1 + 300)), 1);
    if ((*(int **)(param_1 + 0x120) != (int *)0x0) &&
       (iVar1 = (**(code **)(**(int **)(param_1 + 0x120) + 0x24))((void *)(*(int *)(param_1 + 0x120))), iVar1 != 0x24720859)) {
      if (*(int *)(param_1 + 0x128) != 0) {
        puVar2 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x120) + 0x40))((void *)(*(int *)(param_1 + 0x120)));
        FUN_00eed8c0(puVar2);
        uStack_20 = uStack_20 & 0xffffff00;
        FUN_00473020(aiStack_1c,uStack_20,(short *)&_Format_013f01bc);
        (**(code **)(**(int **)(param_1 + 0x128) + 0x80))((void *)(*(int *)(param_1 + 0x128)), aiStack_1c[0]);
        (**(code **)(**(int **)(param_1 + 0x128) + 0x7c))((void *)(*(int *)(param_1 + 0x128)), 1,1);
        FUN_00933960(aiStack_1c);
      }
      this = (void *)(**(code **)(**(int **)(param_1 + 0x120) + 0x9c))((void *)(*(int *)(param_1 + 0x120)));
      iStack_24 = 0;
      iStack_2c = 3;
      if ((((this != (void *)0x0) &&
           (puVar3 = FUN_006135d0(this,0x190e18aa,(undefined4 *)&stack0xffffffd8),
           (char)puVar3 != '\0')) &&
          (uVar4 = FUN_00613660(this,0x35c95bc4,&iStack_24), (char)uVar4 != '\0')) &&
         (uVar4 = FUN_00613660(this,0x11576eea,&iStack_2c), (char)uVar4 != '\0')) {
        uVar4 = FUN_00ec3ca0(0.0);
        iVar1 = FUN_00ef38a0((int *)(param_1 + 0x130));
        if (iVar1 != 0) {
          (**(code **)(*(int *)(iVar1 + 0x20c) + 0x14))((void *)(iVar1 + 0x20c), uVar4);
        }
        *(int *)(DAT_015ee298 + 0x60) = iStack_24;
        FUN_006b5060(aiStack_1c);
        FUN_006b54b0(aiStack_1c,0x6f5943eb,0x2100001);
        if (*(int **)(param_1 + 0x134) != (int *)0x0) {
          iVar1 = **(int **)(param_1 + 0x134);
          uVar4 = SP_cString_c_str((int)aiStack_1c);
          (**(code **)(iVar1 + 0x80))(uVar4);
        }
        iVar1 = FUN_00ef38a0((int *)(param_1 + 0x138));
        if ((iVar1 != 0) && (0 < iStack_2c)) {
          iVar5 = (**(code **)(*(int *)(iVar1 + 0x20c) + 0x10))((void *)(iVar1 + 0x20c));
          if (iStack_2c <= iVar5) {
            (**(code **)(*(int *)(iVar1 + 0x20c) + 0x14))((void *)(iVar1 + 0x20c), iStack_2c + -1);
          }
        }
        (**(code **)(**(int **)(param_1 + 300) + 0x7c))((void *)(*(int *)(param_1 + 300)), 1,1);
        SP_cString_cString(&iStack_24);
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef iStack_2c
#undef iStack_24
#undef uStack_20
#undef aiStack_1c
#undef DAT_015ee298
#define DAT_015ee298 (*(int *)GIMG(0x15ee298))

// FUN_00ef4050 @ 0x00ef4050 (SporeApp(V2).c:1740771) [frame, regvars, vcall_this]
uint FUN_00ef4050(void *this, int param_1, char *param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  void *this_00;
  uint in_EAX;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  char cVar5;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  if (((param_1 == -0x67e75494) && (param_2 != (char *)0x0)) &&
     (piVar1 = *(int **)((int)this + 0x18), piVar1 != (int *)0x0)) {
    iVar2 = FUN_0067cb30();
    this_00 = *(void **)(iVar2 + 0x58);
    cVar5 = '\0';
    piVar4 = &local_8;
    puVar3 = (uint *)(**(code **)(*piVar1 + 0x40))((void *)(piVar1));
    in_EAX = FUN_0054e530(this_00,puVar3,piVar4,cVar5);
    if ((((char)in_EAX != '\0') && (local_8 == *(int *)(param_2 + 8))) &&
       ((iStack_4 == *(int *)(param_2 + 0xc) && (*param_2 != '\0')))) {
      in_EAX = FUN_00ef3e40((int)this + -0x108);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_8
#undef iStack_4

// FUN_00ef40d0 @ 0x00ef40d0 (SporeApp(V2).c:1740802) [ci_lift, code_label, vcall_this, vcall_unknown_this]
void FUN_00ef40d0_ghidra(int *param_1)
{
  extern uint LAB_00ef435e();
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  FUN_0065a070(param_1);
  piVar1 = cSPUILayout_FindWindowByID((void *)param_1[8],0x7bb81c0,'\x01');
  piVar3 = (int *)param_1[0x4b];
  if (piVar1 != piVar3) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    param_1[0x4b] = (int)piVar1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar1 = cSPUILayout_FindWindowByID((void *)param_1[8],0x7e0ba78,'\x01');
  piVar3 = (int *)param_1[0x4a];
  if (piVar1 != piVar3) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    param_1[0x4a] = (int)piVar1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar1 = cSPUILayout_FindWindowByID((void *)param_1[8],0x7bb9c30,'\x01');
  piVar3 = (int *)param_1[0x4c];
  if (piVar1 != piVar3) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    param_1[0x4c] = (int)piVar1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar1 = cSPUILayout_FindWindowByID((void *)param_1[8],0x7bb9c10,'\x01');
  piVar3 = (int *)param_1[0x4d];
  if (piVar1 != piVar3) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    param_1[0x4d] = (int)piVar1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar1 = cSPUILayout_FindWindowByID((void *)param_1[8],0x7bb9c18,'\x01');
  piVar3 = (int *)param_1[0x4e];
  if (piVar1 != piVar3) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    param_1[0x4e] = (int)piVar1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  FUN_00ef3e40((int)param_1);
  piVar1 = cSPUILayout_FindWindowByID((void *)param_1[8],0x7bfe394,'\x01');
  piVar3 = (int *)param_1[0x4f];
  if (piVar1 != piVar3) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    param_1[0x4f] = (int)piVar1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  if ((param_1[0x4f] != 0) &&
     (iVar2 = (**(code **)(*(int *)param_1[0x48] + 0x24))(), iVar2 != 0x24720859)) {
    (**(code **)(*(int *)param_1[0x4f] + 0x7c))(1,*(char *)(param_1[0x48] + 0x79) == '\0');
  }
  piVar1 = cSPUILayout_FindWindowByID((void *)param_1[8],-0x4b678e82,'\x01');
  piVar3 = (int *)param_1[0x50];
  if (piVar1 != piVar3) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    param_1[0x50] = (int)piVar1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar1 = cSPUILayout_FindWindowByID((void *)param_1[8],0x7e0b9b0,'\x01');
  piVar3 = (int *)param_1[0x51];
  if (piVar1 != piVar3) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    param_1[0x51] = (int)piVar1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar1 = cSPUILayout_FindWindowByID((void *)param_1[8],0x7ee12a8,'\x01');
  piVar3 = (int *)param_1[0x52];
  if (piVar1 != piVar3) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    param_1[0x52] = (int)piVar1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  if ((param_1[0x48] != 0) && (iVar2 = *(int *)(param_1[0x48] + 0x88), iVar2 != 0x7fffffff)) {
    if (iVar2 < 1) {
      if (-1 < iVar2) goto LAB_00ef435e;
      piVar3 = (int *)param_1[0x52];
    }
    else {
      piVar3 = (int *)param_1[0x51];
    }
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
  }
LAB_00ef435e: ;
  piVar1 = cSPUILayout_FindWindowByID((void *)param_1[8],0x7cd2a58,'\x01');
  piVar3 = (int *)param_1[0x49];
  if (piVar1 != piVar3) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    param_1[0x49] = (int)piVar1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  FUN_00ef3a60(param_1);
  if (param_1[0x17] == 0) {
    return;
  }
  if (param_1[0x18] == 0) {
    return;
  }
  iVar2 = param_1[0x48];
  if (*(char *)(iVar2 + 0x7c) == '\0') {
    uVar4 = 0;
    if (*(char *)(iVar2 + 0x7b) != '\0') {
      (**(code **)(*(int *)param_1[0x50] + 0x7c))(1);
      (**(code **)(*(int *)param_1[0x17] + 0x7c))(1,0);
      (**(code **)(*(int *)param_1[0x18] + 0x7c))(1,1);
      return;
    }
    if (*(char *)(iVar2 + 0x7a) != '\0') {
      (**(code **)(*(int *)param_1[0x50] + 0x7c))(1,0);
      uVar4 = 1;
      goto LAB_00ef43ca;
    }
  }
  else {
    uVar4 = 1;
  }
  (**(code **)(*(int *)param_1[0x50] + 0x7c))(1,uVar4);
  uVar4 = 0;
LAB_00ef43ca: ;
  (**(code **)(*(int *)param_1[0x17] + 0x7c))(1,uVar4);
  (**(code **)(*(int *)param_1[0x18] + 0x7c))(1,0);
  return;
}

// FUN_00ef4470 @ 0x00ef4470 (SporeApp(V2).c:1740972)
void FUN_00ef4470(int param_1)
{
  SP_cString_c_str(param_1 + 0x1c);
  return;
}

// FUN_00ef4550 @ 0x00ef4550 (SporeApp(V2).c:1740981)
undefined4 * FUN_00ef4550(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = &PTR_purecall_013f1ab0;
  param_1[5] = &PTR_FUN_013ec458;
  param_1[6] = 0;
  *param_1 = &PTR_FUN_0148b2c8;
  param_1[4] = &PTR_FUN_0148b2b8;
  param_1[5] = &PTR_LAB_0148b2a8;
  FUN_006b5060(param_1 + 7);
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  return param_1;
}

// FUN_00ef45b0 @ 0x00ef45b0 (SporeApp(V2).c:1741006)
undefined4 * FUN_00ef45b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0148b2c8;
  *(undefined ***)((int)this + 0x10) = &PTR_FUN_0148b2b8;
  *(undefined ***)((int)this + 0x14) = &PTR_LAB_0148b2a8;
  SP_cString_cString((int *)((int)this + 0x1c));
  FUN_006412a0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ef46f0 @ 0x00ef46f0 (SporeApp(V2).c:1741022) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
uint FUN_00ef46f0_ghidra(void *this, undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined3 extraout_var;
  int *piVar5;
  void *this_00;
  uint uVar6;
#define local_8 GHIDRA_FVAR(undefined8, 0x8)
  
  uVar2 = param_2[2];
  if (uVar2 < 0x1d) {
    if (uVar2 < 0x1b) {
      if (uVar2 == 9) {
        uVar6 = param_2[1];
        local_8 = CONCAT44(GHIDRA_PART(uint, local_8, 4),uVar6);
        if (*(int **)((int)this + 0x40) != (int *)0x0) {
          uVar2 = (**(code **)(**(int **)((int)this + 0x40) + 0x10))((void *)(*(int *)((int)this + 0x40)));
          if (uVar6 == uVar2) {
            piVar5 = *(int **)((int)this + 0x40);
            piVar3 = (int *)WindowManager();
            iVar1 = *piVar3;
            uVar4 = (**(code **)(*piVar5 + 0x10))((void *)(piVar5), *(undefined4 *)((int)this + 0x40),param_2,0);
            uVar2 = (**(code **)(iVar1 + 0x10))(uVar4);
            uVar6 = (uint)local_8;
          }
        }
        if (*(int **)((int)this + 0x44) != (int *)0x0) {
          uVar2 = (**(code **)(**(int **)((int)this + 0x44) + 0x10))((void *)(*(int *)((int)this + 0x44)));
          if (uVar6 == uVar2) {
            piVar5 = *(int **)((int)this + 0x44);
            piVar3 = (int *)WindowManager();
            iVar1 = *piVar3;
            uVar4 = (**(code **)(*piVar5 + 0x10))((void *)(piVar5), *(undefined4 *)((int)this + 0x44),param_2,0);
            uVar2 = (**(code **)(iVar1 + 0x10))(uVar4);
          }
        }
      }
    }
    else {
      uVar2 = (**(code **)(*(int *)*param_2 + 0x1c))((void *)(*param_2));
      if (uVar2 == 0x53d6fe29) {
        this_00 = *(void **)((int)this + 0xb0);
      }
      else {
        if (uVar2 != 0xb456a47a) return uVar2 & 0xffffff00;
        this_00 = *(void **)((int)this + 0xac);
      }
      if (this_00 != (void *)0x0) {
        if (param_2[2] == 0x1b) {
          uVar2 = FUN_00834a00(this_00,0);
          return uVar2 & 0xffffff00;
        }
        uVar2 = FUN_00834c60(this_00,'\0');
        return uVar2 & 0xffffff00;
      }
    }
  }
  else if (uVar2 == 0x287259f6) {
    uVar2 = param_2[3];
    if ((int)uVar2 < 0x7b69999) {
      if (uVar2 == 0x7b69998) {
        uVar4 = (**(code **)(*(int *)((int)this + 0xc) + 4))
                          ((void *)((int)this + 0xc), *(undefined4 *)((int)this + 0x30),0x7ccce30);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      if (uVar2 == 0x6135298) {
        piVar5 = *(int **)((int)this + 0x9c);
        if (piVar5 != (int *)0x0) {
          piVar3 = (int *)FUN_0067de40();
          piVar3 = (int *)(**(code **)(*piVar3 + 0x20))((void *)(piVar3));
          iVar1 = *piVar3;
          uVar4 = (**(code **)(*piVar5 + 0x10))((void *)(piVar5), 0);
          (**(code **)(iVar1 + 0x34))(uVar4);
        }
        FUN_00809db0((int)this + 8,(undefined4 *)&DAT_015aced8);
        return CONCAT31(extraout_var,1);
      }
      if (uVar2 == 0x7b69988) {
        uVar4 = (**(code **)(*(int *)((int)this + 0xc) + 4))
                          ((void *)((int)this + 0xc), *(undefined4 *)((int)this + 0x30),0x7ccce38);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
    }
    else if (uVar2 == 0x53d6fe2a) {
      if (*(int *)((int)this + 0xa0) != 0) {
        local_8 = FUN_005508a0(*(int *)((int)this + 0xa0));
        piVar5 = (int *)SP_MessageServer();
        uVar4 = (**(code **)(*piVar5 + 0x14))((void *)(piVar5), 0x6299932,&local_8,0);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
    }
    else if (uVar2 == 0x74174c59) {
      piVar5 = (int *)SP_MessageServer();
      uVar4 = (**(code **)(*piVar5 + 0x14))((void *)(piVar5), 0x14ac4938,0,0);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}
#undef local_8

// FUN_00ef4940 @ 0x00ef4940 (SporeApp(V2).c:1741129) [vcall_this]
void FUN_00ef4940(int param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (*(char *)(param_1 + 0xc0) != '\0') {
    if (*(int *)(param_1 + 0x98) != 0) {
      FUN_006566f0(*(int *)(param_1 + 0x98));
      piVar3 = *(int **)(param_1 + 0x98);
      if (piVar3 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x98) = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    if (*(int *)(param_1 + 0x94) != 0) {
      FUN_00f47040(*(int *)(param_1 + 0x94));
      piVar3 = *(int **)(param_1 + 0x94);
      if (piVar3 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x94) = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    if (*(int **)(param_1 + 0x38) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x38) + 0x108))((void *)(*(int *)(param_1 + 0x38)), param_1);
    }
    if (*(int **)(param_1 + 0x40) != (int *)0x0) {
      iVar2 = (**(code **)(**(int **)(param_1 + 0x40) + 0x10))((void *)(*(int *)(param_1 + 0x40)));
      if (iVar2 != 0) {
        piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x40) + 0x10))((void *)(*(int *)(param_1 + 0x40)));
        (**(code **)(*piVar3 + 0x108))((void *)(piVar3), param_1);
      }
    }
    if (*(int **)(param_1 + 0x44) != (int *)0x0) {
      iVar2 = (**(code **)(**(int **)(param_1 + 0x44) + 0x10))((void *)(*(int *)(param_1 + 0x44)));
      if (iVar2 != 0) {
        piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x44) + 0x10))((void *)(*(int *)(param_1 + 0x44)));
        (**(code **)(*piVar3 + 0x108))((void *)(piVar3), param_1);
      }
    }
    if (*(void **)(param_1 + 0xac) != (void *)0x0) {
      FUN_00834e30(*(void **)(param_1 + 0xac));
      piVar3 = *(int **)(param_1 + 0xac);
      if (piVar3 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0xac) = 0;
        (**(code **)(*piVar3 + 8))((void *)(piVar3));
      }
    }
    if (*(void **)(param_1 + 0xb0) != (void *)0x0) {
      FUN_00834e30(*(void **)(param_1 + 0xb0));
      piVar3 = *(int **)(param_1 + 0xb0);
      if (piVar3 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0xb0) = 0;
        (**(code **)(*piVar3 + 8))((void *)(piVar3));
      }
    }
    piVar3 = *(int **)(param_1 + 0x38);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x38) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    piVar3 = *(int **)(param_1 + 0x3c);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x3c) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    piVar3 = *(int **)(param_1 + 0x40);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x40) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    piVar3 = *(int **)(param_1 + 0x44);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x44) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    piVar3 = *(int **)(param_1 + 0x48);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x48) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    piVar3 = *(int **)(param_1 + 0x4c);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x4c) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    piVar3 = *(int **)(param_1 + 0x50);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x50) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    piVar3 = *(int **)(param_1 + 0x54);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x54) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    piVar3 = *(int **)(param_1 + 0x58);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x58) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    (**(code **)(**(int **)(param_1 + 0xa8) + 0x24))((void *)(*(int *)(param_1 + 0xa8)));
    piVar3 = *(int **)(param_1 + 0xa8);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xa8) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    piVar3 = (int *)(param_1 + 0x6c);
    iVar2 = 4;
    do {
      piVar1 = (int *)piVar3[-4];
      if (piVar1 != (int *)0x0) {
        piVar3[-4] = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      piVar1 = (int *)*piVar3;
      if (piVar1 != (int *)0x0) {
        *piVar3 = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      piVar3 = piVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    piVar3 = *(int **)(param_1 + 0x7c);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x7c) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    piVar3 = *(int **)(param_1 + 0x80);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x80) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    piVar3 = *(int **)(param_1 + 0x84);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x84) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    piVar3 = *(int **)(param_1 + 0x88);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x88) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    piVar3 = *(int **)(param_1 + 0x8c);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x8c) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    piVar3 = *(int **)(param_1 + 0x90);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x90) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(undefined1 *)(param_1 + 0xc0) = 0;
  }
  return;
}

// FUN_00ef4bd0 @ 0x00ef4bd0 (SporeApp(V2).c:1741290) [ci_lift, frame, regvars, vcall_this]
void FUN_00ef4bd0_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x50);
  float param_1 = (float)param_1_;
  int *piVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  float *pfVar9;
  float *pfVar10;
  int unaff_EBX;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar3 = (int *)((int)param_1 + 0x6c);
  local_40 = -4 - (int)param_1;
  local_4c = 0;
  local_44 = param_1;
  do {
    piVar1 = (int *)piVar3[-4];
    local_3c = *piVar3;
    if ((piVar1 != (int *)0x0) && (local_3c != 0)) {
      piVar4 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), 0x80834b0,1);
      piVar5 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), 0x805a361,1);
      piVar6 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), 0x805a360,1);
      if ((piVar4 != (int *)0x0) && ((piVar5 != (int *)0x0 && (piVar6 != (int *)0x0)))) {
        (**(code **)(**(int **)((int)local_44 + 0x9c) + 0x18))((void *)(*(int *)((int)local_44 + 0x9c)), &uStack_1c);
        iStack_2c = iStack_20;
        uStack_24 = (unaff_EBX + 1U ^ uStack_18) & 0xff ^ uStack_18;
        uStack_28 = uStack_1c;
        piVar7 = (int *)FUN_0067dcd0();
        iVar14 = 0;
        iVar13 = 0;
        iVar12 = 0;
        cVar2 = (**(code **)(*piVar7 + 0xc))((void *)(piVar7), &iStack_2c,0,0);
        if (cVar2 != '\0') {
          FUN_00807bb0(piVar4,&local_44,0xffffffff);
        }
        (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,cVar2 != '\0');
        if (((*(int *)(iVar13 + 0xa4) == 0) ||
            (*(int *)(iVar14 + iVar12 + *(int *)(iVar13 + 0xa4)) != 0)) ||
           (uVar8 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4)), (uVar8 & 1) == 0)) {
          (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,0);
          uVar11 = 0;
        }
        else {
          (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,1);
          uVar11 = 1;
        }
        (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,uVar11);
        piStack_30 = piVar1;
        iStack_2c = local_3c;
        uVar8 = 0;
        do {
          piVar1 = (&piStack_30)[uVar8];
          pfVar9 = (float *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
          fStack_34 = pfVar9[2] - *pfVar9;
          fStack_38 = pfVar9[3] - pfVar9[1];
          if (fStack_34 <= 0.0) {
            return;
          }
          if (fStack_38 <= 0.0) {
            return;
          }
          pfVar10 = &fStack_38;
          if (fStack_34 <= fStack_38) {
            pfVar10 = &fStack_34;
          }
          fStack_8 = (fStack_34 - *pfVar10) * 0.5;
          fStack_4 = (fStack_38 - *pfVar10) * 0.5;
          fStack_10 = fStack_8 + *pfVar9;
          fStack_c = fStack_4 + pfVar9[1];
          fStack_8 = pfVar9[2] - fStack_8;
          fStack_4 = pfVar9[3] - fStack_4;
          (**(code **)(*piVar1 + 0x6c))((void *)(piVar1), &fStack_10);
          uVar8 = uVar8 + 1;
        } while (uVar8 < 2);
      }
    }
    local_4c = local_4c + 1;
    piVar3 = piVar3 + 1;
    if (3 < local_4c) {
      return;
    }
  } while( true );
}
#undef local_4c
#undef local_44
#undef local_40
#undef local_3c
#undef fStack_38
#undef fStack_34
#undef piStack_30
#undef iStack_2c
#undef uStack_28
#undef uStack_24
#undef iStack_20
#undef uStack_1c
#undef uStack_18
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00ef4e40 @ 0x00ef4e40 (SporeApp(V2).c:1741401) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00ef4e40_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  piStack_4 = param_1;
  piVar1 = cSPUILayout_FindWindowByID((void *)param_1[0xc],0x79836c0,'\x01');
  if (piVar1 == (int *)0x0) {
    return;
  }
  (**(code **)*piVar1)((void *)(piVar1));
  if ((int *)param_1[0x27] != (int *)0x0) {
    iVar4 = 0;
    uVar2 = (**(code **)(*(int *)param_1[0x27] + 0x24))();
    if (uVar2 < 0x37fd4e0e) {
      if (uVar2 == 0x37fd4e0d) {
        iVar4 = 0x77806e4c;
      }
      else if (uVar2 < 0x25a6ea6f) {
        if (uVar2 == 0x25a6ea6e) {
          iVar4 = -0x45ce85dd;
        }
        else if (uVar2 == 0x20790816) {
          iVar4 = 0x65623b56;
        }
        else if (uVar2 == 0x24720859) {
          iVar4 = -0xd7fee67;
        }
      }
      else if (uVar2 == 0x27818fe6) {
        iVar4 = -0x7d6d3edf;
      }
      else if (uVar2 == 0x287adcdc) {
        iVar4 = 0x4a2d27f7;
      }
    }
    else if (uVar2 < 0xc422519f) {
      if (uVar2 == 0xc422519e) {
        iVar4 = 0x70eb3237;
      }
      else if (uVar2 == 0xb4707f8f) {
        iVar4 = -0x41cc1332;
      }
      else if (uVar2 == 0xc34c5e14) {
        iVar4 = 0x257164c3;
      }
    }
    else if (uVar2 == 0xe27ddad4) {
      iVar4 = 0x2df397e7;
    }
    else if (uVar2 == 0xfb734cd1) {
      iVar4 = -0x13276624;
    }
    piStack_4 = (int *)0x0;
    if (iVar4 != 0) {
      piVar3 = (int *)FUN_008061c0((void *)param_1[0xc],iVar4);
      FUN_00b5f950(&piStack_4,piVar3);
      piVar3 = piStack_4;
      if (piStack_4 != (int *)0x0) {
        FUN_008068d0(piVar1,(int)piStack_4,0xffffffff);
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
        goto LAB_00ef4f5d;
      }
    }
    FUN_008068d0(piVar1,0,0xffffffff);
  }
LAB_00ef4f5d: ;
                    // WARNING: Could not recover jumptable at 0x00ef4f69. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 4))((void *)(piVar1));
  return;
}
#undef piStack_4

// FUN_00ef4f80 @ 0x00ef4f80 (SporeApp(V2).c:1741480) [ci_lift, code_label, frame, vcall_this]
void FUN_00ef4f80_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00ef4fe5();
  char cVar1;
  uint uVar2;
  float10 fVar3;
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  if (*(int *)((int)this + 0x74) != 0) {
    pfnAPC_010829f0();
  }
  if (*(int **)((int)this + 0x84) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x84) + 0x1c))((void *)(*(int *)((int)this + 0x84)), param_1);
  }
  if (!((*(int *)((int)this + 0x68) == 0) || (*(int *)((int)this + 0x6c) == 0))) {
    if ((*(char *)((int)this + 0x9f) == '\0') && (*(char *)((int)this + 0x9e) == '\0')) {
      if (*(int **)((int)this + 0x84) != (int *)0x0) {
        cVar1 = (**(code **)(**(int **)((int)this + 0x84) + 0x28))((void *)(*(int *)((int)this + 0x84)));
        if (cVar1 != '\0') goto LAB_00ef4fe5;
      }
      (**(code **)(**(int **)((int)this + 0x6c) + 0x7c))((void *)(*(int *)((int)this + 0x6c)), 1,0);
    }
    else {
  LAB_00ef4fe5: ;
      (**(code **)(**(int **)((int)this + 0x6c) + 0x7c))((void *)(*(int *)((int)this + 0x6c)), 1,1);
      fVar3 = FUN_00805080();
      afStack_10[3] = (float)(fVar3 * (float10)-2.0);
      afStack_10[0] = 0.0;
      afStack_10[1] = 0.0;
      afStack_10[2] = 1.0;
      FUN_00808230(*(int **)((int)this + 0x68),afStack_10);
    }
  }
  if (*(int **)((int)this + 0x2c) != (int *)0x0) {
    uVar2 = (**(code **)(**(int **)((int)this + 0x2c) + 0x28))((void *)(*(int *)((int)this + 0x2c)));
    if ((uVar2 & 1) != 0) {
      fVar3 = FUN_00805080();
      afStack_10[3] = (float)(fVar3 * (float10)-2.0);
      afStack_10[0] = 0.0;
      afStack_10[1] = 0.0;
      afStack_10[2] = 1.0;
      FUN_00808230(*(int **)((int)this + 0x2c),afStack_10);
    }
  }
  return;
}
#undef afStack_10

// FUN_00ef50a0 @ 0x00ef50a0 (SporeApp(V2).c:1741529) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00ef50a0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00ef5406();
  extern uint LAB_00ef5b17();
  short sVar1;
  char cVar2;
  undefined1 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  float *pfVar7;
  int iVar8;
  int *piVar9;
  short *psVar10;
  int iVar11;
  short *psVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  longlong lVar17;
  longlong lVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  int iVar21;
  int *piVar22;
  uint uVar23;
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined *, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined2 *, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if ((char)param_1[0x30] != '\0') {
    return;
  }
  piVar4 = cSPUILayout_FindWindowByID((void *)param_1[0xc],-0xc3923e7,'\x01');
  piVar6 = (int *)param_1[0xe];
  if (piVar4 != piVar6) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    param_1[0xe] = (int)piVar4;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 0x104))(param_1);
    FUN_00806bf0((int *)param_1[0xe]);
    puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x80,&DAT_013f6b3c,0);
    if (puVar5 == (undefined4 *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = FUN_00f46dd0(puVar5);
    }
    piVar4 = (int *)param_1[0x25];
    if (piVar6 != piVar4) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      param_1[0x25] = (int)piVar6;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    FUN_00f46eb0((void *)param_1[0x25],(int *)param_1[0xe]);
  }
  piVar6 = cSPUILayout_FindWindowByID((void *)param_1[0xc],0x80d8270,'\x01');
  piStack_14 = piVar6;
  if (piVar6 != (int *)0x0) {
    (**(code **)*piVar6)((void *)(piVar6));
  }
  if ((param_1[0xe] != 0) && (piVar6 != (int *)0x0)) {
    pfVar7 = (float *)(**(code **)(*piVar6 + 0x38))((void *)(piVar6));
    puVar5 = (undefined4 *)(**(code **)(*(int *)param_1[0xe] + 0x38))();
    puStack_10 = (undefined2 *)*puVar5;
    fStack_c = (float)puVar5[1];
    fStack_8 = (float)puVar5[2];
    fStack_4 = (float)puVar5[3];
    fVar14 = pfVar7[2] - *pfVar7;
    fVar15 = pfVar7[3] - pfVar7[1];
    if (fVar14 <= fVar15) {
      if (fVar14 < fVar15) {
        fVar14 = ((fStack_4 - fStack_c) - ((fStack_4 - fStack_c) - (fVar15 - fVar14))) * 0.5;
        fStack_c = fStack_c + fVar14;
        fStack_4 = fStack_4 - fVar14;
      }
    }
    else {
      fVar14 = ((fStack_8 - ghidra_p2f((void *)(puStack_10))) -
               ((fStack_8 - ghidra_p2f((void *)(puStack_10))) - (fVar14 - fVar15))) * 0.5;
      puStack_10 = (undefined2 *)ghidra_f2p((ghidra_p2f((void *)(puStack_10)) + fVar14));
      fStack_8 = fStack_8 - fVar14;
    }
    (**(code **)(*(int *)param_1[0xe] + 0x6c))(&puStack_10);
  }
  piVar4 = cSPUILayout_FindWindowByID((void *)param_1[0xc],0x6135298,'\x01');
  piVar6 = (int *)param_1[0x13];
  if (piVar4 != piVar6) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    param_1[0x13] = (int)piVar4;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  if (param_1[0x13] == 0) {
LAB_00ef5406: ;
    piVar6 = (int *)param_1[0x13];
    if (piVar6 != (int *)0x0) {
      uVar23 = 0;
      goto LAB_00ef540f;
    }
  }
  else {
    piVar6 = (int *)FUN_00607a60();
    cVar2 = (**(code **)(*piVar6 + 0x24))((void *)(piVar6));
    if (cVar2 != '\0') goto LAB_00ef5406;
    piStack_1c = (int *)((uint)piStack_1c & 0xffffff00);
    if (param_1[0x28] != 0) {
      iVar8 = FUN_0067cb30();
      iVar11 = *(int *)(iVar8 + 0xcc) - *(int *)(iVar8 + 200);
      iVar21 = iVar11 >> 0x1f;
      iVar11 = iVar11 / 0x70 + iVar21;
      puStack_18 = (undefined *)0x0;
      if (iVar11 != iVar21) {
        iStack_20 = 0;
        do {
          iVar13 = *(int *)(iVar8 + 200) + iStack_20;
          if (*(int *)(iVar13 + 0x68) == 2) {
            uVar16 = FUN_005508a0(param_1[0x28]);
            if ((*(int *)(iVar13 + 0x10) == (int)uVar16) &&
               (*(int *)(iVar13 + 0x14) == (int)((ulonglong)uVar16 >> 0x20))) {
              piStack_1c = (int *)CONCAT31(GHIDRA_PART(uint3, piStack_1c, 1),1);
              break;
            }
          }
          iStack_20 = iStack_20 + 0x70;
          puStack_18 = puStack_18 + 1;
        } while (puStack_18 < (undefined *)(iVar11 - iVar21));
      }
    }
    piVar9 = cSPUILayout_FindWindowByID((void *)param_1[0xc],0x615c7a8,'\x01');
    piVar6 = (int *)param_1[0x15];
    piVar4 = piVar9;
    if (piVar9 != piVar6) {
      if (piVar9 != (int *)0x0) {
        piVar4 = (int *)(**(code **)*piVar9)((void *)(piVar9));
      }
      param_1[0x15] = (int)piVar9;
      if (piVar6 != (int *)0x0) {
        piVar4 = (int *)(**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    if ((int *)param_1[0x15] != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*(int *)param_1[0x15] + 0x7c))(1,piStack_1c);
    }
    if ((param_1[0x28] == 0) || ((char)piStack_1c != '\0')) {
LAB_00ef53fe: ;
      piVar6 = (int *)param_1[0x13];
      uVar23 = (uint)piVar4 & 0xffffff00;
    }
    else {
      piVar6 = (int *)FUN_00607a60();
      iVar21 = param_1[0x28];
      lVar18 = (**(code **)(*piVar6 + 0x40))((void *)(piVar6));
      lVar17 = FUN_005508a0(iVar21);
      piVar4 = (int *)lVar17;
      if (lVar17 == lVar18) goto LAB_00ef53fe;
      lVar18 = FUN_005508a0(param_1[0x28]);
      if (lVar18 == -2) {
        piVar4 = (int *)0xfffffffe;
        goto LAB_00ef53fe;
      }
      uVar16 = FUN_005508a0(param_1[0x28]);
      piVar4 = (int *)((uint)uVar16 & (uint)((ulonglong)uVar16 >> 0x20));
      if (piVar4 == (int *)0xffffffff) goto LAB_00ef53fe;
      piVar6 = (int *)param_1[0x13];
      uVar23 = CONCAT31((int3)((uint)piVar4 >> 8),1);
    }
LAB_00ef540f: ;
    (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,uVar23);
  }
  piVar4 = cSPUILayout_FindWindowByID((void *)param_1[0xc],0x6136d30,'\x01');
  piVar6 = (int *)param_1[0x14];
  if (piVar4 != piVar6) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    param_1[0x14] = (int)piVar4;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  if ((int *)param_1[0x14] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x14] + 0x7c))(1,0);
  }
  piVar6 = cSPUILayout_FindWindowByID((void *)param_1[0xc],0x34af0c8f,'\x01');
  if (piVar6 != (int *)0x0) {
    puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x5c,&DAT_013f6b3c,0);
    if (puVar5 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_00656b00(puVar5);
    }
    piVar9 = (int *)param_1[0x26];
    if (piVar4 != piVar9) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      param_1[0x26] = (int)piVar4;
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 4))((void *)(piVar9));
      }
    }
    FUN_00656b80((void *)param_1[0x26],piVar6);
  }
  piVar4 = cSPUILayout_FindWindowByID((void *)param_1[0xc],0x7b26750,'\x01');
  piVar6 = (int *)param_1[0x16];
  if (piVar4 != piVar6) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    param_1[0x16] = (int)piVar4;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  iStack_20 = 0x7ccb020;
  piVar6 = param_1 + 0x1b;
  puStack_18 = (undefined *)0x4;
  do {
    piVar9 = cSPUILayout_FindWindowByID((void *)param_1[0xc],iStack_20 + -0x13e0,'\x01');
    piVar4 = (int *)piVar6[-4];
    if (piVar9 != piVar4) {
      if (piVar9 != (int *)0x0) {
        (**(code **)*piVar9)((void *)(piVar9));
      }
      piVar6[-4] = (int)piVar9;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    piVar9 = cSPUILayout_FindWindowByID((void *)param_1[0xc],iStack_20,'\x01');
    piVar4 = (int *)*piVar6;
    if (piVar9 != piVar4) {
      if (piVar9 != (int *)0x0) {
        (**(code **)*piVar9)((void *)(piVar9));
      }
      *piVar6 = (int)piVar9;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    iStack_20 = iStack_20 + 1;
    piVar6 = piVar6 + 1;
    puStack_18 = puStack_18 + -1;
  } while (puStack_18 != (undefined *)0x0);
  FUN_00ef4bd0(ghidra_p2f((void *)(param_1)));
  FUN_00ef4e40(param_1);
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0xd0,&DAT_013f6b3c,0);
  if (puVar5 == (undefined4 *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)FUN_006700d0(puVar5);
  }
  piVar4 = (int *)param_1[0x2a];
  if (piVar6 != piVar4) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    param_1[0x2a] = (int)piVar6;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  (**(code **)(*(int *)param_1[0x2a] + 0x20))(param_1[0xc],param_1[0x28]);
  piVar4 = cSPUILayout_FindWindowByID((void *)param_1[0xc],0x7b15fc0,'\x01');
  piVar6 = (int *)param_1[0x1f];
  if (piVar4 != piVar6) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    param_1[0x1f] = (int)piVar4;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  piVar4 = cSPUILayout_FindWindowByID((void *)param_1[0xc],0x7b23b28,'\x01');
  piVar6 = (int *)param_1[0x20];
  if (piVar4 != piVar6) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    param_1[0x20] = (int)piVar4;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  piVar4 = cSPUILayout_FindWindowByID((void *)param_1[0xc],0x7b173e8,'\x01');
  piVar6 = (int *)param_1[0x21];
  if (piVar4 != piVar6) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    param_1[0x21] = (int)piVar4;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  piVar4 = cSPUILayout_FindWindowByID((void *)param_1[0xc],0x7b173f0,'\x01');
  piVar6 = (int *)param_1[0x22];
  if (piVar4 != piVar6) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    param_1[0x22] = (int)piVar4;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  piVar4 = cSPUILayout_FindWindowByID((void *)param_1[0xc],0x3431bd1e,'\x01');
  piVar6 = (int *)param_1[0x23];
  if (piVar4 != piVar6) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    param_1[0x23] = (int)piVar4;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  piVar4 = cSPUILayout_FindWindowByID((void *)param_1[0xc],0x34a0979a,'\x01');
  piVar6 = (int *)param_1[0x24];
  if (piVar4 != piVar6) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    param_1[0x24] = (int)piVar4;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  if ((int *)param_1[0x24] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x24] + 0x7c))(1,0);
  }
  piVar6 = cSPUILayout_FindWindowByID((void *)param_1[0xc],0x53d6fe29,'\x01');
  if (piVar6 != (int *)0x0) {
    iVar21 = *piVar6;
    piVar4 = (int *)(**(code **)(*(int *)param_1[0x27] + 0xc))();
    (**(code **)(iVar21 + 0x80))();
    puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x78,"UI/cSPUITextZoom",0);
    if (puVar5 == (undefined4 *)0x0) {
      piVar9 = (int *)0x0;
    }
    else {
      piVar9 = FUN_008345c0(puVar5);
    }
    piVar22 = (int *)param_1[0x2c];
    if (piVar9 != piVar22) {
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 4))((void *)(piVar9));
      }
      param_1[0x2c] = (int)piVar9;
      if (piVar22 != (int *)0x0) {
        (**(code **)(*piVar22 + 8))((void *)(piVar22));
      }
    }
    uVar19 = 0;
    uVar20 = 0;
    iVar21 = 0;
    piVar9 = (int *)0x0;
    piVar22 = (int *)0x0;
    piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0xf15f4bd,0);
    FUN_00834fa0((void *)param_1[0x2c],piVar6,piVar9,uVar19,uVar20,iVar21,piVar22,piVar4);
  }
  piVar4 = cSPUILayout_FindWindowByID((void *)param_1[0xc],0x53d6fe2a,'\x01');
  piVar6 = (int *)param_1[0xf];
  if (piVar4 != piVar6) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    param_1[0xf] = (int)piVar4;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  if ((int *)param_1[0xf] != (int *)0x0) {
    iVar21 = *(int *)param_1[0xf];
    uVar19 = (**(code **)(*(int *)param_1[0x27] + 0x10))();
    (**(code **)(iVar21 + 0x80))(uVar19);
    FUN_00806e40((int *)param_1[0xf],0);
    iVar21 = (**(code **)(*(int *)param_1[0xf] + 0x10))();
    if (iVar21 != 0) {
      piVar6 = (int *)(**(code **)(*(int *)param_1[0xf] + 0x10))();
      puVar5 = (undefined4 *)(**(code **)(*piVar6 + 0x38))((void *)(piVar6));
      piStack_1c = (int *)*puVar5;
      piStack_14 = (int *)puVar5[2];
      pfVar7 = (float *)(**(code **)(*(int *)param_1[0xf] + 0x38))();
      (**(code **)(*(int *)param_1[0xf] + 100))
                ((ghidra_p2f((void *)(piStack_14)) + ghidra_p2f((void *)(piStack_1c))) * 0.5 - (pfVar7[2] - *pfVar7) * 0.5,
                 pfVar7[1]);
    }
    if (param_1[0x13] != 0) {
      iVar21 = (**(code **)(*(int *)param_1[0xf] + 0x38))();
      piStack_14 = *(int **)(iVar21 + 8);
      iVar21 = (**(code **)(*(int *)param_1[0x13] + 0x38))();
      (**(code **)(*(int *)param_1[0x13] + 100))(piStack_14,*(undefined4 *)(iVar21 + 4));
      pfVar7 = (float *)(**(code **)(*(int *)param_1[0x13] + 0x38))();
      piStack_1c = (int *)ghidra_f2p(*pfVar7);
      puStack_18 = (undefined *)ghidra_f2p(pfVar7[1]);
      piStack_14 = (int *)ghidra_f2p(pfVar7[2]);
      puStack_10 = (undefined2 *)ghidra_f2p(pfVar7[3]);
      if (param_1[0x14] != 0) {
        SPUIHelpers_SetWindowCenterPosition((int *)param_1[0x14],(ghidra_p2f((void *)(piStack_14)) + ghidra_p2f((void *)(piStack_1c))) * 0.5,
                     (ghidra_p2f((void *)(puStack_10)) + ghidra_p2f((void *)(puStack_18))) * 0.5);
      }
      if (param_1[0x15] != 0) {
        SPUIHelpers_SetWindowCenterPosition((int *)param_1[0x15],(ghidra_p2f((void *)(piStack_14)) + ghidra_p2f((void *)(piStack_1c))) * 0.5,
                     (ghidra_p2f((void *)(puStack_10)) + ghidra_p2f((void *)(puStack_18))) * 0.5);
      }
    }
    if (((param_1[0x27] == 0) ||
        (iVar21 = (**(code **)(*(int *)(param_1[0x27] + 0x10) + 0xc))((void *)(param_1[0x27] + 0x10), 0x13d55dc8), iVar21 == 0)) ||
       (uVar19 = FUN_006418e0(iVar21), (char)uVar19 == '\0')) {
      uVar19 = 0;
    }
    else {
      uVar19 = 1;
    }
    (**(code **)(*(int *)param_1[0xf] + 0x7c))(0x10,uVar19);
  }
  piVar6 = cSPUILayout_FindWindowByID((void *)param_1[0xc],0x56e3f98,'\x01');
  if (piVar6 != (int *)0x0) {
    iVar21 = *piVar6;
    uVar3 = (**(code **)(*(int *)param_1[0x27] + 0x70))();
    (**(code **)(iVar21 + 0x7c))(1,uVar3);
  }
  piVar4 = cSPUILayout_FindWindowByID((void *)param_1[0xc],-0x4ba95b7d,'\x01');
  piVar6 = (int *)param_1[0x10];
  if (piVar4 != piVar6) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    param_1[0x10] = (int)piVar4;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  psVar10 = (short *)(**(code **)(*(int *)param_1[0x27] + 0x14))();
  piVar6 = (int *)param_1[0x10];
  if (piVar6 != (int *)0x0) {
    if (psVar10 == (short *)0x0) {
  LAB_00ef5b17: ;
      piVar6 = (int *)(**(code **)(*piVar6 + 0x10))((void *)(piVar6));
      (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,0);
      uVar19 = 0;
    }
    else {
      psVar12 = psVar10;
      do {
        sVar1 = *psVar12;
        psVar12 = psVar12 + 1;
      } while (sVar1 != 0);
      if ((int)psVar12 - (int)(psVar10 + 1) >> 1 == 0) goto LAB_00ef5b17;
      (**(code **)(*piVar6 + 0x80))((void *)(piVar6), psVar10);
      piVar6 = (int *)(**(code **)(*(int *)param_1[0x10] + 0x10))();
      (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,1);
      uVar19 = 1;
    }
    (**(code **)(*(int *)param_1[0x10] + 0x7c))(1,uVar19);
  }
  if (((int *)param_1[0x10] != (int *)0x0) &&
     (iVar21 = (**(code **)(*(int *)param_1[0x10] + 0x10))(), iVar21 != 0)) {
    piVar6 = (int *)(**(code **)(*(int *)param_1[0x10] + 0x10))();
    (**(code **)(*piVar6 + 0x104))((void *)(piVar6), param_1);
  }
  piVar4 = cSPUILayout_FindWindowByID((void *)param_1[0xc],-0x4ba95b86,'\x01');
  piVar6 = (int *)param_1[0x11];
  if (piVar4 != piVar6) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    param_1[0x11] = (int)piVar4;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  if ((param_1[0x11] != 0) && ((int *)param_1[0x27] != (int *)0x0)) {
    puStack_18 = &_Src_01667bac;
    piStack_14 = (int *)&_Src_01667bac;
    puStack_10 = &DAT_01667bae;
    (**(code **)(*(int *)param_1[0x27] + 0x20))(&puStack_18);
    (**(code **)(*(int *)param_1[0x11] + 0x80))(piStack_1c);
    if ((2 < (int)((int)puStack_10 - (int)puStack_18 & 0xfffffffeU)) &&
       (puStack_18 != (undefined *)0x0)) {
      FUN_00f47380((int)puStack_18);
    }
  }
  if (((int *)param_1[0x11] != (int *)0x0) &&
     (iVar21 = (**(code **)(*(int *)param_1[0x11] + 0x10))(), iVar21 != 0)) {
    piVar6 = (int *)(**(code **)(*(int *)param_1[0x11] + 0x10))();
    (**(code **)(*piVar6 + 0x104))((void *)(piVar6), param_1);
  }
  piVar6 = cSPUILayout_FindWindowByID((void *)param_1[0xc],0x7eb4153,'\x01');
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0xf15f4bd);
  }
  if (((int *)param_1[0x11] != (int *)0x0) && (piVar6 != (int *)0x0)) {
    puVar5 = (undefined4 *)(**(code **)(*(int *)param_1[0x11] + 0x38))();
    puStack_18 = (undefined *)*puVar5;
    piStack_14 = (int *)puVar5[1];
    puStack_10 = (undefined2 *)puVar5[2];
    fStack_c = (float)puVar5[3];
    (**(code **)(*piVar6 + 0x14))((void *)(piVar6), 0);
    piVar6 = (int *)(**(code **)(*piVar6 + 0x10))((void *)(piVar6));
    iVar21 = (**(code **)(*piVar6 + 0x38))((void *)(piVar6));
    piStack_1c = *(int **)(iVar21 + 8);
    (**(code **)(*(int *)param_1[0x11] + 0x6c))(&piStack_1c);
  }
  if (param_1[0x11] != 0) {
    puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x78,"UI/cSPUITextZoom",0);
    if (puVar5 == (undefined4 *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = FUN_008345c0(puVar5);
    }
    piVar4 = (int *)param_1[0x2b];
    if (piVar6 != piVar4) {
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
      param_1[0x2b] = (int)piVar6;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))((void *)(piVar4));
      }
    }
    if ((int *)param_1[0x11] == (int *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)(**(code **)(*(int *)param_1[0x11] + 0xc))(0xf15f4bd);
    }
    FUN_00834fa0((void *)param_1[0x2b],piVar6,(int *)0x0,0,0,0,(int *)0x0,(int *)0x0);
  }
  *(undefined1 *)(param_1 + 0x30) = 1;
  if (piStack_1c == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x00ef5d6f. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piStack_1c + 4))((void *)(piStack_1c));
  return;
}
#undef iStack_20
#undef piStack_1c
#undef puStack_18
#undef piStack_14
#undef puStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00ef5da0 @ 0x00ef5da0 (SporeApp(V2).c:1742097)
void FUN_00ef5da0(void *this, short *param_1)
{
  short sVar1;
  short *psVar2;
  
  sVar1 = *param_1;
  psVar2 = param_1;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  FUN_00423650((void *)((int)this + 0x68),param_1,param_1 + ((int)psVar2 - (int)param_1 >> 1));
  return;
}

// FUN_00ef5dd0 @ 0x00ef5dd0 (SporeApp(V2).c:1742115) [code_label, frame, vcall_this]
void FUN_00ef5dd0(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00ef5d80();
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
  }
  piVar1 = (int *)param_1[0xc];
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    param_1[0xc] = (int)piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  local_c[0] = 0x6c0fbd13;
  local_c[1] = 0x510a95b;
  local_c[2] = DAT_015ace34;
  cSPUILayout_Init((void *)param_1[0xc],local_c,'\x01',0x5b598fa);
  (**(code **)param_1[3])((void *)(param_1 + 3));
  FUN_008121b0((void *)param_1[0xc],(int *)param_1[0xd],'\x01',0x5b598fa);
  FUN_00810090((void *)param_1[0xc],&LAB_00ef5d80,param_1);
  FUN_00ef50a0(param_1);
  return;
}
#undef local_c

// FUN_00ef5e90 @ 0x00ef5e90 (SporeApp(V2).c:1742153) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_015ee298
#define DAT_015ee298 (*(int * *)GIMG(0x15ee298))
void FUN_00ef5e90_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_00ef60a9();
  void *this_00;
  undefined4 uVar1;
  undefined *puVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  undefined4 *puVar6;
  ushort *puVar7;
  int iVar8;
  short *psVar9;
  float unaff_EBX;
  int unaff_ESI;
  char cVar10;
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FARR(int, [5], 0x44)
#define aiStack_30 GHIDRA_FARR(int, [5], 0x30)
#define aiStack_1c GHIDRA_FARR(int, [5], 0x1c)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  local_44[1] = 0;
  local_48 = 3;
  local_44[0] = 0;
  uVar1 = FUN_00613660(param_1,0x35c95bc4,local_44 + 1);
  if ((char)uVar1 == '\0') {
    return;
  }
  uVar1 = FUN_00613660(param_1,0x11576eea,&local_48);
  if ((char)uVar1 == '\0') {
    return;
  }
  puVar2 = FUN_006135d0(param_1,0x190e18aa,local_44);
  if ((char)puVar2 == '\0') {
    return;
  }
  if (*(int **)((int)this + 0x7c) == (int *)0x0) {
    return;
  }
  (**(code **)(**(int **)((int)this + 0x7c) + 0x7c))((void *)(*(int *)((int)this + 0x7c)), 1,1);
  uVar1 = FUN_00ec3ca0(unaff_EBX);
  if ((*(int **)((int)this + 0x80) != (int *)0x0) &&
     (iVar3 = (**(code **)(**(int **)((int)this + 0x80) + 0xc))((void *)(*(int *)((int)this + 0x80)), 0x106f146), iVar3 != 0)) {
    (**(code **)(*(int *)(iVar3 + 0x20c) + 0x14))((void *)(iVar3 + 0x20c), uVar1);
    piVar4 = (int *)FUN_009512c0();
    puVar5 = FUN_009512d0(0x68,4,"UI/Tooltip",piVar4);
    if (puVar5 == (uint *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = FUN_00835cc0(puVar5);
    }
    FUN_00572660(&piStack_8,puVar6);
    FUN_006b5060(&local_48);
    FUN_006b54b0(&local_48,0x6f5943eb,-0x389b8777);
    cVar10 = '\x01';
    uVar1 = 0xffffffff;
    puVar7 = (ushort *)SP_cString_c_str((int)&local_48);
    FUN_00835ed0(piStack_8,puVar7,uVar1,cVar10);
    (**(code **)(**(int **)((int)this + 0x80) + 0x104))((void *)(*(int *)((int)this + 0x80)), piStack_8);
    SP_cString_cString(local_44);
    if (piStack_8 != (int *)0x0) {
      (**(code **)(*piStack_8 + 4))((void *)(piStack_8));
    }
  }
  *(undefined4 *)((int)DAT_015ee298 + 0x60) = local_48;
  FUN_006b5060(aiStack_1c);
  FUN_006b54b0(aiStack_1c,0x6f5943eb,0x2100001);
  if (*(int **)((int)this + 0x84) != (int *)0x0) {
    iVar3 = **(int **)((int)this + 0x84);
    uVar1 = SP_cString_c_str((int)aiStack_1c);
    (**(code **)(iVar3 + 0x80))(uVar1);
  }
  if ((*(int **)((int)this + 0x88) == (int *)0x0) ||
     (iVar3 = (**(code **)(**(int **)((int)this + 0x88) + 0xc))((void *)(*(int *)((int)this + 0x88)), 0x106f146), iVar3 == 0))
  goto LAB_00ef6193;
  piVar4 = (int *)(iVar3 + 0x20c);
  iVar3 = (**(code **)(*piVar4 + 0x10))((void *)(piVar4));
  if (unaff_ESI < 1) {
    iVar3 = 1;
  }
  else if (unaff_ESI <= iVar3) {
    iVar3 = unaff_ESI;
  }
  if (iVar3 < 1) {
LAB_00ef60a9: ;
    iVar8 = 1;
  }
  else {
    iVar8 = (**(code **)(*piVar4 + 0x10))((void *)(piVar4));
    if (iVar3 <= iVar8) {
      (**(code **)(*piVar4 + 0x14))((void *)(piVar4), iVar3 + -1);
    }
    if (iVar3 < 1) goto LAB_00ef60a9;
    iVar8 = 5;
    if (iVar3 < 6) {
      iVar8 = iVar3;
    }
  }
  FUN_006b5060(aiStack_30);
  FUN_006b54b0(aiStack_30,0x6f5943eb,*(int *)(&UNK_0148b394 + iVar8 * 4));
  this_00 = DAT_015ee298;
  psVar9 = (short *)SP_cString_c_str((int)aiStack_30);
  FUN_00ef5da0(this_00,psVar9);
  FUN_006b5060(local_44);
  FUN_006b54b0(local_44,0x6f5943eb,0x7d86c49);
  piVar4 = (int *)FUN_009512c0();
  puVar5 = FUN_009512d0(0x68,4,"UI/Tooltip",piVar4);
  if (puVar5 == (uint *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6 = FUN_00835cc0(puVar5);
  }
  FUN_00572660(&piStack_4,puVar6);
  cVar10 = '\x01';
  uVar1 = 0xffffffff;
  puVar7 = (ushort *)SP_cString_c_str((int)local_44);
  FUN_00835ed0(piStack_4,puVar7,uVar1,cVar10);
  (**(code **)(**(int **)((int)this + 0x88) + 0x104))((void *)(*(int *)((int)this + 0x88)), piStack_4);
  if (piStack_4 != (int *)0x0) {
    (**(code **)(*piStack_4 + 4))((void *)(piStack_4));
  }
  SP_cString_cString(local_44);
  SP_cString_cString(aiStack_30);
LAB_00ef6193: ;
  SP_cString_cString(aiStack_1c);
  return;
}
#undef local_48
#undef local_44
#undef aiStack_30
#undef aiStack_1c
#undef piStack_8
#undef piStack_4
#undef DAT_015ee298
#define DAT_015ee298 (*(int *)GIMG(0x15ee298))

// FUN_00ef61b0 @ 0x00ef61b0 (SporeApp(V2).c:1742287) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00ef61b0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_LAB_0148b3f0;
  param_1[1] = &PTR_LAB_0148b3e0;
  param_1[2] = &PTR_pfnAPC_010829f0_0148b3d4;
  param_1[3] = &PTR_LAB_0140085c;
  param_1[9] = &PTR_LAB_0148b3bc;
  param_1[10] = &PTR_LAB_0148b3ac;
  piVar1 = (int *)param_1[0x3c];
  if (piVar1 != (int *)0x0) {
    param_1[0x3c] = 0;
    FUN_00571db0(piVar1,param_1[0x3d],param_1[0x3e],param_1[0x3f],param_1[0x40]);
  }
  iVar2 = param_1[0x31];
  if ((iVar2 != 0) && (iVar2 != param_1[0x35])) {
    FUN_00f47380(iVar2);
  }
  if ((int *)param_1[0x2c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2c] + 8))();
  }
  if ((int *)param_1[0x2b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2b] + 8))();
  }
  if ((int *)param_1[0x2a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2a] + 4))();
  }
  if ((int *)param_1[0x29] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x29] + 4))();
  }
  if ((int *)param_1[0x28] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x28] + 4))();
  }
  if (param_1[0x27] != 0) {
    (**(code **)(*(int *)(param_1[0x27] + 0x10) + 4))((void *)(param_1[0x27] + 0x10));
  }
  if ((int *)param_1[0x26] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x26] + 4))();
  }
  if ((int *)param_1[0x25] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x25] + 4))();
  }
  if ((int *)param_1[0x24] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x24] + 4))();
  }
  if ((int *)param_1[0x23] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x23] + 4))();
  }
  if ((int *)param_1[0x22] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x22] + 4))();
  }
  if ((int *)param_1[0x21] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x21] + 4))();
  }
  if ((int *)param_1[0x20] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x20] + 4))();
  }
  puVar3 = param_1 + 0x1f;
  if ((int *)param_1[0x1f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1f] + 4))();
  }
  iVar2 = 3;
  do {
    piVar1 = puVar3 + -1;
    puVar3 = puVar3 + -1;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  puVar3 = param_1 + 0x1b;
  iVar2 = 3;
  do {
    piVar1 = puVar3 + -1;
    puVar3 = puVar3 + -1;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  if ((int *)param_1[0x16] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x16] + 4))();
  }
  if ((int *)param_1[0x15] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x15] + 4))();
  }
  if ((int *)param_1[0x14] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x14] + 4))();
  }
  if ((int *)param_1[0x13] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x13] + 4))();
  }
  if ((int *)param_1[0x12] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x12] + 4))();
  }
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 4))();
  }
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
  }
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 4))();
  }
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 4))();
  }
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 4))();
  }
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 8))();
  }
  param_1[10] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00ef6410 @ 0x00ef6410 (SporeApp(V2).c:1742412)
undefined1 FUN_00ef6410(int param_1)
{
  return *(undefined1 *)(param_1 + 0x9d);
}

// FUN_00ef64e0 @ 0x00ef64e0 (SporeApp(V2).c:1742420)
undefined4 * FUN_00ef64e0(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = &PTR_purecall_01442690;
  param_1[1] = &PTR_FUN_013eb384;
  FUN_0066f200(param_1 + 3);
  param_1[9] = &PTR_purecall_01400744;
  param_1[10] = &PTR_FUN_013ec458;
  param_1[0xb] = 0;
  *param_1 = &PTR_LAB_0148b3f0;
  param_1[1] = &PTR_LAB_0148b3e0;
  param_1[2] = &PTR_pfnAPC_010829f0_0148b3d4;
  param_1[3] = &PTR_LAB_0140085c;
  param_1[9] = &PTR_LAB_0148b3bc;
  param_1[10] = &PTR_LAB_0148b3ac;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  *(undefined1 *)((int)param_1 + 0xc1) = 0;
  *(undefined1 *)((int)param_1 + 0xc2) = 0;
  *(undefined1 *)((int)param_1 + 0xc3) = 0;
  param_1[0x2e] = 0xffffffff;
  param_1[0x2f] = 0xffffffff;
  puVar1 = param_1 + 0x37;
  param_1[0x35] = puVar1;
  param_1[0x32] = puVar1;
  param_1[0x31] = puVar1;
  param_1[0x33] = param_1 + 0x3b;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  return param_1;
}

// FUN_00ef6630 @ 0x00ef6630 (SporeApp(V2).c:1742491)
undefined4 * FUN_00ef6630(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00ef61b0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ef6650 @ 0x00ef6650 (SporeApp(V2).c:1742503) [ci_lift, frame, vcall_this]
void FUN_00ef6650_ghidra(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  void *this_00;
  int *piVar2;
#define apiStack_10 GHIDRA_FARR(int *, [2], 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  if (param_2 == 0x5107b1a) {
    iVar1 = FUN_0067cb30();
    if (iVar1 != 0) {
      if (*(int **)((int)this + 0x48) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x48) + 0x7c))((void *)(*(int *)((int)this + 0x48)), 1,1);
      }
      if (*(int **)((int)this + 0x44) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x44) + 0x7c))((void *)(*(int *)((int)this + 0x44)), 1,0);
      }
      if (*(int *)((int)this + 0x98) != 0) {
        FUN_005508a0(*(int *)((int)this + 0x98));
        FUN_00472f50(apiStack_10,0x5107b00,"tag:spore.com,2006:user/%I64u");
        piVar2 = apiStack_10[0];
        this_00 = (void *)FUN_0067cb30();
        FUN_00610780(this_00,piVar2);
        if ((1 < iStack_8 - (int)apiStack_10[0]) && (apiStack_10[0] != (int *)0x0)) {
          FUN_00f47380((int)apiStack_10[0]);
        }
      }
    }
  }
  return;
}
#undef apiStack_10
#undef iStack_8

// FUN_00ef6700 @ 0x00ef6700 (SporeApp(V2).c:1742538) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_015ee298
#define DAT_015ee298 (*(int * *)GIMG(0x15ee298))
undefined4 FUN_00ef6700_ghidra(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_00ef6a0b();
  extern uint LAB_00ef6a26();
  extern uint LAB_00ef6d7c();
  undefined4 stack0xffffffd0;
  undefined4 stack0xffffffd4;
  void *_Dst;
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  void *pvVar8;
  int *piVar9;
  uint uVar10;
  longlong lVar11;
  int *piVar12;
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined1, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define apiStack_8 GHIDRA_FARR(int *, [2], 0x8)
  
  piVar4 = param_2;
  *(undefined1 *)((int)this + 0x9d) = 1;
  piVar5 = *(int **)((int)this + 0x78);
  if (param_2 != piVar5) {
    if (param_2 != (int *)0x0) {
      uStack_38 = 0xef672b;
      (**(code **)param_2[4])((void *)(param_2 + 4));
    }
    *(int **)((int)this + 0x78) = piVar4;
    if (piVar5 != (int *)0x0) {
      uStack_38 = 0xef673d;
      (**(code **)(piVar5[4] + 4))((void *)(piVar5 + 4));
    }
  }
  piVar5 = *(int **)((int)this + 0x10);
  if (param_1 != piVar5) {
    if (param_1 != (int *)0x0) {
      uStack_38 = 0xef6754;
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x10) = param_1;
    if (piVar5 != (int *)0x0) {
      uStack_38 = 0xef6764;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  *(undefined4 *)((int)this + 0x94) = 0xffffffff;
  *(undefined4 *)((int)this + 0x98) = 0xffffffff;
  piVar5 = *(int **)((int)this + 0x7c);
  if (piVar5 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x7c) = 0;
    uStack_38 = 0xef6784;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  if (*(int *)((int)this + 0x78) != 0) {
    uStack_38 = 0x13d55dc8;
    iVar2 = (**(code **)(*(int *)(*(int *)((int)this + 0x78) + 0x10) + 0xc))((void *)(*(int *)((int)this + 0x78) + 0x10));
    if (iVar2 != 0) {
      uStack_38 = 0xef67b4;
      puVar3 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x78) + 0x40))((void *)(*(int *)((int)this + 0x78)));
      param_2 = (int *)0x0;
      uStack_38 = 0xef67bf;
      piVar4 = (int *)FUN_0067dcd0();
      piVar5 = param_2;
      if (param_2 != (int *)0x0) {
        param_2 = (int *)0x0;
        uStack_38 = 0xef67d4;
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      uStack_20 = *puVar3;
      uStack_18 = puVar3[2];
      uStack_38 = 0;
      uStack_1c = 0x30bdee3;
      cVar1 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), &uStack_20,&param_2,0,0,0);
      if (cVar1 != '\0') {
        if (param_2 == (int *)0x0) {
          piVar5 = (int *)0x0;
        }
        else {
          uStack_38 = 0x30bdee3;
          piVar5 = (int *)(**(code **)(*param_2 + 0xc))((void *)(param_2));
        }
        piVar4 = *(int **)((int)this + 0x7c);
        if (piVar5 != piVar4) {
          if (piVar5 != (int *)0x0) {
            uStack_38 = 0xef683b;
            (**(code **)*piVar5)((void *)(piVar5));
          }
          *(int **)((int)this + 0x7c) = piVar5;
          if (piVar4 != (int *)0x0) {
            uStack_38 = 0xef684f;
            (**(code **)(*piVar4 + 4))((void *)(piVar4));
          }
        }
      }
      if (param_2 != (int *)0x0) {
        uStack_38 = 0xef685e;
        (**(code **)(*param_2 + 4))((void *)(param_2));
      }
    }
  }
  piVar5 = *(int **)((int)this + 0x80);
  if (piVar5 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x80) = 0;
    uStack_38 = 0xef6875;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  piVar5 = *(int **)((int)this + 0x78);
  piStack_24 = (int *)0x0;
  uStack_38 = 0xef6881;
  puVar3 = (undefined4 *)FUN_0067dcd0();
  piVar4 = piStack_24;
  if (piStack_24 != (int *)0x0) {
    piStack_24 = (int *)0x0;
    uStack_38 = 0xef6896;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  param_2 = (int *)*puVar3;
  uStack_38 = 0;
  piVar12 = (int *)0x0;
  piVar4 = (int *)0x0;
  uVar6 = (**(code **)(*piVar5 + 0x40))((void *)(piVar5), &piStack_24,0,0);
  cVar1 = (*(code *)param_2[3])(uVar6);
  if (cVar1 != '\0') {
    if (piVar12 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)(**(code **)(*piVar12 + 0xc))((void *)(piVar12), 0xe742574a);
    }
    piVar12 = *(int **)((int)this + 0x80);
    if (piVar5 != piVar12) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)((int)this + 0x80) = piVar5;
      if (piVar12 != (int *)0x0) {
        (**(code **)(*piVar12 + 4))((void *)(piVar12));
      }
    }
  }
  FUN_00ef5dd0((int *)((int)this + -0x24));
  if (this == (void *)0x24) {
    iVar2 = 0;
  }
  else {
    iVar2 = (int)this + -0x20;
  }
  piVar5 = (int *)SP_MessageServer();
  *(int **)((int)this + 0xcc) = piVar5;
  *(int *)((int)this + 0xd0) = iVar2;
  *(undefined4 **)((int)this + 0xd4) = &DAT_0148b434;
  *(undefined4 *)((int)this + 0xd8) = 3;
  *(undefined4 *)((int)this + 0xdc) = 0;
  if ((piVar5 != (int *)0x0) && (iVar2 != 0)) {
    uVar10 = 0;
    do {
      (**(code **)(*piVar5 + 0x24))((void *)(piVar5), iVar2,*(undefined4 *)((int)&DAT_0148b434 + uVar10));
      uVar10 = uVar10 + 4;
    } while (uVar10 < 0xc);
  }
  piVar5 = piStack_14;
  if ((piStack_14 != (int *)0x0) && (*(int *)((int)this + 0x70) != 0)) {
    cVar1 = (**(code **)(*piStack_14 + 0x90))((void *)(piStack_14), &uStack_38);
    if (cVar1 == '\0') {
      FUN_00f47080(*(int *)((int)this + 0x70));
    }
    else {
      FUN_00f47080(*(int *)((int)this + 0x70));
      FUN_00f47170(*(int *)((int)this + 0x70));
    }
  }
  if (*(int *)((int)this + 0x74) != 0) {
    FUN_006563c0((undefined4 *)&stack0xffffffd4);
    FUN_006571e0(*(void **)((int)this + 0x74),1,(int *)&stack0xffffffd4,*(int *)((int)this + 0x78));
  }
  if (*(int *)((int)this + 0x18) != 0) {
    if (piVar5 == (int *)0x0) {
LAB_00ef6a0b: ;
      apiStack_8[0] = (int *)((uint)apiStack_8[0] & 0xffffff00);
    }
    else {
      uVar6 = FUN_006418e0((int)piVar5);
      apiStack_8[0] = (int *)CONCAT31(GHIDRA_PART(uint3, apiStack_8[0], 1),1);
      if ((char)uVar6 == '\0') goto LAB_00ef6a0b;
    }
    if (piVar5 == (int *)0x0) {
LAB_00ef6a26: ;
      uStack_10 = 0;
    }
    else {
      lVar11 = (**(code **)(*piVar5 + 0x54))((void *)(piVar5));
      uStack_10 = 1;
      if (lVar11 == 0) goto LAB_00ef6a26;
    }
    piVar5 = (int *)FUN_0067dd30();
    iVar2 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), 0x5de7b4a);
    piVar5 = (int *)FUN_00607a60();
    cVar1 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5));
    if ((((iVar2 == 0) && (cVar1 == '\0')) && ((char)uStack_c == '\0')) &&
       ((char)piStack_14 != '\0')) {
      cVar1 = '\x01';
    }
    else {
      cVar1 = '\0';
    }
    uStack_c = CONCAT31(GHIDRA_PART(uint3, uStack_c, 1),cVar1);
    (**(code **)(**(int **)((int)this + 0x18) + 0x7c))((void *)(*(int *)((int)this + 0x18)), 2,uStack_c);
    (**(code **)(**(int **)((int)this + 0x18) + 0x7c))((void *)(*(int *)((int)this + 0x18)), 0x10,cVar1 == '\0');
  }
  if (*(int *)((int)this + 0x34) != 0) {
    puVar3 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x78) + 0x40))((void *)(*(int *)((int)this + 0x78)));
    uVar6 = FUN_00eed8c0(puVar3);
    *(undefined4 *)(DAT_015ee298 + 100) = uVar6;
    FUN_006b5060((undefined4 *)&stack0xffffffd4);
    FUN_006b54b0(&stack0xffffffd4,0x6f5943eb,0x2100002);
    iVar2 = **(int **)((int)this + 0x34);
    uVar6 = SP_cString_c_str((int)&stack0xffffffd4);
    (**(code **)(iVar2 + 0x80))(uVar6);
    SP_cString_cString((int *)&stack0xffffffd4);
  }
  if (*(int *)((int)this + 0x7c) != 0) {
    puVar3 = (undefined4 *)FUN_005507a0(*(int *)((int)this + 0x7c));
    *(undefined4 *)((int)this + 0x94) = *puVar3;
    *(undefined4 *)((int)this + 0x98) = puVar3[1];
  }
  if (*(int **)((int)this + 0x58) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x58) + 0x7c))((void *)(*(int *)((int)this + 0x58)), 1,0);
  }
  iVar2 = 1;
  if (*(int **)((int)this + 0x78) != (int *)0x0) {
    puVar3 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x78) + 0x40))((void *)(*(int *)((int)this + 0x78)));
    iVar2 = FUN_00552300(puVar3);
  }
  *(undefined1 *)((int)this + 0x9e) = 0;
  *(undefined1 *)((int)this + 0x9f) = 0;
  pvVar8 = *(void **)((int)this + 0xa4);
  _Dst = *(void **)((int)this + 0xa0);
  memcpy(_Dst,pvVar8,0);
  *(int *)((int)this + 0xa4) = *(int *)((int)this + 0xa4) + ((int)pvVar8 - (int)_Dst >> 2) * -4;
  if ((*(uint *)((int)this + 0x94) & *(uint *)((int)this + 0x98)) == 0xffffffff) {
LAB_00ef6cc9: ;
    if (iVar2 != 0) goto LAB_00ef6d7c;
  }
  else if (iVar2 != 0) {
    piVar5 = (int *)FUN_00607a60();
    cVar1 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5));
    if (cVar1 == '\0') {
      iVar7 = FUN_0067cb30();
      uVar6 = EA_Swarm_cDistributeEffect_SetIntParams(*(void **)(iVar7 + 0x5c),*(int **)((int)this + 0x94),
                           *(uint *)((int)this + 0x98),(uint *)0x0,'\x01');
      if ((char)uVar6 != '\0') {
        *(undefined1 *)((int)this + 0x9e) = 1;
      }
      uVar10 = 0x68;
      do {
        if ((*(int *)((int)this + 0x80) != 0) &&
           ((iVar7 = *(int *)(uVar10 + *(int *)((int)this + 0x80)), iVar7 == 1 || (iVar7 == 0)))) {
          (**(code **)(**(int **)((int)this + 0x78) + 0x18))((void *)(*(int *)((int)this + 0x78)), &uStack_38);
          piVar5 = (int *)FUN_0067dcd0();
          cVar1 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), &stack0xffffffd0,0,0,0,0,0);
          if (cVar1 == '\0') {
            uVar6 = *(undefined4 *)((int)this + 0x98);
            piVar5 = *(int **)((int)this + 0x94);
            pvVar8 = (void *)FUN_0067cb30();
            FUN_00610c20(pvVar8,piVar5,uVar6);
            *(undefined1 *)((int)this + 0x9f) = 1;
            break;
          }
        }
        uVar10 = uVar10 + 4;
      } while (uVar10 < 0x78);
    }
    else {
      apiStack_8[0] = (int *)0x0;
      iVar7 = FUN_0067cb30();
      uVar6 = EA_Swarm_cDistributeEffect_SetIntParams(*(void **)(iVar7 + 0x5c),*(int **)((int)this + 0x94),
                           *(uint *)((int)this + 0x98),(uint *)apiStack_8,'\0');
      if ((char)uVar6 != '\0') {
        FUN_00ef5e90((void *)((int)this + -0x24),apiStack_8[0]);
      }
      if (apiStack_8[0] != (int *)0x0) {
        (**(code **)(*apiStack_8[0] + 4))();
      }
    }
    goto LAB_00ef6cc9;
  }
  piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x7ccce30,'\x01');
  piVar12 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x7ccce38,'\x01');
  piVar9 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x8003ed0,'\x01');
  apiStack_8[0] = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x7da34f8,'\x01');
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,0);
  }
  if (apiStack_8[0] != (int *)0x0) {
    (**(code **)(*apiStack_8[0] + 0x7c))(1,0);
  }
  if ((piVar12 != (int *)0x0) && (piVar9 != (int *)0x0)) {
    iVar2 = *piVar12;
    uVar6 = (**(code **)(*piVar9 + 0x38))((void *)(piVar9));
    (**(code **)(iVar2 + 0x6c))(uVar6);
    piVar5 = (int *)(**(code **)(*piVar12 + 0xf0))((void *)(piVar12), 0x7b69988,1);
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,0);
    }
  }
LAB_00ef6d7c: ;
  piVar5 = (int *)WindowManager();
  uVar6 = (**(code **)(*piVar5 + 0x4c))((void *)(piVar5), 0,*(undefined4 *)((int)this + 0x14));
  if (piVar4 != (int *)0x0) {
    uVar6 = (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}
#undef uStack_38
#undef piStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef piStack_14
#undef uStack_10
#undef uStack_c
#undef apiStack_8
#undef DAT_015ee298
#define DAT_015ee298 (*(int *)GIMG(0x15ee298))

// FUN_00ef6db0 @ 0x00ef6db0 (SporeApp(V2).c:1742861) [vcall_this]
void FUN_00ef6db0(int param_1)
{
  int iVar1;
  int *piVar2;
  void *_Src;
  void *_Dst;
  
  *(undefined1 *)(param_1 + 0x9d) = 0;
  iVar1 = *(int *)(param_1 + 0x78);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x78) = 0;
    (**(code **)(*(int *)(iVar1 + 0x10) + 4))((void *)(iVar1 + 0x10));
  }
  piVar2 = *(int **)(param_1 + 0x7c);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x7c) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  *(undefined4 *)(param_1 + 0x94) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x98) = 0xffffffff;
  piVar2 = *(int **)(param_1 + 0x80);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x80) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0xcc);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xcc) = 0;
    FUN_00571db0(piVar2,*(undefined4 *)(param_1 + 0xd0),*(int *)(param_1 + 0xd4),
                 *(uint *)(param_1 + 0xd8),*(undefined4 *)(param_1 + 0xdc));
  }
  *(undefined1 *)(param_1 + 0x9e) = 0;
  *(undefined1 *)(param_1 + 0x9f) = 0;
  _Src = *(void **)(param_1 + 0xa4);
  _Dst = *(void **)(param_1 + 0xa0);
  memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + ((int)_Src - (int)_Dst >> 2) * -4;
  if (*(void **)(param_1 + 0xc) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0xc),'\x01');
    piVar2 = *(int **)(param_1 + 0xc);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
                    // WARNING: Could not recover jumptable at 0x00ef6e97. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
      return;
    }
  }
  return;
}

// FUN_00ef6ea0 @ 0x00ef6ea0 (SporeApp(V2).c:1742915)
undefined4 FUN_00ef6ea0(void *this, uint *param_1)
{
  uint *_Src;
  uint *puVar1;
  uint *_Dst;
  
  puVar1 = *(uint **)((int)this + 4);
  _Dst = FUN_00555a20(*(uint **)this,(int)puVar1,param_1);
  if (((_Dst == puVar1) || (*param_1 < *_Dst)) || (_Dst == _Dst + 1)) {
    _Dst = puVar1;
  }
  if (_Dst != puVar1) {
    _Src = _Dst + 1;
    if (_Src < puVar1) {
      memcpy(_Dst,_Src,(int)puVar1 - (int)_Src);
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + -4;
    return 1;
  }
  return 0;
}

// FUN_00ef6f00 @ 0x00ef6f00 (SporeApp(V2).c:1742940)
void FUN_00ef6f00(void *this, void *param_1, int param_2)
{
  FUN_00da1f10(this,param_1,param_2);
  return;
}

// FUN_00ef7280 @ 0x00ef7280 (SporeApp(V2).c:1742949) [vcall_this]
bool FUN_00ef7280(void)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0067dd30();
  iVar2 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1), 0x4ea96cb);
  return (bool)('\x01' - (iVar2 != 0));
}

// FUN_00ef72a0 @ 0x00ef72a0 (SporeApp(V2).c:1742962)
bool FUN_00ef72a0(int param_1)
{
  return *(int *)(param_1 + 0x30) != -1;
}

// FUN_00ef72b0 @ 0x00ef72b0 (SporeApp(V2).c:1742970)
void FUN_00ef72b0(int param_1)
{
  if (*(char *)(param_1 + 0x3d) != '\0') {
    *(undefined1 *)(param_1 + 0x3e) = 1;
    *(undefined1 *)(param_1 + 0x3d) = 0;
  }
  return;
}

// FUN_00ef72c0 @ 0x00ef72c0 (SporeApp(V2).c:1742982) [ci_lift, unknown_ret]
undefined4 FUN_00ef72c0_ghidra(int param_1)
{
  if (*(int *)(param_1 + 0x30) != -1) {
    *(undefined1 *)(param_1 + 0x3f) = 1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ef72d0 @ 0x00ef72d0 (SporeApp(V2).c:1742993)
undefined4 FUN_00ef72d0(int param_1)
{
  if (((((param_1 != 0x2a) && (param_1 != 0x38)) && (param_1 != 7)) &&
      ((((param_1 != 0xa2 && (param_1 != 0x8d)) &&
        ((param_1 != 0x24 && ((param_1 != 0xb && (param_1 != 0x74)))))) && (param_1 != 0x27)))) &&
     (((param_1 != 0x3c && (param_1 != 0x17)) && (param_1 != 0x3a)))) {
    return 1;
  }
  return 0;
}

// FUN_00ef7330 @ 0x00ef7330 (SporeApp(V2).c:1743007)
byte FUN_00ef7330(int param_1)
{
  if ((((param_1 == 7) || (param_1 == 0x8d)) || (param_1 == 0xa2)) || (param_1 == 0x38)) {
    return 2;
  }
  if (param_1 != 0x24) {
    if (((param_1 == 0xb) || (param_1 == 0x74)) || (param_1 == 0x27)) {
      return 0x1e;
    }
    if (param_1 == 0x3c) {
      return 2;
    }
    if (param_1 != 0x17) {
      return (param_1 != 0x3a) - 1U & 2;
    }
  }
  return 1;
}

// FUN_00ef73a0 @ 0x00ef73a0 (SporeApp(V2).c:1743029) [vcall_this]
undefined4 FUN_00ef73a0(int param_1)
{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    uVar1 = (**(code **)(*(int *)(param_1 + 0xc) + 0xc))((void *)(param_1 + 0xc), 0x722de63);
    return uVar1;
  }
  return 0;
}

// FUN_00ef73c0 @ 0x00ef73c0 (SporeApp(V2).c:1743045) [ci_lift, frame, regvars, vcall_this]
#undef DAT_015fd91c
#undef DAT_016c7aa4
#undef _DAT_016c7b80
#undef _DAT_016c7b84
#define DAT_015fd91c (*(undefined4 *)GIMG(0x15fd91c))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
#define _DAT_016c7b80 (*(undefined4 *)GIMG(0x16c7b80))
#define _DAT_016c7b84 (*(undefined4 *)GIMG(0x16c7b84))
void FUN_00ef73c0_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  void *pvVar5;
  char cVar6;
  undefined3 unaff_EBX;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined *puVar11;
  int *piVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  piVar12 = DAT_015fd91c;
  if ((_DAT_016c7b84 & 1) == 0) {
    _DAT_016c7b84 = _DAT_016c7b84 | 1;
    _DAT_016c7b80 = &PTR_LAB_0148b57c;
  }
  if ((*(int *)(DAT_016c7aa4 + 0xd0) == 1) ||
     (GHIDRA_PART(uint3, uStack_8, 0) = (uint3)(ushort)uStack_8, *(int *)(DAT_016c7aa4 + 0xd0) == 2)) {
    GHIDRA_PART(uint3, uStack_8, 0) = CONCAT12(1,(ushort)uStack_8);
  }
  piVar2 = (int *)FUN_0067dd30();
  iVar3 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), 0x4ea96cb);
  cVar6 = '\0';
  if (piVar12 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar12 + 0x24))((void *)(piVar12), 0x7be69ad,&uStack_8);
    if ((cVar1 != '\0') && (*(short *)((int)uStack_8 + 0x12) == 1)) {
      pcVar4 = (char *)FUN_0041e920(uStack_8);
      cVar6 = *pcVar4;
    }
  }
  if ((((char)((uint3)unaff_EBX >> 0x10) != '\0') && (iVar3 != 0)) && (cVar6 == '\0')) {
    iVar3 = FUN_00b3d380();
    FUN_00b32220(iVar3);
    piVar2 = (int *)0x0;
    uVar16 = 0;
    uVar15 = 0;
    uVar14 = 0xbf800000;
    uVar13 = 0xbf800000;
    piVar12 = (int *)0x0;
    uVar10 = 0;
    uVar7 = DAT_015ad21c;
    uVar8 = DAT_015ad220;
    uVar9 = DAT_015ad224;
    pvVar5 = (void *)FUN_0067caf0();
    FUN_0067aaf0(pvVar5,uVar7,uVar8,uVar9,uVar10,piVar12,uVar13,uVar14,uVar15,uVar16,piVar2);
    piVar2 = (int *)0x0;
    uVar16 = 0;
    uVar15 = 0;
    uVar14 = 0xbf800000;
    uVar13 = 0xbf800000;
    piVar12 = (int *)0x0;
    uVar10 = 0;
    uVar7 = DAT_015ad228;
    uVar8 = DAT_015ad22c;
    uVar9 = DAT_015ad230;
    pvVar5 = (void *)FUN_0067caf0();
    FUN_0067aaf0(pvVar5,uVar7,uVar8,uVar9,uVar10,piVar12,uVar13,uVar14,uVar15,uVar16,piVar2);
    piVar2 = (int *)0x0;
    uVar16 = 0;
    uVar15 = 0;
    uVar14 = 0xbf800000;
    uVar13 = 0xbf800000;
    piVar12 = (int *)0x0;
    uVar10 = 0;
    uVar7 = DAT_015ad234;
    uVar8 = DAT_015ad238;
    uVar9 = DAT_015ad23c;
    pvVar5 = (void *)FUN_0067caf0();
    FUN_0067aaf0(pvVar5,uVar7,uVar8,uVar9,uVar10,piVar12,uVar13,uVar14,uVar15,uVar16,piVar2);
    piVar2 = (int *)0x0;
    uVar15 = 0;
    uVar14 = 0;
    uVar13 = 0xbf800000;
    uVar10 = 0xbf800000;
    piVar12 = (int *)0x0;
    puVar11 = &DAT_016c7b80;
    uVar7 = DAT_015ad240;
    uVar8 = DAT_015ad244;
    uVar9 = DAT_015ad248;
    pvVar5 = (void *)FUN_0067caf0();
    FUN_0067aaf0(pvVar5,uVar7,uVar8,uVar9,puVar11,piVar12,uVar10,uVar13,uVar14,uVar15,piVar2);
  }
  return;
}
#undef uStack_8
#undef DAT_015fd91c
#undef DAT_016c7aa4
#undef _DAT_016c7b80
#undef _DAT_016c7b84
#define DAT_015fd91c (*(int * *)GIMG(0x15fd91c))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ef75b0 @ 0x00ef75b0 (SporeApp(V2).c:1743143) [ci_lift, regvars, unknown_ret]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00ef75b0_ghidra(int param_1, uint *param_2, uint *param_3)
{
  int iVar1;
  void *in_ECX;
  
  iVar1 = *(int *)(*(int *)(DAT_016c7aa4 + 0x14) + 0x14);
  if (iVar1 != 0) {
    iVar1 = FUN_00a1ad60(iVar1);
    iVar1 = FUN_005ca9c0(iVar1);
    if (iVar1 == param_1) {
      FUN_00efa0b0(in_ECX,param_2,'\0');
      FUN_00efa0b0(in_ECX,param_3,'\0');
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ef7600 @ 0x00ef7600 (SporeApp(V2).c:1743163) [ci_lift, regvars, unknown_ret]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00ef7600_ghidra(int param_1, uint *param_2, uint *param_3)
{
  int iVar1;
  void *in_ECX;
  
  iVar1 = FUN_00641770(*(int *)(DAT_016c7aa4 + 0x14));
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x28) == param_1)) {
    FUN_00efa0b0(in_ECX,param_2,'\0');
    FUN_00efa0b0(in_ECX,param_3,'\0');
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ef7640 @ 0x00ef7640 (SporeApp(V2).c:1743179)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ef7640(int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int iVar1;
  void *this;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(DAT_016c7aa4 + 0x14) + 0x14);
  if (iVar2 != 0) {
    iVar1 = FUN_00a1ad60(iVar2);
    iVar1 = FUN_005ca9c0(iVar1);
    if (iVar1 == param_1) {
      this = (void *)FUN_00a1ad60(iVar2);
      if (this != (void *)0x0) {
        FUN_005cb180(this,1);
        iVar2 = FUN_0067caf0();
        if ((*(char *)(iVar2 + 0x1a1) != '\0') && (param_2 == '\0')) {
          FUN_005ca910((int)this);
        }
      }
    }
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ef76a0 @ 0x00ef76a0 (SporeApp(V2).c:1743206)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ef76a0(int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  void *this;
  int iVar1;
  
  iVar1 = FUN_00641770(*(int *)(DAT_016c7aa4 + 0x14));
  if (((iVar1 != 0) && (*(int *)(iVar1 + 0x28) == param_1)) &&
     (this = *(void **)(iVar1 + 0x20), this != (void *)0x0)) {
    FUN_005cb180(this,1);
    iVar1 = FUN_0067caf0();
    if ((*(char *)(iVar1 + 0x1a1) != '\0') && (param_2 == '\0')) {
      FUN_005ca910((int)this);
    }
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ef76f0 @ 0x00ef76f0 (SporeApp(V2).c:1743226) [code_label, regvars]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
uint FUN_00ef76f0(void)
{
  char cVar1;
  int iVar2;
  bool bVar3;
  undefined3 extraout_var;
  uint uVar4;
  
  iVar2 = DAT_016c7aa4;
  bVar3 = FUN_00ef00d0();
  uVar4 = CONCAT31(extraout_var,bVar3);
  if (!bVar3) {
    uVar4 = *(uint *)(iVar2 + 0xcc);
    if (uVar4 == 1) {
      if (*(int *)(iVar2 + 0x14) == 0) return uVar4 & 0xffffff00;
      cVar1 = *(char *)(*(int *)(iVar2 + 0x14) + 0x94);
    }
    else {
      if ((uVar4 != 2) || (*(int *)(iVar2 + 0x6c) == 0)) return uVar4 & 0xffffff00;
      cVar1 = *(char *)(*(int *)(iVar2 + 0x6c) + 0x59);
    }
    if (cVar1 != '\0') {
      return CONCAT31((int3)(uVar4 >> 8),1);
    }
  }
  return uVar4 & 0xffffff00;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ef7740 @ 0x00ef7740 (SporeApp(V2).c:1743258)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00ef7740(void)
{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = *(int *)(*(int *)(DAT_016c7aa4 + 0x14) + 0x14);
  if (iVar1 != 0) {
    iVar6 = 0;
    iVar5 = 0;
    iVar4 = 0;
    pvVar2 = (void *)FUN_00a1ad60(iVar1);
    pvVar2 = (void *)SP_cSPPaletteUI_GetCategoryUI(pvVar2,iVar4);
    pvVar2 = (void *)FUN_005c2e50(pvVar2,iVar5);
    uVar3 = SP_cSPPaletteUI_GetCategoryUI(pvVar2,iVar6);
    return uVar3;
  }
  return 0;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ef7780 @ 0x00ef7780 (SporeApp(V2).c:1743284)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00ef7780(int param_1)
{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = *(int *)(*(int *)(DAT_016c7aa4 + 0x14) + 0x14);
  if (iVar1 != 0) {
    iVar4 = *(int *)(param_1 + 0x44);
    if (iVar4 == -1) {
      iVar4 = 5;
    }
    iVar6 = 0;
    iVar5 = 0;
    pvVar2 = (void *)FUN_00a1ad60(iVar1);
    pvVar2 = (void *)SP_cSPPaletteUI_GetCategoryUI(pvVar2,iVar5);
    pvVar2 = (void *)FUN_005c2e50(pvVar2,iVar6);
    uVar3 = SP_cSPPaletteUI_GetCategoryUI(pvVar2,iVar4);
    return uVar3;
  }
  return 0;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ef77d0 @ 0x00ef77d0 (SporeApp(V2).c:1743313)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00ef77d0(void)
{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = *(int *)(*(int *)(DAT_016c7aa4 + 0x14) + 0x14);
  if (iVar1 != 0) {
    iVar6 = 0;
    iVar5 = 0;
    iVar4 = 1;
    pvVar2 = (void *)FUN_00a1ad60(iVar1);
    pvVar2 = (void *)SP_cSPPaletteUI_GetCategoryUI(pvVar2,iVar4);
    pvVar2 = (void *)FUN_005c2e50(pvVar2,iVar5);
    uVar3 = SP_cSPPaletteUI_GetCategoryUI(pvVar2,iVar6);
    return uVar3;
  }
  return 0;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ef7810 @ 0x00ef7810 (SporeApp(V2).c:1743339) [vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ef7810(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  void *this_00;
  void *pvVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  *(undefined4 *)((int)this + 0x44) = 0xffffffff;
  iVar4 = *(int *)(*(int *)(DAT_016c7aa4 + 0x14) + 0x14);
  if (iVar4 != 0) {
    iVar6 = 0;
    iVar5 = 0;
    pvVar1 = (void *)FUN_00a1ad60(iVar4);
    pvVar1 = (void *)SP_cSPPaletteUI_GetCategoryUI(pvVar1,iVar5);
    pvVar1 = (void *)FUN_005c2e50(pvVar1,iVar6);
    iVar4 = *(int *)((int)pvVar1 + 0x38) - *(int *)((int)pvVar1 + 0x34) >> 2;
    uVar3 = (uint)(param_1 != '\0');
    if ((int)uVar3 < iVar4) {
      while( true ) {
        iVar5 = SP_cSPPaletteUI_GetCategoryUI(pvVar1,uVar3);
        if (iVar5 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = (**(code **)(*(int *)(iVar5 + 0xc) + 0xc))((void *)(iVar5 + 0xc), 0x722de63);
        }
        this_00 = *(void **)(DAT_016c7aa4 + 0x74);
        iVar5 = FUN_007f54d0(iVar5);
        piVar2 = FUN_00f3e8a0(this_00,iVar5);
        if (piVar2 != (int *)0x0) break;
        uVar3 = uVar3 + 1;
        if (iVar4 <= (int)uVar3) {
          return;
        }
      }
      *(uint *)((int)this + 0x44) = uVar3;
    }
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ef78c0 @ 0x00ef78c0 (SporeApp(V2).c:1743386)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
int FUN_00ef78c0(void)
{
  void *this;
  int iVar1;
  
  this = *(void **)(DAT_016c7aa4 + 0x74);
  iVar1 = FUN_00efc520();
  iVar1 = FUN_00f3be60(this,iVar1);
  return (*(int *)(iVar1 + 0x88) - *(int *)(iVar1 + 0x84)) / 0x188;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ef7900 @ 0x00ef7900 (SporeApp(V2).c:1743400) [ci_lift, unknown_ret]
undefined4 FUN_00ef7900_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0148b594;
  param_1[1] = &PTR_LAB_0148b584;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined1 *)((int)param_1 + 0x25) = 1;
  param_1[10] = 0xffffffff;
  param_1[0xd] = 0xffffffff;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ef7950 @ 0x00ef7950 (SporeApp(V2).c:1743422) [ci_lift, vcall_unknown_this]
void FUN_00ef7950_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0148b594;
  param_1[1] = &PTR_LAB_0148b584;
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 8))();
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  return;
}

// FUN_00ef79d0 @ 0x00ef79d0 (SporeApp(V2).c:1743452) [vcall_this]
void FUN_00ef79d0(int param_1)
{
  int *piVar1;
  
  if (*(void **)(param_1 + 0x10) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x10),'\x01');
    piVar1 = *(int **)(param_1 + 0x10);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
                    // WARNING: Could not recover jumptable at 0x00ef79f5. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_00ef7a00 @ 0x00ef7a00 (SporeApp(V2).c:1743473) [ci_lift, regvars, stackref, vcall_this]
void FUN_00ef7a00_ghidra(int param_1)
{
  undefined4 stack0xffffffe4;
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (*(char *)(param_1 + 0x25) == '\0') {
    (**(code **)(**(int **)(param_1 + 0x20) + 0x28))((void *)(*(int *)(param_1 + 0x20)), 4,1);
    SP_cString_cString_df0910(&stack0xffffffe4,0xf3108302,0x7a248a0);
    piVar2 = *(int **)(param_1 + 0x20);
    uVar4 = 1;
    uVar3 = 0xffffffff;
    uVar1 = SP_cString_c_str((int)&stack0xffffffe4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2), uVar1,uVar3,uVar4);
    FUN_00806de0(piVar2,(char)uVar1);
    FUN_00807340(*(int **)(param_1 + 0xc));
    *(undefined1 *)(param_1 + 0x25) = 1;
    SP_cString_cString((int *)&stack0xffffffe4);
  }
  return;
}

// FUN_00ef7a80 @ 0x00ef7a80 (SporeApp(V2).c:1743499) [ci_lift, regvars, stackref, vcall_this]
void FUN_00ef7a80_ghidra(int param_1)
{
  undefined4 stack0xffffffe4;
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (*(char *)(param_1 + 0x25) != '\0') {
    (**(code **)(**(int **)(param_1 + 0x20) + 0x28))((void *)(*(int *)(param_1 + 0x20)), 1,1);
    SP_cString_cString_df0910(&stack0xffffffe4,0xf3108302,0x7a24898);
    piVar2 = *(int **)(param_1 + 0x20);
    uVar4 = 1;
    uVar3 = 0xffffffff;
    uVar1 = SP_cString_c_str((int)&stack0xffffffe4);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2), uVar1,uVar3,uVar4);
    FUN_00806de0(piVar2,(char)uVar1);
    FUN_00807340(*(int **)(param_1 + 0xc));
    *(undefined1 *)(param_1 + 0x25) = 0;
    SP_cString_cString((int *)&stack0xffffffe4);
  }
  return;
}

// FUN_00ef7b00 @ 0x00ef7b00 (SporeApp(V2).c:1743525) [vcall_this]
void FUN_00ef7b00(int param_1)
{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x14) + 0xf0))((void *)(*(int *)(param_1 + 0x14)), 0x7a27050,1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,1);
  }
  (**(code **)(**(int **)(param_1 + 0x1c) + 0x7c))((void *)(*(int *)(param_1 + 0x1c)), 1,1);
  return;
}

// FUN_00ef7b40 @ 0x00ef7b40 (SporeApp(V2).c:1743540) [vcall_this]
#undef DAT_015acef0
#define DAT_015acef0 (*(int *)GIMG(0x15acef0))
void FUN_00ef7b40(int param_1)
{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x34) != -1) {
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),*(int *)(param_1 + 0x34) + 1000,'\x01');
    piVar1 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,0);
    FUN_0093a2e0(&DAT_016c7b60);
    DAT_015acef0 = 0xffffffff;
    *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
  }
  return;
}
#undef DAT_015acef0
#define DAT_015acef0 (*(undefined4 *)GIMG(0x15acef0))

// FUN_00ef7b90 @ 0x00ef7b90 (SporeApp(V2).c:1743558)
undefined4 * FUN_00ef7b90(void *this, int param_1)
{
  undefined4 *_Dst;
  
  if (param_1 * 4 == 4) {
    _Dst = *(undefined4 **)((int)this + 0x1c);
    if (_Dst == (undefined4 *)0x0) {
      _Dst = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"Simulator",0);
    }
    else {
      *(undefined4 *)((int)this + 0x1c) = *_Dst;
    }
  }
  else {
    _Dst = *(undefined4 **)((int)this + 0x30);
  }
  memset(_Dst,0,param_1 * 4);
  _Dst[param_1] = 0xffffffff;
  return _Dst;
}

// FUN_00ef7c00 @ 0x00ef7c00 (SporeApp(V2).c:1743582)
void FUN_00ef7c00(void *this, uint param_1)
{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  puVar4 = FUN_00ef7b90(this,param_1);
  uVar5 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar5 * 4) = puVar1[1];
        puVar1[1] = puVar4[uVar2 % param_1];
        puVar4[uVar2 % param_1] = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)this + 8));
  }
  puVar3 = *(undefined4 **)((int)this + 4);
  if ((1 < *(uint *)((int)this + 8)) && (puVar3 != *(undefined4 **)((int)this + 0x30))) {
    if ((*(undefined4 **)((int)this + 0x24) <= puVar3) &&
       (puVar3 < *(undefined4 **)((int)this + 0x28))) {
      *puVar3 = *(undefined4 *)((int)this + 0x1c);
      *(undefined4 **)((int)this + 0x1c) = puVar3;
      *(undefined4 **)((int)this + 4) = puVar4;
      *(uint *)((int)this + 8) = param_1;
      return;
    }
    FUN_00f47380((int)puVar3);
  }
  *(undefined4 **)((int)this + 4) = puVar4;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_00ef7ca0 @ 0x00ef7ca0 (SporeApp(V2).c:1743625)
int FUN_00ef7ca0(int param_1, int *param_2, int param_3)
{
  int iVar1;
  
  iVar1 = 0;
  while (param_1 != param_3) {
    param_1 = *(int *)(param_1 + 4);
    while (param_1 == 0) {
      param_2 = param_2 + 1;
      param_1 = *param_2;
    }
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}

// FUN_00ef7d90 @ 0x00ef7d90 (SporeApp(V2).c:1743644) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_015fd91c
#define DAT_015fd91c (*(undefined4 *)GIMG(0x15fd91c))
void FUN_00ef7d90_ghidra(void)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffe0;
  undefined4 stack0xffffffe3;
  char cVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  void *this;
  undefined *puVar5;
  char cVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define auStack_18 GHIDRA_FARR(undefined1, [8], 0x18)
#define bStack_10 GHIDRA_FVAR(byte, 0x10)
#define uStack_8 GHIDRA_FVAR(undefined2, 0x8)
#define uStack_6 GHIDRA_FVAR(undefined2, 0x6)
  
  piVar11 = DAT_015fd91c;
  piVar2 = (int *)FUN_0067dd30();
  iVar3 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), 0x4ea96cb);
  cVar6 = '\0';
  if (piVar11 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar11 + 0x24))((void *)(piVar11), 0x7d1fe81,&puStack_1c);
    if ((cVar1 != '\0') && (*(short *)((int)puStack_1c + 0x12) == 1)) {
      pcVar4 = (char *)FUN_0041e920(puStack_1c);
      cVar6 = *pcVar4;
    }
  }
  if ((iVar3 != 0) && (cVar6 == '\0')) {
    piVar2 = (int *)0x0;
    uVar15 = 0;
    uVar14 = 0;
    uVar13 = 0xbf800000;
    uVar12 = 0xbf800000;
    piVar11 = (int *)0x0;
    uVar10 = 0;
    uVar7 = DAT_015ad24c;
    uVar8 = DAT_015ad250;
    uVar9 = DAT_015ad254;
    this = (void *)FUN_0067caf0();
    FUN_0067aaf0(this,uVar7,uVar8,uVar9,uVar10,piVar11,uVar12,uVar13,uVar14,uVar15,piVar2);
    piVar11 = DAT_015fd91c;
    uStack_6 = 1;
    uStack_8 = 2;
    FUN_00422e20(auStack_18,&stack0xffffffe3);
    (**(code **)(*piVar11 + 0x14))((void *)(piVar11), 0x7d1fe81,auStack_18);
    cVar6 = '\0';
    puVar5 = FUN_006b1f90();
    FUN_006b1d50(piVar11,(int)puVar5,cVar6);
    if ((bStack_10 & 4) != 0) {
      FUN_0093db80(&stack0xffffffe0,'\0');
    }
  }
  return;
}
#undef puStack_1c
#undef auStack_18
#undef bStack_10
#undef uStack_8
#undef uStack_6
#undef DAT_015fd91c
#define DAT_015fd91c (*(int * *)GIMG(0x15fd91c))

// FUN_00ef7ec0 @ 0x00ef7ec0 (SporeApp(V2).c:1743710)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ef7ec0(void *this, undefined4 param_1)
{
  void *pvVar1;
  int iVar2;
  char cVar3;
  
  switch(param_1) {
  case 5: ;
    cVar3 = '\x01';
    iVar2 = -0x565a3cd3;
    pvVar1 = (void *)FUN_0067cac0();
    FUN_0067c8c0(pvVar1,iVar2,cVar3);
    return;
  case 7: ;
    cVar3 = '\x01';
    iVar2 = -0x189f1832;
    pvVar1 = (void *)FUN_0067cac0();
    FUN_0067c8c0(pvVar1,iVar2,cVar3);
    return;
  case 0x10: ;
    cVar3 = '\x01';
    iVar2 = -0x7328564f;
    pvVar1 = (void *)FUN_0067cac0();
    FUN_0067c8c0(pvVar1,iVar2,cVar3);
    return;
  case 0x12: ;
    cVar3 = '\x01';
    iVar2 = -0x4c69925c;
    pvVar1 = (void *)FUN_0067cac0();
    FUN_0067c8c0(pvVar1,iVar2,cVar3);
    return;
  case 0x14: ;
    cVar3 = '\x01';
    iVar2 = 0x1bfd23d0;
    pvVar1 = (void *)FUN_0067cac0();
    FUN_0067c8c0(pvVar1,iVar2,cVar3);
    return;
  case 0x20: ;
    cVar3 = '\x01';
    iVar2 = 0x45d1254d;
    pvVar1 = (void *)FUN_0067cac0();
    FUN_0067c8c0(pvVar1,iVar2,cVar3);
    return;
  case 0x22: ;
    cVar3 = '\x01';
    iVar2 = -0x683d06cc;
    pvVar1 = (void *)FUN_0067cac0();
    FUN_0067c8c0(pvVar1,iVar2,cVar3);
  case 0x24: ;
    cVar3 = '\x01';
    iVar2 = -0x465a490b;
    pvVar1 = (void *)FUN_0067cac0();
    FUN_0067c8c0(pvVar1,iVar2,cVar3);
    return;
  case 0x38: ;
    cVar3 = '\x01';
    iVar2 = 0x486ee24d;
    pvVar1 = (void *)FUN_0067cac0();
    FUN_0067c8c0(pvVar1,iVar2,cVar3);
    return;
  case 0x3a: ;
    cVar3 = '\x01';
    iVar2 = -0x782861b9;
    pvVar1 = (void *)FUN_0067cac0();
    FUN_0067c8c0(pvVar1,iVar2,cVar3);
    return;
  case 0x3c: ;
    cVar3 = '\x01';
    iVar2 = 0x53dab6ed;
    pvVar1 = (void *)FUN_0067cac0();
    FUN_0067c8c0(pvVar1,iVar2,cVar3);
    return;
  case 0x45: ;
    if (*(int *)(DAT_016c7aa4 + 0x14) == 0) {
      return;
    }
    iVar2 = FUN_00ef7780((int)this);
    goto LAB_00ef8240;
  case 0x47: ;
    cVar3 = '\x01';
    iVar2 = 0x108a97f3;
    pvVar1 = (void *)FUN_0067cac0();
    FUN_0067c8c0(pvVar1,iVar2,cVar3);
    *(undefined1 *)((int)this + 0x40) = 0;
    return;
  case 0x4a: ;
    cVar3 = '\x01';
    iVar2 = -0x359477dc;
    pvVar1 = (void *)FUN_0067cac0();
    FUN_0067c8c0(pvVar1,iVar2,cVar3);
    return;
  case 0x4d: ;
    cVar3 = '\x01';
    iVar2 = 0x712afe6e;
    pvVar1 = (void *)FUN_0067cac0();
    FUN_0067c8c0(pvVar1,iVar2,cVar3);
    return;
  case 0x50: ;
    cVar3 = '\x01';
    iVar2 = -0x5826c11f;
    pvVar1 = (void *)FUN_0067cac0();
    FUN_0067c8c0(pvVar1,iVar2,cVar3);
    return;
  case 0x53: ;
    cVar3 = '\x01';
    iVar2 = 0x4a7282dc;
    pvVar1 = (void *)FUN_0067cac0();
    FUN_0067c8c0(pvVar1,iVar2,cVar3);
    return;
  case 0x5b: ;
    iVar2 = FUN_00ef77d0();
LAB_00ef8240: ;
    if (iVar2 != 0) {
      pvVar1 = (void *)FUN_00ef73a0(iVar2);
      *(undefined1 *)((int)pvVar1 + 0x79) = 0;
      FUN_00ecf910(pvVar1,0x7464588);
    }
    break;
  case 0x5d: ;
    cVar3 = '\x01';
    iVar2 = 0x2863b952;
    pvVar1 = (void *)FUN_0067cac0();
    FUN_0067c8c0(pvVar1,iVar2,cVar3);
    *(undefined1 *)((int)this + 0x40) = 0;
    return;
  case 0x62: ;
    cVar3 = '\x01';
    iVar2 = -0x1c4e0e2f;
    pvVar1 = (void *)FUN_0067cac0();
    FUN_0067c8c0(pvVar1,iVar2,cVar3);
    return;
  case 100: ;
    cVar3 = '\x01';
    iVar2 = 0x53106d77;
    pvVar1 = (void *)FUN_0067cac0();
    FUN_0067c8c0(pvVar1,iVar2,cVar3);
    return;
  case 0x69: ;
    cVar3 = '\x01';
    iVar2 = -0x135cbc9d;
    pvVar1 = (void *)FUN_0067cac0();
    FUN_0067c8c0(pvVar1,iVar2,cVar3);
    if ((*(int *)(DAT_016c7aa4 + 0x14) != 0) &&
       (pvVar1 = (void *)FUN_006c0200(*(int *)(DAT_016c7aa4 + 0x14)), pvVar1 != (void *)0x0)) {
      FUN_00edcc80((int)pvVar1);
      FUN_00edcc90(pvVar1,0);
      FUN_00edde90((int)pvVar1);
      return;
    }
    break;
  case 0x6b: ;
    cVar3 = '\x01';
    iVar2 = 0x7e3df1a7;
    pvVar1 = (void *)FUN_0067cac0();
    FUN_0067c8c0(pvVar1,iVar2,cVar3);
    iVar2 = *(int *)(DAT_016c7aa4 + 0x14);
    goto LAB_00ef7fea;
  case 0x7a: ;
    cVar3 = '\x01';
    iVar2 = 0x2792b320;
    pvVar1 = (void *)FUN_0067cac0();
    FUN_0067c8c0(pvVar1,iVar2,cVar3);
    if ((*(int *)(DAT_016c7aa4 + 0x14) != 0) &&
       (pvVar1 = (void *)FUN_006c0200(*(int *)(DAT_016c7aa4 + 0x14)), pvVar1 != (void *)0x0)) {
      FUN_00edcc90(pvVar1,0);
      return;
    }
    break;
  case 0x7c: ;
    cVar3 = '\x01';
    iVar2 = 0x240bb42d;
    pvVar1 = (void *)FUN_0067cac0();
    FUN_0067c8c0(pvVar1,iVar2,cVar3);
    iVar2 = *(int *)(DAT_016c7aa4 + 0x14);
LAB_00ef7fea: ;
    if ((iVar2 != 0) && (iVar2 = FUN_006c0200(iVar2), iVar2 != 0)) {
      FUN_00edde90(iVar2);
      return;
    }
    break;
  case 0x7f: ;
    cVar3 = '\x01';
    iVar2 = 0x65f5aa45;
    pvVar1 = (void *)FUN_0067cac0();
    FUN_0067c8c0(pvVar1,iVar2,cVar3);
    return;
  case 0x8d: ;
    cVar3 = '\x01';
    iVar2 = 0x4f8dbb28;
    pvVar1 = (void *)FUN_0067cac0();
    FUN_0067c8c0(pvVar1,iVar2,cVar3);
    return;
  case 0x93: ;
    cVar3 = '\x01';
    iVar2 = 0x624e5aa;
    pvVar1 = (void *)FUN_0067cac0();
    FUN_0067c8c0(pvVar1,iVar2,cVar3);
    return;
  case 0x95: ;
    cVar3 = '\x01';
    iVar2 = 0x5f3e51b0;
    pvVar1 = (void *)FUN_0067cac0();
    FUN_0067c8c0(pvVar1,iVar2,cVar3);
    return;
  case 0x97: ;
    cVar3 = '\x01';
    iVar2 = -0x35348efe;
    pvVar1 = (void *)FUN_0067cac0();
    FUN_0067c8c0(pvVar1,iVar2,cVar3);
    return;
  case 0xa2: ;
    cVar3 = '\x01';
    iVar2 = 0xccbe21d;
    pvVar1 = (void *)FUN_0067cac0();
    FUN_0067c8c0(pvVar1,iVar2,cVar3);
    return;
  case 0xab: ;
    cVar3 = '\x01';
    iVar2 = 0x218e06f7;
    pvVar1 = (void *)FUN_0067cac0();
    FUN_0067c8c0(pvVar1,iVar2,cVar3);
    return;
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ef8440 @ 0x00ef8440 (SporeApp(V2).c:1743974) [vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
bool FUN_00ef8440(void)
{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = *(int *)(*(int *)(DAT_016c7aa4 + 0x14) + 0x14);
  if (iVar2 != 0) {
    iVar6 = 0;
    iVar5 = 0;
    iVar4 = 0;
    pvVar1 = (void *)FUN_00a1ad60(iVar2);
    pvVar1 = (void *)SP_cSPPaletteUI_GetCategoryUI(pvVar1,iVar4);
    pvVar1 = (void *)FUN_005c2e50(pvVar1,iVar5);
    iVar2 = SP_cSPPaletteUI_GetCategoryUI(pvVar1,iVar6);
    if (iVar2 != 0) {
      iVar2 = (**(code **)(*(int *)(iVar2 + 0xc) + 0xc))((void *)(iVar2 + 0xc), 0x722de63);
      goto LAB_00ef8487;
    }
  }
  iVar2 = 0;
LAB_00ef8487: ;
  pvVar1 = *(void **)(DAT_016c7aa4 + 0x74);
  iVar2 = FUN_007f54d0(iVar2);
  piVar3 = FUN_00f3e8a0(pvVar1,iVar2);
  return (bool)('\x01' - (piVar3 != (int *)0x0));
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ef84b0 @ 0x00ef84b0 (SporeApp(V2).c:1744008) [vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
bool FUN_00ef84b0(int param_1)
{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = *(int *)(*(int *)(DAT_016c7aa4 + 0x14) + 0x14);
  if (iVar2 != 0) {
    iVar4 = *(int *)(param_1 + 0x44);
    if (iVar4 == -1) {
      iVar4 = 5;
    }
    iVar6 = 0;
    iVar5 = 0;
    pvVar1 = (void *)FUN_00a1ad60(iVar2);
    pvVar1 = (void *)SP_cSPPaletteUI_GetCategoryUI(pvVar1,iVar5);
    pvVar1 = (void *)FUN_005c2e50(pvVar1,iVar6);
    iVar2 = SP_cSPPaletteUI_GetCategoryUI(pvVar1,iVar4);
    if (iVar2 != 0) {
      iVar2 = (**(code **)(*(int *)(iVar2 + 0xc) + 0xc))((void *)(iVar2 + 0xc), 0x722de63);
      goto LAB_00ef8504;
    }
  }
  iVar2 = 0;
LAB_00ef8504: ;
  pvVar1 = *(void **)(DAT_016c7aa4 + 0x74);
  iVar2 = FUN_007f54d0(iVar2);
  piVar3 = FUN_00f3e8a0(pvVar1,iVar2);
  return (bool)('\x01' - (piVar3 != (int *)0x0));
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ef8530 @ 0x00ef8530 (SporeApp(V2).c:1744045)
undefined4 * FUN_00ef8530(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00ef7950(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ef8550 @ 0x00ef8550 (SporeApp(V2).c:1744057) [vcall_this]
void FUN_00ef8550(void *this, undefined4 param_1)
{
  int *piVar1;
  int iVar2;
  
  if ((char)param_1 == '\0') {
    FUN_00ef7b40((int)this);
  }
  else {
    piVar1 = (int *)FUN_0067dd30();
    iVar2 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1), 0x4ea96cb);
    if (iVar2 == 0) {
      return;
    }
  }
  if (*(int **)((int)this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x14) + 0x7c))((void *)(*(int *)((int)this + 0x14)), 1,param_1);
  }
  return;
}

// FUN_00ef8590 @ 0x00ef8590 (SporeApp(V2).c:1744083) [frame]
#undef DAT_015acef0
#undef DAT_016c7aa4
#undef _DAT_016c7b64
#define DAT_015acef0 (*(int *)GIMG(0x15acef0))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
#define _DAT_016c7b64 (*(undefined4 *)GIMG(0x16c7b64))
void FUN_00ef8590(void)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  bool bVar2;
#define local_8 GHIDRA_FVAR(LARGE_INTEGER, 0x8)
  
  if (DAT_016c7b60 != 0 || _DAT_016c7b64 != 0) {
    QueryPerformanceCounter(&local_8);
    bVar2 = (int)((DAT_016c7b7c - GHIDRA_PART(uint, local_8, 4)) - (uint)(DAT_016c7b78 < local_8.s.LowPart)) < 0;
    if ((DAT_016c7b7c - GHIDRA_PART(uint, local_8, 4) == (uint)(DAT_016c7b78 < local_8.s.LowPart) || bVar2) &&
       (bVar2)) {
      FUN_0093a2e0((uint *)&DAT_016c7b60);
      iVar1 = FUN_00ed4b50(*(void **)(DAT_016c7aa4 + 0x14),DAT_015acef0);
      FUN_00ef7b40(iVar1);
      return;
    }
  }
  return;
}
#undef local_8
#undef DAT_015acef0
#undef DAT_016c7aa4
#undef _DAT_016c7b64
#define DAT_015acef0 (*(undefined4 *)GIMG(0x15acef0))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ef8600 @ 0x00ef8600 (SporeApp(V2).c:1744106) [vcall_this]
#undef DAT_015acef0
#define DAT_015acef0 (*(int *)GIMG(0x15acef0))
void FUN_00ef8600(void *this, int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  FUN_00ef7b40((int)this);
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),param_1 + 1000,'\x01');
  piVar1 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,1);
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  }
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 0x3475365);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475381,0x738674d7);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475385,uVar2);
    (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
  }
  FUN_0093a480(&DAT_016c7b60,4,'\x01');
  DAT_015acef0 = *(undefined4 *)((int)this + 0x28);
  *(int *)((int)this + 0x34) = param_1;
  return;
}
#undef DAT_015acef0
#define DAT_015acef0 (*(undefined4 *)GIMG(0x15acef0))

// FUN_00ef86c0 @ 0x00ef86c0 (SporeApp(V2).c:1744138) [ci_lift, regvars]
void * FUN_00ef86c0_ghidra(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *in_stack_0000001c;
  
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  *(undefined4 *)((int)this + 0x14) = 0x40000000;
  *(undefined4 *)((int)this + 0x18) = 0;
  iVar1 = *in_stack_0000001c;
  *(undefined4 *)((int)this + 0x1c) = 0;
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,0x200,8,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0x200;
  *(undefined4 *)((int)this + 0x2c) = 8;
  *(int *)((int)this + 0x30) = in_stack_0000001c[5];
  if (param_1 < 2) {
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 8) = 1;
    *(undefined4 **)((int)this + 4) = &DAT_0154df28;
    return this;
  }
  iVar1 = eastl_prime_rehash_policy_GetNextBucketCount((undefined4 *)((int)this + 0x10),param_1);
  *(int *)((int)this + 8) = iVar1;
  puVar2 = FUN_00ef7b90(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// FUN_00ef8770 @ 0x00ef8770 (SporeApp(V2).c:1744173) [ci_lift, regvars]
void * FUN_00ef8770_ghidra(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *in_stack_0000001c;
  
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  *(undefined4 *)((int)this + 0x14) = 0x40000000;
  *(undefined4 *)((int)this + 0x18) = 0;
  iVar1 = *in_stack_0000001c;
  *(undefined4 *)((int)this + 0x1c) = 0;
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,0x80,8,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0x80;
  *(undefined4 *)((int)this + 0x2c) = 8;
  *(int *)((int)this + 0x30) = in_stack_0000001c[5];
  if (param_1 < 2) {
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 8) = 1;
    *(undefined4 **)((int)this + 4) = &DAT_0154df28;
    return this;
  }
  iVar1 = eastl_prime_rehash_policy_GetNextBucketCount((undefined4 *)((int)this + 0x10),param_1);
  *(int *)((int)this + 8) = iVar1;
  puVar2 = FUN_00ef7b90(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// FUN_00ef8820 @ 0x00ef8820 (SporeApp(V2).c:1744208) [frame]
undefined4 FUN_00ef8820(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  FUN_00a23ef0((void *)((int)this + 0x5c),local_8,&param_1);
  return CONCAT31((int3)((uint)*(int *)((int)this + 100) >> 8),
                  local_8[0] != *(int *)(*(int *)((int)this + 0x60) + *(int *)((int)this + 100) * 4)
                 );
}
#undef local_8

// FUN_00ef8860 @ 0x00ef8860 (SporeApp(V2).c:1744221) [ci_lift, code_label, frame, unknown_ret, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00ef8860_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00ef88e2();
  int iVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  iVar4 = *(int *)((int)param_1 + 0x30);
  if (iVar4 == -1) {
    return GHIDRA_UNKNOWN_RET;
  }
  iVar1 = *(int *)((int)param_1 + 0x34);
  if (iVar1 == -1) {
    return GHIDRA_UNKNOWN_RET;
  }
  local_4 = param_1;
  if (iVar1 == 0) {
    piVar2 = &DAT_0148b448 + iVar4 * 4;
  }
  else {
    if (iVar1 != 1) goto LAB_00ef88e2;
    piVar2 = (int *)(&DAT_0148b508 + iVar4 * 0x10);
  }
  if (piVar2 != (int *)0x0) {
    pvVar3 = (void *)*piVar2;
    if ((int)pvVar3 <= piVar2[1]) {
      do {
        local_4 = pvVar3;
        FUN_00a23d20((void *)((int)param_1 + 0x5c),(uint *)&local_4);
        pvVar3 = (void *)((int)pvVar3 + 1);
      } while ((int)pvVar3 <= piVar2[1]);
    }
    iVar4 = 0;
    do {
      FUN_00ef7ec0(param_1,iVar4);
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0xad);
  }
LAB_00ef88e2: ;
  iVar4 = FUN_00ed4b50(*(void **)(DAT_016c7aa4 + 0x14),*(int *)((int)param_1 + 0x34));
  if (iVar4 != 0) {
    (**(code **)(**(int **)(iVar4 + 0x1c) + 0x7c))((void *)(*(int *)(iVar4 + 0x1c)), 1,0);
  }
  *(undefined4 *)((int)param_1 + 0x30) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x34) = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x3b) = 0;
  *(undefined1 *)((int)param_1 + 0x3d) = 0;
  *(undefined1 *)((int)param_1 + 0x3e) = 0;
  *(undefined1 *)((int)param_1 + 0x3f) = 0;
  *(undefined1 *)((int)param_1 + 0x40) = 0;
  *(undefined4 *)((int)param_1 + 0x44) = 0xffffffff;
  *(undefined2 *)((int)param_1 + 0x38) = 0;
  *(undefined1 *)((int)param_1 + 0x3a) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ef8940 @ 0x00ef8940 (SporeApp(V2).c:1744281) [frame]
int FUN_00ef8940(void *this, int param_1)
{
  GHIDRA_FRAME(0x30);
  uint uVar1;
  int iVar2;
  uint **ppuVar3;
  uint uVar4;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(uint *, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(uint *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(uint *, 0x18)
  
  local_30 = 0;
  if (param_1 == 0) {
    local_30 = 0xc;
  }
  else if (param_1 == 1) {
    local_30 = 5;
  }
  iVar2 = param_1 * 0x14c;
  local_18 = *(uint **)(*(int *)(iVar2 + 0x4ac + (int)this) +
                       *(int *)((int)this + iVar2 + 0x4b0) * 4);
  uVar4 = 0;
  local_2c = 0;
  if (local_30 == 0) {
    return 0;
  }
  uVar1 = *(uint *)((int)this + iVar2 + 0x4b0);
  iVar2 = *(int *)((int)this + iVar2 + 0x4ac);
  do {
    for (local_28 = *(uint **)(iVar2 + (uVar4 % uVar1) * 4); local_28 != (uint *)0x0;
        local_28 = (uint *)local_28[1]) {
      if (uVar4 == *local_28) {
        local_24 = iVar2 + (uVar4 % uVar1) * 4;
        ppuVar3 = &local_28;
        goto LAB_00ef89cd;
      }
    }
    local_1c = iVar2 + uVar1 * 4;
    local_20 = *(uint **)(iVar2 + uVar1 * 4);
    ppuVar3 = &local_20;
LAB_00ef89cd: ;
    if (*ppuVar3 != local_18) {
      local_2c = local_2c + 1;
    }
    uVar4 = uVar4 + 1;
    if (local_30 <= (int)uVar4) {
      return local_2c;
    }
  } while( true );
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18

// FUN_00ef8a10 @ 0x00ef8a10 (SporeApp(V2).c:1744338) [ci_lift]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ef8a10_ghidra(void *this, undefined4 param_1)
{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  switch(param_1) {
  case 0x19: ;
    uVar4 = 0x1b;
    uVar3 = 0x1a;
    goto LAB_00ef8a99;
  case 0x1c: ;
    bVar1 = FUN_00ef8440();
    if (!bVar1) {
      FUN_00efa0b0(this,(uint *)0x1d,'\0');
      FUN_00efa0b0(this,(uint *)0x1e,'\0');
    }
    break;
  case 0x27: ;
    *(undefined1 *)((int)this + 0x38) = 1;
    *(undefined1 *)((int)this + 0x3a) = 1;
    return;
  case 0x2b: ;
    FUN_00ef75b0(2,0x2c,0x2d);
    FUN_00ef7640(2,'\x01');
    return;
  case 0x31: ;
    FUN_00ef75b0(5,0x32,0x33);
    FUN_00ef7640(5,'\x01');
    return;
  case 0x3f: ;
    uVar4 = 0x41;
    uVar3 = 0x40;
LAB_00ef8a99: ;
    FUN_00ef75b0(0,uVar3,uVar4);
    FUN_00ef7640(0,'\x01');
    return;
  case 0x45: ;
  case 0x5b: ;
    iVar2 = FUN_0067caf0();
    if (*(char *)(iVar2 + 0x1a1) != '\0') {
      *(undefined1 *)((int)this + 0x40) = 1;
      return;
    }
    break;
  case 0x55: ;
    FUN_00ef75b0(1,0x56,0x57);
    FUN_00ef7640(1,'\x01');
    return;
  case 0x71: ;
  case 0x72: ;
  case 0x73: ;
  case 0x74: ;
    iVar2 = FUN_00b3d380();
    FUN_00b32250(iVar2);
    return;
  case 0x88: ;
    FUN_00ef7600(0,0x89,0x8a);
    FUN_00ef76a0(0,'\x01');
    return;
  case 0x8e: ;
    FUN_00ef7600(1,0x8f,0x90);
    FUN_00ef76a0(1,'\x01');
    return;
  case 0x9a: ;
    FUN_00ef7600(2,0x9b,0x9c);
    FUN_00ef76a0(2,'\0');
    return;
  case 0x9e: ;
    FUN_00ef7600(3,0x9f,0xa0);
    FUN_00ef76a0(3,'\0');
    return;
  case 0xa4: ;
    FUN_00ef7600(4,0xa5,0xa6);
    FUN_00ef76a0(4,'\x01');
    return;
  case 0xa7: ;
    if (*(char *)((int)this + 0x3c) != '\0') {
      FUN_00efa0b0(this,(uint *)0xa8,'\0');
      FUN_00efa0b0(this,(uint *)0xa9,'\0');
      return;
    }
    break;
  case 0xac: ;
    if (*(void **)(DAT_016c7aa4 + 0x14) != (void *)0x0) {
      iVar2 = FUN_00ed4b50(*(void **)(DAT_016c7aa4 + 0x14),1);
      FUN_00ef7a00(iVar2);
      return;
    }
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ef8cc0 @ 0x00ef8cc0 (SporeApp(V2).c:1744435) [frame]
void FUN_00ef8cc0(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = *param_2;
  uVar6 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar5 = (uint *)*puVar1;
  while( true ) {
    if (puVar5 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = *(uint **)((int)this + 0x1c);
      if (puVar5 == (uint *)0x0) {
        puVar5 = (uint *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"Simulator",0);
      }
      else {
        *(uint *)((int)this + 0x1c) = *puVar5;
      }
      if (puVar5 != (uint *)0x0) {
        *puVar5 = *param_2;
      }
      puVar5[1] = 0;
      if (local_8[0] != '\0') {
        uVar6 = uVar3 % local_4;
        FUN_00ef7c00(this,local_4);
      }
      iVar2 = uVar6 * 4;
      puVar5[1] = *(uint *)(iVar2 + *(int *)((int)this + 4));
      *(uint **)(iVar2 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      param_1[1] = iVar4 + iVar2;
      *(undefined1 *)(param_1 + 2) = 1;
      return;
    }
    if (uVar3 == *puVar5) break;
    puVar5 = (uint *)puVar5[1];
  }
  *param_1 = puVar5;
  param_1[1] = puVar1;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}
#undef local_8
#undef local_4

// FUN_00ef8dc0 @ 0x00ef8dc0 (SporeApp(V2).c:1744491) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_015fd91c
#define DAT_015fd91c (*(undefined4 *)GIMG(0x15fd91c))
void FUN_00ef8dc0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffc8;
  undefined4 stack0xffffffcc;
  int *piVar1;
  undefined *puVar2;
  char cVar3;
#define local_30 GHIDRA_FARR(int, [2], 0x30)
#define bStack_28 GHIDRA_FVAR(byte, 0x28)
#define auStack_24 GHIDRA_FARR(undefined1, [4], 0x24)
#define uStack_20 GHIDRA_FVAR(undefined2, 0x20)
#define uStack_1e GHIDRA_FVAR(undefined2, 0x1e)
#define local_14 GHIDRA_FARR(byte, [16], 0x14)
#define local_4 GHIDRA_FVAR(undefined2, 0x4)
#define local_2 GHIDRA_FVAR(undefined2, 0x2)
  
  piVar1 = *(int **)((int)param_1 + 0x48);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x48) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)((int)param_1 + 0x4c),*(int *)((int)param_1 + 0x50),
                 *(uint *)((int)param_1 + 0x54),*(undefined4 *)((int)param_1 + 0x58));
  }
  piVar1 = DAT_015fd91c;
  local_30[0] = FUN_00ef8940(param_1,0);
  local_4 = 2;
  local_2 = 10;
  FUN_00427fd0(local_14,local_30);
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x7abf095,local_14);
  FUN_00ef8940(param_1,1);
  uStack_20 = 2;
  uStack_1e = 10;
  FUN_00427fd0(local_30,(undefined4 *)&stack0xffffffcc);
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x7abf09d,local_30);
  piVar1 = DAT_015fd91c;
  cVar3 = '\0';
  puVar2 = FUN_006b1f90();
  FUN_006b1d50(piVar1,(int)puVar2,cVar3);
  if ((bStack_28 & 4) != 0) {
    FUN_0093db80(&stack0xffffffc8,'\0');
  }
  if ((local_14[0] & 4) != 0) {
    FUN_0093db80(auStack_24,'\0');
  }
  return;
}
#undef local_30
#undef bStack_28
#undef auStack_24
#undef uStack_20
#undef uStack_1e
#undef local_14
#undef local_4
#undef local_2
#undef DAT_015fd91c
#define DAT_015fd91c (*(int * *)GIMG(0x15fd91c))

// FUN_00ef8ed0 @ 0x00ef8ed0 (SporeApp(V2).c:1744538) [code_label, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ef8ed0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  extern uint LAB_00ef8fce();
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_1 == '\0') {
    FUN_00ef8860(this);
    iVar1 = FUN_00ed4b50(*(void **)(DAT_016c7aa4 + 0x14),0);
    FUN_00ef7b40(iVar1);
    piVar2 = *(int **)(iVar1 + 0x14);
    if (piVar2 == (int *)0x0) goto LAB_00ef8fce;
    uVar4 = 0;
  }
  else {
    iVar1 = FUN_00985e40(*(int *)(DAT_016c7aa4 + 0x14));
    if (iVar1 != 0) {
      if (iVar1 != 2) {
        return;
      }
      iVar1 = FUN_00ed4b50(*(void **)(DAT_016c7aa4 + 0x14),0);
      FUN_00ef7b40(iVar1);
      if (*(int **)(iVar1 + 0x14) != (int *)0x0) {
        (**(code **)(**(int **)(iVar1 + 0x14) + 0x7c))((void *)(*(int *)(iVar1 + 0x14)), 1,0);
      }
      iVar1 = FUN_00ed4b50(*(void **)(DAT_016c7aa4 + 0x14),1);
      piVar2 = (int *)FUN_0067dd30();
      iVar3 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), 0x4ea96cb);
      if (iVar3 == 0) {
        return;
      }
      if (*(int **)(iVar1 + 0x14) == (int *)0x0) {
        return;
      }
      (**(code **)(**(int **)(iVar1 + 0x14) + 0x7c))((void *)(*(int *)(iVar1 + 0x14)), 1,1);
      return;
    }
    iVar1 = FUN_00ed4b50(*(void **)(DAT_016c7aa4 + 0x14),0);
    piVar2 = (int *)FUN_0067dd30();
    iVar3 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), 0x4ea96cb);
    if ((iVar3 == 0) || (piVar2 = *(int **)(iVar1 + 0x14), piVar2 == (int *)0x0)) goto LAB_00ef8fce;
    uVar4 = 1;
  }
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,uVar4);
LAB_00ef8fce: ;
  iVar1 = FUN_00ed4b50(*(void **)(DAT_016c7aa4 + 0x14),1);
  FUN_00ef7b40(iVar1);
  if (*(int **)(iVar1 + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(iVar1 + 0x14) + 0x7c))((void *)(*(int *)(iVar1 + 0x14)), 1,0);
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ef9000 @ 0x00ef9000 (SporeApp(V2).c:1744595) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ef9000_ghidra(int param_1)
{
  GHIDRA_FRAME(0x140);
  undefined **ppuVar1;
  undefined *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined **ppuVar6;
  wchar_t *pwVar7;
  uint uVar8;
#define local_140 GHIDRA_FVAR(undefined4, 0x140)
#define local_13c GHIDRA_FVAR(undefined *, 0x13c)
#define local_138 GHIDRA_FVAR(undefined *, 0x138)
#define local_134 GHIDRA_FVAR(undefined2 *, 0x134)
#define local_12c GHIDRA_FVAR(undefined4, 0x12c)
#define local_128 GHIDRA_FVAR(undefined *, 0x128)
#define local_124 GHIDRA_FVAR(undefined *, 0x124)
#define local_120 GHIDRA_FARR(undefined2 *, [3], 0x120)
#define local_114 GHIDRA_FARR(undefined1, [20], 0x114)
#define local_100 GHIDRA_FVAR(wchar_t, 0x100)
#define local_fe GHIDRA_FARR(wchar_t, [63], 0xfe)
#define local_80 GHIDRA_FVAR(wchar_t, 0x80)
#define local_7e GHIDRA_FARR(wchar_t, [63], 0x7e)
  
  uVar8 = 0x40;
  pwVar7 = &local_100;
  iVar3 = FUN_00ef8940(*(void **)(DAT_016c7aa4 + 0xd4),*(int *)(param_1 + 0x28));
  FUN_00881ae0(iVar3,iVar3 >> 0x1f,pwVar7,uVar8);
  FUN_00881ae0(*(int *)(param_1 + 0x30),*(int *)(param_1 + 0x30) >> 0x1f,&local_80,0x40);
  local_13c = &_Src_01667bac;
  local_138 = &_Src_01667bac;
  local_128 = &_Src_01667bac;
  local_124 = &_Src_01667bac;
  local_134 = &DAT_01667bae;
  local_120[0] = &DAT_01667bae;
  local_140 = 0x6c7cf9;
  pwVar7 = &local_100;
  while (local_100 != L'\0') {
    pwVar7 = pwVar7 + 1;
    local_100 = *pwVar7;
  }
  FUN_00423650(&local_13c,&local_100,local_fe + ((int)pwVar7 - (int)&local_100 >> 1) + -1);
  local_12c = 0xac24c978;
  pwVar7 = &local_80;
  while (local_80 != L'\0') {
    pwVar7 = pwVar7 + 1;
    local_80 = *pwVar7;
  }
  FUN_00423650(&local_128,&local_80,local_7e + ((int)pwVar7 - (int)&local_80 >> 1) + -1);
  SP_cString_cString_df0910(local_114,0xc49c0c72,0x7735bdc);
  piVar4 = (int *)FUN_0067de40();
  piVar4 = (int *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4));
  (**(code **)(*piVar4 + 0x30))((void *)(piVar4), local_114,&local_140,2);
  iVar3 = **(int **)(param_1 + 0x18);
  uVar5 = SP_cString_c_str((int)local_120);
  (**(code **)(iVar3 + 0x80))(uVar5);
  SP_cString_cString((int *)&local_124);
  iVar3 = 1;
  ppuVar6 = &local_124;
  do {
    puVar2 = ppuVar6[-5];
    ppuVar1 = ppuVar6 + -3;
    ppuVar6 = ppuVar6 + -5;
    if ((2 < (int)((int)*ppuVar1 - (int)puVar2 & 0xfffffffeU)) && (puVar2 != (undefined *)0x0)) {
      FUN_00f47380((int)puVar2);
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  return;
}
#undef local_140
#undef local_13c
#undef local_138
#undef local_134
#undef local_12c
#undef local_128
#undef local_124
#undef local_120
#undef local_114
#undef local_100
#undef local_fe
#undef local_80
#undef local_7e
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ef9180 @ 0x00ef9180 (SporeApp(V2).c:1744669)
void FUN_00ef9180(undefined4 *param_1)
{
  uint *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint *puVar4;
  int local_4;
  
  puVar3 = param_1 + 0x1d0;
  *param_1 = &PTR_FUN_0148b5c0;
  param_1[1] = &PTR_LAB_0148b5b0;
  local_4 = 1;
  puVar4 = param_1 + 0x1d9;
  do {
    puVar3 = puVar3 + -0x53;
    FUN_0068fb70(puVar3,puVar4[-0x5b],puVar4[-0x5a]);
    puVar1 = (uint *)puVar4[-0x5b];
    puVar4[-0x59] = 0;
    if ((1 < puVar4[-0x5a]) && (puVar1 != (uint *)puVar4[-0x50])) {
      if ((puVar1 < (uint *)puVar4[-0x53]) || ((uint *)puVar4[-0x52] <= puVar1)) {
        FUN_00f47380((int)puVar1);
      }
      else {
        *puVar1 = puVar4[-0x55];
        puVar4[-0x55] = (uint)puVar1;
      }
    }
    local_4 = local_4 + -1;
    puVar4 = puVar4 + -0x53;
  } while (-1 < local_4);
  FUN_0068fb70(param_1 + 0x17,param_1[0x18],param_1[0x19]);
  puVar3 = (undefined4 *)param_1[0x18];
  param_1[0x1a] = 0;
  if ((1 < (uint)param_1[0x19]) && (puVar3 != (undefined4 *)param_1[0x23])) {
    if ((puVar3 < (undefined4 *)param_1[0x20]) || ((undefined4 *)param_1[0x21] <= puVar3)) {
      FUN_00f47380((int)puVar3);
    }
    else {
      *puVar3 = param_1[0x1e];
      param_1[0x1e] = puVar3;
    }
  }
  piVar2 = (int *)param_1[0x12];
  if (piVar2 != (int *)0x0) {
    param_1[0x12] = 0;
    FUN_00571db0(piVar2,param_1[0x13],param_1[0x14],param_1[0x15],param_1[0x16]);
  }
  *param_1 = &PTR_FUN_013eb394;
  param_1[1] = &PTR_FUN_013ec458;
  return;
}

// FUN_00ef9880 @ 0x00ef9880 (SporeApp(V2).c:1744724) [ci_lift, frame]
void * FUN_00ef9880_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_18 = 0;
  eastl_fixed_pool_base_init(&local_18,(int)param_1 + 0x13c,0x200,8,4);
  local_4 = (int)param_1 + 0x34;
  local_c = (int)param_1 + 0x33c;
  local_8 = 8;
  local_10 = (int)param_1 + 0x13c;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00ef86c0(param_1,uVar1);
  local_18 = 0x461c4000;
  local_14 = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_10 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_18,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    FUN_00ef7c00(param_1,uVar1);
  }
  return param_1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00ef9950 @ 0x00ef9950 (SporeApp(V2).c:1744758) [ci_lift, frame]
void * FUN_00ef9950_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_18 = 0;
  eastl_fixed_pool_base_init(&local_18,(int)param_1 + 0x7c,0x80,8,4);
  local_4 = (int)param_1 + 0x34;
  local_c = (int)param_1 + 0xfc;
  local_8 = 8;
  local_10 = (int)param_1 + 0x7c;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00ef8770(param_1,uVar1);
  local_18 = 0x461c4000;
  local_14 = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_10 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_18,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    FUN_00ef7c00(param_1,uVar1);
  }
  return param_1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00ef9a20 @ 0x00ef9a20 (SporeApp(V2).c:1744792) [ci_lift, frame]
void FUN_00ef9a20_ghidra(void *this, uint *param_1, uint *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
#define local_14 GHIDRA_FARR(char, [4], 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  fVar1 = (float)FUN_00ef7ca0((int)param_1,(int *)param_2,(int)param_3);
  eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_14,*(int *)((int)this + 8),
               *(float *)((int)this + 0xc),fVar1);
  if (local_14[0] != '\0') {
    FUN_00ef7c00(this,local_10);
  }
  while (param_1 != param_3) {
    FUN_00ef8cc0(this,local_c,param_1);
    param_1 = (uint *)param_1[1];
    while (param_1 == (uint *)0x0) {
      param_2 = param_2 + 1;
      param_1 = (uint *)*param_2;
    }
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00ef9ad0 @ 0x00ef9ad0 (SporeApp(V2).c:1744819)
undefined4 * FUN_00ef9ad0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00ef9180(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ef9af0 @ 0x00ef9af0 (SporeApp(V2).c:1744831) [frame, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ef9af0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x30);
  uint uVar1;
  void *this_00;
  uint *puVar2;
  uint **ppuVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
#define local_2c GHIDRA_FVAR(uint *, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define local_14 GHIDRA_FVAR(uint *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(uint *, 0x8)
  
  local_24 = local_24 & 0xffffff00;
  local_2c = param_1;
  FUN_00ef8cc0((void *)((int)this + 0x5c),&local_c,(uint *)&local_2c);
  uVar8 = 0;
  local_2c = (uint *)0x0;
  local_18 = (void *)FUN_00ed4b50(*(void **)(DAT_016c7aa4 + 0x14),*(int *)((int)this + 0x34));
  iVar5 = *(int *)((int)this + 0x34);
  if (iVar5 == 0) {
    local_2c = (uint *)&DAT_0000000c;
  }
  else if (iVar5 == 1) {
    local_2c = (uint *)0x5;
  }
  if (0 < (int)local_2c) {
    iVar6 = 0;
    while( true ) {
      puVar2 = (uint *)0x0;
      if (iVar5 == 0) {
        puVar2 = (uint *)((int)&DAT_0148b448 + iVar6);
      }
      else if (iVar5 == 1) {
        puVar2 = (uint *)(&DAT_0148b508 + iVar6);
      }
      uVar7 = *puVar2;
      local_20 = puVar2[1];
      if (((int)uVar7 <= (int)param_1) && ((int)param_1 <= (int)local_20)) break;
      uVar8 = uVar8 + 1;
      iVar6 = iVar6 + 0x10;
      if ((int)local_2c <= (int)uVar8) {
        return;
      }
    }
    local_24 = uVar8;
    if ((int)uVar7 <= (int)local_20) {
      do {
        uVar1 = *(uint *)((int)this + 100);
        iVar5 = *(int *)((int)this + 0x60);
        for (puVar2 = *(uint **)(iVar5 + (uVar7 % uVar1) * 4); puVar2 != (uint *)0x0;
            puVar2 = (uint *)puVar2[1]) {
          if (uVar7 == *puVar2) {
            local_2c = puVar2;
            local_28 = iVar5 + (uVar7 % uVar1) * 4;
            ppuVar3 = &local_2c;
            goto LAB_00ef9be7;
          }
        }
        local_10 = iVar5 + uVar1 * 4;
        local_14 = *(uint **)(iVar5 + uVar1 * 4);
        ppuVar3 = &local_14;
LAB_00ef9be7: ;
        local_8 = ppuVar3[1];
        if (*ppuVar3 == *(uint **)(iVar5 + *(int *)((int)this + 100) * 4)) {
          return;
        }
        uVar7 = uVar7 + 1;
      } while ((int)uVar7 <= (int)local_20);
      iVar5 = *(int *)((int)this + 0x34);
    }
    local_1c = uVar8;
    FUN_00ef8cc0((void *)(iVar5 * 0x14c + 0x4a8 + (int)this),&local_c,&local_1c);
    this_00 = local_18;
    piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)local_18 + 0x10),uVar8 + 1000,'\x01');
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x8ed27e7a);
    }
    (**(code **)(*piVar4 + 0x28))((void *)(piVar4), 4,1);
    FUN_00ef9000((int)this_00);
    FUN_00ef8600(this_00,uVar8);
    if ((int)(uVar8 + 1) < *(int *)((int)this_00 + 0x30)) {
      piVar4 = (int *)(**(code **)(**(int **)((int)this_00 + 0x14) + 0xf0))((void *)(*(int *)((int)this_00 + 0x14)), uVar8 + 0x65,1);
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
    }
    (**(code **)(**(int **)((int)this_00 + 0x1c) + 0x7c))((void *)(*(int *)((int)this_00 + 0x1c)), 1,0);
    FUN_00ef7a00((int)this_00);
    *(undefined4 *)((int)this + 0x30) = 0xffffffff;
    *(undefined4 *)((int)this + 0x34) = 0xffffffff;
    *(undefined4 *)((int)this + 0x44) = 0xffffffff;
    *(undefined1 *)((int)this + 0x3b) = 0;
    *(undefined1 *)((int)this + 0x3d) = 0;
    *(undefined1 *)((int)this + 0x3e) = 0;
    *(undefined1 *)((int)this + 0x3f) = 0;
    *(undefined1 *)((int)this + 0x40) = 0;
    *(undefined2 *)((int)this + 0x38) = 0;
    *(undefined1 *)((int)this + 0x3a) = 0;
  }
  return;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ef9d00 @ 0x00ef9d00 (SporeApp(V2).c:1744947) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00ef9d00_ghidra(double param_1_)
{
  GHIDRA_FRAME(0xb8);
  float param_1 = (float)param_1_;
  extern uint LAB_00ef958d();
  extern uint LAB_00ef9830();
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  float *pfVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  int *unaff_EBX;
  float unaff_ESI;
  float fVar11;
  float fVar12;
  float fVar13;
  int *piVar14;
#define piStack_b8 GHIDRA_FVAR(int *, 0xb8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define piStack_a0 GHIDRA_FVAR(int *, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define auStack_98 GHIDRA_FARR(undefined1, [4], 0x98)
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define piStack_90 GHIDRA_FVAR(int *, 0x90)
#define piStack_8c GHIDRA_FVAR(int *, 0x8c)
#define piStack_88 GHIDRA_FVAR(int *, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define auStack_6c GHIDRA_FARR(undefined4, [2], 0x6c)
#define piStack_64 GHIDRA_FVAR(int *, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define auStack_50 GHIDRA_FARR(undefined1, [4], 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define aiStack_48 GHIDRA_FARR(int, [3], 0x48)
#define auStack_3c GHIDRA_FARR(undefined1, [8], 0x3c)
#define auStack_34 GHIDRA_FARR(undefined1, [12], 0x34)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
  
  uStack_28 = 0xef9d19;
  puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
  if (puVar8 == (undefined4 *)0x0) {
    piVar9 = (int *)0x0;
  }
  else {
    piVar9 = (int *)cSPUILayout_cSPUILayout(puVar8);
  }
  piVar1 = *(int **)((int)param_1 + 0x10);
  if (piVar9 != piVar1) {
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 4))((void *)(piVar9));
    }
    *(int **)((int)param_1 + 0x10) = piVar9;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  cSPUILayout_Init(*(void **)((int)param_1 + 0x10),(int *)&DAT_015ad268,'\0',0x5b598fa);
  FUN_008121b0(*(void **)((int)param_1 + 0x10),*(int **)((int)param_1 + 0xc),'\x01',0x5b598fa);
  FUN_00810090(*(void **)((int)param_1 + 0x10),&LAB_00ef9830,param_1);
  if (*(char *)((int)param_1 + 0x24) == '\0') {
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x10),0x771f0a0,'\x01');
    piVar9 = *(int **)((int)param_1 + 0x14);
    if (piVar1 != piVar9) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)((int)param_1 + 0x14) = piVar1;
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 4))((void *)(piVar9));
      }
    }
    fVar11 = param_1;
    (**(code **)(**(int **)((int)param_1 + 0x14) + 0x104))((void *)(*(int *)((int)param_1 + 0x14)), param_1);
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x10),0x7a2a2d6,'\x01');
    piVar9 = *(int **)((int)param_1 + 0x1c);
    if (piVar1 != piVar9) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)((int)param_1 + 0x1c) = piVar1;
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 4))((void *)(piVar9));
      }
    }
    fVar12 = 0.0;
    piVar1 = (int *)&DAT_00000001;
    (**(code **)(**(int **)((int)param_1 + 0x1c) + 0x7c))((void *)(*(int *)((int)param_1 + 0x1c)), 1,0);
    piVar9 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x10),0x7732678,'\x01');
    if (piVar9 == (int *)0x0) {
      piVar9 = (int *)0x0;
    }
    else {
      piVar9 = (int *)(**(code **)(*piVar9 + 0xc))((void *)(piVar9), 0x8ed27e7a);
    }
    piVar2 = *(int **)((int)param_1 + 0x20);
    if (piVar9 != piVar2) {
      if (piVar9 != (int *)0x0) {
        (**(code **)*piVar9)((void *)(piVar9));
      }
      *(int **)((int)param_1 + 0x20) = piVar9;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x10),0x771f2a8,'\x01');
    piVar9 = *(int **)((int)param_1 + 0x18);
    if (piVar2 != piVar9) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)param_1 + 0x18) = piVar2;
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 4))((void *)(piVar9));
      }
    }
    FUN_00ef9000((int)param_1);
    piStack_88 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x10),0x771f2c0,'\x01');
    iVar3 = (**(code **)(*piStack_88 + 0x38))((void *)(piStack_88));
    piStack_a0 = (int *)ghidra_f2p((*(float *)(iVar3 + 0xc) - *(float *)(iVar3 + 4)));
    piVar9 = (int *)0x0;
    piStack_b8 = unaff_EBX;
    if (0 < *(int *)(&DAT_0148b5c8 + *(int *)((int)param_1 + 0x28) * 4)) {
      do {
        piVar14 = piVar9;
        cSPUILayout_cSPUILayout(&uStack_4c);
        cSPUILayout_Init(&uStack_4c,(int *)&DAT_015ad274,'\0',0x5b598fa);
        piVar2 = cSPUILayout_FindWindowByID(&uStack_4c,0x7b54408,'\x01');
        piStack_90 = piVar2;
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        cSPUILayout_FindWindowByID(&uStack_4c,0x7b54370,'\x01');
        piVar4 = cSPUILayout_FindWindowByID(&uStack_4c,0x7a6cfd8,'\x01');
        iVar3 = 0;
        if (*(int *)((int)param_1 + 0x28) == 0) {
          iVar3 = (&DAT_0148b558)[(int)piVar9];
        }
        else if (*(int *)((int)param_1 + 0x28) == 1) {
          iVar3 = (&DAT_0148b56c)[(int)piVar9];
        }
        SP_cString_cString_df0910(auStack_34,0xc49c0c72,iVar3);
        iVar3 = *piVar4;
        uVar5 = SP_cString_c_str((int)auStack_34);
        (**(code **)(iVar3 + 0x80))(uVar5);
        FUN_00811ad0(auStack_50,'\x01');
        piVar9 = piVar2;
        (**(code **)(*piStack_8c + 0xd8))((void *)(piStack_8c));
        iVar3 = (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
        piVar4 = (int *)ghidra_f2p((*(float *)(iVar3 + 0xc) - *(float *)(iVar3 + 4)));
        (**(code **)(*piVar2 + 0x74))((void *)(piVar2), 0);
        pfVar6 = (float *)(**(code **)(*piVar14 + 0x38))((void *)(piVar14));
        fStack_9c = pfVar6[2] - *pfVar6;
        fVar11 = pfVar6[3] - pfVar6[1];
        fVar13 = 0.0;
        if (0 < *(int *)((int)param_1 + 0x30)) {
          fVar12 = 0.0;
          iVar3 = 100;
          do {
            if (*(int *)((int)param_1 + 0x28) == 0) {
              piVar7 = *(int **)((int)&DAT_0148b454 + (int)fVar12);
LAB_00ef9587: ;
              if (piVar7 == piVar1) goto LAB_00ef958d;
            }
            else {
              if (*(int *)((int)param_1 + 0x28) == 1) {
                piVar7 = *(int **)(&DAT_0148b514 + (int)fVar12);
                goto LAB_00ef9587;
              }
LAB_00ef958d: ;
              cSPUILayout_cSPUILayout(&uStack_94);
              cSPUILayout_Init(&uStack_94,(int *)&DAT_015ad280,'\0',0x5b598fa);
              piVar2 = cSPUILayout_FindWindowByID(&uStack_94,0x7731950,'\x01');
              if (piVar2 != (int *)0x0) {
                (**(code **)*piVar2)((void *)(piVar2));
              }
              piVar7 = cSPUILayout_FindWindowByID(&uStack_94,0x7732df0,'\x01');
              (**(code **)(*piVar7 + 0x50))((void *)(piVar7), iVar3 + -99);
              piVar7 = cSPUILayout_FindWindowByID(auStack_98,0x7aa9b70,'\x01');
              (**(code **)(*piVar7 + 0x50))((void *)(piVar7), iVar3);
              piVar7 = cSPUILayout_FindWindowByID(&fStack_9c,0x7757900,'\x01');
              (**(code **)(*piVar7 + 0x50))((void *)(piVar7), iVar3 + 900);
              piStack_b8 = cSPUILayout_FindWindowByID(&piStack_a0,0x7733e00,'\x01');
              iVar10 = 0;
              if (*(int *)((int)param_1 + 0x28) == 0) {
                iVar10 = piVar9[0x522d14];
              }
              else if (*(int *)((int)param_1 + 0x28) == 1) {
                iVar10 = piVar9[0x522d44];
              }
              SP_cString_cString_df0910(auStack_3c,0xc49c0c72,iVar10);
              iVar10 = *piStack_b8;
              uVar5 = SP_cString_c_str((int)auStack_3c);
              (**(code **)(iVar10 + 0x80))(uVar5);
              FUN_00811ad0(&fStack_a4,'\x01');
              (**(code **)(*piVar1 + 0xd8))((void *)(piVar1), piVar2);
              iVar10 = (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
              piStack_90 = (int *)0x0;
              fVar12 = (*(float *)(iVar10 + 0xc) - *(float *)(iVar10 + 4)) + ghidra_p2f((void *)(piVar4));
              piStack_88 = (int *)0x0;
              piStack_8c = piVar4;
              fStack_84 = fVar12;
              (**(code **)(*piVar2 + 0x6c))((void *)(piVar2), &piStack_90);
              SP_cString_cString(aiStack_48);
              (**(code **)(*piVar2 + 4))((void *)(piVar2));
              FUN_00811fe0(&uStack_94);
              piVar2 = piStack_a0;
            }
            fVar12 = (float)((int)fVar12 + 0x10);
            iVar10 = iVar3 + -99;
            iVar3 = iVar3 + 1;
          } while (iVar10 < *(int *)((int)param_1 + 0x30));
        }
        iVar3 = (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
        auStack_6c[0] = 0;
        fStack_a4 = ((*(float *)(iVar3 + 0xc) - *(float *)(iVar3 + 4)) - fVar11) + fVar13 +
                    unaff_ESI;
        piStack_64 = piStack_b8;
        fStack_60 = fStack_a4;
        (**(code **)(*piVar2 + 0x6c))((void *)(piVar2), auStack_6c);
        SP_cString_cString(aiStack_48);
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
        FUN_00811fe0(&uStack_4c);
        piVar9 = (int *)((int)piVar14 + 1);
      } while ((int)piVar9 < *(int *)(&DAT_0148b5c8 + *(int *)((int)param_1 + 0x28) * 4));
    }
    pfVar6 = (float *)(**(code **)(**(int **)((int)param_1 + 0x14) + 0x38))((void *)(*(int *)((int)param_1 + 0x14)), piVar1,fVar12,fVar11);
    (**(code **)(**(int **)((int)param_1 + 0x14) + 0x74))
              ((void *)(*(int *)((int)param_1 + 0x14)), pfVar6[2] - *pfVar6,((pfVar6[3] - pfVar6[1]) - ghidra_p2f((void *)(piStack_a0))) + 0.0);
    *(undefined1 *)((int)param_1 + 0x24) = 1;
  }
  return;
}
#undef piStack_b8
#undef fStack_a4
#undef piStack_a0
#undef fStack_9c
#undef auStack_98
#undef uStack_94
#undef piStack_90
#undef piStack_8c
#undef piStack_88
#undef fStack_84
#undef auStack_6c
#undef piStack_64
#undef fStack_60
#undef auStack_50
#undef uStack_4c
#undef aiStack_48
#undef auStack_3c
#undef auStack_34
#undef uStack_28

// FUN_00ef9d90 @ 0x00ef9d90 (SporeApp(V2).c:1745183) [ci_lift]
undefined4 * FUN_00ef9d90_ghidra(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0148b5c0;
  param_1[1] = &PTR_LAB_0148b5b0;
  FUN_0093a560(param_1 + 4,5,'\0');
  FUN_0093a480(param_1 + 4,0,'\0');
  param_1[0xc] = 0xffffffff;
  param_1[0xd] = 0xffffffff;
  param_1[0x11] = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x3b) = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  *(undefined1 *)((int)param_1 + 0x3d) = 0;
  *(undefined1 *)((int)param_1 + 0x3e) = 0;
  *(undefined1 *)((int)param_1 + 0x3f) = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  FUN_00ef9880(param_1 + 0x17);
  puVar2 = param_1 + 0x12a;
  iVar1 = 1;
  do {
    FUN_00ef9950(puVar2);
    puVar2 = puVar2 + 0x53;
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  return param_1;
}

// FUN_00ef9e40 @ 0x00ef9e40 (SporeApp(V2).c:1745222) [ci_lift, frame, global_type_by_use, regvars, stackref, vcall_this]
#undef DAT_016c7b50
#define DAT_016c7b50 (*(char *)GIMG(0x16c7b50))
void FUN_00ef9e40_ghidra(int param_1)
{
  GHIDRA_FRAME(0x170);
  undefined4 stack0xfffffe8c;
  uint *puVar1;
  int iVar2;
  char cVar3;
  void *pvVar4;
  uint *puVar5;
  int *piVar6;
  uint *puVar7;
  undefined4 *unaff_EBP;
  void *pvVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
#define local_16c GHIDRA_FVAR(undefined4 *, 0x16c)
#define uStack_168 GHIDRA_FVAR(undefined4, 0x168)
#define local_164 GHIDRA_FVAR(void *, 0x164)
#define local_160 GHIDRA_FARR(int, [5], 0x160)
#define local_14c GHIDRA_FARR(undefined1, [4], 0x14c)
#define local_148 GHIDRA_FVAR(undefined4 *, 0x148)
#define local_144 GHIDRA_FVAR(uint, 0x144)
#define local_140 GHIDRA_FVAR(undefined4, 0x140)
#define local_130 GHIDRA_FVAR(undefined4, 0x130)
#define local_128 GHIDRA_FVAR(undefined4 *, 0x128)
#define local_124 GHIDRA_FVAR(undefined4 *, 0x124)
#define local_11c GHIDRA_FVAR(undefined4 *, 0x11c)
  
  pvVar8 = (void *)(param_1 + 0x4a8);
  *(undefined2 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x3a) = 0;
  local_16c = (undefined4 *)0x2;
  local_164 = pvVar8;
  do {
    pvVar4 = FUN_00ef9950(local_14c);
    if (pvVar8 != pvVar4) {
      FUN_0068fb70(pvVar8,*(int *)((int)pvVar8 + 4),*(uint *)((int)pvVar8 + 8));
      *(undefined4 *)((int)pvVar8 + 0xc) = 0;
      puVar5 = *(uint **)((int)pvVar4 + 4);
      puVar1 = puVar5 + *(int *)((int)pvVar4 + 8);
      puVar7 = (uint *)*puVar5;
      if (puVar7 == (uint *)0x0) {
        puVar5 = puVar5 + 1;
        uVar9 = *puVar5;
        while (uVar9 == 0) {
          puVar5 = puVar5 + 1;
          uVar9 = *puVar5;
        }
        puVar7 = (uint *)*puVar5;
      }
      FUN_00ef9a20(pvVar8,puVar7,puVar5,(uint *)*puVar1);
    }
    FUN_0068fb70(local_14c,(int)local_148,local_144);
    local_140 = 0;
    if ((1 < local_144) && (local_148 != local_11c)) {
      if ((local_148 < local_128) || (local_124 <= local_148)) {
        FUN_00f47380((int)local_148);
      }
      else {
        *local_148 = local_130;
      }
    }
    pvVar8 = (void *)((int)pvVar8 + 0x14c);
    local_16c = (undefined4 *)((int)local_16c + -1);
  } while (local_16c != (undefined4 *)0x0);
  piVar6 = (int *)SP_MessageServer();
  *(int **)(param_1 + 0x48) = piVar6;
  *(int *)(param_1 + 0x4c) = param_1;
  *(undefined4 **)(param_1 + 0x50) = &DAT_0148b5d0;
  *(undefined4 *)(param_1 + 0x54) = 0xb;
  *(undefined4 *)(param_1 + 0x58) = 0;
  if ((piVar6 != (int *)0x0) && (param_1 != 0)) {
    uVar9 = 0;
    do {
      (**(code **)(*piVar6 + 0x24))((void *)(piVar6), param_1,*(undefined4 *)((int)&DAT_0148b5d0 + uVar9));
      uVar9 = uVar9 + 4;
    } while (uVar9 < 0x2c);
  }
  piVar6 = DAT_015fd91c;
  local_160[0] = 0;
  local_160[1] = 0;
  if (DAT_015fd91c != (int *)0x0) {
    cVar3 = (**(code **)(*DAT_015fd91c + 0x24))((void *)(DAT_015fd91c), 0x7abf095,&local_16c);
    if ((cVar3 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 10)) {
      if ((*(byte *)(unaff_EBP + 4) & 0x30) != 0) {
        unaff_EBP = (undefined4 *)*unaff_EBP;
      }
      uStack_168 = *unaff_EBP;
    }
    cVar3 = (**(code **)(*piVar6 + 0x24))((void *)(piVar6), 0x7abf09d,&stack0xfffffe8c);
    if ((cVar3 != '\0') && (*(short *)((int)local_16c + 0x12) == 10)) {
      if ((*(byte *)(local_16c + 4) & 0x30) != 0) {
        local_16c = (undefined4 *)*local_16c;
      }
      local_160[1] = *local_16c;
    }
  }
  iVar11 = 0;
  pvVar8 = local_164;
  do {
    iVar2 = local_160[iVar11];
    puVar10 = (undefined4 *)0x0;
    (&DAT_016c7b50)[iVar11] = iVar2 != 0;
    if (0 < iVar2) {
      do {
        local_164 = (void *)((uint)local_164 & 0xffffff00);
        local_16c = puVar10;
        FUN_00ef8cc0(pvVar8,local_160 + 2,(uint *)&local_16c);
        puVar10 = (undefined4 *)((int)puVar10 + 1);
      } while ((int)puVar10 < iVar2);
    }
    iVar11 = iVar11 + 1;
    pvVar8 = (void *)((int)pvVar8 + 0x14c);
  } while (iVar11 < 2);
  return;
}
#undef local_16c
#undef uStack_168
#undef local_164
#undef local_160
#undef local_14c
#undef local_148
#undef local_144
#undef local_140
#undef local_130
#undef local_128
#undef local_124
#undef local_11c
#undef DAT_016c7b50
#define DAT_016c7b50 (*(undefined1 *)GIMG(0x16c7b50))

// FUN_00efa040 @ 0x00efa040 (SporeApp(V2).c:1745341)
void FUN_00efa040(int *param_1)
{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  
  iVar2 = param_1[0xc];
  if (iVar2 != -1) {
    if (param_1[0xd] == 0) {
      piVar1 = &DAT_0148b448 + iVar2 * 4;
    }
    else {
      piVar1 = param_1;
      if (param_1[0xd] == 1) {
        piVar1 = (int *)(&DAT_0148b508 + iVar2 * 0x10);
      }
    }
    iVar2 = 0;
    do {
      FUN_00ef7ec0(param_1,iVar2);
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0xad);
    puVar3 = (uint *)*piVar1;
    if ((int)puVar3 <= piVar1[1]) {
      do {
        FUN_00ef9af0(param_1,puVar3);
        puVar3 = (uint *)((int)puVar3 + 1);
      } while ((int)puVar3 <= piVar1[1]);
    }
  }
  return;
}

// FUN_00efa0b0 @ 0x00efa0b0 (SporeApp(V2).c:1745377) [ci_lift, regvars, unknown_ret]
undefined4 FUN_00efa0b0_ghidra(void *this, uint *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  byte bVar1;
  undefined3 extraout_var;
  undefined4 uVar2;
  void *extraout_ECX;
  
  FUN_00ef8a10(this,param_1);
  FUN_00ef7ec0(this,param_1);
  bVar1 = FUN_00ef7330((int)param_1);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    FUN_0093a480((void *)((int)this + 0x10),CONCAT31(extraout_var,bVar1),'\x01');
    *(undefined1 *)((int)this + 0x3b) = 1;
  }
  FUN_00ef9af0(this,param_1);
  uVar2 = FUN_00ef72d0((int)param_1);
  if ((((char)uVar2 != '\0') && (*(int *)((int)this + 0x30) != -1)) && (param_2 != '\0')) {
    FUN_00efbce0(extraout_ECX);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00efa110 @ 0x00efa110 (SporeApp(V2).c:1745402) [frame, regvars]
void FUN_00efa110(void *this, uint *param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  byte bVar2;
  undefined3 extraout_var;
  void *this_00;
  int iVar3;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  puVar1 = param_1;
  FUN_00a23ef0((void *)((int)this + 0x5c),local_8,(uint *)&param_1);
  if (local_8[0] == *(int *)(*(int *)((int)this + 0x60) + *(int *)((int)this + 100) * 4)) {
    FUN_00ef8a10(this,puVar1);
    FUN_00ef7ec0(this,puVar1);
    bVar2 = FUN_00ef7330((int)puVar1);
    if (CONCAT31(extraout_var,bVar2) != 0) {
      FUN_0093a480((void *)((int)this + 0x10),CONCAT31(extraout_var,bVar2),'\x01');
      *(undefined1 *)((int)this + 0x3b) = 1;
    }
    FUN_00ef9af0(this,puVar1);
  }
  if (*(char *)((int)this + 0x40) == '\0') {
    iVar3 = param_2;
    this_00 = (void *)FUN_0067cac0();
    FUN_0067c830(this_00,iVar3);
  }
  return;
}
#undef local_8

// FUN_00efa1b0 @ 0x00efa1b0 (SporeApp(V2).c:1745436) [ci_lift, vcall_this]
#undef DAT_016c7aa4
#undef DAT_016c7b50
#undef _DAT_015ad264
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
#define DAT_016c7b50 (*(char *)GIMG(0x16c7b50))
#define _DAT_015ad264 (*(undefined4 *)GIMG(0x15ad264))
void FUN_00efa1b0_ghidra(void *param_1)
{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined **ppuVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint *puVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  
  switch(*(undefined4 *)((int)param_1 + 0x30)) {
  case 0: ;
    uVar4 = FUN_00ef8820(param_1,1);
    if ((char)uVar4 == '\0') {
      if (DAT_016c7b50 == '\0') {
        *(undefined1 *)((int)param_1 + 0x3e) = 1;
        return;
      }
      FUN_00ef8390(param_1,DAT_015acff4,DAT_015acff8,DAT_015acffc,1,(int *)0x0,(int *)0x0);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,2);
    if ((char)uVar4 == '\0') {
      if (*(void **)(DAT_016c7aa4 + 0x14) != (void *)0x0) {
        iVar2 = FUN_00ed4b50(*(void **)(DAT_016c7aa4 + 0x14),0);
        FUN_00ef7a00(iVar2);
      }
      FUN_00ef8390(param_1,DAT_015ad000,DAT_015ad004,DAT_015ad008,2,(int *)0x0,(int *)0x0);
      return;
    }
    break;
  case 1: ;
    uVar4 = FUN_00ef8820(param_1,3);
    if ((char)uVar4 == '\0') {
      FUN_00ef8390(param_1,DAT_015ad00c,DAT_015ad010,DAT_015ad014,3,(int *)0x0,(int *)0x0);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,5);
    if ((char)uVar4 == '\0') {
      FUN_00efa110(param_1,(uint *)&DAT_00000004,-0x565a3cd3);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,7);
    if ((char)uVar4 == '\0') {
      FUN_00efa110(param_1,(uint *)0x6,-0x189f1832);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,8);
    if ((char)uVar4 == '\0') {
      uVar4 = 8;
LAB_00efa2f9: ;
      FUN_00ef8390(param_1,DAT_015acfd0,DAT_015acfd4,DAT_015acfd8,uVar4,(int *)0x0,(int *)0x0);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,10);
    if ((char)uVar4 == '\0') {
      FUN_00efa0b0(param_1,(uint *)0x9,'\0');
      *(undefined1 *)((int)param_1 + 0x39) = 1;
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0xb);
    if ((char)uVar4 == '\0') {
      FUN_00ef8390(param_1,DAT_015ad018,DAT_015ad01c,DAT_015ad020,0xb,(int *)0x0,(int *)0x0);
      *(undefined1 *)((int)param_1 + 0x38) = 1;
      *(undefined1 *)((int)param_1 + 0x3a) = 1;
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0xc);
    if ((char)uVar4 == '\0') {
      if (*(int *)(*(int *)(DAT_016c7aa4 + 0x78) + 0x90) == 3) {
        iVar2 = FUN_00b3d4d0();
        uVar4 = FUN_00ac80f0(iVar2);
        if ((char)uVar4 == '\0') {
          uVar4 = 0xc;
          goto LAB_00efa3bd;
        }
      }
      goto LAB_00efa3e7;
    }
    uVar4 = FUN_00ef8820(param_1,0xe);
    if ((char)uVar4 == '\0') {
      puVar13 = (uint *)0xd;
      goto LAB_00efa40e;
    }
    break;
  case 2: ;
    uVar4 = FUN_00ef8820(param_1,0x10);
    if ((char)uVar4 == '\0') {
      FUN_00efa110(param_1,(uint *)&DAT_0000000f,-0x7328564f);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x12);
    if ((char)uVar4 == '\0') {
      FUN_00efa110(param_1,(uint *)0x11,-0x4c69925c);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x14);
    if ((char)uVar4 == '\0') {
      FUN_00efa110(param_1,(uint *)&DAT_00000013,0x1bfd23d0);
      return;
    }
    break;
  case 3: ;
    uVar4 = FUN_00ef8820(param_1,0x15);
    if ((char)uVar4 == '\0') {
      FUN_00ef8390(param_1,DAT_015ad024,DAT_015ad028,DAT_015ad02c,0x15,(int *)0x0,(int *)0x0);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x17);
    if ((char)uVar4 == '\0') {
      FUN_00efa0b0(param_1,(uint *)0x16,'\0');
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x18);
    if ((char)uVar4 == '\0') {
      FUN_00ef8390(param_1,DAT_015ad030,DAT_015ad034,DAT_015ad038,0x18,(int *)0x0,(int *)0x0);
      return;
    }
    break;
  case 4: ;
    uVar4 = FUN_00ef8820(param_1,0x19);
    if ((char)uVar4 == '\0') {
      FUN_00ef8390(param_1,DAT_015acfc4,DAT_015acfc8,DAT_015acfcc,0x19,(int *)0x0,(int *)0x0);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x1b);
    if ((char)uVar4 == '\0') {
      FUN_00efa0b0(param_1,(uint *)0x1a,'\0');
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x1c);
    if ((char)uVar4 == '\0') {
      iVar2 = FUN_00ef7740();
      piVar15 = *(int **)(iVar2 + 0x1c);
      piVar9 = (int *)(**(code **)(*piVar15 + 0xf0))((void *)(piVar15), 0x73d54a0,1);
      FUN_00ef8390(param_1,DAT_015ad03c,DAT_015ad040,DAT_015ad044,0x1c,piVar15,piVar9);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x1e);
    if ((char)uVar4 == '\0') {
      FUN_00efa0b0(param_1,(uint *)0x1d,'\0');
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x20);
    if ((char)uVar4 == '\0') {
      FUN_00efa110(param_1,(uint *)0x1f,0x45d1254d);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x22);
    if ((char)uVar4 == '\0') {
      FUN_00efa110(param_1,(uint *)&DAT_00000021,-0x683d06cc);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x24);
    if ((char)uVar4 == '\0') {
      FUN_00efa110(param_1,(uint *)&DAT_00000023,-0x465a490b);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x25);
    if ((char)uVar4 == '\0') {
      FUN_00ef8390(param_1,DAT_015acfd0,DAT_015acfd4,DAT_015acfd8,0x25,(int *)0x0,(int *)0x0);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x27);
    if ((char)uVar4 == '\0') {
      FUN_00efa0b0(param_1,(uint *)0x26,'\0');
      *(undefined1 *)((int)param_1 + 0x39) = 1;
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x28);
    if ((char)uVar4 == '\0') {
      if (*(int *)(*(int *)(DAT_016c7aa4 + 0x78) + 0x90) == 3) {
        iVar2 = FUN_00b3d4d0();
        uVar4 = FUN_00ac80f0(iVar2);
        if ((char)uVar4 == '\0') {
          uVar4 = 0x28;
LAB_00efa3bd: ;
          FUN_00ef8390(param_1,DAT_015acfdc,DAT_015acfe0,DAT_015acfe4,uVar4,(int *)0x0,(int *)0x0);
          return;
        }
      }
LAB_00efa3e7: ;
      *(undefined1 *)((int)param_1 + 0x3e) = 1;
      *(undefined1 *)((int)param_1 + 0x38) = 1;
      *(undefined1 *)((int)param_1 + 0x3a) = 1;
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x2a);
    if ((char)uVar4 == '\0') {
      puVar13 = (uint *)0x29;
LAB_00efa40e: ;
      FUN_00efa0b0(param_1,puVar13,'\0');
      *(undefined1 *)((int)param_1 + 0x38) = 1;
      *(undefined1 *)((int)param_1 + 0x3a) = 1;
      return;
    }
    break;
  case 5: ;
    uVar4 = FUN_00ef8820(param_1,0x2b);
    if ((char)uVar4 == '\0') {
      FUN_00ef8390(param_1,DAT_015ad048,DAT_015ad04c,DAT_015ad050,0x2b,(int *)0x0,(int *)0x0);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x2d);
    if ((char)uVar4 == '\0') {
      FUN_00efa0b0(param_1,(uint *)0x2c,'\0');
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x2e);
    if ((char)uVar4 == '\0') {
      iVar16 = 0;
      iVar14 = 0;
      iVar2 = 2;
      pvVar3 = (void *)FUN_00a1ad60(*(int *)(*(int *)(DAT_016c7aa4 + 0x14) + 0x14));
      pvVar3 = (void *)SP_cSPPaletteUI_GetCategoryUI(pvVar3,iVar2);
      pvVar3 = (void *)FUN_005c2e50(pvVar3,iVar14);
      iVar2 = SP_cSPPaletteUI_GetCategoryUI(pvVar3,iVar16);
      piVar15 = *(int **)(iVar2 + 0x1c);
      piVar9 = (int *)(**(code **)(*piVar15 + 0xf0))((void *)(piVar15), 0x73d54a0,1);
      FUN_00ef8390(param_1,DAT_015ad054,DAT_015ad058,DAT_015ad05c,0x2e,piVar15,piVar9);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x30);
    if ((char)uVar4 == '\0') {
      FUN_00efa0b0(param_1,(uint *)&DAT_0000002f,'\0');
      return;
    }
    break;
  case 6: ;
    uVar4 = FUN_00ef8820(param_1,0x31);
    if ((char)uVar4 == '\0') {
      FUN_00ef8390(param_1,DAT_015ad060,DAT_015ad064,DAT_015ad068,0x31,(int *)0x0,(int *)0x0);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x33);
    if ((char)uVar4 == '\0') {
      FUN_00efa0b0(param_1,(uint *)0x32,'\0');
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x34);
    if ((char)uVar4 == '\0') {
      iVar16 = 0;
      iVar14 = 0;
      iVar2 = 5;
      pvVar3 = (void *)FUN_00a1ad60(*(int *)(*(int *)(DAT_016c7aa4 + 0x14) + 0x14));
      pvVar3 = (void *)SP_cSPPaletteUI_GetCategoryUI(pvVar3,iVar2);
      pvVar3 = (void *)FUN_005c2e50(pvVar3,iVar14);
      iVar2 = SP_cSPPaletteUI_GetCategoryUI(pvVar3,iVar16);
      piVar15 = *(int **)(iVar2 + 0x1c);
      piVar9 = (int *)(**(code **)(*piVar15 + 0xf0))((void *)(piVar15), 0x73d54a0,1);
      FUN_00ef8390(param_1,DAT_015ad06c,DAT_015ad070,DAT_015ad074,0x34,piVar15,piVar9);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x36);
    if ((char)uVar4 == '\0') {
      FUN_00efa0b0(param_1,(uint *)0x35,'\0');
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x38);
    if ((char)uVar4 == '\0') {
      FUN_00efa110(param_1,(uint *)0x37,0x486ee24d);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x3a);
    if ((char)uVar4 == '\0') {
      FUN_00efa110(param_1,(uint *)0x39,-0x782861b9);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x3c);
    if ((char)uVar4 == '\0') {
      FUN_00efa110(param_1,(uint *)0x3b,0x53dab6ed);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x3d);
    if ((char)uVar4 == '\0') {
      FUN_00efa0b0(param_1,(uint *)0x3d,'\0');
      return;
    }
    break;
  case 7: ;
    uVar4 = FUN_00ef8820(param_1,0x3e);
    if ((char)uVar4 == '\0') {
      FUN_00ef8390(param_1,DAT_015ad078,DAT_015ad07c,DAT_015ad080,0x3e,(int *)0x0,(int *)0x0);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x3f);
    if ((char)uVar4 == '\0') {
      FUN_00ef8390(param_1,DAT_015acfc4,DAT_015acfc8,DAT_015acfcc,0x3f,(int *)0x0,(int *)0x0);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x41);
    if ((char)uVar4 == '\0') {
      FUN_00efa0b0(param_1,(uint *)0x40,'\0');
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x42);
    if ((char)uVar4 == '\0') {
      FUN_00ef7810(param_1,'\x01');
      iVar2 = FUN_00ef7780((int)param_1);
      piVar15 = *(int **)(iVar2 + 0x1c);
      piVar9 = (int *)(**(code **)(*piVar15 + 0xf0))((void *)(piVar15), 0x73d54a0,1);
      FUN_00ef8390(param_1,DAT_015ad084,DAT_015ad088,DAT_015ad08c,0x42,piVar15,piVar9);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x44);
    if ((char)uVar4 == '\0') {
      FUN_00efa0b0(param_1,(uint *)0x43,'\0');
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x45);
    if ((char)uVar4 == '\0') {
      bVar1 = FUN_00ef84b0((int)param_1);
      if (bVar1) {
        FUN_00ef7810(param_1,'\0');
      }
      iVar2 = FUN_00ef7780((int)param_1);
      pvVar3 = (void *)FUN_00ef73a0(iVar2);
      FUN_00ecf910(pvVar3,0x7464588);
      *(undefined1 *)((int)pvVar3 + 0x79) = 1;
      FUN_00ef8390(param_1,DAT_015ad090,DAT_015ad094,DAT_015ad098,0x45,(int *)0x0,(int *)0x0);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x47);
    if ((char)uVar4 == '\0') {
      FUN_00efa0b0(param_1,(uint *)0x46,'\0');
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x48);
    if ((char)uVar4 == '\0') {
      FUN_00ef8390(param_1,DAT_015ad09c,DAT_015ad0a0,DAT_015ad0a4,0x48,(int *)0x0,(int *)0x0);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x4a);
    if ((char)uVar4 == '\0') {
      FUN_00efa110(param_1,(uint *)0x49,-0x359477dc);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x4b);
    if ((char)uVar4 == '\0') {
      FUN_00ef8390(param_1,DAT_015ad0a8,DAT_015ad0ac,DAT_015ad0b0,0x4b,(int *)0x0,(int *)0x0);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x4d);
    if ((char)uVar4 == '\0') {
      FUN_00efa110(param_1,(uint *)0x4c,0x712afe6e);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x4e);
    if ((char)uVar4 == '\0') {
      FUN_00ef8390(param_1,DAT_015ad0b4,DAT_015ad0b8,DAT_015ad0bc,0x4e,(int *)0x0,(int *)0x0);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x50);
    if ((char)uVar4 == '\0') {
      FUN_00efa110(param_1,(uint *)0x4f,-0x5826c11f);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x51);
    if ((char)uVar4 == '\0') {
      FUN_00ef8390(param_1,DAT_015ad0c0,DAT_015ad0c4,DAT_015ad0c8,0x51,(int *)0x0,(int *)0x0);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x53);
    if ((char)uVar4 == '\0') {
      FUN_00efa110(param_1,(uint *)0x52,0x4a7282dc);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x54);
    if ((char)uVar4 == '\0') {
      FUN_00efa110(param_1,(uint *)0x54,-0x61944d1);
      return;
    }
    break;
  case 8: ;
    uVar4 = FUN_00ef8820(param_1,0x55);
    if ((char)uVar4 == '\0') {
      FUN_00ef8390(param_1,DAT_015ad0cc,DAT_015ad0d0,DAT_015ad0d4,0x55,(int *)0x0,(int *)0x0);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x57);
    if ((char)uVar4 == '\0') {
      FUN_00efa0b0(param_1,(uint *)0x56,'\0');
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x58);
    if ((char)uVar4 == '\0') {
      iVar16 = 0;
      iVar14 = 0;
      iVar2 = 1;
      pvVar3 = (void *)FUN_00a1ad60(*(int *)(*(int *)(DAT_016c7aa4 + 0x14) + 0x14));
      pvVar3 = (void *)SP_cSPPaletteUI_GetCategoryUI(pvVar3,iVar2);
      pvVar3 = (void *)FUN_005c2e50(pvVar3,iVar14);
      iVar2 = SP_cSPPaletteUI_GetCategoryUI(pvVar3,iVar16);
      piVar15 = *(int **)(iVar2 + 0x1c);
      piVar9 = (int *)(**(code **)(*piVar15 + 0xf0))((void *)(piVar15), 0x73d54a0,1);
      FUN_00ef8390(param_1,DAT_015ad0d8,DAT_015ad0dc,DAT_015ad0e0,0x58,piVar15,piVar9);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x5a);
    if ((char)uVar4 == '\0') {
      FUN_00efa0b0(param_1,(uint *)0x59,'\0');
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x5b);
    if ((char)uVar4 == '\0') {
      iVar2 = FUN_00ef77d0();
      pvVar3 = (void *)FUN_00ef73a0(iVar2);
      FUN_00ecf910(pvVar3,0x7464588);
      *(undefined1 *)((int)pvVar3 + 0x79) = 1;
      FUN_00ef8390(param_1,DAT_015ad0e4,DAT_015ad0e8,DAT_015ad0ec,0x5b,(int *)0x0,(int *)0x0);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x5d);
    if ((char)uVar4 == '\0') {
      FUN_00efa110(param_1,(uint *)&DAT_0000005c,0x2863b952);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x5e);
    if ((char)uVar4 == '\0') {
      FUN_00ef8390(param_1,DAT_015ad0f0,DAT_015ad0f4,DAT_015ad0f8,0x5e,(int *)0x0,(int *)0x0);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x60);
    if ((char)uVar4 == '\0') {
      FUN_00efa0b0(param_1,(uint *)0x5f,'\0');
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x62);
    if ((char)uVar4 == '\0') {
      FUN_00efa110(param_1,(uint *)0x61,-0x1c4e0e2f);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,100);
    if ((char)uVar4 == '\0') {
      FUN_00efa110(param_1,(uint *)0x63,0x53106d77);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x65);
    if ((char)uVar4 == '\0') {
      FUN_00efa110(param_1,(uint *)0x65,-0x4c49e1b7);
    }
    break;
  case 9: ;
    uVar4 = FUN_00ef8820(param_1,0x66);
    if ((char)uVar4 == '\0') {
      iVar2 = FUN_00ef78c0();
      piVar15 = (int *)0x0;
      uVar4 = 0;
      if (iVar2 < 3) {
        FUN_00ef8390(param_1,DAT_015ad0fc,DAT_015ad100,DAT_015ad104,0x66,(int *)0x0,(int *)0x0);
        return;
      }
      uVar12 = 0;
      _DAT_015ad264 = 0;
      uVar11 = 0xbf800000;
      uVar10 = 0xbf800000;
      piVar9 = (int *)0x0;
      ppuVar8 = &PTR_PTR_015ad260;
      uVar5 = DAT_015acfe8;
      uVar6 = DAT_015acfec;
      uVar7 = DAT_015acff0;
      pvVar3 = (void *)FUN_0067caf0();
      FUN_0067aaf0(pvVar3,uVar5,uVar6,uVar7,ppuVar8,piVar9,uVar10,uVar11,uVar12,uVar4,piVar15);
      FUN_00ef8860(param_1);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x67);
    if ((char)uVar4 == '\0') {
      FUN_00ef8390(param_1,DAT_015ad108,DAT_015ad10c,DAT_015ad110,0x67,(int *)0x0,(int *)0x0);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x69);
    if ((char)uVar4 == '\0') {
      pvVar3 = (void *)FUN_006c0200(*(int *)(DAT_016c7aa4 + 0x14));
      SetDesiredSpeed(pvVar3,0xe34e8a60);
      FUN_00edcc90(pvVar3,1);
      uVar4 = 2;
      pvVar3 = (void *)FUN_006c0200(*(int *)(DAT_016c7aa4 + 0x14));
      FUN_00edde30(pvVar3,uVar4);
      FUN_00efa110(param_1,(uint *)&DAT_00000068,-0x135cbc9d);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x6b);
    if ((char)uVar4 == '\0') {
      uVar4 = 2;
      pvVar3 = (void *)FUN_006c0200(*(int *)(DAT_016c7aa4 + 0x14));
      FUN_00edde30(pvVar3,uVar4);
      FUN_00efa110(param_1,(uint *)0x6a,0x7e3df1a7);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x6d);
    if ((char)uVar4 == '\0') {
      FUN_00efa0b0(param_1,(uint *)0x6c,'\0');
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x6e);
    if ((char)uVar4 == '\0') {
      uVar4 = 0x6e;
      goto LAB_00efa2f9;
    }
    uVar4 = FUN_00ef8820(param_1,0x70);
    if ((char)uVar4 == '\0') {
      FUN_00efa0b0(param_1,(uint *)0x6f,'\0');
      *(undefined1 *)((int)param_1 + 0x39) = 1;
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x71);
    if ((char)uVar4 == '\0') {
      iVar2 = FUN_00b3d380();
      FUN_00b32220(iVar2);
      FUN_00ef8390(param_1,DAT_015ad120,DAT_015ad124,DAT_015ad128,0x71,(int *)0x0,(int *)0x0);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x72);
    if ((char)uVar4 == '\0') {
      iVar2 = FUN_00b3d380();
      FUN_00b32220(iVar2);
      FUN_00ef8390(param_1,DAT_015ad12c,DAT_015ad130,DAT_015ad134,0x72,(int *)0x0,(int *)0x0);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x73);
    if ((char)uVar4 == '\0') {
      iVar2 = FUN_00b3d380();
      FUN_00b32220(iVar2);
      FUN_00ef8390(param_1,DAT_015ad138,DAT_015ad13c,DAT_015ad140,0x73,(int *)0x0,(int *)0x0);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x74);
    if ((char)uVar4 == '\0') {
      iVar2 = FUN_00b3d380();
      FUN_00b32220(iVar2);
      FUN_00ef8390(param_1,DAT_015ad144,DAT_015ad148,DAT_015ad14c,0x74,(int *)0x0,(int *)0x0);
      *(undefined1 *)((int)param_1 + 0x38) = 1;
      *(undefined1 *)((int)param_1 + 0x3a) = 1;
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x75);
    if ((char)uVar4 == '\0') {
      if (*(int *)(*(int *)(DAT_016c7aa4 + 0x78) + 0x90) == 3) {
        iVar2 = FUN_00b3d4d0();
        uVar4 = FUN_00ac80f0(iVar2);
        if ((char)uVar4 == '\0') {
          FUN_00ef8390(param_1,DAT_015acfdc,DAT_015acfe0,DAT_015acfe4,0x75,(int *)0x0,(int *)0x0);
          return;
        }
      }
      goto LAB_00efa3e7;
    }
    uVar4 = FUN_00ef8820(param_1,0x77);
    if ((char)uVar4 == '\0') {
      puVar13 = (uint *)0x76;
      goto LAB_00efa40e;
    }
    break;
  case 10: ;
    uVar4 = FUN_00ef8820(param_1,0x78);
    if ((char)uVar4 == '\0') {
      iVar2 = FUN_00ef78c0();
      piVar15 = (int *)0x0;
      uVar4 = 0;
      if (iVar2 < 3) {
        FUN_00ef8390(param_1,DAT_015ad150,DAT_015ad154,DAT_015ad158,0x78,(int *)0x0,(int *)0x0);
        return;
      }
      uVar12 = 0;
      _DAT_015ad264 = 0;
      uVar11 = 0xbf800000;
      uVar10 = 0xbf800000;
      piVar9 = (int *)0x0;
      ppuVar8 = &PTR_PTR_015ad260;
      uVar5 = DAT_015acfe8;
      uVar6 = DAT_015acfec;
      uVar7 = DAT_015acff0;
      pvVar3 = (void *)FUN_0067caf0();
      FUN_0067aaf0(pvVar3,uVar5,uVar6,uVar7,ppuVar8,piVar9,uVar10,uVar11,uVar12,uVar4,piVar15);
      FUN_00ef8860(param_1);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x7a);
    if ((char)uVar4 == '\0') {
      uVar4 = 1;
      pvVar3 = (void *)FUN_006c0200(*(int *)(DAT_016c7aa4 + 0x14));
      FUN_00edcc90(pvVar3,uVar4);
      FUN_00efa110(param_1,(uint *)0x79,0x2792b320);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x7c);
    if ((char)uVar4 == '\0') {
      uVar4 = 6;
      pvVar3 = (void *)FUN_006c0200(*(int *)(DAT_016c7aa4 + 0x14));
      FUN_00edde30(pvVar3,uVar4);
      FUN_00efa110(param_1,(uint *)0x7b,0x240bb42d);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x7d);
    if ((char)uVar4 == '\0') {
      FUN_00ef8390(param_1,DAT_015ad15c,DAT_015ad160,DAT_015ad164,0x7d,(int *)0x0,(int *)0x0);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x7f);
    if ((char)uVar4 == '\0') {
      FUN_00efa110(param_1,(uint *)0x7e,0x65f5aa45);
      return;
    }
    break;
  case 0xb: ;
    uVar4 = FUN_00ef8820(param_1,0x80);
    if ((char)uVar4 == '\0') {
      FUN_00ef8390(param_1,DAT_015ad168,DAT_015ad16c,DAT_015ad170,0x80,(int *)0x0,(int *)0x0);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x82);
    if ((char)uVar4 == '\0') {
      FUN_00efa0b0(param_1,(uint *)0x81,'\0');
      FUN_00ef8390(param_1,DAT_015ad174,DAT_015ad178,DAT_015ad17c,0,(int *)0x0,(int *)0x0);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x84);
    if ((char)uVar4 == '\0') {
      FUN_00efa0b0(param_1,(uint *)0x83,'\0');
      FUN_00ef8390(param_1,DAT_015ad180,DAT_015ad184,DAT_015ad188,0,(int *)0x0,(int *)0x0);
      return;
    }
    uVar4 = FUN_00ef8820(param_1,0x86);
    if ((char)uVar4 == '\0') {
      FUN_00efa0b0(param_1,(uint *)0x85,'\0');
      FUN_00ef8390(param_1,DAT_015ad18c,DAT_015ad190,DAT_015ad194,0x86,(int *)0x0,(int *)0x0);
      return;
    }
  }
  return;
}
#undef DAT_016c7aa4
#undef DAT_016c7b50
#undef _DAT_015ad264
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))
#define DAT_016c7b50 (*(undefined1 *)GIMG(0x16c7b50))

// FUN_00efb4e0 @ 0x00efb4e0 (SporeApp(V2).c:1746081)
void FUN_00efb4e0(void *param_1)
{
  undefined4 uVar1;
  
  switch(*(undefined4 *)((int)param_1 + 0x30)) {
  case 0: ;
    uVar1 = FUN_00ef8820(param_1,0x87);
    if ((char)uVar1 == '\0') {
      FUN_00ef8390(param_1,DAT_015ad198,DAT_015ad19c,DAT_015ad1a0,0x87,(int *)0x0,(int *)0x0);
      return;
    }
    uVar1 = FUN_00ef8820(param_1,0x88);
    if ((char)uVar1 == '\0') {
      FUN_00ef8390(param_1,DAT_015ad1a4,DAT_015ad1a8,DAT_015ad1ac,0x88,(int *)0x0,(int *)0x0);
      return;
    }
    uVar1 = FUN_00ef8820(param_1,0x8a);
    if ((char)uVar1 == '\0') {
      FUN_00efa0b0(param_1,(uint *)0x89,'\0');
      return;
    }
    uVar1 = FUN_00ef8820(param_1,0x8b);
    if ((char)uVar1 == '\0') {
      FUN_00ef8390(param_1,DAT_015ad1b0,DAT_015ad1b4,DAT_015ad1b8,0x8b,(int *)0x0,(int *)0x0);
      return;
    }
    uVar1 = FUN_00ef8820(param_1,0x8d);
    if ((char)uVar1 == '\0') {
      FUN_00efa110(param_1,(uint *)0x8c,0x4f8dbb28);
      return;
    }
    break;
  case 1: ;
    uVar1 = FUN_00ef8820(param_1,0x8e);
    if ((char)uVar1 == '\0') {
      FUN_00ef8390(param_1,DAT_015ad1bc,DAT_015ad1c0,DAT_015ad1c4,0x8e,(int *)0x0,(int *)0x0);
      return;
    }
    uVar1 = FUN_00ef8820(param_1,0x90);
    if ((char)uVar1 == '\0') {
      FUN_00efa0b0(param_1,(uint *)0x8f,'\0');
      return;
    }
    uVar1 = FUN_00ef8820(param_1,0x91);
    if ((char)uVar1 == '\0') {
      FUN_00ef8390(param_1,DAT_015ad1c8,DAT_015ad1cc,DAT_015ad1d0,0x91,(int *)0x0,(int *)0x0);
      return;
    }
    uVar1 = FUN_00ef8820(param_1,0x93);
    if ((char)uVar1 == '\0') {
      FUN_00efa110(param_1,(uint *)0x92,0x624e5aa);
      return;
    }
    uVar1 = FUN_00ef8820(param_1,0x95);
    if ((char)uVar1 == '\0') {
      FUN_00efa110(param_1,(uint *)0x94,0x5f3e51b0);
      return;
    }
    uVar1 = FUN_00ef8820(param_1,0x97);
    if ((char)uVar1 == '\0') {
      FUN_00efa110(param_1,(uint *)0x96,-0x35348efe);
      return;
    }
    uVar1 = FUN_00ef8820(param_1,0x98);
    if ((char)uVar1 == '\0') {
      FUN_00ef8390(param_1,DAT_015ad1d4,DAT_015ad1d8,DAT_015ad1dc,0x98,(int *)0x0,(int *)0x0);
      return;
    }
    uVar1 = FUN_00ef8820(param_1,0x99);
    if ((char)uVar1 == '\0') {
      FUN_00efa110(param_1,(uint *)0x99,0x50a2f4e4);
      return;
    }
    break;
  case 2: ;
    uVar1 = FUN_00ef8820(param_1,0x9a);
    if ((char)uVar1 == '\0') {
      FUN_00ef8390(param_1,DAT_015ad1f8,DAT_015ad1fc,DAT_015ad200,0x9a,(int *)0x0,(int *)0x0);
      return;
    }
    uVar1 = FUN_00ef8820(param_1,0x9c);
    if ((char)uVar1 == '\0') {
      FUN_00efa0b0(param_1,(uint *)0x9b,'\0');
      return;
    }
    uVar1 = FUN_00ef8820(param_1,0x9d);
    if ((char)uVar1 == '\0') {
      FUN_00efa110(param_1,(uint *)0x9d,0x56221c05);
    }
    break;
  case 3: ;
    uVar1 = FUN_00ef8820(param_1,0x9e);
    if ((char)uVar1 == '\0') {
      FUN_00ef8390(param_1,DAT_015ad1e0,DAT_015ad1e4,DAT_015ad1e8,0x9e,(int *)0x0,(int *)0x0);
      return;
    }
    uVar1 = FUN_00ef8820(param_1,0xa0);
    if ((char)uVar1 == '\0') {
      FUN_00efa0b0(param_1,(uint *)0x9f,'\0');
      return;
    }
    uVar1 = FUN_00ef8820(param_1,0xa2);
    if ((char)uVar1 == '\0') {
      FUN_00efa110(param_1,(uint *)0xa1,0xccbe21d);
      return;
    }
    uVar1 = FUN_00ef8820(param_1,0xa3);
    if ((char)uVar1 == '\0') {
      FUN_00ef8390(param_1,DAT_015ad1ec,DAT_015ad1f0,DAT_015ad1f4,0xa3,(int *)0x0,(int *)0x0);
      return;
    }
    break;
  case 4: ;
    uVar1 = FUN_00ef8820(param_1,0xa4);
    if ((char)uVar1 == '\0') {
      FUN_00ef8390(param_1,DAT_015ad204,DAT_015ad208,DAT_015ad20c,0xa4,(int *)0x0,(int *)0x0);
      return;
    }
    uVar1 = FUN_00ef8820(param_1,0xa6);
    if ((char)uVar1 == '\0') {
      FUN_00efa0b0(param_1,(uint *)0xa5,'\0');
      return;
    }
    uVar1 = FUN_00ef8820(param_1,0xa7);
    if ((char)uVar1 == '\0') {
      FUN_00ef8390(param_1,DAT_015ad210,DAT_015ad214,DAT_015ad218,0xa7,(int *)0x0,(int *)0x0);
      return;
    }
    uVar1 = FUN_00ef8820(param_1,0xa9);
    if ((char)uVar1 == '\0') {
      FUN_00efa0b0(param_1,(uint *)0xa8,'\0');
      return;
    }
    uVar1 = FUN_00ef8820(param_1,0xab);
    if ((char)uVar1 == '\0') {
      FUN_00efa110(param_1,(uint *)0xaa,0x218e06f7);
      return;
    }
    uVar1 = FUN_00ef8820(param_1,0xac);
    if ((char)uVar1 == '\0') {
      FUN_00efa110(param_1,(uint *)0xac,0x55f3a99b);
      return;
    }
  }
  return;
}

// FUN_00efb9c0 @ 0x00efb9c0 (SporeApp(V2).c:1746231) [ci_lift, code_label, frame, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00efb9c0_ghidra(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00efba86();
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  uint **ppuVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
#define puStack_18 GHIDRA_FVAR(uint *, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define puStack_10 GHIDRA_FVAR(uint *, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define puStack_4 GHIDRA_FVAR(uint *, 0x4)
  
  piVar3 = *(int **)((int)this + 0xc);
  if (param_1 != piVar3) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0xc) = param_1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  uVar7 = 0;
  bVar8 = true;
  *(int *)((int)this + 0x28) = param_2;
  param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),1);
  if (param_2 == 0) {
    *(undefined4 *)((int)this + 0x2c) = 0;
    *(undefined4 *)((int)this + 0x30) = 0xc;
    piVar3 = (int *)FUN_0067dd30();
    iVar4 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3), 0x4ea96cb);
    if (iVar4 == 0) {
LAB_00efba39: ;
      bVar8 = false;
      param_1 = (int *)((uint)GHIDRA_PART(uint3, param_1, 1) << 8);
    }
  }
  else if (param_2 == 1) {
    *(undefined4 *)((int)this + 0x2c) = 2;
    *(undefined4 *)((int)this + 0x30) = 5;
    goto LAB_00efba39;
  }
  FUN_00ef9d00(ghidra_p2f((void *)(this)));
  FUN_00ef7a80((int)this);
  if (bVar8) {
    piVar3 = (int *)FUN_0067dd30();
    iVar4 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3), 0x4ea96cb);
    if (iVar4 == 0) goto LAB_00efba86;
  }
  else {
    FUN_00ef7b40((int)this);
  }
  if (*(int **)((int)this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x14) + 0x7c))((void *)(*(int *)((int)this + 0x14)), 1,param_1);
  }
LAB_00efba86: ;
  if (0 < *(int *)((int)this + 0x30)) {
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x14) + 0xf0))((void *)(*(int *)((int)this + 0x14)), 100,1);
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
  }
  iVar4 = 1;
  if (1 < *(int *)((int)this + 0x30)) {
    do {
      piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x14) + 0xf0))((void *)(*(int *)((int)this + 0x14)), iVar4 + 100,1);
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)((int)this + 0x30));
  }
  if (0 < *(int *)((int)this + 0x30)) {
    do {
      iVar6 = *(int *)((int)this + 0x28) * 0x14c;
      iVar4 = *(int *)(DAT_016c7aa4 + 0xd4);
      uVar1 = *(uint *)(iVar6 + 0x4b0 + iVar4);
      iVar6 = *(int *)(iVar6 + iVar4 + 0x4ac);
      for (puVar2 = *(uint **)(iVar6 + (uVar7 % uVar1) * 4); puVar2 != (uint *)0x0;
          puVar2 = (uint *)puVar2[1]) {
        if (uVar7 == *puVar2) {
          puStack_18 = puVar2;
          iStack_14 = iVar6 + (uVar7 % uVar1) * 4;
          ppuVar5 = &puStack_18;
          goto LAB_00efbb34;
        }
      }
      puStack_10 = *(uint **)(iVar6 + uVar1 * 4);
      iStack_c = iVar6 + uVar1 * 4;
      ppuVar5 = &puStack_10;
LAB_00efbb34: ;
      puStack_4 = ppuVar5[1];
      bVar8 = *ppuVar5 != *(uint **)(*(int *)(iVar4 + 0x60) + *(int *)(iVar4 + 100) * 4);
      param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),bVar8);
      piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),uVar7 + 1000,'\x01');
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
      }
      (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 4,param_1);
      FUN_00ef9000((int)this);
      if ((bVar8) && ((int)(uVar7 + 1) < *(int *)((int)this + 0x30))) {
        piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x14) + 0xf0))((void *)(*(int *)((int)this + 0x14)), uVar7 + 0x65,1);
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
      }
      uVar7 = uVar7 + 1;
    } while ((int)uVar7 < *(int *)((int)this + 0x30));
  }
  return;
}
#undef puStack_18
#undef iStack_14
#undef puStack_10
#undef iStack_c
#undef puStack_4
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00efbbe0 @ 0x00efbbe0 (SporeApp(V2).c:1746347) [ci_lift, frame, regvars, unknown_ret]
undefined4 FUN_00efbbe0_ghidra(void *this, uint *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  byte bVar2;
  undefined3 extraout_var;
  undefined4 uVar3;
  void *extraout_ECX;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  FUN_00a23ef0((void *)((int)this + 0x5c),local_8,(uint *)&param_1);
  puVar1 = param_2;
  if (local_8[0] != *(int *)(*(int *)((int)this + 0x60) + *(int *)((int)this + 100) * 4)) {
    param_1 = param_2;
    FUN_00a23ef0((void *)((int)this + 0x5c),local_8,(uint *)&param_1);
    if (local_8[0] == *(int *)(*(int *)((int)this + 0x60) + *(int *)((int)this + 100) * 4)) {
      FUN_00ef8a10(this,puVar1);
      FUN_00ef7ec0(this,puVar1);
      bVar2 = FUN_00ef7330((int)puVar1);
      if (CONCAT31(extraout_var,bVar2) != 0) {
        FUN_0093a480((void *)((int)this + 0x10),CONCAT31(extraout_var,bVar2),'\x01');
        *(undefined1 *)((int)this + 0x3b) = 1;
      }
      FUN_00ef9af0(this,puVar1);
      uVar3 = FUN_00ef72d0((int)puVar1);
      if (((char)uVar3 != '\0') && (*(int *)((int)this + 0x30) != -1)) {
        FUN_00efbce0(extraout_ECX);
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8

// FUN_00efbc90 @ 0x00efbc90 (SporeApp(V2).c:1746382) [frame]
void FUN_00efbc90(void *this, uint *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  puVar1 = param_1;
  FUN_00a23ef0((void *)((int)this + 0x5c),local_8,(uint *)&param_1);
  if (local_8[0] == *(int *)(*(int *)((int)this + 0x60) + *(int *)((int)this + 100) * 4)) {
    FUN_00efa0b0(this,puVar1,(char)param_2);
  }
  return;
}
#undef local_8

// FUN_00efbce0 @ 0x00efbce0 (SporeApp(V2).c:1746398) [ci_lift, regvars, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00efbce0_ghidra(void *param_1)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 unaff_EDI;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_8;
  
  piVar1 = (int *)FUN_0067dd30();
  iVar2 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1), 0x4ea96cb);
  if (((iVar2 != 0) && (*(int *)((int)param_1 + 0x30) != -1)) &&
     (*(int *)((int)param_1 + 0x34) != -1)) {
    uVar3 = FUN_00ef76f0();
    if ((char)uVar3 == '\0') {
      *(undefined1 *)((int)param_1 + 0x3e) = 1;
    }
    else {
      *(undefined2 *)((int)param_1 + 0x38) = 0;
      *(undefined1 *)((int)param_1 + 0x3a) = 0;
      if (*(char *)((int)param_1 + 0x3b) != '\0') {
        FUN_00efcae0();
        HelpWFun();
        piVar1 = DAT_016c7aa4;
        uVar5 = 8;
        (**(code **)(*DAT_016c7aa4 + 0x30))((void *)(DAT_016c7aa4), 1000,uStack_8,unaff_EDI,8);
        uVar4 = 0x20;
        (**(code **)(*piVar1 + 0x30))((void *)(piVar1), 0x3ea,uVar5,unaff_EDI,0x20);
        (**(code **)(*piVar1 + 0x30))((void *)(piVar1), 0x3e9,uVar4,unaff_EDI,0x10);
        (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 0x10,0);
        *(undefined1 *)((int)param_1 + 0x3b) = 0;
      }
      if (*(int *)((int)param_1 + 0x34) == 0) {
        FUN_00efa1b0(param_1);
        return;
      }
      if (*(int *)((int)param_1 + 0x34) == 1) {
        FUN_00efb4e0(param_1);
        return;
      }
    }
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00efbe40 @ 0x00efbe40 (SporeApp(V2).c:1746447) [ci_lift, regvars, stackref, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00efbe40_ghidra(void *this, int param_1)
{
  undefined4 stack0xfffffff8;
  int *piVar1;
  int iVar2;
  int iVar3;
  int *unaff_retaddr;
  
  piVar1 = (int *)FUN_0067dd30();
  iVar2 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1), 0x4ea96cb);
  if (iVar2 != 0) {
    FUN_00ef8860(this);
    if (param_1 == 0) {
      piVar1 = &DAT_0148b448 + (int)unaff_retaddr * 4;
    }
    else {
      piVar1 = unaff_retaddr;
      if (param_1 == 1) {
        piVar1 = (int *)(&DAT_0148b508 + (int)unaff_retaddr * 0x10);
      }
    }
    iVar2 = piVar1[1];
    iVar3 = *piVar1;
    if (iVar3 <= iVar2) {
      do {
        FUN_00a23d20((void *)((int)this + 0x5c),(uint *)&stack0xfffffff8);
        iVar3 = iVar3 + 1;
      } while (iVar3 <= iVar2);
    }
    *(int *)((int)this + 0x34) = param_1;
    *(int **)((int)this + 0x30) = unaff_retaddr;
    FUN_0093a2e0((uint *)((int)this + 0x10));
    iVar2 = FUN_00ed4b50(*(void **)(DAT_016c7aa4 + 0x14),param_1);
    if (iVar2 != 0) {
      (**(code **)(**(int **)(iVar2 + 0x1c) + 0x7c))((void *)(*(int *)(iVar2 + 0x1c)), 1,1);
      FUN_00ef7a80(iVar2);
    }
    FUN_00efbce0(this);
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00efbf00 @ 0x00efbf00 (SporeApp(V2).c:1746491) [ci_lift, vcall_this]
void FUN_00efbf00_ghidra(void *param_1)
{
  void *pvVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  pvVar1 = (void *)FUN_0067cac0();
  FUN_0067c960(pvVar1);
  piVar2 = (int *)FUN_0067dd30();
  iVar3 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), 0x4ea96cb);
  if (iVar3 != 0) {
    if (*(int *)((int)param_1 + 0x10) != 0 || *(int *)((int)param_1 + 0x14) != 0) {
      uVar4 = FUN_005ff1c0((int)param_1 + 0x10);
      if ((char)uVar4 != '\0') {
        FUN_0093a2e0((uint *)((int)param_1 + 0x10));
        FUN_00efbce0(param_1);
      }
    }
    if (*(char *)((int)param_1 + 0x3e) != '\0') {
      *(undefined1 *)((int)param_1 + 0x3e) = 0;
      FUN_00efbce0(param_1);
      return;
    }
  }
  return;
}

// FUN_00efbf60 @ 0x00efbf60 (SporeApp(V2).c:1746522) [ci_lift, frame]
void FUN_00efbf60_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  void *this;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  this = (void *)((int)param_1 + 0x5c);
  local_c = 0xb;
  FUN_00a23ef0(this,local_8,&local_c);
  if (local_8[0] != *(int *)(*(int *)((int)param_1 + 0x60) + *(int *)((int)param_1 + 100) * 4)) {
    local_c = 0xc;
    FUN_00a23ef0(this,local_8,&local_c);
    if (local_8[0] == *(int *)(*(int *)((int)param_1 + 0x60) + *(int *)((int)param_1 + 100) * 4)) {
      FUN_0093a2e0((uint *)((int)param_1 + 0x10));
      FUN_00ef9af0(param_1,(uint *)&DAT_0000000c);
      FUN_00ef9af0(param_1,(uint *)0xd);
      FUN_00ef9af0(param_1,(uint *)0xe);
      FUN_00efbce0(param_1);
      return;
    }
  }
  local_c = 0x27;
  FUN_00a23ef0(this,local_8,&local_c);
  if (local_8[0] != *(int *)(*(int *)((int)param_1 + 0x60) + *(int *)((int)param_1 + 100) * 4)) {
    local_c = 0x28;
    FUN_00a23ef0(this,local_8,&local_c);
    if (local_8[0] == *(int *)(*(int *)((int)param_1 + 0x60) + *(int *)((int)param_1 + 100) * 4)) {
      FUN_0093a2e0((uint *)((int)param_1 + 0x10));
      FUN_00ef9af0(param_1,(uint *)0x28);
      FUN_00ef9af0(param_1,(uint *)0x29);
      FUN_00ef9af0(param_1,(uint *)0x2a);
      FUN_00efbce0(param_1);
      return;
    }
  }
  local_c = 0x74;
  FUN_00a23ef0(this,local_8,&local_c);
  if (local_8[0] != *(int *)(*(int *)((int)param_1 + 0x60) + *(int *)((int)param_1 + 100) * 4)) {
    local_c = 0x75;
    FUN_00a23ef0(this,local_8,&local_c);
    if (local_8[0] == *(int *)(*(int *)((int)param_1 + 0x60) + *(int *)((int)param_1 + 100) * 4)) {
      FUN_0093a2e0((uint *)((int)param_1 + 0x10));
      FUN_00ef9af0(param_1,(uint *)0x75);
      FUN_00ef7ec0(param_1,0x76);
      FUN_00ef9af0(param_1,(uint *)0x76);
      FUN_00efa0b0(param_1,(uint *)0x77,'\0');
      FUN_00efbce0(param_1);
      return;
    }
  }
  FUN_00efbbe0(param_1,(uint *)0xd,(uint *)0xe);
  FUN_00efbbe0(param_1,(uint *)0x29,(uint *)0x2a);
  FUN_00efbbe0(param_1,(uint *)0x76,(uint *)0x77);
  return;
}
#undef local_c
#undef local_8

// FUN_00efc4c0 @ 0x00efc4c0 (SporeApp(V2).c:1746581)
float10 FUN_00efc4c0(int param_1)
{
  float fVar1;
  
  fVar1 = *(float *)(param_1 + 0x178);
  if (*(float *)(param_1 + 0x174) <= fVar1 && fVar1 != *(float *)(param_1 + 0x174)) {
    return (float10)((*(float *)(param_1 + 0x17c) - *(float *)(param_1 + 0x174)) /
                    (fVar1 - *(float *)(param_1 + 0x174)));
  }
  return (float10)1.0;
}

// FUN_00efc510 @ 0x00efc510 (SporeApp(V2).c:1746596)
#undef DAT_016c7b88
#define DAT_016c7b88 (*(uint *)GIMG(0x16c7b88))
undefined4 FUN_00efc510(void)
{
  return *(undefined4 *)(DAT_016c7b88 + 0x68);
}
#undef DAT_016c7b88
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))

// FUN_00efc520 @ 0x00efc520
/* GHIDRA-STUB: body failed to compile as C: invalid type argument of unary '*' (have 'int') @@ return *DAT_016c7b88; */
undefined4 FUN_00efc520_ghidra(void)
{
  ghidra_unimplemented("FUN_00efc520_ghidra");
  return (undefined4)0;
}
#if 0
  if (DAT_016c7b88 != (undefined4 *)0x0) {
    return *DAT_016c7b88;
  }
  return 0;
#endif

// FUN_00efc530 @ 0x00efc530 (SporeApp(V2).c:1746615) [code_label, regvars, vcall_this]
undefined4 FUN_00efc530(int *param_1)
{
  extern uint LAB_00efc564();
  uint in_EAX;
  bool bVar1;
  
  if (param_1 != (int *)0x0) {
    in_EAX = (**(code **)(*param_1 + 0x38))((void *)(param_1));
    if ((int)in_EAX < 0x7a309fc) {
      if ((in_EAX == 0x7a309fb) || (in_EAX == 0x76c67df)) goto LAB_00efc564;
      bVar1 = in_EAX == 0x771ad6a;
    }
    else {
      if (in_EAX == 0x7a81824) goto LAB_00efc564;
      bVar1 = in_EAX == 0x7abdd8d;
    }
    if (bVar1) {
LAB_00efc564: ;
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00efc570 @ 0x00efc570 (SporeApp(V2).c:1746641) [ci_lift, regvars, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
undefined4 FUN_00efc570_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  uint in_EAX;
  uint uVar2;
  float10 fVar3;
  float fVar4;
  
  uVar2 = in_EAX;
  if (((in_EAX != 0) && (in_EAX != 8)) && (*(int *)(in_EAX + 0xcc) != 0)) {
    fVar1 = *(float *)(*(int *)(DAT_015fd918 + 0x3c) + 0x9c);
    if (this == (void *)0x0) {
      fVar4 = *(float *)(in_EAX + 0x18);
    }
    else {
      fVar3 = (float10)(**(code **)(*(int *)this + 0x34))((void *)(this));
      fVar4 = (float)fVar3;
    }
    uVar2 = (uint)*(byte *)(in_EAX + 0x121);
    if (*(float *)(*(int *)(in_EAX + 0xcc) + -4 + uVar2 * 4) <= (fVar1 * param_1) / fVar4) {
      return 0;
    }
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00efc5f0 @ 0x00efc5f0 (SporeApp(V2).c:1746670) [vcall_this]
undefined4 FUN_00efc5f0(int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  int *piVar1;
  float10 fVar2;
  float fVar3;
  
  if (DAT_015ad33c <= param_2) {
    piVar1 = (int *)FUN_00eeca30(param_1);
    if (piVar1 == (int *)0x0) {
      fVar3 = 1.0;
    }
    else {
      fVar2 = (float10)(**(code **)(*piVar1 + 0x70))((void *)(piVar1));
      fVar3 = (float)fVar2;
    }
    if ((DAT_015ad29c / param_2) * fVar3 < DAT_015ad338) {
      return 1;
    }
  }
  return 0;
}

// FUN_00efc660 @ 0x00efc660 (SporeApp(V2).c:1746695) [regvars, vcall_this]
uint FUN_00efc660(void *this, int *param_1)
{
  char cVar1;
  uint in_EAX;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  
  if (param_1 == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  uVar2 = FUN_00b18e00(param_1);
  if ((uVar2 != 0) && (*(char *)(uVar2 + 0x6e) == '\0')) {
    uVar3 = FUN_00f40ea0(*(void **)((int)this + 8),param_1);
    cVar1 = (char)uVar3;
    if (cVar1 == '\0') {
      piVar4 = (int *)SP_MessageServer();
      uVar3 = (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x78c406b,0,0);
    }
    return CONCAT31((int3)((uint)uVar3 >> 8),cVar1);
  }
  return uVar2 & 0xffffff00;
}

// FUN_00efc6c0 @ 0x00efc6c0 (SporeApp(V2).c:1746722)
void FUN_00efc6c0(void *this, int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0xc);
  if ((piVar1 != (int *)0x0) && (*piVar1 == param_1)) {
    *piVar1 = -1;
  }
  return;
}

// FUN_00efc6e0 @ 0x00efc6e0 (SporeApp(V2).c:1746736) [code_label, frame, vcall_this]
#undef DAT_016c7aa4
#undef DAT_016c7b88
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
#define DAT_016c7b88 (*(uint *)GIMG(0x16c7b88))
void FUN_00efc6e0(int *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00efc74f();
  bool bVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
#define cStack_1 GHIDRA_FVAR(char, 0x1)
  
  piVar3 = param_1;
  bVar1 = false;
  if (param_1 != (int *)0x0) {
    iVar2 = (**(code **)(*param_1 + 0x38))((void *)(param_1));
    if (iVar2 < 0x7a309fc) {
      if ((iVar2 == 0x7a309fb) || (iVar2 == 0x76c67df)) goto LAB_00efc74f;
      bVar4 = iVar2 == 0x771ad6a;
    }
    else {
      if (iVar2 == 0x7a81824) goto LAB_00efc74f;
      bVar4 = iVar2 == 0x7abdd8d;
    }
    if (bVar4) goto LAB_00efc74f;
  }
  piVar3 = (int *)FUN_00eebf80((int)piVar3);
  if (piVar3 != (int *)0x0) {
    FUN_00eec8e0(piVar3,&cStack_1,(undefined1 *)&param_1);
    if (((char)param_1 == '\0') && (cStack_1 == '\0')) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
  }
LAB_00efc74f: ;
  iVar2 = 1;
  if (bVar1) {
    if ((*(uint *)(DAT_016c7aa4 + 0x40) >> 1 & 1) == 0) {
      if ((*(uint *)(DAT_016c7aa4 + 0x40) & 1) != 0) {
        iVar2 = 3;
      }
    }
    else {
      iVar2 = 2;
    }
  }
  if (*(int *)(DAT_016c7b88 + 0x68) != iVar2) {
    *(undefined1 *)(DAT_016c7b88 + 100) = 1;
    *(int *)(DAT_016c7b88 + 0x68) = iVar2;
  }
  return;
}
#undef cStack_1
#undef DAT_016c7aa4
#undef DAT_016c7b88
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))

// FUN_00efc7a0 @ 0x00efc7a0 (SporeApp(V2).c:1746790) [ci_lift]
undefined1 FUN_00efc7a0_ghidra(int param_1)
{
  if (*(char *)(param_1 + 5) != '\0') {
    FUN_00f38330(*(void **)(param_1 + 8),'\x01');
    FUN_00f34560(*(int *)(param_1 + 8));
    *(undefined1 *)(param_1 + 5) = 0;
  }
  return 1;
}

// FUN_00efc7d0 @ 0x00efc7d0 (SporeApp(V2).c:1746803) [ci_lift, vcall_this]
uint FUN_00efc7d0_ghidra(void *this, int *param_1)
{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  
  uVar2 = FUN_00b18e00(param_1);
  if ((uVar2 != 0) && (*(char *)(uVar2 + 0x6e) != '\0')) {
    return uVar2 & 0xffffff00;
  }
  uVar3 = FUN_00f326d0(*(int *)((int)this + 8));
  cVar1 = (char)uVar3;
  if (cVar1 == '\0') {
    piVar4 = (int *)SP_MessageServer();
    uVar3 = (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x78c406b,0,0);
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),cVar1);
}

// FUN_00efc830 @ 0x00efc830 (SporeApp(V2).c:1746826) [vcall_this]
undefined4 FUN_00efc830(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x7b38ba7);
    return uVar1;
  }
  return 0;
}

// FUN_00efc850 @ 0x00efc850 (SporeApp(V2).c:1746840)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00efc850(void)
{
  FUN_00f35f70(*(void **)(DAT_016c7aa4 + 0x18));
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00efc860 @ 0x00efc860 (SporeApp(V2).c:1746849) [ci_lift, unknown_ret, vcall_this]
#undef DAT_016c7b88
#define DAT_016c7b88 (*(uint *)GIMG(0x16c7b88))
undefined4 FUN_00efc860_ghidra(void)
{
  int *piVar1;
  
  if (*(int *)(DAT_016c7b88 + 0xc) != 0) {
    piVar1 = (int *)FUN_00b3d250();
    (**(code **)(*piVar1 + 100))((void *)(piVar1), 0x96b6b02c,1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016c7b88
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))

// FUN_00efc890 @ 0x00efc890 (SporeApp(V2).c:1746863) [ci_lift, unknown_ret, vcall_this]
#undef DAT_016c7b88
#define DAT_016c7b88 (*(uint *)GIMG(0x16c7b88))
undefined4 FUN_00efc890_ghidra(void)
{
  int iVar1;
  int *piVar2;
  
  if (*(int **)(DAT_016c7b88 + 0xc) != (int *)0x0) {
    iVar1 = FUN_00b18e00(*(int **)(DAT_016c7b88 + 0xc));
    *(undefined1 *)(iVar1 + 0x6e) = 1;
    piVar2 = (int *)FUN_00b3d250();
    (**(code **)(*piVar2 + 100))((void *)(piVar2), 0x96b6b02c,1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016c7b88
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))

// FUN_00efc8c0 @ 0x00efc8c0 (SporeApp(V2).c:1746880) [ci_lift, global_type_by_use, unknown_ret]
#undef DAT_016c7aa4
#undef DAT_016c7b88
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
#define DAT_016c7b88 (*(undefined4 * *)GIMG(0x16c7b88))
undefined4 FUN_00efc8c0_ghidra(int *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)*DAT_016c7b88;
  *DAT_016c7b88 = param_1;
  if (piVar1 != param_1) {
    Scenario9_f46410(*(void **)(DAT_016c7aa4 + 0x74),1,piVar1,param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016c7aa4
#undef DAT_016c7b88
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))

// FUN_00efc8f0 @ 0x00efc8f0 (SporeApp(V2).c:1746895)
#undef DAT_016c7b88
#define DAT_016c7b88 (*(uint *)GIMG(0x16c7b88))
undefined4 FUN_00efc8f0(void)
{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((DAT_016c7b88 != 0) && (*(int *)(DAT_016c7b88 + 8) != 0)) {
    uVar1 = FUN_00eebf80(*(int *)(DAT_016c7b88 + 8));
  }
  return uVar1;
}
#undef DAT_016c7b88
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))

// FUN_00efc910 @ 0x00efc910 (SporeApp(V2).c:1746909)
#undef DAT_016c7b88
#define DAT_016c7b88 (*(uint *)GIMG(0x16c7b88))
undefined4 FUN_00efc910(void)
{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (DAT_016c7b88 != 0) {
    uVar1 = FUN_00eebf80(*(int *)(DAT_016c7b88 + 4));
  }
  return uVar1;
}
#undef DAT_016c7b88
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))

// FUN_00efc930 @ 0x00efc930 (SporeApp(V2).c:1746923) [ci_lift, frame, regvars, vcall_this]
#undef DAT_016c7b98
#define DAT_016c7b98 (*(undefined4 *)GIMG(0x16c7b98))
int FUN_00efc930_ghidra(void)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  int *piVar2;
  void *pvVar3;
  float *pfVar4;
  int iVar5;
  float *unaff_ESI;
  float *pfVar7;
#define local_24 GHIDRA_FARR(float, [3], 0x24)
#define local_18 GHIDRA_FARR(float, [3], 0x18)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  undefined2 uVar6;
  
  pfVar7 = local_24;
  piVar2 = (int *)FUN_0067dd10();
  pfVar4 = local_18;
  pvVar3 = (void *)(**(code **)(*piVar2 + 0x58))((void *)(piVar2));
  FUN_007c4900(pvVar3,pfVar4,pfVar7);
  pvVar3 = (void *)FUN_00b3d350();
  pfVar4 = FUN_00b82620(pvVar3,afStack_c,local_18,local_24,0);
  *unaff_ESI = *pfVar4;
  unaff_ESI[1] = pfVar4[1];
  unaff_ESI[2] = pfVar4[2];
  fVar1 = *unaff_ESI;
  uVar6 = (undefined2)((uint)pfVar4 >> 0x10);
  iVar5 = (uint)CONCAT21(uVar6,(fVar1 == DAT_016c7b98) << 6 | (NAN(fVar1) || NAN(DAT_016c7b98)) << 2
                               | 2U | fVar1 < DAT_016c7b98) << 8;
  if (fVar1 == DAT_016c7b98) {
    fVar1 = unaff_ESI[1];
    iVar5 = (uint)CONCAT21(uVar6,(fVar1 == DAT_016c7b9c) << 6 |
                                 (NAN(fVar1) || NAN(DAT_016c7b9c)) << 2 | 2U | fVar1 < DAT_016c7b9c)
            << 8;
    if (fVar1 == DAT_016c7b9c) {
      fVar1 = unaff_ESI[2];
      iVar5 = (uint)CONCAT21(uVar6,(fVar1 == DAT_016c7ba0) << 6 |
                                   (NAN(fVar1) || NAN(DAT_016c7ba0)) << 2 | 2U |
                                   fVar1 < DAT_016c7ba0) << 8;
      if (fVar1 == DAT_016c7ba0) {
        return iVar5;
      }
    }
  }
  return CONCAT31((int3)((uint)iVar5 >> 8),1);
}
#undef local_24
#undef local_18
#undef afStack_c
#undef DAT_016c7b98
#define DAT_016c7b98 (*(float *)GIMG(0x16c7b98))

// FUN_00efc9c0 @ 0x00efc9c0 (SporeApp(V2).c:1746972) [frame, vcall_this]
#undef DAT_016c7b98
#define DAT_016c7b98 (*(undefined4 *)GIMG(0x16c7b98))
int FUN_00efc9c0(void)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  void *pvVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar9;
#define local_24 GHIDRA_FARR(float, [3], 0x24)
#define local_18 GHIDRA_FARR(float, [3], 0x18)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  undefined2 uVar8;
  
  piVar4 = (int *)FUN_0067dd10();
  pfVar6 = local_24;
  pfVar9 = local_18;
  pvVar5 = (void *)(**(code **)(*piVar4 + 0x58))((void *)(piVar4));
  FUN_007c4900(pvVar5,pfVar9,pfVar6);
  pvVar5 = (void *)FUN_00b3d350();
  pfVar6 = FUN_00b82620(pvVar5,afStack_c,local_18,local_24,0);
  fVar1 = *pfVar6;
  fVar2 = pfVar6[1];
  fVar3 = pfVar6[2];
  uVar8 = (undefined2)((uint)pfVar6 >> 0x10);
  iVar7 = (uint)CONCAT21(uVar8,(fVar1 == DAT_016c7b98) << 6 | (NAN(fVar1) || NAN(DAT_016c7b98)) << 2
                               | 2U | fVar1 < DAT_016c7b98) << 8;
  if (fVar1 == DAT_016c7b98) {
    iVar7 = (uint)CONCAT21(uVar8,(fVar2 == DAT_016c7b9c) << 6 |
                                 (NAN(fVar2) || NAN(DAT_016c7b9c)) << 2 | 2U | fVar2 < DAT_016c7b9c)
            << 8;
    if (fVar2 == DAT_016c7b9c) {
      iVar7 = (uint)CONCAT21(uVar8,(fVar3 == DAT_016c7ba0) << 6 |
                                   (NAN(fVar3) || NAN(DAT_016c7ba0)) << 2 | 2U |
                                   fVar3 < DAT_016c7ba0) << 8;
      if (fVar3 == DAT_016c7ba0) {
        return iVar7;
      }
    }
  }
  return CONCAT31((int3)((uint)iVar7 >> 8),1);
}
#undef local_24
#undef local_18
#undef afStack_c
#undef DAT_016c7b98
#define DAT_016c7b98 (*(float *)GIMG(0x16c7b98))

// FUN_00efcae0 @ 0x00efcae0 (SporeApp(V2).c:1747019) [vcall_this]
void FUN_00efcae0(void)
{
  int *piVar1;
  void *pvVar2;
  
  piVar1 = (int *)FUN_0067dd10();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x50))((void *)(piVar1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  if (piVar1 != (int *)0x0) {
    pvVar2 = (void *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x2a7ecd2);
    if (pvVar2 != (void *)0x0) {
      *(undefined1 *)((int)pvVar2 + 0x315) = 0;
      FUN_00d20430(pvVar2,'\0');
      return;
    }
  }
  pvVar2 = (void *)FUN_00b3d280();
  if (pvVar2 != (void *)0x0) {
    FUN_00b0f950(pvVar2,'\0');
    FUN_00b10c40(pvVar2,'\0');
  }
  return;
}

// FUN_00efcb40 @ 0x00efcb40 (SporeApp(V2).c:1747046) [ci_lift, regvars, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00efcb40_ghidra(void)
{
  int *piVar1;
  int *unaff_ESI;
  
  FUN_00f3e8a0(*(void **)(DAT_016c7aa4 + 0x74),*unaff_ESI);
  piVar1 = (int *)FUN_00eeca30((int)unaff_ESI);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x70))((void *)(piVar1));
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00efcbe0 @ 0x00efcbe0 (SporeApp(V2).c:1747062) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00efcbe0_ghidra(void)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffe0;
  int *piVar1;
  void *this;
  float *unaff_ESI;
  undefined4 unaff_retaddr;
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  piVar1 = (int *)FUN_0067dd10();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x50))((void *)(piVar1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  if ((piVar1 != (int *)0x0) &&
     (this = (void *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x11966ed), this != (void *)0x0)) {
    fStack_1c = *unaff_ESI;
    fStack_18 = unaff_ESI[1];
    fStack_14 = unaff_ESI[2];
    if ((DAT_015ad344 != '\0') &&
       (FUN_00eec2b0(&fStack_10,&fStack_1c,'\0',(int *)&stack0xffffffe0,'\x01'),
       SQRT(*unaff_ESI * *unaff_ESI + unaff_ESI[1] * unaff_ESI[1] + unaff_ESI[2] * unaff_ESI[2]) <
       SQRT(fStack_10 * fStack_10 + fStack_8 * fStack_8 + fStack_c * fStack_c))) {
      fStack_1c = fStack_10;
      fStack_18 = fStack_c;
      fStack_14 = fStack_8;
    }
    FUN_00b13bb0(this,&fStack_1c,unaff_retaddr);
  }
  return;
}
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8

// FUN_00efccd0 @ 0x00efccd0 (SporeApp(V2).c:1747099) [ci_lift, frame, regvars, vcall_this]
void FUN_00efccd0_ghidra(void)
{
  GHIDRA_FRAME(0x18);
  int *in_EAX;
  float *pfVar1;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  if (in_EAX != (int *)0x0) {
    (**(code **)(*in_EAX + 0x2c))((void *)(in_EAX));
    if (DAT_016c7d18 != '\0') {
      pfVar1 = (float *)(**(code **)(*in_EAX + 0x6c))((void *)(in_EAX), &fStack_18);
      fStack_18 = (*pfVar1 + pfVar1[3]) * 0.5;
      fStack_14 = (pfVar1[4] + pfVar1[1]) * 0.5;
      fStack_10 = (pfVar1[5] + pfVar1[2]) * 0.5;
    }
    FUN_00efcbe0();
  }
  return;
}
#undef fStack_18
#undef fStack_14
#undef fStack_10

// FUN_00efcd90 @ 0x00efcd90 (SporeApp(V2).c:1747123) [vcall_this]
undefined4 FUN_00efcd90(void)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0067dd10();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x50))((void *)(piVar1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x11966ed);
    if ((iVar2 != 0) && ((*(char *)(iVar2 + 0x319) == '\0' || (*(char *)(iVar2 + 0x11) != '\0')))) {
      return 1;
    }
  }
  return 0;
}

// FUN_00efcde0 @ 0x00efcde0 (SporeApp(V2).c:1747145) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00efcde0_ghidra(int *param_1)
{
  extern undefined4 _DAT_00000000;
  int iVar1;
  int *piVar2;
  
  if (param_1 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x175cdc9);
  }
  if (*(int *)(iVar1 + 0x54) != 0) {
    if (*(int **)(iVar1 + 0x54) != (int *)0x0) {
      piVar2 = (int *)(**(code **)(**(int **)(iVar1 + 0x54) + 0xc))((void *)(*(int *)(iVar1 + 0x54)), 0x175cdc9);
      (**(code **)(*piVar2 + 0x54))((void *)(piVar2), 0);
      return;
    }
    (**(code **)(_DAT_00000000 + 0x54))(0);
  }
  return;
}

// FUN_00efce30 @ 0x00efce30 (SporeApp(V2).c:1747170) [ci_lift, regvars, unknown_ret, vcall_this]
undefined4 FUN_00efce30_ghidra(int *param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 unaff_retaddr;
  
  if (param_1 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x175cdc9);
  }
  if (*(int *)(iVar1 + 0x54) != 0) {
    if (*(int **)(iVar1 + 0x54) == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(**(int **)(iVar1 + 0x54) + 0xc))((void *)(*(int *)(iVar1 + 0x54)), 0x175cdc9);
    }
    (**(code **)(*piVar2 + 0x54))((void *)(piVar2), 1);
    piVar2 = (int *)FUN_00b18e00(*(int **)(iVar1 + 0x54));
    (**(code **)(*piVar2 + 0x38))((void *)(piVar2), unaff_retaddr);
    piVar2 = (int *)FUN_00b18e00(*(int **)(iVar1 + 0x54));
    (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), unaff_retaddr);
    piVar2 = (int *)FUN_00b18e00(*(int **)(iVar1 + 0x54));
    (**(code **)(*piVar2 + 0x40))((void *)(piVar2), unaff_retaddr);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00efcec0 @ 0x00efcec0 (SporeApp(V2).c:1747203) [ci_lift, regvars, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined1 FUN_00efcec0_ghidra(int param_1)
{
  uint uVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  void *pvVar5;
  int unaff_retaddr;
  int iVar6;
  char cVar7;
  
  piVar3 = (int *)FUN_0067dd30();
  iVar4 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3), 0x5b5bb5e);
  if (iVar4 == 0) {
    return 0;
  }
  if (param_1 == 0) {
    return 0;
  }
  if (*(char *)(param_1 + 0x6e) == '\0') {
    return 0;
  }
  bVar2 = FUN_00ef72a0(*(int *)(DAT_016c7aa4 + 0xd4));
  if (!bVar2) {
    iVar4 = FUN_00eebf80(unaff_retaddr);
    uVar1 = *(uint *)(iVar4 + 0x224);
    if ((uVar1 >> 4 & 1) == 0) {
      if ((uVar1 >> 1 & 1) == 0) {
        if ((uVar1 >> 2 & 1) == 0) {
          return 0;
        }
        uVar1 = *(uint *)(iVar4 + 0x230);
        if ((int)uVar1 < 0) {
          return 0;
        }
        if (0x1f < uVar1) {
          return 0;
        }
        iVar4 = *(int *)(&DAT_0148b658 + uVar1 * 4);
      }
      else {
        uVar1 = *(uint *)(iVar4 + 0x22c);
        if ((int)uVar1 < 0) {
          return 0;
        }
        if (2 < uVar1) {
          return 0;
        }
        iVar4 = *(int *)(&DAT_0148b648 + uVar1 * 4);
      }
      if (iVar4 == 0) {
        return 1;
      }
    }
    else {
      iVar4 = -0x60ad5ef1;
    }
    if (DAT_016c7d1c != 0) {
      cVar7 = '\0';
      iVar6 = DAT_016c7d1c;
      pvVar5 = (void *)FUN_0067cac0();
      FUN_0067c8c0(pvVar5,iVar6,cVar7);
    }
    iVar6 = iVar4;
    pvVar5 = (void *)FUN_0067cac0();
    FUN_0067c830(pvVar5,iVar6);
    DAT_016c7d1c = iVar4;
    return 1;
  }
  return 0;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00efcfb0 @ 0x00efcfb0 (SporeApp(V2).c:1747278) [code_label]
uint FUN_00efcfb0(int param_1)
{
  int *piVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x4c8) == '\0') {
    param_1 = *(uint *)(param_1 + 0x4b8);
    if ((param_1 != 4) && (param_1 != 6)) return param_1 & 0xffffff00;
  }
  else {
    iVar2 = 0;
    if ((int)(*(int *)(param_1 + 0x4d0) - *(int *)(param_1 + 0x4cc) & 0xffffffe0U) < 1) {
      return param_1 & 0xffffff00;
    }
    piVar1 = (int *)(*(int *)(param_1 + 0x4cc) + 0xc);
    while ((*piVar1 != 2 && (*piVar1 != 10))) {
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 8;
      if (*(int *)(param_1 + 0x4d0) - *(int *)(param_1 + 0x4cc) >> 5 <= iVar2) {
        return param_1 & 0xffffff00;
      }
    }
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}

// FUN_00efd020 @ 0x00efd020
/* GHIDRA-STUB: body failed to compile as C: request for member 'field_0xad29' in something not a structure or union @@ pfVar12 = (float *)&Rsrc_Icon_b_409.field_0xad29; */
void FUN_00efd020_ghidra(double param_1_)
{
  ghidra_unimplemented("FUN_00efd020_ghidra");
}
#if 0
  int *piVar1;
  int *piVar2;
  bool bVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  float *pfVar11;
  float *pfVar12;
  undefined4 unaff_EBP;
  float fVar13;
  float10 fVar14;
  char local_39;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_24;
  int *local_20;
  int *local_1c;
  int local_14;
  float local_4;
  
  if (DAT_016c7b88[6] == 0) {
    return;
  }
  piVar1 = (int *)DAT_016c7b88[1];
  local_30 = (int *)0x0;
  local_2c = (int *)0x0;
  local_24 = (int *)0x0;
  local_38 = (int *)0x0;
  local_34 = (int *)0x0;
  local_1c = (int *)0x0;
  local_4 = param_1;
  piVar5 = (int *)FUN_00b18e00(piVar1);
  if ((piVar5 == (int *)0x0) ||
     (local_20 = (int *)FUN_00eebf80((int)piVar1), local_20 == (int *)0x0)) goto LAB_00efd5f9;
  piVar6 = (int *)FUN_00f3e900(*(void **)((int)param_1 + 8),(int)piVar1);
  if (piVar6 == (int *)0x0) {
    local_14 = 1;
  }
  else {
    local_14 = *(int *)(*DAT_016c7b88 * 0x4e0 + 0x4b8 + piVar6[0x1c]);
  }
  if ((piVar1 == (int *)0x0) || (piVar1[5] == 0)) {
    local_39 = '\x01';
  }
  else {
    local_39 = (**(code **)(*(int *)piVar1[5] + 0x14))();
  }
  piVar2 = DAT_016c7b88;
  if ((*(char *)((int)local_4 + 6) == '\0') && (piVar6 != (int *)0x0)) {
    iVar8 = *DAT_016c7b88;
    uVar7 = FUN_00efcfb0(iVar8 * 0x4e0 + piVar6[0x1c]);
    if ((char)uVar7 == '\0') {
      bVar3 = FUN_00f253e0(piVar6);
      if (bVar3) {
        FUN_00c68ae0((void *)DAT_016c7b88[10],(float *)(local_20 + 0x7a));
        FUN_00efce30(piVar1);
        local_34 = piVar5;
      }
    }
    else {
      FUN_00c68d70(piVar2 + 0xc,local_20 + 1,(int *)(iVar8 * 0x34 + 0x1c + local_20[10]));
    }
  }
  if (piVar1 != (int *)0x0) {
    iVar8 = (**(code **)(*piVar1 + 0xc))(0x74e0069);
    if (iVar8 != 0) {
      if (*(float *)(iVar8 + 0x178) != *(float *)(iVar8 + 0x17c)) {
        FUN_00c658e0((void *)DAT_016c7b88[0x15],(float *)(iVar8 + 0x18c));
        FUN_00c666f0((void *)DAT_016c7b88[0x15],*(float *)(iVar8 + 0x178),*(float *)(iVar8 + 0x17c))
        ;
        FUN_00c65b50((void *)DAT_016c7b88[0x15],
                     *(float *)(iVar8 + 0x164) /
                     (*(float *)(iVar8 + 0x16c) - *(float *)(iVar8 + 0x168)));
        local_20 = piVar5;
      }
      if (*(float *)(iVar8 + 0x180) != *(float *)(iVar8 + 0x184)) {
        FUN_00c658e0((void *)DAT_016c7b88[0x16],(float *)(iVar8 + 0x198));
        FUN_00c666f0((void *)DAT_016c7b88[0x16],*(float *)(iVar8 + 0x180),*(float *)(iVar8 + 0x184))
        ;
        FUN_00c65b50((void *)DAT_016c7b88[0x16],
                     *(float *)(iVar8 + 0x98) /
                     (*(float *)(iVar8 + 0x174) - *(float *)(iVar8 + 0x170)));
        local_1c = piVar5;
      }
    }
    iVar8 = (**(code **)(*piVar1 + 0xc))(0x7b38ba7);
    if (iVar8 != 0) {
      if (*(float *)(iVar8 + 0x138) != *(float *)(iVar8 + 0x13c)) {
        FUN_00c658e0((void *)DAT_016c7b88[0x15],(float *)(iVar8 + 0x150));
        FUN_00c666f0((void *)DAT_016c7b88[0x15],*(float *)(iVar8 + 0x138),*(float *)(iVar8 + 0x13c))
        ;
        FUN_00c65b50((void *)DAT_016c7b88[0x15],
                     *(float *)(iVar8 + 0x124) /
                     (*(float *)(iVar8 + 300) - *(float *)(iVar8 + 0x128)));
        local_1c = piVar5;
      }
      if (*(float *)(iVar8 + 0x140) != *(float *)(iVar8 + 0x144)) {
        FUN_00c658e0((void *)DAT_016c7b88[0x16],(float *)(iVar8 + 0x15c));
        FUN_00c666f0((void *)DAT_016c7b88[0x16],*(float *)(iVar8 + 0x140),*(float *)(iVar8 + 0x144))
        ;
        FUN_00c65b50((void *)DAT_016c7b88[0x16],
                     *(float *)(iVar8 + 0x98) /
                     (*(float *)(iVar8 + 0x134) - *(float *)(iVar8 + 0x130)));
      }
    }
  }
  iVar8 = (**(code **)(*piVar5 + 0xb8))(0x175cdc9);
  if (DAT_016c7b88[1] != 0) {
    if ((((DAT_016c7b88[3] == 0) || (DAT_016c7b88[4] != DAT_016c7b88[10])) && (iVar8 != 0)) &&
       (local_34 != (int *)0x0)) {
      FUN_00b18e00(*(int **)(iVar8 + 0x54));
    }
    if ((DAT_016c7b88[1] != 0) && ((DAT_016c7b88[3] == 0 || (DAT_016c7b88[4] != 0)))) {
      if (local_39 != '\0') {
        local_24 = piVar5;
      }
      if (piVar6 != (int *)0x0) {
        if ((local_39 != '\0') && (uVar7 = FUN_00f255d0(piVar6), (char)uVar7 != '\0')) {
          local_2c = piVar5;
        }
        if (local_14 == 3) {
          fVar14 = FUN_00eec820(piVar5);
          local_4 = (float)fVar14;
          pfVar12 = (float *)(*DAT_016c7b88 * 0x34 + local_20[10]);
          if ((float10)*pfVar12 <= fVar14) {
            pfVar12 = &local_4;
          }
          local_4 = *pfVar12;
          FUN_00c65af0((void *)DAT_016c7b88[0xb],local_4);
          uVar7 = FUN_00c88940(piVar5,0x65640a90);
          if ((char)uVar7 == '\0') {
            FUN_00c8b1a0(piVar5,0x65640a90);
            FUN_00c88a00(piVar5,0x65640a90,0x49742400);
          }
          FUN_00c8a020(piVar5,0x65640a90,(int)local_4);
        }
        else {
          FUN_00c8ad30(piVar5,0x65640a90,1);
        }
      }
      local_38 = local_2c;
      iVar8 = DAT_016c7b88[4];
      local_30 = local_38;
      if (iVar8 == DAT_016c7b88[6]) {
        local_24 = (int *)0x0;
        local_2c = (int *)0x0;
      }
      else {
        if (iVar8 == DAT_016c7b88[7]) {
          local_24 = (int *)0x0;
        }
        else {
          if (iVar8 != DAT_016c7b88[8]) {
            piVar5 = (int *)FUN_00b3d250();
            cVar4 = (**(code **)(*piVar5 + 0x18))(DAT_015ad294);
            if (cVar4 == '\0') {
              local_2c = (int *)0x0;
              local_30 = (int *)0x0;
              goto LAB_00efd52d;
            }
            goto LAB_00efd529;
          }
          local_2c = (int *)0x0;
        }
        local_30 = (int *)0x0;
      }
LAB_00efd529:
      local_38 = (int *)0x0;
    }
  }
LAB_00efd52d:
  if (local_34 != (int *)0x0) {
    pfVar12 = (float *)&Rsrc_Icon_b_409.field_0xad29;
    uVar9 = (**(code **)(*local_34 + 0xb8))();
    iVar8 = FUN_00f3dc70(*(void **)(DAT_016c7aa4 + 0x74),uVar9);
    if (*(int **)(uVar9 + 0x54) == (int *)0x0) {
      iVar10 = 0;
    }
    else {
      iVar10 = (**(code **)(**(int **)(uVar9 + 0x54) + 0xc))(0x1186577);
    }
    fVar13 = (float)(iVar8 + 0x1e8);
    fVar14 = (float10)(**(code **)(*local_38 + 0x34))();
    pfVar11 = (float *)(**(code **)(*local_38 + 0x2c))((float)fVar14);
    uVar7 = FUN_00f212c0(pfVar11,fVar13,pfVar12);
    if ((char)uVar7 == '\0') {
      *(undefined1 *)((int)local_38 + 0x6e) = 1;
      if (iVar10 != 0) {
        *(undefined1 *)(iVar10 + 0x6e) = 1;
      }
    }
    else {
      *(undefined1 *)((int)local_38 + 0x6e) = 0;
      if (iVar10 != 0) {
        *(undefined1 *)(iVar10 + 0x6e) = 0;
      }
    }
  }
LAB_00efd5f9:
  (**(code **)(*(int *)DAT_016c7b88[6] + 0x54))(local_30);
  (**(code **)(*(int *)DAT_016c7b88[7] + 0x54))(local_30);
  (**(code **)(*(int *)DAT_016c7b88[8] + 0x54))(local_2c);
  (**(code **)(*(int *)DAT_016c7b88[5] + 0x54))(local_1c);
  (**(code **)(*(int *)DAT_016c7b88[9] + 0x54))(unaff_EBP);
  (**(code **)(*(int *)DAT_016c7b88[10] + 0x54))(unaff_EBP);
  (**(code **)(*(int *)DAT_016c7b88[0xb] + 0x54))(local_24);
  FUN_00c68850(DAT_016c7b88 + 0xc,local_24);
  (**(code **)(*(int *)DAT_016c7b88[0x15] + 0x54))(local_38);
  (**(code **)(*(int *)DAT_016c7b88[0x16] + 0x54))(local_38);
  if (piVar1 != (int *)0x0) {
    return;
  }
  Obj4e90_f(*(int *)(DAT_016c7aa4 + 0x14));
  return;
#endif

// FUN_00efd6e0 @ 0x00efd6e0 (SporeApp(V2).c:1747535) [ci_lift, frame, regvars, vcall_this]
int FUN_00efd6e0_ghidra(void)
{
  GHIDRA_FRAME(0x28);
  uint3 uVar1;
  int *piVar2;
  void *pvVar3;
  undefined2 extraout_var;
  float *unaff_ESI;
  float *unaff_EDI;
  float fVar4;
  undefined4 *puVar5;
  float *pfVar6;
  undefined4 *puVar7;
  float *pfVar8;
  undefined4 *puVar9;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  pfVar8 = &local_24;
  piVar2 = (int *)FUN_0067dd10();
  pfVar6 = &local_18;
  pvVar3 = (void *)(**(code **)(*piVar2 + 0x58))((void *)(piVar2));
  FUN_007c4900(pvVar3,pfVar6,pfVar8);
  piVar2 = (int *)FUN_0067dd10();
  puVar9 = (undefined4 *)0x0;
  puVar7 = (undefined4 *)0x0;
  pfVar6 = &fStack_c;
  puVar5 = (undefined4 *)0x0;
  pvVar3 = (void *)(**(code **)(*piVar2 + 0x58))((void *)(piVar2));
  FUN_007c3d30(pvVar3,puVar5,pfVar6,puVar7,puVar9);
  fStack_8 = -fStack_8;
  fStack_4 = -fStack_4;
  fStack_c = -fStack_c;
  fVar4 = fStack_1c * fStack_4 + fStack_20 * fStack_8 + local_24 * fStack_c;
  uVar1 = CONCAT21(extraout_var,(fVar4 == 0.0) << 6 | NAN(fVar4) << 2 | 2U | fVar4 < 0.0);
  if (fVar4 != 0.0) {
    fVar4 = -((fStack_10 * fStack_4 + fStack_14 * fStack_8 + local_18 * fStack_c +
              -(unaff_ESI[2] * fStack_4 + unaff_ESI[1] * fStack_8 + *unaff_ESI * fStack_c)) / fVar4)
    ;
    if (0.0 <= fVar4) {
      *unaff_EDI = local_18 + local_24 * fVar4;
      unaff_EDI[1] = fStack_14 + fStack_20 * fVar4;
      unaff_EDI[2] = fStack_10 + fStack_1c * fVar4;
      return CONCAT31(uVar1,1);
    }
  }
  return (uint)uVar1 << 8;
}
#undef local_24
#undef fStack_20
#undef fStack_1c
#undef local_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00efd830 @ 0x00efd830 (SporeApp(V2).c:1747593) [ci_lift, regvars]
void FUN_00efd830_ghidra(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *in_EAX;
  int iVar5;
  
  iVar5 = FUN_00efd6e0();
  if ((char)iVar5 != '\0') {
    fVar1 = *(float *)((int)this + 4);
    fVar2 = *(float *)this;
    fVar3 = *(float *)((int)this + 8);
    fVar4 = 1.0 / SQRT(fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3);
    *param_1 = fVar2 * fVar4 * (*in_EAX - fVar2) +
               fVar4 * *(float *)((int)this + 8) * (in_EAX[2] - fVar3) +
               *(float *)((int)this + 4) * fVar4 * (in_EAX[1] - fVar1);
  }
  return;
}

// FUN_00efd8e0 @ 0x00efd8e0 (SporeApp(V2).c:1747618) [ci_lift, frame, regvars, vcall_this]
#undef DAT_016c7b88
#define DAT_016c7b88 (*(uint *)GIMG(0x16c7b88))
void FUN_00efd8e0_ghidra(void)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  int iVar2;
  float *pfVar3;
  undefined4 *puVar4;
  undefined4 *unaff_ESI;
  int *unaff_EDI;
#define local_1c GHIDRA_FARR(float, [3], 0x1c)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  piVar1 = (int *)FUN_00b18e00(unaff_EDI);
  iVar2 = FUN_00eebf80((int)unaff_EDI);
  if (iVar2 == 0) {
    pfVar3 = (float *)(**(code **)(*piVar1 + 0x30))((void *)(piVar1));
  }
  else {
    pfVar3 = (float *)(iVar2 + 0x10);
  }
  local_10 = *pfVar3;
  local_c = pfVar3[1];
  local_8 = pfVar3[2];
  local_4 = pfVar3[3];
  puVar4 = (undefined4 *)FUN_0059aed0(local_1c,(float *)(DAT_016c7b88 + 0x6c),&local_10);
  *unaff_ESI = *puVar4;
  unaff_ESI[1] = puVar4[1];
  unaff_ESI[2] = puVar4[2];
  return;
}
#undef local_1c
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016c7b88
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))

// FUN_00efd970 @ 0x00efd970 (SporeApp(V2).c:1747654) [ci_lift, code_label, frame, vcall_this]
#undef DAT_016c7b88
#define DAT_016c7b88 (*(uint *)GIMG(0x16c7b88))
uint FUN_00efd970_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_00efdbf2();
  int *piVar1;
  void *this;
  float *pfVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  float *pfVar6;
  float fVar7;
  float *pfVar8;
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define afStack_28 GHIDRA_FARR(float, [3], 0x28)
#define afStack_1c GHIDRA_FARR(float, [3], 0x1c)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar1 = (int *)FUN_0067dd10();
  this = (void *)(**(code **)(*piVar1 + 0x58))((void *)(piVar1));
  FUN_007c46f0(this,afStack_1c,afStack_28);
  piVar1 = (int *)FUN_00b18e00(param_1);
  pfVar2 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
  fStack_44 = *pfVar2;
  fStack_40 = pfVar2[1];
  fStack_3c = pfVar2[2];
  pfVar2 = (float *)(**(code **)(*piVar1 + 0x30))((void *)(piVar1));
  fStack_38 = *pfVar2;
  fStack_34 = pfVar2[1];
  fStack_30 = pfVar2[2];
  fStack_2c = pfVar2[3];
  pfVar2 = &fStack_50;
  pfVar6 = afStack_28;
  pfVar8 = afStack_1c;
  FUN_00b3d240();
  uVar3 = FUN_00b35bf0(piVar1,pfVar8,pfVar6,pfVar2);
  if ((char)uVar3 == '\0') {
    puVar4 = (undefined4 *)FUN_00efd6e0();
    if ((char)puVar4 == '\0') goto LAB_00efdbf2;
  }
  iVar5 = FUN_00eebf80((int)param_1);
  if (iVar5 == 0) {
    fStack_10 = 1.0 / (fStack_2c * fStack_2c + fStack_30 * fStack_30 + fStack_34 * fStack_34 +
                      fStack_38 * fStack_38);
    fStack_c = fStack_34 * fStack_10;
    fStack_8 = fStack_30 * fStack_10;
    fStack_4 = fStack_2c * fStack_10;
    fStack_34 = fStack_40 - fStack_4c;
    fStack_10 = fStack_10 * fStack_38;
    fStack_30 = fStack_3c - fStack_48;
    pfVar2 = &fStack_38;
    pfVar6 = &fStack_44;
    fStack_38 = fStack_44 - fStack_50;
  }
  else {
    fStack_8 = *(float *)(iVar5 + 0x18);
    fStack_4 = *(float *)(iVar5 + 0x1c);
    fStack_c = *(float *)(iVar5 + 0x14);
    fStack_10 = *(float *)(iVar5 + 0x10);
    fVar7 = 1.0 / (fStack_4 * fStack_4 + fStack_8 * fStack_8 + fStack_c * fStack_c +
                  fStack_10 * fStack_10);
    fStack_10 = fStack_10 * fVar7;
    fStack_44 = *(float *)(iVar5 + 4) - fStack_50;
    fStack_40 = *(float *)(iVar5 + 8) - fStack_4c;
    fStack_3c = *(float *)(iVar5 + 0xc) - fStack_48;
    fStack_c = fStack_c * fVar7;
    fStack_8 = fStack_8 * fVar7;
    fStack_4 = fStack_4 * fVar7;
    pfVar2 = &fStack_44;
    pfVar6 = &fStack_38;
  }
  fStack_10 = -fStack_10;
  fStack_8 = -fStack_8;
  fStack_c = -fStack_c;
  puVar4 = (undefined4 *)FUN_0059aed0(pfVar6,pfVar2,&fStack_10);
  iVar5 = DAT_016c7b88;
  *(undefined4 *)(DAT_016c7b88 + 0x6c) = *puVar4;
  *(undefined4 *)(iVar5 + 0x70) = puVar4[1];
  *(undefined4 *)(iVar5 + 0x74) = puVar4[2];
LAB_00efdbf2: ;
  return CONCAT31((int3)((uint)puVar4 >> 8),(char)uVar3);
}
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef afStack_28
#undef afStack_1c
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_016c7b88
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))

// FUN_00efdc00 @ 0x00efdc00 (SporeApp(V2).c:1747750) [ci_lift, frame]
#undef DAT_016c7aa4
#undef DAT_016c7b88
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
#define DAT_016c7b88 (*(uint *)GIMG(0x16c7b88))
void FUN_00efdc00_ghidra(void)
{
  GHIDRA_FRAME(0x38);
  float fVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  void *this;
  float *pfVar6;
  float *pfVar7;
  float10 fVar8;
  float *pfVar9;
  float fVar10;
  char cVar11;
  char cVar12;
  char cVar13;
#define local_32 GHIDRA_FVAR(char, 0x32)
#define local_31 GHIDRA_FVAR(char, 0x31)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FARR(uint, [5], 0x14)
  
  piVar4 = *(int **)(DAT_016c7b88 + 0xc);
  piVar3 = (int *)FUN_00eebf80((int)piVar4);
  piVar4 = (int *)FUN_00b18e00(piVar4);
  iVar2 = DAT_016c7b88;
  pfVar7 = (float *)(DAT_016c7b88 + 0x7c);
  iVar5 = FUN_00efd6e0();
  if ((char)iVar5 != '\0') {
    local_2c = *(float *)(iVar2 + 0x80);
    fVar10 = *pfVar7;
    local_30 = *(float *)(iVar2 + 0x84);
    fVar1 = 1.0 / SQRT(fVar10 * fVar10 + local_2c * local_2c + local_30 * local_30);
    local_24 = fVar1 * *(float *)(iVar2 + 0x84) * (local_18 - local_30) +
               fVar1 * *(float *)(iVar2 + 0x80) * (local_1c - local_2c) +
               fVar10 * fVar1 * (local_20 - fVar10);
  }
  fVar10 = *(float *)(DAT_016c7b88 + 0x7c);
  local_24 = local_24 - *(float *)(DAT_016c7b88 + 0xa0);
  fVar1 = *(float *)(DAT_016c7b88 + 0x84);
  pfVar7 = (float *)(piVar3 + 1);
  local_28 = 1.0 / SQRT(fVar10 * fVar10 +
                        *(float *)(DAT_016c7b88 + 0x80) * *(float *)(DAT_016c7b88 + 0x80) +
                        *(float *)(DAT_016c7b88 + 0x84) * *(float *)(DAT_016c7b88 + 0x84));
  local_20 = *(float *)(DAT_016c7b88 + 0x7c) + fVar10 * local_28 * local_24;
  local_1c = *(float *)(DAT_016c7b88 + 0x80) + *(float *)(DAT_016c7b88 + 0x80) * local_28 * local_24
  ;
  local_18 = *(float *)(DAT_016c7b88 + 0x84);
  *pfVar7 = local_20;
  local_18 = local_18 + fVar1 * local_28 * local_24;
  piVar3[2] = (int)local_1c;
  piVar3[3] = (int)local_18;
  local_14[1] = 0;
  local_14[2] = 1;
  local_14[3] = 0;
  local_14[4] = 0;
  local_14[0] = 2;
  FUN_00eed720(piVar3,piVar4,local_14);
  local_28 = (float)(CONCAT31(GHIDRA_PART(uint3, local_28, 1),(char)(local_14[4] >> 4)) & 0xffffff01);
  fVar10 = local_28;
  local_24 = 1.4013e-45;
  fVar8 = FUN_00eec370(pfVar7,SUB41(local_28,0),(int *)&local_24);
  piVar3[0x88] = (int)(float)fVar8;
  FUN_00eec8e0(piVar3,&local_31,&local_32);
  if (((0.0 < (float)piVar3[0x88]) && (local_32 == '\0')) ||
     (((float)piVar3[0x88] < 0.0 && (local_31 == '\0')))) {
    cVar13 = '\0';
    cVar12 = '\x01';
    cVar11 = '\x01';
    pfVar6 = &local_20;
    pfVar9 = pfVar7;
    this = (void *)FUN_00b3d350();
    pfVar6 = FUN_00b82df0(this,pfVar6,pfVar9,SUB41(fVar10,0),cVar11,cVar12,cVar13);
    *pfVar7 = *pfVar6;
    piVar3[2] = (int)pfVar6[1];
    piVar3[3] = (int)pfVar6[2];
    piVar3[0x88] = 0;
  }
  FUN_00f3da90(*(void **)(DAT_016c7aa4 + 0x74),piVar3);
  if (DAT_015acb40 != '\0') {
    FUN_00eee760((int)piVar3,(int *)(DAT_016c7b88 + 0x8c));
  }
  return;
}
#undef local_32
#undef local_31
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef DAT_016c7aa4
#undef DAT_016c7b88
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))

// SP_EPIC_BITE_HELD_CREATURE_Tick @ 0x00efdee0 (SporeApp(V2).c:1747843) [ci_lift, frame, vcall_this]
#undef DAT_016c7aa4
#undef DAT_016c7b98
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
#define DAT_016c7b98 (*(undefined4 *)GIMG(0x16c7b98))
void FUN_00efdee0_ghidra(void)
{
  GHIDRA_FRAME(0x30);
  float fVar1;
  int *piVar2;
  void *this;
  void *pvVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  undefined4 uVar7;
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define afStack_24 GHIDRA_FARR(float, [4], 0x24)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  uVar7 = 0xebb801;
  FUN_00b3d230();
  FUN_00b5cde0(uVar7);
  piVar2 = (int *)FUN_0067dd10();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x50))((void *)(piVar2));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0xebb801);
  if (piVar2 == (int *)0x0) {
    this = (void *)0x0;
  }
  else {
    this = (void *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x11966ed);
    if ((this != (void *)0x0) && (*(int *)((int)this + 0x308) != DAT_015ad348)) {
      FUN_00b11870(this,DAT_015ad348);
      FUN_00b10760(this,0.0,DAT_015ad2ac * 0.9,1400.0);
    }
  }
  iVar5 = *(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10);
  fStack_30 = *(float *)(iVar5 + 0x2c30);
  fStack_2c = *(float *)(iVar5 + 0x2c34);
  fStack_28 = *(float *)(iVar5 + 0x2c38);
  iVar5 = *(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10);
  fStack_14 = *(float *)(iVar5 + 0x2c3c);
  fStack_10 = *(float *)(iVar5 + 0x2c40);
  fStack_c = *(float *)(iVar5 + 0x2c44);
  fStack_8 = *(float *)(iVar5 + 0x2c48);
  fVar1 = *(float *)(*(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10) + 0x2c4c);
  if (((DAT_016c7b98 == fStack_30) && (DAT_016c7b9c == fStack_2c)) && (DAT_016c7ba0 == fStack_28)) {
    pfVar4 = afStack_24;
    pfVar6 = (float *)&DAT_015ad2b0;
    pvVar3 = (void *)FUN_00b3d350();
    pfVar4 = (float *)FUN_00b81630(pvVar3,pfVar4,pfVar6);
    fStack_30 = *pfVar4;
    fStack_2c = pfVar4[1];
    fStack_28 = pfVar4[2];
    pfVar4 = &fStack_30;
    pfVar6 = afStack_24;
    pvVar3 = (void *)FUN_00b3d350();
    pfVar4 = (float *)FUN_00b7f190(pvVar3,pfVar6,pfVar4);
    fStack_14 = *pfVar4;
    fStack_10 = pfVar4[1];
    fStack_c = pfVar4[2];
    fStack_8 = pfVar4[3];
    FUN_00b12dd0(this,&fStack_30,&fStack_14,1);
    iVar5 = FUN_00ff3f00(*(int *)(DAT_016c7aa4 + 0x74));
    if (iVar5 != 0) {
      FUN_00efcbe0();
      return;
    }
  }
  else {
    FUN_00b12dd0(this,&fStack_30,&fStack_14,1);
    FUN_00b13bb0(this,&fStack_30,1);
    FUN_00b104c0(this,fVar1);
  }
  return;
}
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef afStack_24
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef DAT_016c7aa4
#undef DAT_016c7b98
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))
#define DAT_016c7b98 (*(float *)GIMG(0x16c7b98))

// FUN_00efe110 @ 0x00efe110 (SporeApp(V2).c:1747922) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_015fd918
#undef DAT_016c7b88
#undef DAT_016c7b8c
#undef DAT_016c7b8d
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_016c7b88 (*(uint *)GIMG(0x16c7b88))
#define DAT_016c7b8c (*(char *)GIMG(0x16c7b8c))
#define DAT_016c7b8d (*(char *)GIMG(0x16c7b8d))
void FUN_00efe110_ghidra(void)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffe0;
  undefined1 uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  void *this;
  undefined4 *puVar6;
  uint uVar7;
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define auStack_10 GHIDRA_FARR(uint, [2], 0x10)
#define sStack_6 GHIDRA_FVAR(short, 0x6)
  
  if (*(char *)(DAT_016c7b88 + 0xa5) == '\0') {
    piVar3 = (int *)SP_Renderer();
    iVar4 = (**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
    uVar5 = *(int *)(DAT_016c7b88 + 0xa8) - *(int *)(iVar4 + 8);
    uVar7 = (int)uVar5 >> 0x1f;
    if (((int)((uVar5 ^ uVar7) - uVar7) < 3) &&
       (uVar5 = *(int *)(DAT_016c7b88 + 0xac) - *(int *)(iVar4 + 0xc), uVar7 = (int)uVar5 >> 0x1f,
       (int)((uVar5 ^ uVar7) - uVar7) < 3)) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
    *(undefined1 *)(DAT_016c7b88 + 0xa5) = uVar1;
  }
  piVar3 = (int *)FUN_0067dd10();
  this = (void *)(**(code **)(*piVar3 + 0x58))((void *)(piVar3));
  FUN_007c40c0(this,&uStack_14,&fStack_1c);
  iVar4 = FUN_007c4010(this,auStack_10);
  DAT_015ad29c = (float)(*(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 4)) * 0.5 * fStack_1c;
  FUN_006ffe00(&DAT_016c7c28,(int)this + 0xc0);
  if (DAT_015fd918 != (int *)0x0) {
    cVar2 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918), 0xbc2db1cd);
    if ((cVar2 != '\0') && (sStack_6 == 1)) {
      puVar6 = FUN_0041e920(&uStack_18);
      DAT_016c7b8c = *(undefined1 *)puVar6;
    }
    if (DAT_015fd918 != (int *)0x0) {
      puVar6 = (undefined4 *)&stack0xffffffe0;
      cVar2 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918), 0xfd290b85);
      if ((cVar2 != '\0') && (*(short *)((int)puVar6 + 0x12) == 1)) {
        puVar6 = FUN_0041e920(puVar6);
        DAT_016c7b8d = *(undefined1 *)puVar6;
      }
    }
  }
  return;
}
#undef fStack_1c
#undef uStack_18
#undef uStack_14
#undef auStack_10
#undef sStack_6
#undef DAT_015fd918
#undef DAT_016c7b88
#undef DAT_016c7b8c
#undef DAT_016c7b8d
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))
#define DAT_016c7b8c (*(undefined1 *)GIMG(0x16c7b8c))
#define DAT_016c7b8d (*(undefined1 *)GIMG(0x16c7b8d))

// FUN_00efe240 @ 0x00efe240 (SporeApp(V2).c:1747980) [vcall_this]
void FUN_00efe240(void)
{
  FUN_00efe110();
  (**(code **)(*(int *)PTR_PTR_015ad298 + 0x40))((void *)(PTR_PTR_015ad298));
  FUN_00ebf5b0();
  return;
}

// FUN_00efe260 @ 0x00efe260 (SporeApp(V2).c:1747991) [ci_lift, regvars, vcall_this]
#undef DAT_016c7aa4
#undef DAT_016c7b88
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
#define DAT_016c7b88 (*(uint *)GIMG(0x16c7b88))
void FUN_00efe260_ghidra(void)
{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  int *unaff_ESI;
  
  (**(code **)(*(int *)PTR_PTR_015ad298 + 0x20))((void *)(PTR_PTR_015ad298));
  piVar1 = *(int **)(DAT_016c7b88 + 0x10);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(DAT_016c7b88 + 0x10) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar4 = (int *)(DAT_016c7b88 + 0xc);
  piVar1 = (int *)*piVar4;
  if (unaff_ESI != piVar1) {
    if (unaff_ESI != (int *)0x0) {
      (**(code **)*unaff_ESI)((void *)(unaff_ESI));
    }
    *piVar4 = (int)unaff_ESI;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (unaff_ESI == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    iVar3 = FUN_00b18e00(unaff_ESI);
    uVar2 = *(undefined1 *)(iVar3 + 0x6e);
  }
  *(undefined1 *)(DAT_016c7b88 + 0xa4) = uVar2;
  iVar3 = FUN_00eebf80((int)unaff_ESI);
  if ((iVar3 != 0) && (0.1 < ABS(*(float *)(iVar3 + 0x220)))) {
    FUN_00ed54b0(*(void **)(DAT_016c7aa4 + 0x14),iVar3);
    return;
  }
  Obj4e90_f((int)*(void **)(DAT_016c7aa4 + 0x14));
  return;
}
#undef DAT_016c7aa4
#undef DAT_016c7b88
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))

// FUN_00efe310 @ 0x00efe310 (SporeApp(V2).c:1748036) [ci_lift, regvars, vcall_this]
#undef DAT_016c7aa4
#undef DAT_016c7b88
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
#define DAT_016c7b88 (*(uint *)GIMG(0x16c7b88))
void FUN_00efe310_ghidra(void)
{
  int *piVar1;
  void *this;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  char unaff_retaddr;
  
  piVar1 = (int *)FUN_0067dd10();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x50))((void *)(piVar1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  if ((piVar1 != (int *)0x0) &&
     (this = (void *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x11966ed), this != (void *)0x0)) {
    FUN_00efbbe0(*(void **)(DAT_016c7aa4 + 0xd4),(uint *)&DAT_0000000f,(uint *)0x10);
    FUN_00b0f950(this,unaff_retaddr);
    (**(code **)(*(int *)PTR_PTR_015ad298 + 0x38))((void *)(PTR_PTR_015ad298));
    piVar1 = (int *)SP_Renderer();
    iVar2 = (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
    if (unaff_retaddr == '\0') {
      if ((((*(char *)(DAT_016c7b88 + 0xa5) == '\0') &&
           (uVar3 = *(int *)(DAT_016c7b88 + 0xa8) - *(int *)(iVar2 + 8), uVar5 = (int)uVar3 >> 0x1f,
           (int)((uVar3 ^ uVar5) - uVar5) < 3)) &&
          (uVar3 = *(int *)(DAT_016c7b88 + 0xac) - *(int *)(iVar2 + 0xc), uVar5 = (int)uVar3 >> 0x1f
          , (int)((uVar3 ^ uVar5) - uVar5) < 3)) ||
         ((*(int *)(DAT_016c7b88 + 0xb0) != 0 || *(int *)(DAT_016c7b88 + 0xb4) != 0 &&
          (uVar4 = FUN_005ff1c0(DAT_016c7b88 + 0xb0), (char)uVar4 == '\0')))) {
        iVar2 = FUN_00efc930();
        if ((char)iVar2 != '\0') {
          SP_cGameCameraController_MoveCamera(this,0.0,0.0,0.0,0.0);
          FUN_00efcbe0();
        }
        *(undefined1 *)(DAT_016c7b88 + 0xa5) = 1;
        *(undefined4 *)(DAT_016c7b88 + 0xac) = 0;
        *(undefined4 *)(DAT_016c7b88 + 0xa8) = 0;
        FUN_0093a2e0((uint *)(DAT_016c7b88 + 0xb0));
        return;
      }
    }
    else {
      FUN_0093a480((void *)(DAT_016c7b88 + 0xb0),200,'\x01');
      *(undefined1 *)(DAT_016c7b88 + 0xa5) = 0;
      *(undefined4 *)(DAT_016c7b88 + 0xa8) = *(undefined4 *)(iVar2 + 8);
      *(undefined4 *)(DAT_016c7b88 + 0xac) = *(undefined4 *)(iVar2 + 0xc);
    }
  }
  return;
}
#undef DAT_016c7aa4
#undef DAT_016c7b88
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))

// FUN_00efe4a0 @ 0x00efe4a0 (SporeApp(V2).c:1748089) [ci_lift, regvars, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00efe4a0_ghidra(void)
{
  int *piVar1;
  void *this;
  char unaff_retaddr;
  
  piVar1 = (int *)FUN_0067dd10();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x50))((void *)(piVar1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  if ((piVar1 != (int *)0x0) &&
     (this = (void *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x11966ed), this != (void *)0x0)) {
    if ((*(char *)((int)this + 0x319) == '\0') && (unaff_retaddr == '\0')) {
      FUN_00efbbe0(*(void **)(DAT_016c7aa4 + 0xd4),(uint *)&DAT_00000013,(uint *)0x14);
    }
    FUN_00b10c40(this,unaff_retaddr);
                    // WARNING: Could not recover jumptable at 0x00efe50c. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)PTR_PTR_015ad298 + 0x38))((void *)(PTR_PTR_015ad298));
    return;
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00efe510 @ 0x00efe510 (SporeApp(V2).c:1748115) [ci_lift, regvars, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00efe510_ghidra(void)
{
  byte bVar1;
  char cVar2;
  int *piVar3;
  void *this;
  float unaff_retaddr;
  
  piVar3 = (int *)FUN_0067dd10();
  piVar3 = (int *)(**(code **)(*piVar3 + 0x50))((void *)(piVar3));
  piVar3 = (int *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
  if ((piVar3 != (int *)0x0) &&
     (this = (void *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x11966ed), this != (void *)0x0)) {
    bVar1 = *(byte *)(DAT_016c7aa4 + 0x40);
    cVar2 = (**(code **)(*(int *)PTR_PTR_015ad298 + 0x38))((void *)(PTR_PTR_015ad298));
    if ((cVar2 != '\0') && ((bVar1 & 1) == 0)) {
      FUN_00b159e0(this,(int)(unaff_retaddr * 120.0));
    }
    FUN_00efbbe0(*(void **)(DAT_016c7aa4 + 0xd4),(uint *)0x11,(uint *)0x12);
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00efe5a0 @ 0x00efe5a0 (SporeApp(V2).c:1748141)
#undef DAT_016c7b88
#define DAT_016c7b88 (*(uint *)GIMG(0x16c7b88))
undefined4 FUN_00efe5a0(void)
{
  return *(undefined4 *)(DAT_016c7b88 + 4);
}
#undef DAT_016c7b88
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))

// FUN_00efe5b0 @ 0x00efe5b0 (SporeApp(V2).c:1748149)
#undef DAT_016c7b88
#define DAT_016c7b88 (*(uint *)GIMG(0x16c7b88))
undefined4 FUN_00efe5b0(void)
{
  return *(undefined4 *)(DAT_016c7b88 + 8);
}
#undef DAT_016c7b88
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))

// FUN_00efe5c0 @ 0x00efe5c0 (SporeApp(V2).c:1748157)
#undef DAT_016c7b88
#define DAT_016c7b88 (*(uint *)GIMG(0x16c7b88))
undefined4 FUN_00efe5c0(void)
{
  return *(undefined4 *)(DAT_016c7b88 + 0xc);
}
#undef DAT_016c7b88
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))

// FUN_00efe5d0 @ 0x00efe5d0 (SporeApp(V2).c:1748165)
#undef DAT_016c7b88
#define DAT_016c7b88 (*(uint *)GIMG(0x16c7b88))
int FUN_00efe5d0(int param_1)
{
  int iVar1;
  int iVar2;
  uint3 uVar3;
  int iVar4;
  int *piVar5;
  
  iVar1 = *(int *)(DAT_016c7b88 + 0x90) - *(int *)(DAT_016c7b88 + 0x8c);
  iVar4 = 0;
  iVar2 = iVar1 >> 5;
  uVar3 = (uint3)(iVar1 >> 0xd);
  if (0 < iVar2) {
    piVar5 = *(int **)(DAT_016c7b88 + 0x8c);
    do {
      if (*piVar5 == param_1) {
        return CONCAT31(uVar3,1);
      }
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 8;
    } while (iVar4 < iVar2);
  }
  return (uint)uVar3 << 8;
}
#undef DAT_016c7b88
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))

// FUN_00efe610 @ 0x00efe610 (SporeApp(V2).c:1748193)
void FUN_00efe610(int param_1)
{
  int iVar1;
  
  iVar1 = FUN_00eebf80(param_1);
  FUN_00efe5d0(iVar1);
  return;
}

// FUN_00efe630 @ 0x00efe630 (SporeApp(V2).c:1748205) [code_label, vcall_this]
undefined4 FUN_00efe630(int param_1, int *param_2)
{
  extern uint LAB_00efe64a();
  if (param_1 == -0x30a9f666) {
    if (param_2 != (int *)0x0) {
      param_1 = (**(code **)(*param_2 + 0xb8))((void *)(param_2), 0x175cdc9);
      if ((param_1 == 0) || (*(int *)(param_1 + 0x38) == 0)) {
        param_1 = (**(code **)(*param_2 + 0xb8))((void *)(param_2), 0x3a25119);
        if ((param_1 == 0) || (*(int *)(param_1 + 0x134) == 0)) return param_1 & 0xffffff00;
      }
LAB_00efe64a: ;
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
  }
  else if ((param_1 == -0x1cb175a0) || (param_1 == 0x5b3d1d0d)) goto LAB_00efe64a;
  return param_1 & 0xffffff00;
}

// FUN_00efe6a0 @ 0x00efe6a0 (SporeApp(V2).c:1748226) [ci_lift, frame, vcall_this]
#undef DAT_016c7b8c
#undef DAT_016c7b8d
#define DAT_016c7b8c (*(char *)GIMG(0x16c7b8c))
#define DAT_016c7b8d (*(char *)GIMG(0x16c7b8d))
int FUN_00efe6a0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x30);
  int *this;
  int *piVar1;
  void *this_00;
  float *pfVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  float10 fVar6;
  float fVar7;
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define aiStack_c GHIDRA_FARR(int, [3], 0xc)
  
  this = (int *)FUN_00eeca30((int)param_1);
  local_2c = 1.0;
  if ((*(byte *)(this + 0x14) & 0x10) == 0) {
    fVar6 = (float10)(**(code **)(*this + 0x70))((void *)(this));
    local_2c = (float)fVar6;
  }
  if ((DAT_016c7b8c != '\0') && ((char)this[0x1e] != '\0')) {
    return 2;
  }
  piVar1 = (int *)FUN_0067dd10();
  this_00 = (void *)(**(code **)(*piVar1 + 0x58))((void *)(piVar1));
  FUN_007c3d30(this_00,&fStack_18,&fStack_24,(undefined4 *)0x0,(undefined4 *)0x0);
  pfVar2 = (float *)(**(code **)(*this + 0x2c))((void *)(this));
  fVar7 = fStack_1c * (pfVar2[2] - fStack_10) + fStack_20 * (pfVar2[1] - fStack_14) +
          fStack_24 * (*pfVar2 - fStack_18);
  pfVar2 = (float *)(**(code **)(*this + 0x2c))((void *)(this));
  iVar3 = FUN_006ffbd0(&DAT_016c7c28,pfVar2,local_2c);
  if (iVar3 == 0x40) {
    return 2;
  }
  iVar3 = (**(code **)(*this + 0xac))((void *)(this));
  if ((((iVar3 == 0) || ((*(uint *)(iVar3 + 4) >> 0xe & 1) == 0)) ||
      ((*(uint *)(iVar3 + 4) >> 0x12 & 1) != 0)) ||
     ((iVar3 = FUN_00efc5f0((int)param_1,fVar7), iVar3 == 0 &&
      (uVar4 = FUN_00efc570(this,fVar7), (char)uVar4 == '\0')))) {
    iVar3 = 1;
  }
  FUN_00eec3d0(aiStack_c,param_1);
  iVar5 = FUN_00eece20(aiStack_c);
  if (iVar3 == 1) {
    if ((DAT_016c7b8d == '\0') && (uVar4 = FUN_00efe630(iVar5,this), (char)uVar4 == '\0')) {
      return 0;
    }
    if (-((float)param_1[2] * fStack_20 + (float)param_1[3] * fStack_1c +
         (float)param_1[1] * fStack_24) < 0.0) {
      iVar3 = 2;
    }
  }
  return iVar3;
}
#undef local_2c
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef aiStack_c
#undef DAT_016c7b8c
#undef DAT_016c7b8d
#define DAT_016c7b8c (*(undefined1 *)GIMG(0x16c7b8c))
#define DAT_016c7b8d (*(undefined1 *)GIMG(0x16c7b8d))

// FUN_00efe870 @ 0x00efe870 (SporeApp(V2).c:1748290)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00efe870(int *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  iVar1 = *(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10);
  puVar3 = *(undefined4 **)(iVar1 + 0x2bf4);
  puVar2 = *(undefined4 **)(iVar1 + 0x2bf8);
  if (puVar3 != puVar2) {
    piVar4 = puVar3 + 4;
    do {
      if (((piVar4[-2] == *param_1) && (piVar4[-1] == param_1[1])) && (*piVar4 == param_1[2])) {
        return *puVar3;
      }
      puVar3 = puVar3 + 0x9fa;
      piVar4 = piVar4 + 0x9fa;
    } while (puVar3 != puVar2);
  }
  return 0xffffffff;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00efe930 @ 0x00efe930 (SporeApp(V2).c:1748316) [ci_lift, vcall_this]
#undef DAT_016c7b88
#define DAT_016c7b88 (*(uint *)GIMG(0x16c7b88))
void FUN_00efe930_ghidra(void *this, int *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  void *this_00;
  int iVar3;
  int *piVar4;
  
  if ((DAT_016c7b88 != 0) && (*(int *)(DAT_016c7b88 + 0x20) != 0)) {
    if (param_1 == (int *)0x0) {
      piVar4 = *(int **)(DAT_016c7b88 + 0x10);
      if (piVar4 != (int *)0x0) {
        *(undefined4 *)(DAT_016c7b88 + 0x10) = 0;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      (**(code **)(*(int *)this + 0x18))((void *)(this), 0);
    }
    uVar2 = FUN_00efc530(param_1);
    if ((char)uVar2 != '\0') {
      FUN_00b5f950((void *)(DAT_016c7b88 + 0x10),param_1);
      return;
    }
    piVar4 = *(int **)(DAT_016c7b88 + 4);
    if (((piVar4 != param_1) && (piVar4 != (int *)0x0)) &&
       (this_00 = (void *)FUN_00b18e00(piVar4), this_00 != (void *)0x0)) {
      FUN_00c8ad30(this_00,0x65640a90,1);
    }
    if (((param_1 == (int *)0x0) || (iVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x175cdc9), iVar3 == 0))
       || (*(int **)(iVar3 + 0x50) == (int *)0x0)) {
      FUN_00b5f950((void *)(DAT_016c7b88 + 4),param_1);
      piVar1 = *(int **)(DAT_016c7b88 + 0x10);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(DAT_016c7b88 + 0x10) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    else {
      FUN_00b5f950((void *)(DAT_016c7b88 + 4),*(int **)(iVar3 + 0x50));
      FUN_00b5f950((void *)(DAT_016c7b88 + 0x10),*(int **)(DAT_016c7b88 + 0x28));
    }
    if ((param_1 == (int *)0x0) && (piVar1 = *(int **)(DAT_016c7b88 + 8), piVar1 != (int *)0x0)) {
      *(undefined4 *)(DAT_016c7b88 + 8) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    if (*(int **)(DAT_016c7b88 + 4) == (int *)0x0) {
      FUN_00eef4b0((undefined4 *)(DAT_016c7b88 + 0x8c));
    }
    else {
      FUN_00eef570(*(int **)(DAT_016c7b88 + 4),(undefined4 *)(DAT_016c7b88 + 0x8c));
    }
    FUN_00efd020(ghidra_p2f((void *)(this)));
    if (piVar4 != param_1) {
      piVar4 = (int *)FUN_00b3d250();
      (**(code **)(*piVar4 + 100))((void *)(piVar4), (-(uint)(param_1 != (int *)0x0) & 0x463ccfb9) + 0x91247de4,1);
    }
  }
  return;
}
#undef DAT_016c7b88
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))

// FUN_00efeaa0 @ 0x00efeaa0 (SporeApp(V2).c:1748378)
#undef DAT_016c7b88
#define DAT_016c7b88 (*(uint *)GIMG(0x16c7b88))
undefined4 FUN_00efeaa0(int param_1)
{
  if ((*(int *)(DAT_016c7b88 + 0xc) == 0) && (*(char *)(param_1 + 5) == '\0')) {
    return 0;
  }
  return 1;
}
#undef DAT_016c7b88
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))

// FUN_00efeae0 @ 0x00efeae0 (SporeApp(V2).c:1748389) [ci_lift]
#undef DAT_016c7b88
#define DAT_016c7b88 (*(uint *)GIMG(0x16c7b88))
bool FUN_00efeae0_ghidra(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  byte bVar7;
  int *piVar8;
  
  iVar2 = param_1;
  bVar7 = 0;
  piVar3 = (int *)FUN_00eebf80(param_1);
  if (piVar3 != (int *)0x0) {
    if (((DAT_015acb40 == '\0') || (param_1 == 0)) ||
       (GHIDRA_PART(uchar, param_1, 0) = '\x01', iVar2 != *(int *)(DAT_016c7b88 + 0xc))) {
      GHIDRA_PART(uchar, param_1, 0) = '\0';
    }
    uVar4 = FUN_00f41420(*(void **)((int)this + 8),piVar3,piVar3,(char)param_1,'\0');
    bVar7 = (byte)uVar4;
    if (((DAT_015acb40 != '\0') && (iVar2 != 0)) && (iVar2 == *(int *)(DAT_016c7b88 + 4))) {
      piVar1 = *(int **)(DAT_016c7b88 + 0x90);
      for (piVar8 = *(int **)(DAT_016c7b88 + 0x8c); piVar8 != piVar1; piVar8 = piVar8 + 8) {
        uVar4 = FUN_00f41420(*(void **)((int)this + 8),(int *)*piVar8,piVar3,'\0','\x01');
        piVar5 = (int *)FUN_00f3d780(*(void **)((int)this + 8),*piVar8);
        piVar5 = (int *)FUN_00b18e00(piVar5);
        uVar6 = FUN_00f3b9e0(*piVar8,piVar5);
        bVar7 = bVar7 & (byte)uVar4 & (byte)uVar6;
      }
    }
  }
  return bVar7 == 0;
}
#undef DAT_016c7b88
#define DAT_016c7b88 (*(int *)GIMG(0x16c7b88))
