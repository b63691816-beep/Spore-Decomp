/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011f1340 @ 0x011f1340 (SporeApp(V2).c:2234398)
#undef DAT_016f922c
#undef DAT_016f9230
#undef DAT_016f924c
#undef DAT_016fa38c
#define DAT_016f922c (*(uint *)GIMG(0x16f922c))
#define DAT_016f9230 (*(int *)GIMG(0x16f9230))
#define DAT_016f924c (*(int *)GIMG(0x16f924c))
#define DAT_016fa38c (*(int *)GIMG(0x16fa38c))
void FUN_011f1340(uint param_1)
{
  if (param_1 == 0x10002) {
    DAT_016fa38c = DAT_016fa38c | 0x100000;
    DAT_016f924c = 0;
    return;
  }
  DAT_016f922c = param_1 & 0xffff;
  DAT_016f924c = 1;
  DAT_016fa38c = DAT_016fa38c | 0x103000;
  DAT_016f9230 = param_1 >> 0x10;
  return;
}
#undef DAT_016f922c
#undef DAT_016f9230
#undef DAT_016f924c
#undef DAT_016fa38c
#define DAT_016f922c (*(undefined4 *)GIMG(0x16f922c))
#define DAT_016f9230 (*(undefined4 *)GIMG(0x16f9230))
#define DAT_016f924c (*(undefined4 *)GIMG(0x16f924c))
#define DAT_016fa38c (*(uint *)GIMG(0x16fa38c))

// FUN_011f13c0 @ 0x011f13c0 (SporeApp(V2).c:2234426)
void FUN_011f13c0(void)
{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  
  if (DAT_016fa3c0 != '\b') {
    DAT_016fa3c0 = '\b';
    uVar1 = 1;
    do {
      bVar2 = 0;
      uVar3 = uVar1;
      while ((uVar3 & 1) == 0) {
        bVar2 = bVar2 + 1;
        uVar3 = uVar1 >> (bVar2 & 0x1f);
      }
      (&DAT_016fa3c0)[uVar1] = bVar2;
      uVar1 = uVar1 + 1;
    } while (uVar1 < 0x100);
  }
  return;
}

// FUN_011f1400 @ 0x011f1400 (SporeApp(V2).c:2234454) [global_type_by_use]
#undef DAT_016f5c40
#undef DAT_016f5c44
#undef DAT_016f5c48
#undef DAT_016f5c54
#undef DAT_016f6590
#undef DAT_016f6594
#undef DAT_016f6598
#undef DAT_016f659c
#undef DAT_016f85ac
#undef DAT_016f85b4
#undef DAT_016f8b50
#undef DAT_016f8cf4
#undef DAT_016f8d00
#undef DAT_016f90c0
#undef DAT_016f9110
#undef DAT_016f9120
#undef DAT_016f9598
#undef DAT_016f959c
#undef DAT_016f95a0
#undef DAT_016f96a0
#undef DAT_016f96a8
#undef DAT_016f96ac
#undef DAT_016f96b0
#undef DAT_016f96b4
#undef DAT_016fa380
#undef _DAT_016f89c4
#undef _DAT_016f89d4
#undef _DAT_016f9168
#undef _DAT_016f916c
#undef _DAT_016f9170
#define DAT_016f5c40 (*(undefined4 *)GIMG(0x16f5c40))
#define DAT_016f5c44 (*(undefined4 *)GIMG(0x16f5c44))
#define DAT_016f5c48 (*(undefined4 *)GIMG(0x16f5c48))
#define DAT_016f5c54 (*(undefined4 *)GIMG(0x16f5c54))
#define DAT_016f6590 (*(undefined4 *)GIMG(0x16f6590))
#define DAT_016f6594 (*(undefined4 *)GIMG(0x16f6594))
#define DAT_016f6598 (*(undefined4 *)GIMG(0x16f6598))
#define DAT_016f659c (*(undefined4 *)GIMG(0x16f659c))
#define DAT_016f85ac (*(undefined4 * *)GIMG(0x16f85ac))
#define DAT_016f85b4 (*(undefined *)GIMG(0x16f85b4))
#define DAT_016f8b50 (*(int *)GIMG(0x16f8b50))
#define DAT_016f8cf4 (*(int *)GIMG(0x16f8cf4))
#define DAT_016f8d00 (*(undefined4 *)GIMG(0x16f8d00))
#define DAT_016f90c0 (*(int *)GIMG(0x16f90c0))
#define DAT_016f9110 (*(undefined4 *)GIMG(0x16f9110))
#define DAT_016f9120 (*(undefined4 *)GIMG(0x16f9120))
#define DAT_016f9598 (*(float *)GIMG(0x16f9598))
#define DAT_016f959c (*(float *)GIMG(0x16f959c))
#define DAT_016f95a0 (*(undefined4 *)GIMG(0x16f95a0))
#define DAT_016f96a0 (*(float *)GIMG(0x16f96a0))
#define DAT_016f96a8 (*(float *)GIMG(0x16f96a8))
#define DAT_016f96ac (*(float *)GIMG(0x16f96ac))
#define DAT_016f96b0 (*(float *)GIMG(0x16f96b0))
#define DAT_016f96b4 (*(float *)GIMG(0x16f96b4))
#define DAT_016fa380 (*(undefined4 * *)GIMG(0x16fa380))
#define _DAT_016f89c4 (*(undefined4 *)GIMG(0x16f89c4))
#define _DAT_016f89d4 (*(undefined4 *)GIMG(0x16f89d4))
#define _DAT_016f9168 (*(undefined4 *)GIMG(0x16f9168))
#define _DAT_016f916c (*(undefined4 *)GIMG(0x16f916c))
#define _DAT_016f9170 (*(undefined4 *)GIMG(0x16f9170))
void FUN_011f1400(uint param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  puVar3 = DAT_016fa380;
  uVar6 = param_1 & 0xfffffff3;
  if ((param_1 & 0x4000) != 0) {
    DAT_016f9110 = DAT_016f9110 | 0x4000;
    uVar6 = param_1 & 0xffffbff3;
    if (uVar6 == 0) {
      return;
    }
  }
  if ((uVar6 & 1) != 0) {
    DAT_016f8b50 = DAT_016f96a0;
    DAT_016f85ac = DAT_016fa380;
    puVar1 = DAT_016fa380 + 1;
    uVar2 = DAT_016fa380[2];
    *DAT_016fa380 = *DAT_016fa380;
    puVar3[1] = *puVar1;
    puVar3[2] = uVar2;
    puVar3[3] = 0;
    puVar1 = DAT_016f85ac;
    puVar3 = DAT_016f85ac + 5;
    uVar2 = DAT_016f85ac[6];
    DAT_016f85ac[4] = DAT_016f85ac[4];
    puVar1[5] = *puVar3;
    puVar1[6] = uVar2;
    puVar1[7] = 0;
    puVar1 = DAT_016f85ac;
    puVar3 = DAT_016f85ac + 9;
    uVar2 = DAT_016f85ac[10];
    DAT_016f85ac[8] = DAT_016f85ac[8];
    puVar1[9] = *puVar3;
    puVar1[10] = uVar2;
    puVar1[0xb] = 0;
    puVar1 = DAT_016f85ac;
    puVar3 = DAT_016f85ac + 0xd;
    uVar2 = DAT_016f85ac[0xe];
    DAT_016f85ac[0xc] = DAT_016f85ac[0xc];
    puVar1[0xd] = *puVar3;
    puVar1[0xe] = uVar2;
    puVar1[0xf] = 0x3f800000;
    DAT_016f9110 = DAT_016f9110 | 1;
    uVar6 = uVar6 & 0xfffffffc;
    DAT_016f8cf4 = 0;
    DAT_016f9120 = 0;
    DAT_016f9114 = 0;
    if (uVar6 == 0) {
      return;
    }
  }
  if ((uVar6 & 0x10) != 0) {
    if (((((DAT_016f6590 != DAT_016f96a8) || (DAT_016f6594 != DAT_016f96ac)) ||
         (DAT_016f6598 != DAT_016f96b0)) || (DAT_016f659c != DAT_016f96b4)) &&
       (((DAT_016f9110 = DAT_016f9110 | 0x10, DAT_016f96a8 != 1.0 || (DAT_016f96ac != 1.0)) ||
        ((DAT_016f96b0 != 1.0 || (_DAT_016f89c4 = 1, DAT_016f96b4 != 1.0)))))) {
      _DAT_016f89c4 = 0;
    }
    DAT_016f6590 = DAT_016f96a8;
    DAT_016f9110 = DAT_016f9110 | 0x10;
    uVar6 = uVar6 & 0xffffffef;
    DAT_016f6594 = DAT_016f96ac;
    DAT_016f6598 = DAT_016f96b0;
    DAT_016f659c = DAT_016f96b4;
    if (uVar6 == 0) {
      return;
    }
  }
  if ((uVar6 & 0x20) != 0) {
    if (((DAT_016f5c40 != DAT_016f9598) || (DAT_016f5c44 != DAT_016f959c)) ||
       (DAT_016f5c48 != DAT_016f95a0)) {
      DAT_016f9110 = DAT_016f9110 | 0x20;
      DAT_016f5c40 = DAT_016f9598;
      DAT_016f5c44 = DAT_016f959c;
      DAT_016f5c48 = DAT_016f95a0;
      if (((DAT_016f9598 != 0.0) || (DAT_016f959c != 0.0)) ||
         (_DAT_016f89d4 = 1, DAT_016f95a0 != 0.0)) {
        _DAT_016f89d4 = 0;
      }
    }
    uVar6 = uVar6 & 0xffffffdf;
    if (uVar6 == 0) {
      return;
    }
  }
  uVar4 = uVar6 & 0x3fc0;
  if (uVar4 != 0) {
    DAT_016f9110 = DAT_016f9110 | uVar4;
    iVar5 = 0;
    do {
      if ((uVar4 & 0x40) != 0) {
        *(undefined4 *)((int)&DAT_016f656c + iVar5) = *(undefined4 *)((int)&DAT_016f9574 + iVar5);
      }
      uVar4 = uVar4 >> 1;
      iVar5 = iVar5 + 4;
    } while (0x3f < uVar4);
    FUN_011f1130();
    uVar6 = uVar6 & 0xffffc03f;
    if (uVar6 == 0) {
      return;
    }
  }
  if ((char)(uVar6 >> 8) < '\0') {
    uVar4 = 0;
    do {
      if ((&DAT_016f85b4)[uVar4] != (&DAT_016fa3ac)[uVar4]) {
        (&DAT_016f85b4)[uVar4] = (&DAT_016fa3ac)[uVar4];
        DAT_016f9110 = DAT_016f9110 | 0x8000;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x11);
    if ((char)(DAT_016f9110 >> 8) < '\0') {
      FUN_011f1210();
    }
    uVar6 = uVar6 & 0xffff7fff;
    if (uVar6 == 0) {
      return;
    }
  }
  if ((uVar6 & 0xf0000) != 0) {
    if ((uVar6 & 0x10000) != 0) {
      DAT_016f90c0 = DAT_016f9f7c;
      DAT_016f9110 = DAT_016f9110 | 0x10000;
    }
    if ((uVar6 & 0xe0000) != 0) {
      if ((uVar6 & 0x20000) != 0) {
        _DAT_016f9170 = DAT_016f969c;
        DAT_016f9110 = DAT_016f9110 | 0x20000;
        _DAT_016f9168 = DAT_016f9694;
        _DAT_016f916c = DAT_016f9698;
      }
      if ((uVar6 & 0x40000) != 0) {
        DAT_016f9110 = DAT_016f9110 | 0x40000;
        DAT_016f5c54 = DAT_016f9594;
      }
      if ((uVar6 & 0x80000) != 0) {
        DAT_016f9110 = DAT_016f9110 | 0x80000;
        DAT_016f8d00 = DAT_016fa388;
      }
    }
  }
  return;
}
#undef DAT_016f5c40
#undef DAT_016f5c44
#undef DAT_016f5c48
#undef DAT_016f5c54
#undef DAT_016f6590
#undef DAT_016f6594
#undef DAT_016f6598
#undef DAT_016f659c
#undef DAT_016f85ac
#undef DAT_016f85b4
#undef DAT_016f8b50
#undef DAT_016f8cf4
#undef DAT_016f8d00
#undef DAT_016f90c0
#undef DAT_016f9110
#undef DAT_016f9120
#undef DAT_016f9598
#undef DAT_016f959c
#undef DAT_016f95a0
#undef DAT_016f96a0
#undef DAT_016f96a8
#undef DAT_016f96ac
#undef DAT_016f96b0
#undef DAT_016f96b4
#undef DAT_016fa380
#undef _DAT_016f89c4
#undef _DAT_016f89d4
#undef _DAT_016f9168
#undef _DAT_016f916c
#undef _DAT_016f9170
#define DAT_016f5c40 (*(float *)GIMG(0x16f5c40))
#define DAT_016f5c44 (*(float *)GIMG(0x16f5c44))
#define DAT_016f5c48 (*(float *)GIMG(0x16f5c48))
#define DAT_016f5c54 (*(float *)GIMG(0x16f5c54))
#define DAT_016f6590 (*(float *)GIMG(0x16f6590))
#define DAT_016f6594 (*(float *)GIMG(0x16f6594))
#define DAT_016f6598 (*(float *)GIMG(0x16f6598))
#define DAT_016f659c (*(float *)GIMG(0x16f659c))
#define DAT_016f85ac (*(int *)GIMG(0x16f85ac))
#define DAT_016f85b4 (*(undefined1 *)GIMG(0x16f85b4))
#define DAT_016f8b50 (*(uint *)GIMG(0x16f8b50))
#define DAT_016f8cf4 (*(undefined4 *)GIMG(0x16f8cf4))
#define DAT_016f8d00 (*(float *)GIMG(0x16f8d00))
#define DAT_016f90c0 (*(float *)GIMG(0x16f90c0))
#define DAT_016f9110 (*(uint *)GIMG(0x16f9110))
#define DAT_016f9120 (*(float * *)GIMG(0x16f9120))
#define DAT_016f9598 (*(undefined4 *)GIMG(0x16f9598))
#define DAT_016f959c (*(undefined4 *)GIMG(0x16f959c))
#define DAT_016f95a0 (*(int *)GIMG(0x16f95a0))
#define DAT_016f96a0 (*(undefined4 *)GIMG(0x16f96a0))
#define DAT_016f96a8 (*(undefined4 *)GIMG(0x16f96a8))
#define DAT_016f96ac (*(undefined4 *)GIMG(0x16f96ac))
#define DAT_016f96b0 (*(undefined4 *)GIMG(0x16f96b0))
#define DAT_016f96b4 (*(undefined4 *)GIMG(0x16f96b4))
#define DAT_016fa380 (*(undefined * *)GIMG(0x16fa380))

// FUN_011f1810 @ 0x011f1810 (SporeApp(V2).c:2234607) [global_type_by_use, vcall_this_explicit]
#undef DAT_016f9634
#define DAT_016f9634 (*(uint *)GIMG(0x16f9634))
void FUN_011f1810(void)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int local_4;
  
  local_4 = 7;
  uVar2 = 0;
  do {
    iVar4 = local_4;
    for (uVar3 = *(uint *)((int)&DAT_016f9634 + uVar2); uVar3 != 0; uVar3 = uVar3 >> 1) {
      for (; (uVar3 & 1) == 0; uVar3 = uVar3 >> ((&DAT_016fa3c0)[uVar3 & 0xff] & 0x1f)) {
        iVar4 = iVar4 + (uint)(byte)(&DAT_016fa3c0)[uVar3 & 0xff];
      }
      iVar1 = *(int *)(&DAT_016f91e0 + iVar4 * 4);
      if (iVar1 != (&DAT_016f85c8)[iVar4]) {
        (**(code **)(*DAT_016f89d0 + 0xe4))(DAT_016f89d0,iVar4,iVar1);
        (&DAT_016f85c8)[iVar4] = iVar1;
      }
      iVar4 = iVar4 + 1;
    }
    uVar2 = uVar2 + 4;
    local_4 = local_4 + 0x20;
  } while (uVar2 < 0x1c);
  return;
}
#undef DAT_016f9634
#define DAT_016f9634 (*(undefined4 *)GIMG(0x16f9634))

// FUN_011f18b0 @ 0x011f18b0 (SporeApp(V2).c:2234639)
#undef DAT_016f95a4
#define DAT_016f95a4 (*(int *)GIMG(0x16f95a4))
void FUN_011f18b0(void)
{
  undefined *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 0;
  uVar3 = DAT_016f95a4;
  do {
    puVar1 = rw_graphics_DevCapsManager_GetD3DCAPS9();
    uVar2 = FUN_011f8400(*(uint *)(puVar1 + 0xcc));
    if (uVar2 <= uVar4) {
      return;
    }
    if ((uVar3 & 1) != 0) {
      FUN_011f1280(uVar4,(&DAT_016f9650)[uVar4]);
    }
    uVar3 = uVar3 >> 1;
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x11);
  return;
}
#undef DAT_016f95a4
#define DAT_016f95a4 (*(uint *)GIMG(0x16f95a4))

// FUN_011f1900 @ 0x011f1900 (SporeApp(V2).c:2234666) [global_type_by_use, vcall_this_explicit]
#undef DAT_016f9130
#undef DAT_016f96a4
#define DAT_016f9130 (*(undefined4 *)GIMG(0x16f9130))
#define DAT_016f96a4 (*(undefined4 *)GIMG(0x16f96a4))
void FUN_011f1900(void)
{
  int iVar1;
  
  iVar1 = DAT_016f96a4;
  if (DAT_016f96a4 != DAT_016f9130) {
    if (DAT_016f96a4 != 0) {
      (**(code **)(*DAT_016f89d0 + 0x11c))(DAT_016f89d0,0,DAT_016f96a4);
      (**(code **)(*DAT_016f89d0 + 0x124))(DAT_016f89d0,0);
      DAT_016f9130 = iVar1;
      return;
    }
    (**(code **)(*DAT_016f89d0 + 0x11c))(DAT_016f89d0,0,0);
    DAT_016f9130 = iVar1;
  }
  return;
}
#undef DAT_016f9130
#undef DAT_016f96a4
#define DAT_016f9130 (*(int *)GIMG(0x16f9130))
#define DAT_016f96a4 (*(int *)GIMG(0x16f96a4))

// FUN_011f1950 @ 0x011f1950 (SporeApp(V2).c:2234687) [global_type_by_use, vcall_this_explicit]
void FUN_011f1950(void)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint local_8;
  int local_4;
  
  local_8 = 0;
  local_4 = 0;
  do {
    uVar3 = FUN_011f8400(0xffff0000);
    if (uVar3 <= local_8) {
      return;
    }
    iVar4 = 1;
    for (uVar3 = (&DAT_016f95a8)[local_8]; uVar3 != 0; uVar3 = uVar3 >> 1) {
      for (; (uVar3 & 1) == 0; uVar3 = uVar3 >> ((&DAT_016fa3c0)[uVar3 & 0xff] & 0x1f)) {
        iVar4 = iVar4 + (uint)(byte)(&DAT_016fa3c0)[uVar3 & 0xff];
      }
      iVar1 = local_4 + iVar4;
      iVar2 = *(int *)(&DAT_016f96b8 + iVar1 * 4);
      if (iVar2 != (&DAT_016f5ca0)[iVar1]) {
        (**(code **)(*DAT_016f89d0 + 0x10c))(DAT_016f89d0,local_8,iVar4,iVar2);
        (&DAT_016f5ca0)[iVar1] = iVar2;
      }
      iVar4 = iVar4 + 1;
    }
    local_8 = local_8 + 1;
    local_4 = local_4 + 0x21;
  } while (local_8 < 0x11);
  return;
}

// FUN_011f1a10 @ 0x011f1a10 (SporeApp(V2).c:2234725) [global_type_by_use, vcall_this_explicit]
#undef DAT_016fa3bd
#define DAT_016fa3bd (*(char *)GIMG(0x16fa3bd))
void FUN_011f1a10(void)
{
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint local_c;
  int local_8;
  int *local_4;
  
  local_c = 0;
  local_8 = 0;
  local_4 = &DAT_016f9fe4;
  do {
    puVar2 = rw_graphics_DevCapsManager_GetD3DCAPS9();
    uVar3 = FUN_011f8400(*(uint *)(puVar2 + 0xcc));
    if (uVar3 <= local_c) {
      return;
    }
    iVar4 = 1;
    for (uVar3 = (&DAT_016f95f0)[local_c]; uVar3 != 0; uVar3 = uVar3 >> 1) {
      for (; (uVar3 & 1) == 0; uVar3 = uVar3 >> ((&DAT_016fa3c0)[uVar3 & 0xff] & 0x1f)) {
        iVar4 = iVar4 + (uint)(byte)(&DAT_016fa3c0)[uVar3 & 0xff];
      }
      iVar1 = local_8 + iVar4;
      iVar5 = *(int *)(&DAT_016f9fc8 + iVar1 * 4);
      if ((((DAT_016fa3bd != '\0') && (iVar5 == 2)) && ((iVar4 == 6 || (iVar4 == 5)))) &&
         (*local_4 == 2)) {
        iVar5 = 3;
      }
      if (iVar5 != (&DAT_016f8d08)[iVar1]) {
        (**(code **)(*DAT_016f89d0 + 0x114))(DAT_016f89d0,local_c,iVar4,iVar5);
        (&DAT_016f8d08)[iVar1] = iVar5;
      }
      iVar4 = iVar4 + 1;
    }
    local_c = local_c + 1;
    local_8 = local_8 + 0xe;
    local_4 = local_4 + 0xe;
  } while (local_c < 0x11);
  return;
}
#undef DAT_016fa3bd
#define DAT_016fa3bd (*(undefined1 *)GIMG(0x16fa3bd))

// FUN_011f1b20 @ 0x011f1b20 (SporeApp(V2).c:2234774)
#undef DAT_016f9528
#undef DAT_016f9530
#undef DAT_016f9534
#undef DAT_016f9538
#undef DAT_016f953c
#undef DAT_016f9540
#undef DAT_016f9544
#undef DAT_016f954c
#undef DAT_016f9550
#undef DAT_016fa384
#undef DAT_016fa38c
#undef DAT_016fa390
#undef DAT_016fa394
#undef DAT_016fa398
#undef DAT_016fa39c
#undef DAT_016fa3a0
#undef DAT_016fa3a4
#undef DAT_016fa3a8
#undef _DAT_016f9548
#undef _DAT_016f9554
#undef _DAT_016f9558
#undef _DAT_016f955c
#undef _DAT_016f9560
#undef _DAT_016f9564
#undef _DAT_016f9568
#undef _DAT_016f956c
#undef _DAT_016f9570
#undef _DAT_016f9f8c
#undef _DAT_016f9f90
#undef _DAT_016f9f94
#undef _DAT_016f9f98
#undef _DAT_016f9f9c
#undef _DAT_016f9fa0
#undef _DAT_016f9fa4
#undef _DAT_016f9fa8
#undef _DAT_016f9fac
#undef _DAT_016f9fb0
#undef _DAT_016f9fb4
#undef _DAT_016f9fb8
#undef _DAT_016f9fbc
#undef _DAT_016f9fc0
#define DAT_016f9528 (*(undefined4 *)GIMG(0x16f9528))
#define DAT_016f9530 (*(uint *)GIMG(0x16f9530))
#define DAT_016f9534 (*(undefined4 *)GIMG(0x16f9534))
#define DAT_016f9538 (*(undefined4 *)GIMG(0x16f9538))
#define DAT_016f953c (*(undefined4 *)GIMG(0x16f953c))
#define DAT_016f9540 (*(undefined4 *)GIMG(0x16f9540))
#define DAT_016f9544 (*(undefined4 *)GIMG(0x16f9544))
#define DAT_016f954c (*(undefined4 *)GIMG(0x16f954c))
#define DAT_016f9550 (*(undefined4 *)GIMG(0x16f9550))
#define DAT_016fa384 (*(uint *)GIMG(0x16fa384))
#define DAT_016fa38c (*(int *)GIMG(0x16fa38c))
#define DAT_016fa390 (*(uint *)GIMG(0x16fa390))
#define DAT_016fa394 (*(uint *)GIMG(0x16fa394))
#define DAT_016fa398 (*(uint *)GIMG(0x16fa398))
#define DAT_016fa39c (*(int *)GIMG(0x16fa39c))
#define DAT_016fa3a0 (*(int *)GIMG(0x16fa3a0))
#define DAT_016fa3a4 (*(uint *)GIMG(0x16fa3a4))
#define DAT_016fa3a8 (*(int *)GIMG(0x16fa3a8))
#define _DAT_016f9548 (*(undefined4 *)GIMG(0x16f9548))
#define _DAT_016f9554 (*(undefined4 *)GIMG(0x16f9554))
#define _DAT_016f9558 (*(undefined4 *)GIMG(0x16f9558))
#define _DAT_016f955c (*(undefined4 *)GIMG(0x16f955c))
#define _DAT_016f9560 (*(undefined4 *)GIMG(0x16f9560))
#define _DAT_016f9564 (*(undefined4 *)GIMG(0x16f9564))
#define _DAT_016f9568 (*(undefined4 *)GIMG(0x16f9568))
#define _DAT_016f956c (*(undefined4 *)GIMG(0x16f956c))
#define _DAT_016f9570 (*(undefined4 *)GIMG(0x16f9570))
#define _DAT_016f9f8c (*(undefined4 *)GIMG(0x16f9f8c))
#define _DAT_016f9f90 (*(undefined4 *)GIMG(0x16f9f90))
#define _DAT_016f9f94 (*(undefined4 *)GIMG(0x16f9f94))
#define _DAT_016f9f98 (*(undefined4 *)GIMG(0x16f9f98))
#define _DAT_016f9f9c (*(undefined4 *)GIMG(0x16f9f9c))
#define _DAT_016f9fa0 (*(undefined4 *)GIMG(0x16f9fa0))
#define _DAT_016f9fa4 (*(undefined4 *)GIMG(0x16f9fa4))
#define _DAT_016f9fa8 (*(undefined4 *)GIMG(0x16f9fa8))
#define _DAT_016f9fac (*(undefined4 *)GIMG(0x16f9fac))
#define _DAT_016f9fb0 (*(undefined4 *)GIMG(0x16f9fb0))
#define _DAT_016f9fb4 (*(undefined4 *)GIMG(0x16f9fb4))
#define _DAT_016f9fb8 (*(undefined4 *)GIMG(0x16f9fb8))
#define _DAT_016f9fbc (*(undefined4 *)GIMG(0x16f9fbc))
#define _DAT_016f9fc0 (*(undefined4 *)GIMG(0x16f9fc0))
void FUN_011f1b20(void)
{
  DAT_016f9528 = 0;
  DAT_016fa38c = 0;
  DAT_016fa390 = 0;
  DAT_016fa394 = 0;
  DAT_016fa398 = 0;
  DAT_016fa39c = 0;
  DAT_016fa3a0 = 0;
  DAT_016fa3a4 = 0;
  DAT_016fa3a8 = 0;
  DAT_016fa384 = 0;
  DAT_016f9530 = 0;
  DAT_016f9f80 = 0;
  DAT_016f9534 = 0;
  DAT_016f9f84 = 0;
  DAT_016f9538 = 0;
  DAT_016f9f88 = 0;
  DAT_016f953c = 0;
  _DAT_016f9f8c = 0;
  DAT_016f9540 = 0;
  _DAT_016f9f90 = 0;
  DAT_016f9544 = 0;
  _DAT_016f9f94 = 0;
  _DAT_016f9548 = 0;
  _DAT_016f9f98 = 0;
  DAT_016f954c = 0;
  _DAT_016f9f9c = 0;
  DAT_016f9550 = 0;
  _DAT_016f9fa0 = 0;
  _DAT_016f9554 = 0;
  _DAT_016f9fa4 = 0;
  _DAT_016f9558 = 0;
  _DAT_016f9fa8 = 0;
  _DAT_016f955c = 0;
  _DAT_016f9fac = 0;
  _DAT_016f9560 = 0;
  _DAT_016f9fb0 = 0;
  _DAT_016f9564 = 0;
  _DAT_016f9fb4 = 0;
  _DAT_016f9568 = 0;
  _DAT_016f9fb8 = 0;
  _DAT_016f956c = 0;
  _DAT_016f9fbc = 0;
  _DAT_016f9570 = 0;
  _DAT_016f9fc0 = 0;
  return;
}
#undef DAT_016f9528
#undef DAT_016f9530
#undef DAT_016f9534
#undef DAT_016f9538
#undef DAT_016f953c
#undef DAT_016f9540
#undef DAT_016f9544
#undef DAT_016f954c
#undef DAT_016f9550
#undef DAT_016fa384
#undef DAT_016fa38c
#undef DAT_016fa390
#undef DAT_016fa394
#undef DAT_016fa398
#undef DAT_016fa39c
#undef DAT_016fa3a0
#undef DAT_016fa3a4
#undef DAT_016fa3a8
#undef _DAT_016f9548
#undef _DAT_016f9554
#undef _DAT_016f9558
#undef _DAT_016f955c
#undef _DAT_016f9560
#undef _DAT_016f9564
#undef _DAT_016f9568
#undef _DAT_016f956c
#undef _DAT_016f9570
#undef _DAT_016f9f8c
#undef _DAT_016f9f90
#undef _DAT_016f9f94
#undef _DAT_016f9f98
#undef _DAT_016f9f9c
#undef _DAT_016f9fa0
#undef _DAT_016f9fa4
#undef _DAT_016f9fa8
#undef _DAT_016f9fac
#undef _DAT_016f9fb0
#undef _DAT_016f9fb4
#undef _DAT_016f9fb8
#undef _DAT_016f9fbc
#undef _DAT_016f9fc0
#define DAT_016f9528 (*(uint *)GIMG(0x16f9528))
#define DAT_016f9530 (*(undefined4 *)GIMG(0x16f9530))
#define DAT_016f9534 (*(uint *)GIMG(0x16f9534))
#define DAT_016f9538 (*(uint *)GIMG(0x16f9538))
#define DAT_016f953c (*(uint *)GIMG(0x16f953c))
#define DAT_016f9540 (*(uint *)GIMG(0x16f9540))
#define DAT_016f9544 (*(uint *)GIMG(0x16f9544))
#define DAT_016f954c (*(uint *)GIMG(0x16f954c))
#define DAT_016f9550 (*(uint *)GIMG(0x16f9550))
#define DAT_016fa384 (*(undefined4 *)GIMG(0x16fa384))
#define DAT_016fa38c (*(uint *)GIMG(0x16fa38c))
#define DAT_016fa390 (*(undefined4 *)GIMG(0x16fa390))
#define DAT_016fa394 (*(undefined4 *)GIMG(0x16fa394))
#define DAT_016fa398 (*(undefined4 *)GIMG(0x16fa398))
#define DAT_016fa39c (*(uint *)GIMG(0x16fa39c))
#define DAT_016fa3a0 (*(uint *)GIMG(0x16fa3a0))
#define DAT_016fa3a4 (*(undefined4 *)GIMG(0x16fa3a4))
#define DAT_016fa3a8 (*(uint *)GIMG(0x16fa3a8))

// FUN_011f1c20 @ 0x011f1c20 (SporeApp(V2).c:2234828)
#undef DAT_016f9528
#undef DAT_016f9530
#undef DAT_016f95a4
#undef DAT_016f9634
#undef DAT_016f9638
#undef DAT_016f964c
#undef DAT_016fa384
#undef DAT_016fa38c
#undef DAT_016fa390
#undef DAT_016fa394
#undef DAT_016fa398
#undef DAT_016fa39c
#undef DAT_016fa3a0
#undef DAT_016fa3a4
#undef DAT_016fa3a8
#undef _DAT_016f963c
#undef _DAT_016f9640
#undef _DAT_016f9644
#undef _DAT_016f9648
#define DAT_016f9528 (*(undefined4 *)GIMG(0x16f9528))
#define DAT_016f9530 (*(uint *)GIMG(0x16f9530))
#define DAT_016f95a4 (*(int *)GIMG(0x16f95a4))
#define DAT_016f9634 (*(uint *)GIMG(0x16f9634))
#define DAT_016f9638 (*(uint *)GIMG(0x16f9638))
#define DAT_016f964c (*(uint *)GIMG(0x16f964c))
#define DAT_016fa384 (*(uint *)GIMG(0x16fa384))
#define DAT_016fa38c (*(int *)GIMG(0x16fa38c))
#define DAT_016fa390 (*(uint *)GIMG(0x16fa390))
#define DAT_016fa394 (*(uint *)GIMG(0x16fa394))
#define DAT_016fa398 (*(uint *)GIMG(0x16fa398))
#define DAT_016fa39c (*(int *)GIMG(0x16fa39c))
#define DAT_016fa3a0 (*(int *)GIMG(0x16fa3a0))
#define DAT_016fa3a4 (*(uint *)GIMG(0x16fa3a4))
#define DAT_016fa3a8 (*(int *)GIMG(0x16fa3a8))
#define _DAT_016f963c (*(undefined4 *)GIMG(0x16f963c))
#define _DAT_016f9640 (*(undefined4 *)GIMG(0x16f9640))
#define _DAT_016f9644 (*(undefined4 *)GIMG(0x16f9644))
#define _DAT_016f9648 (*(undefined4 *)GIMG(0x16f9648))
void FUN_011f1c20(void)
{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  uint uVar9;
  uint uVar10;
  
  if (DAT_016f9528 != 0) {
    FUN_011f1400(DAT_016f9528);
    DAT_016f9528 = 0;
  }
  DAT_016f95a4 = DAT_016fa3a8;
  if (DAT_016fa3a8 != 0) {
    FUN_011f18b0();
    DAT_016fa3a8 = 0;
  }
  if (DAT_016fa384 != 0) {
    FUN_011f1900();
    DAT_016fa384 = 0;
  }
  _DAT_016f9644 = DAT_016fa39c;
  _DAT_016f9648 = DAT_016fa3a0;
  DAT_016f964c = DAT_016fa3a4;
  DAT_016f9634 = DAT_016fa38c;
  _DAT_016f963c = DAT_016fa394;
  bVar7 = DAT_016fa3a0 != 0;
  bVar8 = DAT_016fa39c != 0;
  bVar6 = DAT_016fa398 != 0;
  bVar5 = DAT_016fa394 != 0;
  bVar4 = DAT_016fa390 != 0;
  bVar3 = DAT_016fa38c != 0;
  bVar2 = DAT_016fa3a4 != 0;
  _DAT_016f9640 = DAT_016fa398;
  DAT_016fa38c = 0;
  DAT_016f9638 = DAT_016fa390;
  DAT_016fa390 = 0;
  DAT_016fa394 = 0;
  DAT_016fa398 = 0;
  DAT_016fa39c = 0;
  DAT_016fa3a0 = 0;
  DAT_016fa3a4 = 0;
  if ((((((bVar7 || bVar8) || bVar6) || bVar5) || bVar4) || bVar3) || bVar2) {
    FUN_011f1810();
  }
  uVar10 = 0;
  uVar9 = 0;
  do {
    uVar1 = *(uint *)((int)&DAT_016f9f80 + uVar9);
    *(uint *)((int)&DAT_016f95a8 + uVar9) = uVar1;
    *(undefined4 *)((int)&DAT_016f9f80 + uVar9) = 0;
    uVar9 = uVar9 + 4;
    uVar10 = uVar10 | uVar1;
  } while (uVar9 < 0x44);
  if (uVar10 != 0) {
    FUN_011f1950();
  }
  uVar10 = 0;
  uVar9 = 0;
  do {
    uVar1 = *(uint *)((int)&DAT_016f9530 + uVar9);
    *(uint *)((int)&DAT_016f95f0 + uVar9) = uVar1;
    *(undefined4 *)((int)&DAT_016f9530 + uVar9) = 0;
    uVar9 = uVar9 + 4;
    uVar10 = uVar10 | uVar1;
  } while (uVar9 < 0x44);
  if (uVar10 != 0) {
    FUN_011f1a10();
    return;
  }
  return;
}
#undef DAT_016f9528
#undef DAT_016f9530
#undef DAT_016f95a4
#undef DAT_016f9634
#undef DAT_016f9638
#undef DAT_016f964c
#undef DAT_016fa384
#undef DAT_016fa38c
#undef DAT_016fa390
#undef DAT_016fa394
#undef DAT_016fa398
#undef DAT_016fa39c
#undef DAT_016fa3a0
#undef DAT_016fa3a4
#undef DAT_016fa3a8
#undef _DAT_016f963c
#undef _DAT_016f9640
#undef _DAT_016f9644
#undef _DAT_016f9648
#define DAT_016f9528 (*(uint *)GIMG(0x16f9528))
#define DAT_016f9530 (*(undefined4 *)GIMG(0x16f9530))
#define DAT_016f95a4 (*(uint *)GIMG(0x16f95a4))
#define DAT_016f9634 (*(undefined4 *)GIMG(0x16f9634))
#define DAT_016f9638 (*(int *)GIMG(0x16f9638))
#define DAT_016f964c (*(int *)GIMG(0x16f964c))
#define DAT_016fa384 (*(undefined4 *)GIMG(0x16fa384))
#define DAT_016fa38c (*(uint *)GIMG(0x16fa38c))
#define DAT_016fa390 (*(undefined4 *)GIMG(0x16fa390))
#define DAT_016fa394 (*(undefined4 *)GIMG(0x16fa394))
#define DAT_016fa398 (*(undefined4 *)GIMG(0x16fa398))
#define DAT_016fa39c (*(uint *)GIMG(0x16fa39c))
#define DAT_016fa3a0 (*(uint *)GIMG(0x16fa3a0))
#define DAT_016fa3a4 (*(undefined4 *)GIMG(0x16fa3a4))
#define DAT_016fa3a8 (*(uint *)GIMG(0x16fa3a8))

// FUN_011f1d70 @ 0x011f1d70 (SporeApp(V2).c:2234911) [frame]
#undef DAT_016f9528
#undef DAT_016f9530
#undef DAT_016f9534
#undef DAT_016f9538
#undef DAT_016f953c
#undef DAT_016f9540
#undef DAT_016f9544
#undef DAT_016f954c
#undef DAT_016f9550
#undef DAT_016f9634
#undef DAT_016f9638
#undef DAT_016f964c
#undef DAT_016f96a4
#undef DAT_016fa384
#undef DAT_016fa38c
#undef DAT_016fa390
#undef DAT_016fa394
#undef DAT_016fa398
#undef DAT_016fa39c
#undef DAT_016fa3a0
#undef DAT_016fa3a4
#undef DAT_016fa3a8
#undef _DAT_016f9548
#undef _DAT_016f9554
#undef _DAT_016f9558
#undef _DAT_016f955c
#undef _DAT_016f9560
#undef _DAT_016f9564
#undef _DAT_016f9568
#undef _DAT_016f956c
#undef _DAT_016f9570
#undef _DAT_016f963c
#undef _DAT_016f9640
#undef _DAT_016f9644
#undef _DAT_016f9648
#undef _DAT_016f9f8c
#undef _DAT_016f9f90
#undef _DAT_016f9f94
#undef _DAT_016f9f98
#undef _DAT_016f9f9c
#undef _DAT_016f9fa0
#undef _DAT_016f9fa4
#undef _DAT_016f9fa8
#undef _DAT_016f9fac
#undef _DAT_016f9fb0
#undef _DAT_016f9fb4
#undef _DAT_016f9fb8
#undef _DAT_016f9fbc
#undef _DAT_016f9fc0
#define DAT_016f9528 (*(undefined4 *)GIMG(0x16f9528))
#define DAT_016f9530 (*(uint *)GIMG(0x16f9530))
#define DAT_016f9534 (*(undefined4 *)GIMG(0x16f9534))
#define DAT_016f9538 (*(undefined4 *)GIMG(0x16f9538))
#define DAT_016f953c (*(undefined4 *)GIMG(0x16f953c))
#define DAT_016f9540 (*(undefined4 *)GIMG(0x16f9540))
#define DAT_016f9544 (*(undefined4 *)GIMG(0x16f9544))
#define DAT_016f954c (*(undefined4 *)GIMG(0x16f954c))
#define DAT_016f9550 (*(undefined4 *)GIMG(0x16f9550))
#define DAT_016f9634 (*(uint *)GIMG(0x16f9634))
#define DAT_016f9638 (*(uint *)GIMG(0x16f9638))
#define DAT_016f964c (*(uint *)GIMG(0x16f964c))
#define DAT_016f96a4 (*(undefined4 *)GIMG(0x16f96a4))
#define DAT_016fa384 (*(uint *)GIMG(0x16fa384))
#define DAT_016fa38c (*(int *)GIMG(0x16fa38c))
#define DAT_016fa390 (*(uint *)GIMG(0x16fa390))
#define DAT_016fa394 (*(uint *)GIMG(0x16fa394))
#define DAT_016fa398 (*(uint *)GIMG(0x16fa398))
#define DAT_016fa39c (*(int *)GIMG(0x16fa39c))
#define DAT_016fa3a0 (*(int *)GIMG(0x16fa3a0))
#define DAT_016fa3a4 (*(uint *)GIMG(0x16fa3a4))
#define DAT_016fa3a8 (*(int *)GIMG(0x16fa3a8))
#define _DAT_016f9548 (*(undefined4 *)GIMG(0x16f9548))
#define _DAT_016f9554 (*(undefined4 *)GIMG(0x16f9554))
#define _DAT_016f9558 (*(undefined4 *)GIMG(0x16f9558))
#define _DAT_016f955c (*(undefined4 *)GIMG(0x16f955c))
#define _DAT_016f9560 (*(undefined4 *)GIMG(0x16f9560))
#define _DAT_016f9564 (*(undefined4 *)GIMG(0x16f9564))
#define _DAT_016f9568 (*(undefined4 *)GIMG(0x16f9568))
#define _DAT_016f956c (*(undefined4 *)GIMG(0x16f956c))
#define _DAT_016f9570 (*(undefined4 *)GIMG(0x16f9570))
#define _DAT_016f963c (*(undefined4 *)GIMG(0x16f963c))
#define _DAT_016f9640 (*(undefined4 *)GIMG(0x16f9640))
#define _DAT_016f9644 (*(undefined4 *)GIMG(0x16f9644))
#define _DAT_016f9648 (*(undefined4 *)GIMG(0x16f9648))
#define _DAT_016f9f8c (*(undefined4 *)GIMG(0x16f9f8c))
#define _DAT_016f9f90 (*(undefined4 *)GIMG(0x16f9f90))
#define _DAT_016f9f94 (*(undefined4 *)GIMG(0x16f9f94))
#define _DAT_016f9f98 (*(undefined4 *)GIMG(0x16f9f98))
#define _DAT_016f9f9c (*(undefined4 *)GIMG(0x16f9f9c))
#define _DAT_016f9fa0 (*(undefined4 *)GIMG(0x16f9fa0))
#define _DAT_016f9fa4 (*(undefined4 *)GIMG(0x16f9fa4))
#define _DAT_016f9fa8 (*(undefined4 *)GIMG(0x16f9fa8))
#define _DAT_016f9fac (*(undefined4 *)GIMG(0x16f9fac))
#define _DAT_016f9fb0 (*(undefined4 *)GIMG(0x16f9fb0))
#define _DAT_016f9fb4 (*(undefined4 *)GIMG(0x16f9fb4))
#define _DAT_016f9fb8 (*(undefined4 *)GIMG(0x16f9fb8))
#define _DAT_016f9fbc (*(undefined4 *)GIMG(0x16f9fbc))
#define _DAT_016f9fc0 (*(undefined4 *)GIMG(0x16f9fc0))
void FUN_011f1d70(void)
{
  GHIDRA_FRAME(0x88);
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined *puVar11;
  int iVar12;
  uint uVar13;
#define local_88 GHIDRA_FARR(undefined4, [5], 0x88)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FARR(undefined4, [5], 0x44)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_011f2bf0();
  FUN_011f9560();
  uVar9 = DAT_016fa3a4;
  uVar8 = DAT_016fa3a0;
  uVar7 = DAT_016fa39c;
  uVar6 = DAT_016fa398;
  uVar5 = DAT_016fa394;
  uVar4 = DAT_016fa390;
  uVar3 = DAT_016fa38c;
  uVar1 = DAT_016f9528;
  DAT_016fa38c = 0;
  DAT_016f9634 = 0;
  DAT_016fa390 = 0;
  DAT_016f9638 = 0;
  DAT_016fa394 = 0;
  _DAT_016f963c = 0;
  DAT_016fa398 = 0;
  _DAT_016f9640 = 0;
  DAT_016fa39c = 0;
  _DAT_016f9644 = 0;
  DAT_016fa3a0 = 0;
  _DAT_016f9648 = 0;
  DAT_016fa3a4 = 0;
  DAT_016f964c = 0;
  FUN_011f0fc0();
  uVar10 = DAT_016fa3a8;
  uVar2 = DAT_016fa384;
  DAT_016fa38c = DAT_016fa38c | 0xf87fb387;
  DAT_016f9528 = DAT_016f9528 | 0xfffff;
  DAT_016fa390 = DAT_016fa390 | 0x37e200;
  DAT_016fa398 = DAT_016fa398 | 0xfe000000;
  DAT_016fa3a4 = DAT_016fa3a4 | 0x7ff;
  DAT_016fa3a0 = DAT_016fa3a0 | 0x9fffe3fb;
  DAT_016fa39c = DAT_016fa39c | 0xdffb3df7;
  DAT_016fa3a8 = 1;
  DAT_016f9650 = 0;
  DAT_016fa384 = 1;
  DAT_016f96a4 = 0;
  local_44[0] = DAT_016f9f80;
  DAT_016f95a8 = 0;
  DAT_016f9f80 = 0xee007ff;
  puVar11 = rw_graphics_DevCapsManager_GetD3DCAPS9();
  if ((char)((uint)*(undefined4 *)(puVar11 + 0x20) >> 8) < '\0') {
    DAT_016f9f80 = DAT_016f9f80 | 0x80000000;
  }
  local_88[0] = DAT_016f9530;
  DAT_016f95f0 = 0;
  DAT_016f9530 = 0x1fff;
  uVar13 = 0x84;
  iVar12 = 1;
  do {
    (&DAT_016f9650)[iVar12] = 0;
    (&DAT_016f95a8)[iVar12] = 0;
    DAT_016fa3a8 = DAT_016fa3a8 | 1 << ((byte)iVar12 & 0x1f);
    local_44[iVar12] = (&DAT_016f9f80)[iVar12];
    (&DAT_016f9f80)[iVar12] = 0xee007ff;
    if ((char)((uint)*(undefined4 *)(puVar11 + 0x20) >> 8) < '\0') {
      (&DAT_016f9f80)[iVar12] = 0x8ee007ff;
    }
    local_88[iVar12] = (&DAT_016f9530)[iVar12];
    (&DAT_016f95f0)[iVar12] = 0;
    (&DAT_016f9530)[iVar12] = 0x1fff;
    uVar13 = uVar13 + 0x84;
    iVar12 = iVar12 + 1;
  } while (uVar13 < 0x8c4);
  FUN_011f1c20();
  FUN_011f1b20();
  DAT_016f9528 = uVar1;
  DAT_016fa38c = uVar3;
  DAT_016fa390 = uVar4;
  DAT_016fa394 = uVar5;
  DAT_016fa398 = uVar6;
  DAT_016fa39c = uVar7;
  DAT_016fa3a0 = uVar8;
  DAT_016fa3a4 = uVar9;
  DAT_016fa3a8 = uVar10;
  DAT_016fa384 = uVar2;
  DAT_016f9530 = local_88[0];
  DAT_016f9534 = local_88[1];
  DAT_016f9538 = local_88[2];
  DAT_016f953c = local_88[3];
  DAT_016f9540 = local_88[4];
  DAT_016f9544 = local_74;
  _DAT_016f9548 = local_70;
  DAT_016f954c = local_6c;
  DAT_016f9550 = local_68;
  _DAT_016f9554 = local_64;
  _DAT_016f9558 = local_60;
  _DAT_016f955c = local_5c;
  _DAT_016f9560 = local_58;
  _DAT_016f9564 = local_54;
  _DAT_016f9568 = local_50;
  _DAT_016f956c = local_4c;
  _DAT_016f9570 = local_48;
  DAT_016f9f80 = local_44[0];
  DAT_016f9f84 = local_44[1];
  DAT_016f9f88 = local_44[2];
  _DAT_016f9f8c = local_44[3];
  _DAT_016f9f90 = local_44[4];
  _DAT_016f9f94 = local_30;
  _DAT_016f9f98 = local_2c;
  _DAT_016f9f9c = local_28;
  _DAT_016f9fa0 = local_24;
  _DAT_016f9fa4 = local_20;
  _DAT_016f9fa8 = local_1c;
  _DAT_016f9fac = local_18;
  _DAT_016f9fb0 = local_14;
  _DAT_016f9fb4 = local_10;
  _DAT_016f9fb8 = local_c;
  _DAT_016f9fbc = local_8;
  _DAT_016f9fc0 = local_4;
  return;
}
#undef local_88
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_30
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
#undef local_4
#undef DAT_016f9528
#undef DAT_016f9530
#undef DAT_016f9534
#undef DAT_016f9538
#undef DAT_016f953c
#undef DAT_016f9540
#undef DAT_016f9544
#undef DAT_016f954c
#undef DAT_016f9550
#undef DAT_016f9634
#undef DAT_016f9638
#undef DAT_016f964c
#undef DAT_016f96a4
#undef DAT_016fa384
#undef DAT_016fa38c
#undef DAT_016fa390
#undef DAT_016fa394
#undef DAT_016fa398
#undef DAT_016fa39c
#undef DAT_016fa3a0
#undef DAT_016fa3a4
#undef DAT_016fa3a8
#undef _DAT_016f9548
#undef _DAT_016f9554
#undef _DAT_016f9558
#undef _DAT_016f955c
#undef _DAT_016f9560
#undef _DAT_016f9564
#undef _DAT_016f9568
#undef _DAT_016f956c
#undef _DAT_016f9570
#undef _DAT_016f963c
#undef _DAT_016f9640
#undef _DAT_016f9644
#undef _DAT_016f9648
#undef _DAT_016f9f8c
#undef _DAT_016f9f90
#undef _DAT_016f9f94
#undef _DAT_016f9f98
#undef _DAT_016f9f9c
#undef _DAT_016f9fa0
#undef _DAT_016f9fa4
#undef _DAT_016f9fa8
#undef _DAT_016f9fac
#undef _DAT_016f9fb0
#undef _DAT_016f9fb4
#undef _DAT_016f9fb8
#undef _DAT_016f9fbc
#undef _DAT_016f9fc0
#define DAT_016f9528 (*(uint *)GIMG(0x16f9528))
#define DAT_016f9530 (*(undefined4 *)GIMG(0x16f9530))
#define DAT_016f9534 (*(uint *)GIMG(0x16f9534))
#define DAT_016f9538 (*(uint *)GIMG(0x16f9538))
#define DAT_016f953c (*(uint *)GIMG(0x16f953c))
#define DAT_016f9540 (*(uint *)GIMG(0x16f9540))
#define DAT_016f9544 (*(uint *)GIMG(0x16f9544))
#define DAT_016f954c (*(uint *)GIMG(0x16f954c))
#define DAT_016f9550 (*(uint *)GIMG(0x16f9550))
#define DAT_016f9634 (*(undefined4 *)GIMG(0x16f9634))
#define DAT_016f9638 (*(int *)GIMG(0x16f9638))
#define DAT_016f964c (*(int *)GIMG(0x16f964c))
#define DAT_016f96a4 (*(int *)GIMG(0x16f96a4))
#define DAT_016fa384 (*(undefined4 *)GIMG(0x16fa384))
#define DAT_016fa38c (*(uint *)GIMG(0x16fa38c))
#define DAT_016fa390 (*(undefined4 *)GIMG(0x16fa390))
#define DAT_016fa394 (*(undefined4 *)GIMG(0x16fa394))
#define DAT_016fa398 (*(undefined4 *)GIMG(0x16fa398))
#define DAT_016fa39c (*(uint *)GIMG(0x16fa39c))
#define DAT_016fa3a0 (*(uint *)GIMG(0x16fa3a0))
#define DAT_016fa3a4 (*(undefined4 *)GIMG(0x16fa3a4))
#define DAT_016fa3a8 (*(uint *)GIMG(0x16fa3a8))

// FUN_011f21a0 @ 0x011f21a0 (SporeApp(V2).c:2235072) [global_type_by_use, vcall_this_explicit]
#undef DAT_016f85b0
#undef DAT_016f89d8
#undef DAT_016f89dc
#undef DAT_016f89e0
#undef DAT_016f89e4
#undef DAT_016f89e8
#undef DAT_016f89ec
#undef DAT_016f89f0
#undef DAT_016f8af8
#undef DAT_016f8b00
#undef DAT_016f9130
#undef DAT_016f9528
#undef DAT_016f9530
#undef DAT_016f95a4
#undef DAT_016f9634
#undef DAT_016f9638
#undef DAT_016f964c
#undef DAT_016f96a4
#undef DAT_016fa384
#undef DAT_016fa38c
#undef DAT_016fa390
#undef DAT_016fa394
#undef DAT_016fa398
#undef DAT_016fa39c
#undef DAT_016fa3a0
#undef DAT_016fa3a4
#undef DAT_016fa3a8
#undef _DAT_016f963c
#undef _DAT_016f9640
#undef _DAT_016f9644
#undef _DAT_016f9648
#define DAT_016f85b0 (*(uint *)GIMG(0x16f85b0))
#define DAT_016f89d8 (*(uint *)GIMG(0x16f89d8))
#define DAT_016f89dc (*(uint *)GIMG(0x16f89dc))
#define DAT_016f89e0 (*(uint *)GIMG(0x16f89e0))
#define DAT_016f89e4 (*(uint *)GIMG(0x16f89e4))
#define DAT_016f89e8 (*(uint *)GIMG(0x16f89e8))
#define DAT_016f89ec (*(uint *)GIMG(0x16f89ec))
#define DAT_016f89f0 (*(uint *)GIMG(0x16f89f0))
#define DAT_016f8af8 (*(undefined4 *)GIMG(0x16f8af8))
#define DAT_016f8b00 (*(undefined4 *)GIMG(0x16f8b00))
#define DAT_016f9130 (*(undefined4 *)GIMG(0x16f9130))
#define DAT_016f9528 (*(undefined4 *)GIMG(0x16f9528))
#define DAT_016f9530 (*(uint *)GIMG(0x16f9530))
#define DAT_016f95a4 (*(int *)GIMG(0x16f95a4))
#define DAT_016f9634 (*(uint *)GIMG(0x16f9634))
#define DAT_016f9638 (*(uint *)GIMG(0x16f9638))
#define DAT_016f964c (*(uint *)GIMG(0x16f964c))
#define DAT_016f96a4 (*(undefined4 *)GIMG(0x16f96a4))
#define DAT_016fa384 (*(uint *)GIMG(0x16fa384))
#define DAT_016fa38c (*(int *)GIMG(0x16fa38c))
#define DAT_016fa390 (*(uint *)GIMG(0x16fa390))
#define DAT_016fa394 (*(uint *)GIMG(0x16fa394))
#define DAT_016fa398 (*(uint *)GIMG(0x16fa398))
#define DAT_016fa39c (*(int *)GIMG(0x16fa39c))
#define DAT_016fa3a0 (*(int *)GIMG(0x16fa3a0))
#define DAT_016fa3a4 (*(uint *)GIMG(0x16fa3a4))
#define DAT_016fa3a8 (*(int *)GIMG(0x16fa3a8))
#define _DAT_016f963c (*(undefined4 *)GIMG(0x16f963c))
#define _DAT_016f9640 (*(undefined4 *)GIMG(0x16f9640))
#define _DAT_016f9644 (*(undefined4 *)GIMG(0x16f9644))
#define _DAT_016f9648 (*(undefined4 *)GIMG(0x16f9648))
void FUN_011f21a0(void)
{
  uint *puVar1;
  uint *puVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  uVar5 = DAT_016f8af8 |
          DAT_016f89d8 | DAT_016f89dc | DAT_016f89e0 | DAT_016f89e4 | DAT_016f89e8 | DAT_016f89ec |
          DAT_016f89f0 | DAT_016f85b0 | DAT_016f8b00;
  uVar8 = 0;
  do {
    puVar1 = (uint *)((int)&DAT_016f8cb0 + uVar8);
    puVar2 = (uint *)((int)&DAT_016f8b58 + uVar8);
    uVar8 = uVar8 + 4;
    uVar5 = uVar5 | *puVar1 | *puVar2;
  } while (uVar8 < 0x44);
  if (uVar5 != 0) {
    uVar6 = ~DAT_016f8af8 & DAT_016f9528;
    DAT_016f9528 = DAT_016f8af8;
    DAT_016f8af8 = 0;
    uVar5 = DAT_016f89d8;
    uVar8 = DAT_016f89e4;
    uVar7 = DAT_016f89dc;
    uVar10 = DAT_016f89e0;
    if (uVar6 != 0) {
      FUN_011f1400(uVar6);
      uVar5 = DAT_016f89d8;
      uVar8 = DAT_016f89e4;
      uVar7 = DAT_016f89dc;
      uVar10 = DAT_016f89e0;
    }
    uVar6 = DAT_016f89e8;
    DAT_016f9634 = ~uVar5 & DAT_016fa38c;
    DAT_016f9638 = ~uVar7 & DAT_016fa390;
    _DAT_016f963c = ~uVar10 & DAT_016fa394;
    _DAT_016f9640 = ~uVar8 & DAT_016fa398;
    DAT_016f89d8 = 0;
    DAT_016f89dc = 0;
    DAT_016f89e0 = 0;
    DAT_016f89e4 = 0;
    DAT_016f89e8 = 0;
    _DAT_016f9644 = ~uVar6 & DAT_016fa39c;
    DAT_016fa39c = uVar6;
    _DAT_016f9648 = ~DAT_016f89ec & DAT_016fa3a0;
    DAT_016fa3a0 = DAT_016f89ec;
    DAT_016f964c = ~DAT_016f89f0 & DAT_016fa3a4;
    DAT_016fa3a4 = DAT_016f89f0;
    DAT_016f89ec = 0;
    DAT_016f89f0 = 0;
    DAT_016fa38c = uVar5;
    DAT_016fa390 = uVar7;
    DAT_016fa394 = uVar10;
    DAT_016fa398 = uVar8;
    if ((((((_DAT_016f9648 != 0 || _DAT_016f9644 != 0) || _DAT_016f9640 != 0) || _DAT_016f963c != 0)
         || DAT_016f9638 != 0) || DAT_016f9634 != 0) || DAT_016f964c != 0) {
      FUN_011f1810();
    }
    uVar5 = DAT_016fa3a8;
    uVar8 = ~DAT_016f8b00;
    DAT_016fa3a8 = DAT_016f8b00;
    DAT_016f8b00 = 0;
    if ((DAT_016fa384 == 0) || (bVar3 = true, DAT_016f85b0 != 0)) {
      bVar3 = false;
    }
    DAT_016fa384 = DAT_016f85b0;
    uVar10 = 0;
    uVar6 = 0;
    DAT_016f85b0 = 0;
    uVar7 = 0;
    DAT_016f95a4 = uVar8 & uVar5;
    do {
      uVar9 = ~*(uint *)((int)&DAT_016f8b58 + uVar7) & *(uint *)((int)&DAT_016f9f80 + uVar7);
      *(uint *)((int)&DAT_016f9f80 + uVar7) = *(uint *)((int)&DAT_016f8b58 + uVar7);
      *(uint *)((int)&DAT_016f95a8 + uVar7) = uVar9;
      uVar10 = uVar10 | uVar9;
      uVar9 = ~*(uint *)((int)&DAT_016f8cb0 + uVar7) & *(uint *)((int)&DAT_016f9530 + uVar7);
      *(uint *)((int)&DAT_016f9530 + uVar7) = *(uint *)((int)&DAT_016f8cb0 + uVar7);
      *(undefined4 *)((int)&DAT_016f8b58 + uVar7) = 0;
      *(uint *)((int)&DAT_016f95f0 + uVar7) = uVar9;
      *(undefined4 *)((int)&DAT_016f8cb0 + uVar7) = 0;
      uVar7 = uVar7 + 4;
      uVar6 = uVar6 | uVar9;
    } while (uVar7 < 0x44);
    if ((uVar8 & uVar5) != 0) {
      FUN_011f18b0();
    }
    iVar4 = DAT_016f96a4;
    if ((bVar3) && (DAT_016f96a4 != DAT_016f9130)) {
      if (DAT_016f96a4 == 0) {
        (**(code **)(*DAT_016f89d0 + 0x11c))(DAT_016f89d0,0,0);
      }
      else {
        (**(code **)(*DAT_016f89d0 + 0x11c))(DAT_016f89d0,0,DAT_016f96a4);
        (**(code **)(*DAT_016f89d0 + 0x124))(DAT_016f89d0,0);
      }
      DAT_016f9130 = iVar4;
    }
    if (uVar10 != 0) {
      FUN_011f1950();
    }
    if (uVar6 != 0) {
      FUN_011f1a10();
      return;
    }
  }
  return;
}
#undef DAT_016f85b0
#undef DAT_016f89d8
#undef DAT_016f89dc
#undef DAT_016f89e0
#undef DAT_016f89e4
#undef DAT_016f89e8
#undef DAT_016f89ec
#undef DAT_016f89f0
#undef DAT_016f8af8
#undef DAT_016f8b00
#undef DAT_016f9130
#undef DAT_016f9528
#undef DAT_016f9530
#undef DAT_016f95a4
#undef DAT_016f9634
#undef DAT_016f9638
#undef DAT_016f964c
#undef DAT_016f96a4
#undef DAT_016fa384
#undef DAT_016fa38c
#undef DAT_016fa390
#undef DAT_016fa394
#undef DAT_016fa398
#undef DAT_016fa39c
#undef DAT_016fa3a0
#undef DAT_016fa3a4
#undef DAT_016fa3a8
#undef _DAT_016f963c
#undef _DAT_016f9640
#undef _DAT_016f9644
#undef _DAT_016f9648
#define DAT_016f85b0 (*(undefined4 *)GIMG(0x16f85b0))
#define DAT_016f89d8 (*(undefined4 *)GIMG(0x16f89d8))
#define DAT_016f89dc (*(float *)GIMG(0x16f89dc))
#define DAT_016f89e0 (*(float *)GIMG(0x16f89e0))
#define DAT_016f89e4 (*(float *)GIMG(0x16f89e4))
#define DAT_016f89e8 (*(float *)GIMG(0x16f89e8))
#define DAT_016f89ec (*(float *)GIMG(0x16f89ec))
#define DAT_016f89f0 (*(float *)GIMG(0x16f89f0))
#define DAT_016f8af8 (*(uint *)GIMG(0x16f8af8))
#define DAT_016f8b00 (*(uint *)GIMG(0x16f8b00))
#define DAT_016f9130 (*(int *)GIMG(0x16f9130))
#define DAT_016f9528 (*(uint *)GIMG(0x16f9528))
#define DAT_016f9530 (*(undefined4 *)GIMG(0x16f9530))
#define DAT_016f95a4 (*(uint *)GIMG(0x16f95a4))
#define DAT_016f9634 (*(undefined4 *)GIMG(0x16f9634))
#define DAT_016f9638 (*(int *)GIMG(0x16f9638))
#define DAT_016f964c (*(int *)GIMG(0x16f964c))
#define DAT_016f96a4 (*(int *)GIMG(0x16f96a4))
#define DAT_016fa384 (*(undefined4 *)GIMG(0x16fa384))
#define DAT_016fa38c (*(uint *)GIMG(0x16fa38c))
#define DAT_016fa390 (*(undefined4 *)GIMG(0x16fa390))
#define DAT_016fa394 (*(undefined4 *)GIMG(0x16fa394))
#define DAT_016fa398 (*(undefined4 *)GIMG(0x16fa398))
#define DAT_016fa39c (*(uint *)GIMG(0x16fa39c))
#define DAT_016fa3a0 (*(uint *)GIMG(0x16fa3a0))
#define DAT_016fa3a4 (*(undefined4 *)GIMG(0x16fa3a4))
#define DAT_016fa3a8 (*(uint *)GIMG(0x16fa3a8))

// FUN_011f2480 @ 0x011f2480 (SporeApp(V2).c:2235192) [ramvar]
#undef DAT_016f922c
#undef DAT_016f9230
#undef DAT_016f923c
#undef DAT_016f9244
#undef DAT_016f924c
#undef DAT_016f94ec
#undef DAT_016f9528
#undef DAT_016f9530
#undef DAT_016f9598
#undef DAT_016f959c
#undef DAT_016f95a0
#undef DAT_016f9634
#undef DAT_016f9638
#undef DAT_016f964c
#undef DAT_016f96a0
#undef DAT_016f96a4
#undef DAT_016f96a8
#undef DAT_016f96ac
#undef DAT_016f96b0
#undef DAT_016f96b4
#undef DAT_016fa380
#undef DAT_016fa384
#undef DAT_016fa38c
#undef DAT_016fa390
#undef DAT_016fa394
#undef DAT_016fa398
#undef DAT_016fa39c
#undef DAT_016fa3a0
#undef DAT_016fa3a4
#undef DAT_016fa3a8
#undef _DAT_016f91fc
#undef _DAT_016f9204
#undef _DAT_016f921c
#undef _DAT_016f9220
#undef _DAT_016f9240
#undef _DAT_016f9248
#undef _DAT_016f9250
#undef _DAT_016f9254
#undef _DAT_016f9268
#undef _DAT_016f926c
#undef _DAT_016f9270
#undef _DAT_016f9274
#undef _DAT_016f9278
#undef _DAT_016f92a0
#undef _DAT_016f92b0
#undef _DAT_016f92b4
#undef _DAT_016f92b8
#undef _DAT_016f92bc
#undef _DAT_016f92c0
#undef _DAT_016f92c4
#undef _DAT_016f92c8
#undef _DAT_016f92cc
#undef _DAT_016f92d0
#undef _DAT_016f93e0
#undef _DAT_016f93e4
#undef _DAT_016f93e8
#undef _DAT_016f93ec
#undef _DAT_016f93f0
#undef _DAT_016f93f4
#undef _DAT_016f93f8
#undef _DAT_016f93fc
#undef _DAT_016f9400
#undef _DAT_016f9404
#undef _DAT_016f940c
#undef _DAT_016f9410
#undef _DAT_016f9414
#undef _DAT_016f9418
#undef _DAT_016f941c
#undef _DAT_016f9424
#undef _DAT_016f9428
#undef _DAT_016f942c
#undef _DAT_016f9430
#undef _DAT_016f943c
#undef _DAT_016f9440
#undef _DAT_016f9448
#undef _DAT_016f944c
#undef _DAT_016f9450
#undef _DAT_016f9454
#undef _DAT_016f9458
#undef _DAT_016f945c
#undef _DAT_016f9460
#undef _DAT_016f9464
#undef _DAT_016f9468
#undef _DAT_016f946c
#undef _DAT_016f9474
#undef _DAT_016f9478
#undef _DAT_016f947c
#undef _DAT_016f9488
#undef _DAT_016f9490
#undef _DAT_016f9494
#undef _DAT_016f9498
#undef _DAT_016f949c
#undef _DAT_016f94a0
#undef _DAT_016f94b0
#undef _DAT_016f94b4
#undef _DAT_016f94b8
#undef _DAT_016f94bc
#undef _DAT_016f94c0
#undef _DAT_016f94c4
#undef _DAT_016f94c8
#undef _DAT_016f94cc
#undef _DAT_016f94d0
#undef _DAT_016f94d4
#undef _DAT_016f94d8
#undef _DAT_016f94dc
#undef _DAT_016f94e0
#undef _DAT_016f94e8
#undef _DAT_016f94f8
#undef _DAT_016f94fc
#undef _DAT_016f9500
#undef _DAT_016f9504
#undef _DAT_016f9508
#undef _DAT_016f950c
#undef _DAT_016f9510
#undef _DAT_016f9514
#undef _DAT_016f9518
#undef _DAT_016f951c
#undef _DAT_016f9520
#undef _DAT_016f9524
#undef _DAT_016f963c
#undef _DAT_016f9640
#undef _DAT_016f9644
#undef _DAT_016f9648
#undef _DAT_016f96bc
#undef _DAT_016f96c0
#undef _DAT_016f96c4
#undef _DAT_016f96c8
#undef _DAT_016f96cc
#undef _DAT_016f96d0
#undef _DAT_016f96d4
#undef _DAT_016f96d8
#undef _DAT_016f96dc
#undef _DAT_016f96e0
#undef _DAT_016f96e4
#undef _DAT_016f9710
#undef _DAT_016f9714
#undef _DAT_016f9718
#undef _DAT_016f9720
#undef _DAT_016f9724
#undef _DAT_016f9728
#undef _DAT_016f9738
#undef _DAT_016f9fcc
#undef _DAT_016f9fd0
#undef _DAT_016f9fd4
#undef _DAT_016f9fd8
#undef _DAT_016f9fdc
#undef _DAT_016f9fe0
#undef _DAT_016f9fe8
#undef _DAT_016f9fec
#undef _DAT_016f9ff4
#undef _DAT_016f9ff8
#undef _DAT_016f9ffc
#undef _DAT_016fa4f0
#undef _DAT_016fa500
#undef _DAT_016fa510
#undef _DAT_016fa520
#undef uRam016fa4f4
#undef uRam016fa4f8
#undef uRam016fa4fc
#undef uRam016fa504
#undef uRam016fa508
#undef uRam016fa50c
#undef uRam016fa514
#undef uRam016fa518
#undef uRam016fa51c
#undef uRam016fa524
#undef uRam016fa528
#undef uRam016fa52c
#define DAT_016f922c (*(uint *)GIMG(0x16f922c))
#define DAT_016f9230 (*(int *)GIMG(0x16f9230))
#define DAT_016f923c (*(undefined4 *)GIMG(0x16f923c))
#define DAT_016f9244 (*(int *)GIMG(0x16f9244))
#define DAT_016f924c (*(int *)GIMG(0x16f924c))
#define DAT_016f94ec (*(undefined4 *)GIMG(0x16f94ec))
#define DAT_016f9528 (*(undefined4 *)GIMG(0x16f9528))
#define DAT_016f9530 (*(uint *)GIMG(0x16f9530))
#define DAT_016f9598 (*(float *)GIMG(0x16f9598))
#define DAT_016f959c (*(float *)GIMG(0x16f959c))
#define DAT_016f95a0 (*(undefined4 *)GIMG(0x16f95a0))
#define DAT_016f9634 (*(uint *)GIMG(0x16f9634))
#define DAT_016f9638 (*(uint *)GIMG(0x16f9638))
#define DAT_016f964c (*(uint *)GIMG(0x16f964c))
#define DAT_016f96a0 (*(float *)GIMG(0x16f96a0))
#define DAT_016f96a4 (*(undefined4 *)GIMG(0x16f96a4))
#define DAT_016f96a8 (*(float *)GIMG(0x16f96a8))
#define DAT_016f96ac (*(float *)GIMG(0x16f96ac))
#define DAT_016f96b0 (*(float *)GIMG(0x16f96b0))
#define DAT_016f96b4 (*(float *)GIMG(0x16f96b4))
#define DAT_016fa380 (*(undefined4 * *)GIMG(0x16fa380))
#define DAT_016fa384 (*(uint *)GIMG(0x16fa384))
#define DAT_016fa38c (*(int *)GIMG(0x16fa38c))
#define DAT_016fa390 (*(uint *)GIMG(0x16fa390))
#define DAT_016fa394 (*(uint *)GIMG(0x16fa394))
#define DAT_016fa398 (*(uint *)GIMG(0x16fa398))
#define DAT_016fa39c (*(int *)GIMG(0x16fa39c))
#define DAT_016fa3a0 (*(int *)GIMG(0x16fa3a0))
#define DAT_016fa3a4 (*(uint *)GIMG(0x16fa3a4))
#define DAT_016fa3a8 (*(int *)GIMG(0x16fa3a8))
#define _DAT_016f91fc (*(undefined4 *)GIMG(0x16f91fc))
#define _DAT_016f9204 (*(undefined4 *)GIMG(0x16f9204))
#define _DAT_016f921c (*(undefined4 *)GIMG(0x16f921c))
#define _DAT_016f9220 (*(undefined4 *)GIMG(0x16f9220))
#define _DAT_016f9240 (*(undefined4 *)GIMG(0x16f9240))
#define _DAT_016f9248 (*(undefined4 *)GIMG(0x16f9248))
#define _DAT_016f9250 (*(undefined4 *)GIMG(0x16f9250))
#define _DAT_016f9254 (*(undefined4 *)GIMG(0x16f9254))
#define _DAT_016f9268 (*(undefined4 *)GIMG(0x16f9268))
#define _DAT_016f926c (*(undefined4 *)GIMG(0x16f926c))
#define _DAT_016f9270 (*(undefined4 *)GIMG(0x16f9270))
#define _DAT_016f9274 (*(undefined4 *)GIMG(0x16f9274))
#define _DAT_016f9278 (*(undefined4 *)GIMG(0x16f9278))
#define _DAT_016f92a0 (*(undefined4 *)GIMG(0x16f92a0))
#define _DAT_016f92b0 (*(undefined4 *)GIMG(0x16f92b0))
#define _DAT_016f92b4 (*(undefined4 *)GIMG(0x16f92b4))
#define _DAT_016f92b8 (*(undefined4 *)GIMG(0x16f92b8))
#define _DAT_016f92bc (*(undefined4 *)GIMG(0x16f92bc))
#define _DAT_016f92c0 (*(undefined4 *)GIMG(0x16f92c0))
#define _DAT_016f92c4 (*(undefined4 *)GIMG(0x16f92c4))
#define _DAT_016f92c8 (*(undefined4 *)GIMG(0x16f92c8))
#define _DAT_016f92cc (*(undefined4 *)GIMG(0x16f92cc))
#define _DAT_016f92d0 (*(undefined4 *)GIMG(0x16f92d0))
#define _DAT_016f93e0 (*(undefined4 *)GIMG(0x16f93e0))
#define _DAT_016f93e4 (*(undefined4 *)GIMG(0x16f93e4))
#define _DAT_016f93e8 (*(undefined4 *)GIMG(0x16f93e8))
#define _DAT_016f93ec (*(undefined4 *)GIMG(0x16f93ec))
#define _DAT_016f93f0 (*(undefined4 *)GIMG(0x16f93f0))
#define _DAT_016f93f4 (*(undefined4 *)GIMG(0x16f93f4))
#define _DAT_016f93f8 (*(undefined4 *)GIMG(0x16f93f8))
#define _DAT_016f93fc (*(undefined4 *)GIMG(0x16f93fc))
#define _DAT_016f9400 (*(undefined4 *)GIMG(0x16f9400))
#define _DAT_016f9404 (*(undefined4 *)GIMG(0x16f9404))
#define _DAT_016f940c (*(undefined4 *)GIMG(0x16f940c))
#define _DAT_016f9410 (*(undefined4 *)GIMG(0x16f9410))
#define _DAT_016f9414 (*(undefined4 *)GIMG(0x16f9414))
#define _DAT_016f9418 (*(undefined4 *)GIMG(0x16f9418))
#define _DAT_016f941c (*(undefined4 *)GIMG(0x16f941c))
#define _DAT_016f9424 (*(undefined4 *)GIMG(0x16f9424))
#define _DAT_016f9428 (*(undefined4 *)GIMG(0x16f9428))
#define _DAT_016f942c (*(undefined4 *)GIMG(0x16f942c))
#define _DAT_016f9430 (*(undefined4 *)GIMG(0x16f9430))
#define _DAT_016f943c (*(undefined4 *)GIMG(0x16f943c))
#define _DAT_016f9440 (*(undefined4 *)GIMG(0x16f9440))
#define _DAT_016f9448 (*(undefined4 *)GIMG(0x16f9448))
#define _DAT_016f944c (*(undefined4 *)GIMG(0x16f944c))
#define _DAT_016f9450 (*(undefined4 *)GIMG(0x16f9450))
#define _DAT_016f9454 (*(undefined4 *)GIMG(0x16f9454))
#define _DAT_016f9458 (*(undefined4 *)GIMG(0x16f9458))
#define _DAT_016f945c (*(undefined4 *)GIMG(0x16f945c))
#define _DAT_016f9460 (*(undefined4 *)GIMG(0x16f9460))
#define _DAT_016f9464 (*(undefined4 *)GIMG(0x16f9464))
#define _DAT_016f9468 (*(undefined4 *)GIMG(0x16f9468))
#define _DAT_016f946c (*(undefined4 *)GIMG(0x16f946c))
#define _DAT_016f9474 (*(undefined4 *)GIMG(0x16f9474))
#define _DAT_016f9478 (*(undefined4 *)GIMG(0x16f9478))
#define _DAT_016f947c (*(undefined4 *)GIMG(0x16f947c))
#define _DAT_016f9488 (*(undefined4 *)GIMG(0x16f9488))
#define _DAT_016f9490 (*(undefined4 *)GIMG(0x16f9490))
#define _DAT_016f9494 (*(undefined4 *)GIMG(0x16f9494))
#define _DAT_016f9498 (*(undefined4 *)GIMG(0x16f9498))
#define _DAT_016f949c (*(undefined4 *)GIMG(0x16f949c))
#define _DAT_016f94a0 (*(undefined4 *)GIMG(0x16f94a0))
#define _DAT_016f94b0 (*(undefined4 *)GIMG(0x16f94b0))
#define _DAT_016f94b4 (*(undefined4 *)GIMG(0x16f94b4))
#define _DAT_016f94b8 (*(undefined4 *)GIMG(0x16f94b8))
#define _DAT_016f94bc (*(undefined4 *)GIMG(0x16f94bc))
#define _DAT_016f94c0 (*(undefined4 *)GIMG(0x16f94c0))
#define _DAT_016f94c4 (*(undefined4 *)GIMG(0x16f94c4))
#define _DAT_016f94c8 (*(undefined4 *)GIMG(0x16f94c8))
#define _DAT_016f94cc (*(undefined4 *)GIMG(0x16f94cc))
#define _DAT_016f94d0 (*(undefined4 *)GIMG(0x16f94d0))
#define _DAT_016f94d4 (*(undefined4 *)GIMG(0x16f94d4))
#define _DAT_016f94d8 (*(undefined4 *)GIMG(0x16f94d8))
#define _DAT_016f94dc (*(undefined4 *)GIMG(0x16f94dc))
#define _DAT_016f94e0 (*(undefined4 *)GIMG(0x16f94e0))
#define _DAT_016f94e8 (*(undefined4 *)GIMG(0x16f94e8))
#define _DAT_016f94f8 (*(undefined4 *)GIMG(0x16f94f8))
#define _DAT_016f94fc (*(undefined4 *)GIMG(0x16f94fc))
#define _DAT_016f9500 (*(undefined4 *)GIMG(0x16f9500))
#define _DAT_016f9504 (*(undefined4 *)GIMG(0x16f9504))
#define _DAT_016f9508 (*(undefined4 *)GIMG(0x16f9508))
#define _DAT_016f950c (*(undefined4 *)GIMG(0x16f950c))
#define _DAT_016f9510 (*(undefined4 *)GIMG(0x16f9510))
#define _DAT_016f9514 (*(undefined4 *)GIMG(0x16f9514))
#define _DAT_016f9518 (*(undefined4 *)GIMG(0x16f9518))
#define _DAT_016f951c (*(undefined4 *)GIMG(0x16f951c))
#define _DAT_016f9520 (*(undefined4 *)GIMG(0x16f9520))
#define _DAT_016f9524 (*(undefined4 *)GIMG(0x16f9524))
#define _DAT_016f963c (*(undefined4 *)GIMG(0x16f963c))
#define _DAT_016f9640 (*(undefined4 *)GIMG(0x16f9640))
#define _DAT_016f9644 (*(undefined4 *)GIMG(0x16f9644))
#define _DAT_016f9648 (*(undefined4 *)GIMG(0x16f9648))
#define _DAT_016f96bc (*(undefined4 *)GIMG(0x16f96bc))
#define _DAT_016f96c0 (*(undefined4 *)GIMG(0x16f96c0))
#define _DAT_016f96c4 (*(undefined4 *)GIMG(0x16f96c4))
#define _DAT_016f96c8 (*(undefined4 *)GIMG(0x16f96c8))
#define _DAT_016f96cc (*(undefined4 *)GIMG(0x16f96cc))
#define _DAT_016f96d0 (*(undefined4 *)GIMG(0x16f96d0))
#define _DAT_016f96d4 (*(undefined4 *)GIMG(0x16f96d4))
#define _DAT_016f96d8 (*(undefined4 *)GIMG(0x16f96d8))
#define _DAT_016f96dc (*(undefined4 *)GIMG(0x16f96dc))
#define _DAT_016f96e0 (*(undefined4 *)GIMG(0x16f96e0))
#define _DAT_016f96e4 (*(undefined4 *)GIMG(0x16f96e4))
#define _DAT_016f9710 (*(undefined4 *)GIMG(0x16f9710))
#define _DAT_016f9714 (*(undefined4 *)GIMG(0x16f9714))
#define _DAT_016f9718 (*(undefined4 *)GIMG(0x16f9718))
#define _DAT_016f9720 (*(undefined4 *)GIMG(0x16f9720))
#define _DAT_016f9724 (*(undefined4 *)GIMG(0x16f9724))
#define _DAT_016f9728 (*(undefined4 *)GIMG(0x16f9728))
#define _DAT_016f9738 (*(undefined4 *)GIMG(0x16f9738))
#define _DAT_016f9fcc (*(undefined4 *)GIMG(0x16f9fcc))
#define _DAT_016f9fd0 (*(undefined4 *)GIMG(0x16f9fd0))
#define _DAT_016f9fd4 (*(undefined4 *)GIMG(0x16f9fd4))
#define _DAT_016f9fd8 (*(undefined4 *)GIMG(0x16f9fd8))
#define _DAT_016f9fdc (*(undefined4 *)GIMG(0x16f9fdc))
#define _DAT_016f9fe0 (*(undefined4 *)GIMG(0x16f9fe0))
#define _DAT_016f9fe8 (*(undefined4 *)GIMG(0x16f9fe8))
#define _DAT_016f9fec (*(undefined4 *)GIMG(0x16f9fec))
#define _DAT_016f9ff4 (*(undefined4 *)GIMG(0x16f9ff4))
#define _DAT_016f9ff8 (*(undefined4 *)GIMG(0x16f9ff8))
#define _DAT_016f9ffc (*(undefined4 *)GIMG(0x16f9ffc))
#define _DAT_016fa4f0 (*(undefined4 *)GIMG(0x16fa4f0))
#define _DAT_016fa500 (*(undefined4 *)GIMG(0x16fa500))
#define _DAT_016fa510 (*(undefined4 *)GIMG(0x16fa510))
#define _DAT_016fa520 (*(undefined4 *)GIMG(0x16fa520))
#define uRam016fa4f4 (*(undefined4 *)GIMG(0x16fa4f4))
#define uRam016fa4f8 (*(undefined4 *)GIMG(0x16fa4f8))
#define uRam016fa4fc (*(undefined4 *)GIMG(0x16fa4fc))
#define uRam016fa504 (*(undefined4 *)GIMG(0x16fa504))
#define uRam016fa508 (*(undefined4 *)GIMG(0x16fa508))
#define uRam016fa50c (*(undefined4 *)GIMG(0x16fa50c))
#define uRam016fa514 (*(undefined4 *)GIMG(0x16fa514))
#define uRam016fa518 (*(undefined4 *)GIMG(0x16fa518))
#define uRam016fa51c (*(undefined4 *)GIMG(0x16fa51c))
#define uRam016fa524 (*(undefined4 *)GIMG(0x16fa524))
#define uRam016fa528 (*(undefined4 *)GIMG(0x16fa528))
#define uRam016fa52c (*(undefined4 *)GIMG(0x16fa52c))
void FUN_011f2480(void)
{
  undefined *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  int local_24;
  
  DAT_016f96a0 = 4;
  DAT_016f923c = 4;
  DAT_016f922c = 5;
  DAT_016f9244 = 5;
  DAT_016f9598 = 0;
  DAT_016f959c = 0;
  DAT_016f95a0 = 0;
  _DAT_016f9274 = 0x3f800000;
  DAT_016f9634 = 0;
  DAT_016f9638 = 0;
  DAT_016fa394 = 0;
  _DAT_016f963c = 0;
  _DAT_016f9640 = 0;
  _DAT_016f9644 = 0;
  _DAT_016f9648 = 0;
  DAT_016f964c = 0;
  DAT_016f9528 = 0;
  DAT_016fa380 = &DAT_016fa4f0;
  _DAT_016fa4f0 = 0x3f800000;
  uRam016fa4f4 = 0;
  uRam016fa4f8 = 0;
  uRam016fa4fc = 0;
  _DAT_016fa500 = 0;
  uRam016fa504 = 0x3f800000;
  uRam016fa508 = 0;
  uRam016fa50c = 0;
  _DAT_016fa510 = 0;
  uRam016fa514 = 0;
  uRam016fa518 = 0x3f800000;
  uRam016fa51c = 0;
  _DAT_016fa520 = 0;
  uRam016fa524 = 0;
  uRam016fa528 = 0;
  uRam016fa52c = 0x3f800000;
  DAT_016f96a8 = 0x3f800000;
  DAT_016f96ac = 0x3f800000;
  DAT_016f96b0 = 0x3f800000;
  DAT_016f96b4 = 0x3f800000;
  _DAT_016f91fc = 1;
  DAT_016f9200 = 3;
  _DAT_016f9204 = 2;
  DAT_016f9218 = 1;
  _DAT_016f921c = 0;
  _DAT_016f9220 = 1;
  DAT_016f9230 = 6;
  DAT_016f9238 = 2;
  _DAT_016f9240 = 0;
  _DAT_016f9248 = 1;
  DAT_016f924c = 0;
  _DAT_016f9250 = 0;
  _DAT_016f9254 = 0;
  _DAT_016f9268 = 0xffffffff;
  _DAT_016f926c = 0;
  _DAT_016f9270 = 0;
  DAT_016fa38c = 0xf87fb387;
  _DAT_016f9278 = 0x3f800000;
  DAT_016fa4c0 = DAT_016fa4c0 | 0xf87fb387;
  DAT_016fa4c4 = DAT_016fa4c4 | 0x3fe200;
  DAT_016fa390 = 0x3fe200;
  DAT_016fa4cc = DAT_016fa4cc | 0xfe000000;
  DAT_016fa398 = 0xfe000000;
  _DAT_016f9448 = 0x42800000;
  _DAT_016f9458 = 0x3f800000;
  _DAT_016f945c = 0;
  _DAT_016f9460 = 0;
  _DAT_016f9478 = 0x42800000;
  DAT_016fa4d0 = DAT_016fa4d0 | 0xdffb3df7;
  DAT_016fa39c = 0xdffb3df7;
  _DAT_016f9488 = 0;
  _DAT_016f94b0 = 0;
  _DAT_016f92a0 = 0;
  _DAT_016f92b0 = 0;
  _DAT_016f92b4 = 1;
  _DAT_016f92b8 = 1;
  _DAT_016f92bc = 1;
  _DAT_016f92c0 = 8;
  _DAT_016f92c4 = 0;
  _DAT_016f92c8 = 0xffffffff;
  _DAT_016f92cc = 0xffffffff;
  _DAT_016f92d0 = 0;
  _DAT_016f93e0 = 0;
  _DAT_016f93e4 = 0;
  _DAT_016f93e8 = 0;
  _DAT_016f93ec = 0;
  _DAT_016f93f0 = 0;
  _DAT_016f93f4 = 0;
  _DAT_016f93f8 = 0;
  _DAT_016f93fc = 0;
  _DAT_016f9400 = 1;
  _DAT_016f9404 = 0;
  _DAT_016f940c = 0;
  _DAT_016f9410 = 0;
  _DAT_016f9414 = 1;
  _DAT_016f9418 = 0;
  _DAT_016f941c = 0;
  _DAT_016f9424 = 0;
  _DAT_016f9428 = 0;
  _DAT_016f942c = 0;
  _DAT_016f9430 = 0;
  _DAT_016f943c = 0;
  _DAT_016f9440 = 0;
  _DAT_016f944c = 0;
  _DAT_016f9450 = 0;
  _DAT_016f9454 = 0;
  _DAT_016f9464 = 1;
  _DAT_016f9468 = 0xffffffff;
  _DAT_016f946c = 0;
  _DAT_016f9474 = 1;
  _DAT_016f947c = 0;
  DAT_016f9480 = 0xf;
  DAT_016f948c = 1;
  _DAT_016f9490 = 3;
  _DAT_016f9494 = 1;
  _DAT_016f9498 = 0;
  _DAT_016f949c = 0;
  _DAT_016f94a0 = 0;
  _DAT_016f94b4 = 0;
  _DAT_016f94d8 = 0xf;
  _DAT_016f94dc = 0xf;
  _DAT_016f94e0 = 0xf;
  _DAT_016f94b8 = 0x3f800000;
  DAT_016f94e4 = 0xffffffff;
  DAT_016fa4d4 = DAT_016fa4d4 | 0x9fffe3fb;
  _DAT_016f94bc = 0;
  DAT_016fa3a0 = 0x9fffe3fb;
  DAT_016fa4d8 = DAT_016fa4d8 | 0x7ff;
  DAT_016fa3a4 = 0x7ff;
  DAT_016fa4dc = DAT_016fa4dc | 0xee007ff;
  _DAT_016f94c0 = 0;
  _DAT_016f94c4 = 0;
  _DAT_016f94c8 = 1;
  _DAT_016f94cc = 1;
  _DAT_016f94d0 = 1;
  _DAT_016f94d4 = 8;
  _DAT_016f94e8 = 0;
  DAT_016f94ec = 0;
  _DAT_016f94f8 = 0;
  _DAT_016f94fc = 0;
  _DAT_016f9500 = 0;
  _DAT_016f9504 = 0;
  _DAT_016f9508 = 0;
  _DAT_016f950c = 0;
  _DAT_016f9510 = 0;
  _DAT_016f9514 = 0;
  _DAT_016f9518 = 0;
  _DAT_016f951c = 2;
  _DAT_016f9520 = 1;
  _DAT_016f9524 = 1;
  DAT_016fa3a8 = 1;
  DAT_016f9650 = 0;
  DAT_016fa384 = 1;
  DAT_016f96a4 = 0;
  DAT_016f95a8 = 0;
  _DAT_016f96bc = 2;
  _DAT_016f96c0 = 0;
  _DAT_016f96c4 = 1;
  _DAT_016f96c8 = 2;
  _DAT_016f96cc = 0;
  _DAT_016f96d0 = 1;
  _DAT_016f96d4 = 0;
  _DAT_016f96d8 = 0;
  _DAT_016f96dc = 0;
  _DAT_016f96e0 = 0;
  _DAT_016f96e4 = 0;
  _DAT_016f9710 = 0;
  _DAT_016f9714 = 0;
  _DAT_016f9718 = 0;
  _DAT_016f9720 = 1;
  _DAT_016f9724 = 1;
  DAT_016f9f80 = 0xee007ff;
  _DAT_016f9728 = 1;
  puVar1 = rw_graphics_DevCapsManager_GetD3DCAPS9();
  if ((char)((uint)*(undefined4 *)(puVar1 + 0x20) >> 8) < '\0') {
    DAT_016f9f80 = DAT_016f9f80 | 0x80000000;
    DAT_016fa4dc = DAT_016fa4dc | 0x80000000;
    _DAT_016f9738 = 0;
  }
  DAT_016fa4e0 = DAT_016fa4e0 | 0x1fff;
  DAT_016f95f0 = 0;
  _DAT_016f9fcc = 1;
  _DAT_016f9fd0 = 1;
  _DAT_016f9fd4 = 1;
  _DAT_016f9fd8 = 0;
  _DAT_016f9fdc = 1;
  _DAT_016f9fe0 = 1;
  DAT_016f9fe4 = 0;
  _DAT_016f9fe8 = 0;
  _DAT_016f9fec = 0;
  DAT_016f9ff0 = 1;
  _DAT_016f9ff4 = 0;
  _DAT_016f9ff8 = 0;
  DAT_016f9530 = 0x1fff;
  _DAT_016f9ffc = 0x100;
  local_24 = 1;
  puVar3 = &DAT_016fa008;
  uVar2 = 0x84;
  do {
    *(undefined4 *)(&DAT_016f96bc + uVar2) = 1;
    *(undefined4 *)(&DAT_016f96c0 + uVar2) = 0;
    *(undefined4 *)(&DAT_016f96c4 + uVar2) = 1;
    *(undefined4 *)(&DAT_016f96c8 + uVar2) = 1;
    *(undefined4 *)(&DAT_016f96cc + uVar2) = 0;
    *(undefined4 *)(&DAT_016f96d0 + uVar2) = 1;
    *(undefined4 *)(&DAT_016f96d4 + uVar2) = 0;
    *(undefined4 *)(&DAT_016f96d8 + uVar2) = 0;
    *(undefined4 *)(&DAT_016f96dc + uVar2) = 0;
    DAT_016fa3a8 = DAT_016fa3a8 | 1 << ((byte)local_24 & 0x1f);
    *(undefined4 *)(&DAT_016f96e0 + uVar2) = 0;
    *(int *)(&DAT_016f96e4 + uVar2) = local_24;
    *(undefined4 *)(&DAT_016f9710 + uVar2) = 0;
    *(undefined4 *)(&DAT_016f9714 + uVar2) = 0;
    *(undefined4 *)(&DAT_016f9718 + uVar2) = 0;
    *(undefined4 *)(&DAT_016f9720 + uVar2) = 1;
    *(undefined4 *)(&DAT_016f9724 + uVar2) = 1;
    (&DAT_016f9650)[local_24] = 0;
    (&DAT_016f95a8)[local_24] = 0;
    (&DAT_016f9f80)[local_24] = 0xee007ff;
    *(undefined4 *)(&DAT_016f9728 + uVar2) = 1;
    if ((puVar1[0x21] & 0x80) != 0) {
      (&DAT_016f9f80)[local_24] = 0x8ee007ff;
      *(undefined4 *)(&DAT_016f9738 + uVar2) = 0;
    }
    puVar3[-1] = 1;
    *puVar3 = 1;
    puVar3[1] = 1;
    puVar3[2] = 0;
    puVar3[3] = 1;
    puVar3[4] = 1;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[8] = 1;
    puVar3[9] = 0;
    puVar3[10] = 0;
    (&DAT_016f95f0)[local_24] = 0;
    (&DAT_016f9530)[local_24] = 0x1fff;
    puVar3[0xb] = 0x100;
    local_24 = local_24 + 1;
    uVar2 = uVar2 + 0x84;
    puVar3 = puVar3 + 0xe;
  } while (uVar2 < 0x8c4);
  DAT_016f9594 = 0;
  DAT_016f9f7c = 0;
  DAT_016fa388 = 0x3f800000;
  DAT_016f9694 = 0x3f800000;
  DAT_016f9698 = 0x3f800000;
  DAT_016f969c = 0x3f800000;
  FUN_011f1c20();
  FUN_011f1b20();
  return;
}
#undef DAT_016f922c
#undef DAT_016f9230
#undef DAT_016f923c
#undef DAT_016f9244
#undef DAT_016f924c
#undef DAT_016f94ec
#undef DAT_016f9528
#undef DAT_016f9530
#undef DAT_016f9598
#undef DAT_016f959c
#undef DAT_016f95a0
#undef DAT_016f9634
#undef DAT_016f9638
#undef DAT_016f964c
#undef DAT_016f96a0
#undef DAT_016f96a4
#undef DAT_016f96a8
#undef DAT_016f96ac
#undef DAT_016f96b0
#undef DAT_016f96b4
#undef DAT_016fa380
#undef DAT_016fa384
#undef DAT_016fa38c
#undef DAT_016fa390
#undef DAT_016fa394
#undef DAT_016fa398
#undef DAT_016fa39c
#undef DAT_016fa3a0
#undef DAT_016fa3a4
#undef DAT_016fa3a8
#undef _DAT_016f91fc
#undef _DAT_016f9204
#undef _DAT_016f921c
#undef _DAT_016f9220
#undef _DAT_016f9240
#undef _DAT_016f9248
#undef _DAT_016f9250
#undef _DAT_016f9254
#undef _DAT_016f9268
#undef _DAT_016f926c
#undef _DAT_016f9270
#undef _DAT_016f9274
#undef _DAT_016f9278
#undef _DAT_016f92a0
#undef _DAT_016f92b0
#undef _DAT_016f92b4
#undef _DAT_016f92b8
#undef _DAT_016f92bc
#undef _DAT_016f92c0
#undef _DAT_016f92c4
#undef _DAT_016f92c8
#undef _DAT_016f92cc
#undef _DAT_016f92d0
#undef _DAT_016f93e0
#undef _DAT_016f93e4
#undef _DAT_016f93e8
#undef _DAT_016f93ec
#undef _DAT_016f93f0
#undef _DAT_016f93f4
#undef _DAT_016f93f8
#undef _DAT_016f93fc
#undef _DAT_016f9400
#undef _DAT_016f9404
#undef _DAT_016f940c
#undef _DAT_016f9410
#undef _DAT_016f9414
#undef _DAT_016f9418
#undef _DAT_016f941c
#undef _DAT_016f9424
#undef _DAT_016f9428
#undef _DAT_016f942c
#undef _DAT_016f9430
#undef _DAT_016f943c
#undef _DAT_016f9440
#undef _DAT_016f9448
#undef _DAT_016f944c
#undef _DAT_016f9450
#undef _DAT_016f9454
#undef _DAT_016f9458
#undef _DAT_016f945c
#undef _DAT_016f9460
#undef _DAT_016f9464
#undef _DAT_016f9468
#undef _DAT_016f946c
#undef _DAT_016f9474
#undef _DAT_016f9478
#undef _DAT_016f947c
#undef _DAT_016f9488
#undef _DAT_016f9490
#undef _DAT_016f9494
#undef _DAT_016f9498
#undef _DAT_016f949c
#undef _DAT_016f94a0
#undef _DAT_016f94b0
#undef _DAT_016f94b4
#undef _DAT_016f94b8
#undef _DAT_016f94bc
#undef _DAT_016f94c0
#undef _DAT_016f94c4
#undef _DAT_016f94c8
#undef _DAT_016f94cc
#undef _DAT_016f94d0
#undef _DAT_016f94d4
#undef _DAT_016f94d8
#undef _DAT_016f94dc
#undef _DAT_016f94e0
#undef _DAT_016f94e8
#undef _DAT_016f94f8
#undef _DAT_016f94fc
#undef _DAT_016f9500
#undef _DAT_016f9504
#undef _DAT_016f9508
#undef _DAT_016f950c
#undef _DAT_016f9510
#undef _DAT_016f9514
#undef _DAT_016f9518
#undef _DAT_016f951c
#undef _DAT_016f9520
#undef _DAT_016f9524
#undef _DAT_016f963c
#undef _DAT_016f9640
#undef _DAT_016f9644
#undef _DAT_016f9648
#undef _DAT_016f96bc
#undef _DAT_016f96c0
#undef _DAT_016f96c4
#undef _DAT_016f96c8
#undef _DAT_016f96cc
#undef _DAT_016f96d0
#undef _DAT_016f96d4
#undef _DAT_016f96d8
#undef _DAT_016f96dc
#undef _DAT_016f96e0
#undef _DAT_016f96e4
#undef _DAT_016f9710
#undef _DAT_016f9714
#undef _DAT_016f9718
#undef _DAT_016f9720
#undef _DAT_016f9724
#undef _DAT_016f9728
#undef _DAT_016f9738
#undef _DAT_016f9fcc
#undef _DAT_016f9fd0
#undef _DAT_016f9fd4
#undef _DAT_016f9fd8
#undef _DAT_016f9fdc
#undef _DAT_016f9fe0
#undef _DAT_016f9fe8
#undef _DAT_016f9fec
#undef _DAT_016f9ff4
#undef _DAT_016f9ff8
#undef _DAT_016f9ffc
#undef _DAT_016fa4f0
#undef _DAT_016fa500
#undef _DAT_016fa510
#undef _DAT_016fa520
#undef uRam016fa4f4
#undef uRam016fa4f8
#undef uRam016fa4fc
#undef uRam016fa504
#undef uRam016fa508
#undef uRam016fa50c
#undef uRam016fa514
#undef uRam016fa518
#undef uRam016fa51c
#undef uRam016fa524
#undef uRam016fa528
#undef uRam016fa52c
#define DAT_016f922c (*(undefined4 *)GIMG(0x16f922c))
#define DAT_016f9230 (*(undefined4 *)GIMG(0x16f9230))
#define DAT_016f923c (*(int *)GIMG(0x16f923c))
#define DAT_016f9244 (*(undefined4 *)GIMG(0x16f9244))
#define DAT_016f924c (*(undefined4 *)GIMG(0x16f924c))
#define DAT_016f94ec (*(float *)GIMG(0x16f94ec))
#define DAT_016f9528 (*(uint *)GIMG(0x16f9528))
#define DAT_016f9530 (*(undefined4 *)GIMG(0x16f9530))
#define DAT_016f9598 (*(undefined4 *)GIMG(0x16f9598))
#define DAT_016f959c (*(undefined4 *)GIMG(0x16f959c))
#define DAT_016f95a0 (*(int *)GIMG(0x16f95a0))
#define DAT_016f9634 (*(undefined4 *)GIMG(0x16f9634))
#define DAT_016f9638 (*(int *)GIMG(0x16f9638))
#define DAT_016f964c (*(int *)GIMG(0x16f964c))
#define DAT_016f96a0 (*(undefined4 *)GIMG(0x16f96a0))
#define DAT_016f96a4 (*(int *)GIMG(0x16f96a4))
#define DAT_016f96a8 (*(undefined4 *)GIMG(0x16f96a8))
#define DAT_016f96ac (*(undefined4 *)GIMG(0x16f96ac))
#define DAT_016f96b0 (*(undefined4 *)GIMG(0x16f96b0))
#define DAT_016f96b4 (*(undefined4 *)GIMG(0x16f96b4))
#define DAT_016fa380 (*(undefined * *)GIMG(0x16fa380))
#define DAT_016fa384 (*(undefined4 *)GIMG(0x16fa384))
#define DAT_016fa38c (*(uint *)GIMG(0x16fa38c))
#define DAT_016fa390 (*(undefined4 *)GIMG(0x16fa390))
#define DAT_016fa394 (*(undefined4 *)GIMG(0x16fa394))
#define DAT_016fa398 (*(undefined4 *)GIMG(0x16fa398))
#define DAT_016fa39c (*(uint *)GIMG(0x16fa39c))
#define DAT_016fa3a0 (*(uint *)GIMG(0x16fa3a0))
#define DAT_016fa3a4 (*(undefined4 *)GIMG(0x16fa3a4))
#define DAT_016fa3a8 (*(uint *)GIMG(0x16fa3a8))

// FUN_011f2bb0 @ 0x011f2bb0 (SporeApp(V2).c:2235454)
undefined4 FUN_011f2bb0(void)
{
  FUN_011f13c0();
  FUN_011f2480();
  return 1;
}
