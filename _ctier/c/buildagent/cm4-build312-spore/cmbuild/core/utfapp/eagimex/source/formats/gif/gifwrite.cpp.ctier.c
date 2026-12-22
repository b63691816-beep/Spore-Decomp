/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// GifPutNetscapeBlock @ 0x0084cde0 (SporeApp(V2).c:671461) [frame]
bool GifPutNetscapeBlock(int *param_1)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
#define local_6 GHIDRA_FVAR(undefined2, 0x6)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  local_8 = 0x21;
  local_7 = 0xff;
  local_6 = CONCAT11(GHIDRA_PART(uchar, local_6, 1),0xb);
  EGifPutExtension(param_1,&local_8,3);
  EGifPutExtension(param_1,"NETSCAPE2.0",0xb);
  local_8 = 3;
  local_7 = 1;
  local_6 = 0;
  local_4 = 0;
  uVar1 = EGifPutExtension(param_1,&local_8,5);
  return uVar1 != 0;
}
#undef local_8
#undef local_7
#undef local_6
#undef local_4

// FUN_0084ce40 @ 0x0084ce40 (SporeApp(V2).c:671485)
undefined4 FUN_0084ce40(uint param_1, uint param_2_, uint param_3, undefined4 param_4)
{
  undefined1 param_2 = (undefined1)param_2_;
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = param_3;
  uVar2 = param_1;
  pbVar1 = *(byte **)(param_1 + 0x48);
  if ((*pbVar1 & 1) == 0) {
    return 0;
  }
  GHIDRA_PART(uchar, param_1, 3) = SUB41(uVar2,3);
  GHIDRA_PART(uint3, param_1, 0) = CONCAT12((char)param_3,CONCAT11(param_2,0x21));
  EGifPutExtension(*(int **)(pbVar1 + 0x30),&param_1,3);
  EGifPutExtension(*(int **)(pbVar1 + 0x30),param_4,uVar3);
  param_1 = param_1 & 0xffffff00;
  EGifPutExtension(*(int **)(pbVar1 + 0x30),&param_1,1);
  return 1;
}

// FUN_0084ceb0 @ 0x0084ceb0 (SporeApp(V2).c:671509)
undefined4 FUN_0084ceb0(int param_1)
{
  byte *pbVar1;
  int iVar2;
  
  iVar2 = param_1;
  if (param_1 == 0) {
    return 0;
  }
  pbVar1 = *(byte **)(param_1 + 0x48);
  if ((*pbVar1 & 1) == 0) {
    return 0;
  }
  param_1 = CONCAT31(GHIDRA_PART(uint3, param_1, 1),0x3b);
  EGifPutExtension(*(int **)(pbVar1 + 0x30),&param_1,1);
  if (*(int *)(iVar2 + 0x40) != 0) {
    galloc_4(*(int *)(iVar2 + 0x40));
  }
  if (*(int *)(iVar2 + 0x3c) != 0) {
    galloc_4(*(int *)(iVar2 + 0x3c));
  }
  if (*(int *)(pbVar1 + 0x134) != 0) {
    galloc_4(*(int *)(pbVar1 + 0x134));
  }
  galloc_4((int)pbVar1);
  galloc_4(iVar2);
  return 1;
}

// FUN_0084cf20 @ 0x0084cf20 (SporeApp(V2).c:671541) [ci_lift, frame, partial_var, regvars]
undefined4 FUN_0084cf20_ghidra(uint param_1_, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  undefined2 param_1 = (undefined2)param_1_;
  undefined4 in_EAX;
  uint uVar1;
  int *unaff_ESI;
#define local_4 GHIDRA_FVAR(undefined2, 0x4)
#define uStack_2 GHIDRA_FVAR(undefined2, 0x2)
  
  gseek(unaff_ESI,in_EAX);
  uVar1 = EGifPutExtension(unaff_ESI,&local_4,2);
  if (uVar1 != 0) {
    local_4 = CONCAT22(uStack_2,param_1);
    uVar1 = EGifPutExtension(unaff_ESI,&local_4,2);
    if (uVar1 != 0) {
      gseek(unaff_ESI,param_2);
      return 1;
    }
  }
  return 0;
}
#undef local_4
#undef uStack_2

// FUN_0084cf90 @ 0x0084cf90 (SporeApp(V2).c:671565)
uint FUN_0084cf90(int param_1)
{
  uint uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x14) != 0) {
      FUN_0084ceb0(*(int *)(*(int *)(param_1 + 0x14) + 0xc));
      galloc_4(*(int *)(param_1 + 0x14));
    }
    uVar1 = galloc_4(param_1);
    uVar1 = uVar1 & 0xff;
  }
  return uVar1;
}

// FUN_0084cfd0 @ 0x0084cfd0 (SporeApp(V2).c:671584)
void * FUN_0084cfd0(void)
{
  void *_Dst;
  
  _Dst = (void *)galloc(0x8000);
  if (_Dst == (void *)0x0) {
    return (void *)0x0;
  }
  memset(_Dst,0xff,0x8000);
  return _Dst;
}

// InsertHashTable @ 0x0084d000 (SporeApp(V2).c:671599)
void InsertHashTable(int param_1, uint param_2, uint param_3)
{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (param_2 >> 0xc ^ param_2) & 0x1fff;
  uVar1 = *(uint *)(param_1 + uVar2 * 4);
  while ((uVar1 & 0xfffff000) != 0xfffff000) {
    uVar2 = uVar2 + 1 & 0x1fff;
    uVar1 = *(uint *)(param_1 + uVar2 * 4);
  }
  *(uint *)(param_1 + uVar2 * 4) = param_3 & 0xfff | param_2 << 0xc;
  return;
}

// FUN_0084d060 @ 0x0084d060 (SporeApp(V2).c:671617)
uint FUN_0084d060(int *param_1)
{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  void *pvVar4;
  
  puVar1 = (undefined4 *)galloc(0x4c);
  if (puVar1 == (undefined4 *)0x0) {
    return 0;
  }
  puVar1[10] = 0;
  puVar1[9] = 0;
  puVar1[8] = 0;
  puVar1[7] = 0;
  puVar1[6] = 0;
  puVar1[5] = 0;
  puVar1[4] = 0;
  puVar1[3] = 0;
  puVar1[2] = 0;
  puVar1[1] = 0;
  *puVar1 = 0;
  puVar1[0x10] = 0;
  puVar1[0xf] = 0;
  uVar2 = EGifPutExtension(param_1,&DAT_0141cc2c,6);
  if (uVar2 == 0) {
    galloc_4((int)puVar1);
    return 0;
  }
  puVar3 = (undefined4 *)galloc(0x144);
  if (puVar3 == (undefined4 *)0x0) {
    return 0;
  }
  puVar1[0x12] = puVar3;
  puVar3[1] = 0;
  puVar3[0xc] = param_1;
  *puVar3 = 1;
  *(undefined1 *)(puVar3 + 0x4e) = 0;
  *(undefined1 *)((int)puVar3 + 0x139) = 1;
  *(undefined1 *)((int)puVar3 + 0x13a) = 3;
  *(undefined1 *)((int)puVar3 + 0x13b) = 7;
  *(undefined1 *)(puVar3 + 0x4f) = 0xf;
  *(undefined1 *)((int)puVar3 + 0x13d) = 0x1f;
  *(undefined1 *)((int)puVar3 + 0x13e) = 0x3f;
  *(undefined1 *)((int)puVar3 + 0x13f) = 0x7f;
  *(undefined1 *)(puVar3 + 0x50) = 0xff;
  pvVar4 = FUN_0084cfd0();
  puVar3[0x4d] = pvVar4;
  return -(uint)(pvVar4 != (void *)0x0) & (uint)puVar1;
}

// FUN_0084d2a0 @ 0x0084d2a0 (SporeApp(V2).c:671740) [ci_lift, code_label, regvars]
undefined4 FUN_0084d2a0_ghidra(int param_1)
{
  extern uint LAB_0084d2ee();
  extern uint LAB_0084d2fe();
  extern uint LAB_0084d306();
  extern uint LAB_0084d335();
  extern uint LAB_0084d3ba();
  extern uint LAB_0084d3ca();
  extern uint LAB_0084d3d2();
  byte *pbVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int unaff_ESI;
  undefined4 local_4;
  
  local_4 = 1;
  if (param_1 != 0x1000) {
    *(uint *)(unaff_ESI + 0x28) =
         *(uint *)(unaff_ESI + 0x28) | param_1 << ((byte)*(int *)(unaff_ESI + 0x24) & 0x1f);
    iVar5 = *(int *)(unaff_ESI + 0x18) + *(int *)(unaff_ESI + 0x24);
    *(int *)(unaff_ESI + 0x24) = iVar5;
    if (7 < iVar5) {
      pbVar1 = (byte *)(unaff_ESI + 0x34);
      do {
        uVar3 = *(uint *)(unaff_ESI + 0x28);
        piVar2 = *(int **)(unaff_ESI + 0x30);
        if ((uVar3 & 0xff) == 0x1000) {
          if (*pbVar1 == 0) {
LAB_0084d3ba: ;
            *pbVar1 = 0;
            uVar3 = EGifPutExtension(piVar2,pbVar1,1);
            if (uVar3 != 0) goto LAB_0084d3d2;
          }
          else {
            uVar3 = EGifPutExtension(piVar2,pbVar1,*pbVar1 + 1);
            if (uVar3 != 0) goto LAB_0084d3ba;
          }
LAB_0084d3ca: ;
          local_4 = 0;
        }
        else {
          if (*pbVar1 == 0xff) {
            uVar4 = EGifPutExtension(piVar2,pbVar1,0x100);
            if (uVar4 == 0) goto LAB_0084d3ca;
            *pbVar1 = 0;
          }
          *pbVar1 = *pbVar1 + 1;
          pbVar1[*pbVar1] = (byte)uVar3;
        }
LAB_0084d3d2: ;
        *(uint *)(unaff_ESI + 0x28) = *(uint *)(unaff_ESI + 0x28) >> 8;
        *(int *)(unaff_ESI + 0x24) = *(int *)(unaff_ESI + 0x24) + -8;
      } while (7 < *(int *)(unaff_ESI + 0x24));
    }
    goto LAB_0084d3e0;
  }
  if (0 < *(int *)(unaff_ESI + 0x24)) {
    pbVar1 = (byte *)(unaff_ESI + 0x34);
    do {
      uVar3 = *(uint *)(unaff_ESI + 0x28);
      piVar2 = *(int **)(unaff_ESI + 0x30);
      if ((uVar3 & 0xff) == 0x1000) {
        if (*pbVar1 == 0) {
LAB_0084d2ee: ;
          *pbVar1 = 0;
          uVar3 = EGifPutExtension(piVar2,pbVar1,1);
          if (uVar3 != 0) goto LAB_0084d306;
        }
        else {
          uVar3 = EGifPutExtension(piVar2,pbVar1,*pbVar1 + 1);
          if (uVar3 != 0) goto LAB_0084d2ee;
        }
LAB_0084d2fe: ;
        local_4 = 0;
      }
      else {
        if (*pbVar1 == 0xff) {
          uVar4 = EGifPutExtension(piVar2,pbVar1,0x100);
          if (uVar4 == 0) goto LAB_0084d2fe;
          *pbVar1 = 0;
        }
        *pbVar1 = *pbVar1 + 1;
        pbVar1[*pbVar1] = (byte)uVar3;
      }
LAB_0084d306: ;
      *(uint *)(unaff_ESI + 0x28) = *(uint *)(unaff_ESI + 0x28) >> 8;
      *(int *)(unaff_ESI + 0x24) = *(int *)(unaff_ESI + 0x24) + -8;
    } while (0 < *(int *)(unaff_ESI + 0x24));
  }
  piVar2 = *(int **)(unaff_ESI + 0x30);
  pbVar1 = (byte *)(unaff_ESI + 0x34);
  *(undefined4 *)(unaff_ESI + 0x24) = 0;
  if (*pbVar1 == 0) {
LAB_0084d335: ;
    *pbVar1 = 0;
    uVar3 = EGifPutExtension(piVar2,pbVar1,1);
    if (uVar3 != 0) goto LAB_0084d3e0;
  }
  else {
    uVar3 = EGifPutExtension(piVar2,pbVar1,*pbVar1 + 1);
    if (uVar3 != 0) goto LAB_0084d335;
  }
  local_4 = 0;
LAB_0084d3e0: ;
  if ((*(int *)(unaff_ESI + 0x1c) <= *(int *)(unaff_ESI + 0x14)) && (param_1 < 0x1000)) {
    *(int *)(unaff_ESI + 0x18) = *(int *)(unaff_ESI + 0x18) + 1;
    *(int *)(unaff_ESI + 0x1c) = 1 << ((byte)*(undefined4 *)(unaff_ESI + 0x18) & 0x1f);
  }
  return local_4;
}

// FUN_0084d4c0 @ 0x0084d4c0 (SporeApp(V2).c:671849) [ci_lift, frame, regvars]
bool FUN_0084d4c0_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  int in_EAX;
  int iVar1;
  int iVar2;
  int iVar3;
#define local_1 GHIDRA_FVAR(undefined1, 0x1)
  
  iVar2 = *(int *)(in_EAX + 0x48);
  if (*(int *)(in_EAX + 0x40) == 0) {
    if (*(int *)(in_EAX + 0x3c) == 0) {
      return false;
    }
    iVar3 = *(int *)(in_EAX + 0xc);
  }
  else {
    iVar3 = *(int *)(in_EAX + 0x28);
  }
  if (iVar3 < 2) {
    iVar3 = 2;
  }
  EGifPutExtension(*(int **)(iVar2 + 0x30),&local_1,1);
  iVar1 = 1 << ((byte)iVar3 & 0x1f);
  *(int *)(iVar2 + 0xc) = iVar1;
  *(int *)(iVar2 + 0x10) = iVar1 + 1;
  *(int *)(iVar2 + 0x14) = iVar1 + 2;
  *(undefined1 *)(iVar2 + 0x34) = 0;
  *(int *)(iVar2 + 8) = iVar3;
  *(int *)(iVar2 + 0x18) = iVar3 + 1;
  *(int *)(iVar2 + 0x1c) = 1 << ((byte)(iVar3 + 1) & 0x1f);
  *(undefined4 *)(iVar2 + 0x20) = 0x1001;
  *(undefined4 *)(iVar2 + 0x24) = 0;
  *(undefined4 *)(iVar2 + 0x28) = 0;
  memset(*(void **)(iVar2 + 0x134),0xff,0x8000);
  iVar2 = FUN_0084d2a0(*(int *)(iVar2 + 0xc));
  return iVar2 != 0;
}
#undef local_1

// FUN_0084d570 @ 0x0084d570 (SporeApp(V2).c:671890) [ci_lift, regvars]
undefined4 FUN_0084d570_ghidra(byte *param_1, int param_2)
{
  void *_Dst;
  uint uVar1;
  int in_EAX;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  uint local_8;
  
  iVar4 = *(int *)(in_EAX + 0x48);
  local_8 = *(uint *)(iVar4 + 0x20);
  _Dst = *(void **)(iVar4 + 0x134);
  bVar8 = local_8 == 0x1001;
  if (bVar8) {
    local_8 = (uint)*param_1;
  }
  uVar5 = (uint)bVar8;
joined_r0x0084d5ad: ;
  do {
    if (param_2 <= (int)uVar5) {
      *(uint *)(iVar4 + 0x20) = local_8;
      if ((*(int *)(iVar4 + 0x2c) == 0) &&
         (((iVar3 = FUN_0084d2a0(local_8), iVar3 == 0 ||
           (iVar4 = FUN_0084d2a0(*(int *)(iVar4 + 0x10)), iVar4 == 0)) ||
          (iVar4 = FUN_0084d2a0(0x1000), iVar4 == 0)))) {
        return 0;
      }
      return 1;
    }
    uVar6 = (uint)param_1[uVar5];
    uVar7 = local_8 * 0x100 + uVar6;
    uVar2 = (uVar7 >> 0xc ^ uVar7) & 0x1fff;
    uVar5 = uVar5 + 1;
    uVar1 = *(uint *)((int)_Dst + uVar2 * 4);
    while (uVar1 >> 0xc != 0xfffff) {
      if (uVar7 == uVar1 >> 0xc) {
        local_8 = *(uint *)((int)_Dst + uVar2 * 4) & 0xfff;
        goto joined_r0x0084d5ad;
      }
      uVar2 = uVar2 + 1 & 0x1fff;
      uVar1 = *(uint *)((int)_Dst + uVar2 * 4);
    }
    iVar3 = FUN_0084d2a0(local_8);
    if (iVar3 == 0) {
      return 0;
    }
    uVar1 = *(uint *)(iVar4 + 0x14);
    local_8 = uVar6;
    if ((int)uVar1 < 0xfff) {
      *(uint *)(iVar4 + 0x14) = uVar1 + 1;
      InsertHashTable((int)_Dst,uVar7,uVar1);
    }
    else {
      iVar3 = FUN_0084d2a0(*(int *)(iVar4 + 0xc));
      if (iVar3 == 0) {
        return 0;
      }
      iVar3 = *(int *)(iVar4 + 8) + 1;
      *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x10) + 1;
      *(int *)(iVar4 + 0x18) = iVar3;
      *(int *)(iVar4 + 0x1c) = 1 << ((byte)iVar3 & 0x1f);
      memset(_Dst,0xff,0x8000);
    }
  } while( true );
}
