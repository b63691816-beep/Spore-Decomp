/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x012f6650 (9 insns) */
uint FUN_012f6650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x164b28cu)));
  eax = (uint)(FUN_00572590(ecx));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13eb188u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b28cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13eb184u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b290u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13eb180u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b294u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f6690 (9 insns) */
uint FUN_012f6690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x164b4e8u)));
  eax = (uint)(FUN_00572590(ecx));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13eb194u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b4e8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13eb190u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b4ecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13eb18cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b4f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f66d0 (3 insns) */
uint FUN_012f66d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15426f4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b3c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f66f0 (13 insns) */
uint FUN_012f66f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  ghidra_xmm xm[8];
  esp = (uint)&stk[67]; stk[67] = 0u;
  eax = (uint)((esp - 0x8u));
  esp -= 0x8u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00401160(*(uint *)esp));
  esp += 0x4u;
  ecx = (uint)(((uint)GIMG(0x164b4e0u)));
  eax = (uint)(FUN_00572590(ecx));
  xm[0].u[0] = *(uint *)(esp); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b4e0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b4e4u)) = xm[0].u[0];
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f6730 (13 insns) */
uint FUN_012f6730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  ghidra_xmm xm[8];
  esp = (uint)&stk[67]; stk[67] = 0u;
  eax = (uint)((esp - 0x8u));
  esp -= 0x8u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00401190(*(uint *)esp));
  esp += 0x4u;
  ecx = (uint)(((uint)GIMG(0x164b45cu)));
  eax = (uint)(FUN_00572590(ecx));
  xm[0].u[0] = *(uint *)(esp); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b45cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b460u)) = xm[0].u[0];
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f6770 (15 insns) */
uint FUN_012f6770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  eax = (uint)((esp - 0xcu));
  esp -= 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_004011c0(*(uint *)esp));
  esp += 0x4u;
  ecx = (uint)(((uint)GIMG(0x164b250u)));
  eax = (uint)(FUN_00572590(ecx));
  xm[0].u[0] = *(uint *)(esp); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b250u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b254u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b258u)) = xm[0].u[0];
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f67c0 (15 insns) */
uint FUN_012f67c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  eax = (uint)((esp - 0xcu));
  esp -= 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00401200(*(uint *)esp));
  esp += 0x4u;
  ecx = (uint)(((uint)GIMG(0x164b244u)));
  eax = (uint)(FUN_00572590(ecx));
  xm[0].u[0] = *(uint *)(esp); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b244u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b248u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b24cu)) = xm[0].u[0];
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f6810 (15 insns) */
uint FUN_012f6810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  eax = (uint)((esp - 0xcu));
  esp -= 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00401240(*(uint *)esp));
  esp += 0x4u;
  ecx = (uint)(((uint)GIMG(0x164b34cu)));
  eax = (uint)(FUN_00572590(ecx));
  xm[0].u[0] = *(uint *)(esp); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b34cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b350u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b354u)) = xm[0].u[0];
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f6860 (15 insns) */
uint FUN_012f6860(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  eax = (uint)((esp - 0xcu));
  esp -= 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00401280(*(uint *)esp));
  esp += 0x4u;
  ecx = (uint)(((uint)GIMG(0x164b43cu)));
  eax = (uint)(FUN_00572590(ecx));
  xm[0].u[0] = *(uint *)(esp); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b43cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b440u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b444u)) = xm[0].u[0];
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f68b0 (15 insns) */
uint FUN_012f68b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  eax = (uint)((esp - 0xcu));
  esp -= 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_004012c0(*(uint *)esp));
  esp += 0x4u;
  ecx = (uint)(((uint)GIMG(0x164b234u)));
  eax = (uint)(FUN_00572590(ecx));
  xm[0].u[0] = *(uint *)(esp); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b234u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b238u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b23cu)) = xm[0].u[0];
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f6900 (17 insns) */
uint FUN_012f6900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  ghidra_xmm xm[8];
  esp = (uint)&stk[69]; stk[69] = 0u;
  eax = (uint)((esp - 0x10u));
  esp -= 0x10u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00401300(*(uint *)esp));
  esp += 0x4u;
  ecx = (uint)(((uint)GIMG(0x164b2b4u)));
  eax = (uint)(FUN_00572590(ecx));
  xm[0].u[0] = *(uint *)(esp); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b2b4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b2b8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b2bcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b2c0u)) = xm[0].u[0];
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f6960 (17 insns) */
uint FUN_012f6960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  ghidra_xmm xm[8];
  esp = (uint)&stk[69]; stk[69] = 0u;
  eax = (uint)((esp - 0x10u));
  esp -= 0x10u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00401350(*(uint *)esp));
  esp += 0x4u;
  ecx = (uint)(((uint)GIMG(0x164b4f4u)));
  eax = (uint)(FUN_00572590(ecx));
  xm[0].u[0] = *(uint *)(esp); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b4f4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b4f8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b4fcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b500u)) = xm[0].u[0];
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f69c0 (17 insns) */
uint FUN_012f69c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  ghidra_xmm xm[8];
  esp = (uint)&stk[69]; stk[69] = 0u;
  eax = (uint)((esp - 0x10u));
  esp -= 0x10u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_004013a0(*(uint *)esp));
  esp += 0x4u;
  ecx = (uint)(((uint)GIMG(0x164b4a8u)));
  eax = (uint)(FUN_00572590(ecx));
  xm[0].u[0] = *(uint *)(esp); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b4a8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b4acu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b4b0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b4b4u)) = xm[0].u[0];
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f6a20 (17 insns) */
uint FUN_012f6a20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  ghidra_xmm xm[8];
  esp = (uint)&stk[69]; stk[69] = 0u;
  eax = (uint)((esp - 0x10u));
  esp -= 0x10u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00401850(*(uint *)esp));
  esp += 0x4u;
  ecx = (uint)(((uint)GIMG(0x164b310u)));
  eax = (uint)(FUN_00572590(ecx));
  xm[0].u[0] = *(uint *)(esp); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b310u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b314u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b318u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b31cu)) = xm[0].u[0];
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f6a80 (17 insns) */
uint FUN_012f6a80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  ghidra_xmm xm[8];
  esp = (uint)&stk[69]; stk[69] = 0u;
  eax = (uint)((esp - 0x10u));
  esp -= 0x10u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_004013f0(*(uint *)esp));
  esp += 0x4u;
  ecx = (uint)(((uint)GIMG(0x164b27cu)));
  eax = (uint)(FUN_00572590(ecx));
  xm[0].u[0] = *(uint *)(esp); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b27cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b280u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b284u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b288u)) = xm[0].u[0];
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f6ae0 (17 insns) */
uint FUN_012f6ae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  ghidra_xmm xm[8];
  esp = (uint)&stk[69]; stk[69] = 0u;
  eax = (uint)((esp - 0x10u));
  esp -= 0x10u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00401440(*(uint *)esp));
  esp += 0x4u;
  ecx = (uint)(((uint)GIMG(0x164b320u)));
  eax = (uint)(FUN_00572590(ecx));
  xm[0].u[0] = *(uint *)(esp); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b320u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b324u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b328u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b32cu)) = xm[0].u[0];
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f6c40 (17 insns) */
uint FUN_012f6c40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  ghidra_xmm xm[8];
  esp = (uint)&stk[69]; stk[69] = 0u;
  eax = (uint)((esp - 0x10u));
  esp -= 0x10u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00401850(*(uint *)esp));
  esp += 0x4u;
  ecx = (uint)(((uint)GIMG(0x164b510u)));
  eax = (uint)(FUN_00572590(ecx));
  xm[0].u[0] = *(uint *)(esp); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b510u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b514u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b518u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b51cu)) = xm[0].u[0];
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f6ca0 (17 insns) */
uint FUN_012f6ca0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  ghidra_xmm xm[8];
  esp = (uint)&stk[69]; stk[69] = 0u;
  eax = (uint)((esp - 0x10u));
  esp -= 0x10u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_004013f0(*(uint *)esp));
  esp += 0x4u;
  ecx = (uint)(((uint)GIMG(0x164b3d4u)));
  eax = (uint)(FUN_00572590(ecx));
  xm[0].u[0] = *(uint *)(esp); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b3d4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b3d8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b3dcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b3e0u)) = xm[0].u[0];
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f6d00 (4 insns) */
uint FUN_012f6d00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x164b244u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x164b3c8u)));
  eax = (uint)(FUN_004098a0(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f6d10 (4 insns) */
uint FUN_012f6d10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x164b34cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x164b340u)));
  eax = (uint)(FUN_004098a0(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f6d20 (4 insns) */
uint FUN_012f6d20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x164b250u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x164b36cu)));
  eax = (uint)(FUN_004098a0(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f7010 (3 insns) */
uint FUN_012f7010(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x154284cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b620u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f7200 (7 insns) */
uint FUN_012f7200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15429acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b624u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15429b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b628u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15429b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b62cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f7240 (7 insns) */
uint FUN_012f7240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15429b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b5e0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15429bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b5e4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15429c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b5e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f7280 (7 insns) */
uint FUN_012f7280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15429a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b5f0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15429a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b5f4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15429a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b5f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f72c0 (3 insns) */
uint FUN_012f72c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1542a34u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b778u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f74b0 (7 insns) */
uint FUN_012f74b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1542b94u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b77cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1542b98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b780u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1542b9cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b784u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f74f0 (7 insns) */
uint FUN_012f74f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1542ba0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b738u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1542ba4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b73cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1542ba8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b740u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f7530 (7 insns) */
uint FUN_012f7530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1542b88u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b748u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1542b8cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b74cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1542b90u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b750u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f75c0 (3 insns) */
uint FUN_012f75c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1542c64u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b8d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f77b0 (7 insns) */
uint FUN_012f77b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1542dc4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b8d4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1542dc8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b8d8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1542dccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b8dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f77f0 (7 insns) */
uint FUN_012f77f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1542dd0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b890u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1542dd4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b894u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1542dd8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b898u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f7830 (7 insns) */
uint FUN_012f7830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1542db8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b8a0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1542dbcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b8a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1542dc0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b8a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f7870 (3 insns) */
uint FUN_012f7870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1542e4cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ba28u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f7a60 (7 insns) */
uint FUN_012f7a60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1542facu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ba2cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1542fb0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ba30u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1542fb4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ba34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f7aa0 (7 insns) */
uint FUN_012f7aa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1542fb8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b9e8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1542fbcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b9ecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1542fc0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b9f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f7ae0 (7 insns) */
uint FUN_012f7ae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1542fa0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b9f8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1542fa4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164b9fcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1542fa8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ba00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f7b20 (3 insns) */
uint FUN_012f7b20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1543034u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164bb80u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f7d10 (7 insns) */
uint FUN_012f7d10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1543194u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164bb84u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1543198u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164bb88u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x154319cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164bb8cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f7d50 (7 insns) */
uint FUN_012f7d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15431a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164bb40u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15431a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164bb44u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15431a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164bb48u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f7d90 (7 insns) */
uint FUN_012f7d90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1543188u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164bb50u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x154318cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164bb54u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1543190u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164bb58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f7dd0 (3 insns) */
uint FUN_012f7dd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x154321cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164bcdcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f7fc0 (7 insns) */
uint FUN_012f7fc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x154337cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164bce0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1543380u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164bce4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1543384u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164bce8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f8000 (7 insns) */
uint FUN_012f8000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1543388u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164bc5cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x154338cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164bc60u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1543390u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164bc64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f8040 (7 insns) */
uint FUN_012f8040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1543370u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164bcacu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1543374u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164bcb0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1543378u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164bcb4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f8080 (4 insns) */
uint FUN_012f8080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0340)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f8090 (4 insns) */
uint FUN_012f8090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0350)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f80a0 (4 insns) */
uint FUN_012f80a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0360)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f80b0 (4 insns) */
uint FUN_012f80b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0370)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f80c0 (4 insns) */
uint FUN_012f80c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0380)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f80d0 (4 insns) */
uint FUN_012f80d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0390)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f80e0 (4 insns) */
uint FUN_012f80e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c03a0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f80f0 (4 insns) */
uint FUN_012f80f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c03b0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f8100 (4 insns) */
uint FUN_012f8100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c03c0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f8110 (4 insns) */
uint FUN_012f8110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c03d0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f8120 (4 insns) */
uint FUN_012f8120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c03e0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f8130 (4 insns) */
uint FUN_012f8130(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c03f0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f8140 (4 insns) */
uint FUN_012f8140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0400)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f8150 (4 insns) */
uint FUN_012f8150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0410)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f8160 (4 insns) */
uint FUN_012f8160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0420)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f8170 (4 insns) */
uint FUN_012f8170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0430)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f8180 (4 insns) */
uint FUN_012f8180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0440)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f8190 (4 insns) */
uint FUN_012f8190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0450)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f81a0 (4 insns) */
uint FUN_012f81a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0460)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f81b0 (4 insns) */
uint FUN_012f81b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0470)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f81c0 (4 insns) */
uint FUN_012f81c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0480)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f81d0 (4 insns) */
uint FUN_012f81d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0490)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f81e0 (4 insns) */
uint FUN_012f81e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c04a0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f81f0 (4 insns) */
uint FUN_012f81f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c04b0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f8200 (4 insns) */
uint FUN_012f8200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c04c0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f8210 (4 insns) */
uint FUN_012f8210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c04d0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f8220 (4 insns) */
uint FUN_012f8220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c04e0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f8230 (4 insns) */
uint FUN_012f8230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c04f0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f8240 (4 insns) */
uint FUN_012f8240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0500)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f8250 (3 insns) */
uint FUN_012f8250(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15435c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164be60u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f8440 (7 insns) */
uint FUN_012f8440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1543724u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164be64u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1543728u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164be68u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x154372cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164be6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f8480 (7 insns) */
uint FUN_012f8480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1543730u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164be20u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1543734u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164be24u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1543738u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164be28u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f84c0 (7 insns) */
uint FUN_012f84c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1543718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164be30u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x154371cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164be34u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1543720u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164be38u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f8500 (3 insns) */
uint FUN_012f8500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15438f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164bff0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f86f0 (7 insns) */
uint FUN_012f86f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1543a4cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164bff4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1543a50u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164bff8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1543a54u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164bffcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f8730 (7 insns) */
uint FUN_012f8730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1543a58u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164bfb0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1543a5cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164bfb4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1543a60u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164bfb8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f8770 (7 insns) */
uint FUN_012f8770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1543a40u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164bfc0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1543a44u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164bfc4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1543a48u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164bfc8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f87b0 (3 insns) */
uint FUN_012f87b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1543c14u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c1c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f89a0 (7 insns) */
uint FUN_012f89a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1543d74u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c1c4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1543d78u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c1c8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1543d7cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c1ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f89e0 (7 insns) */
uint FUN_012f89e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1543d80u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c180u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1543d84u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c184u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1543d88u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c188u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f8a20 (7 insns) */
uint FUN_012f8a20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1543d68u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c190u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1543d6cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c194u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1543d70u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c198u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f8a60 (3 insns) */
uint FUN_012f8a60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1543e00u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c320u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f8a80 (4 insns) */
uint FUN_012f8a80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164c258u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164c25cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f8aa0 (4 insns) */
uint FUN_012f8aa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c26cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164c270u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f8ac0 (6 insns) */
uint FUN_012f8ac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c298u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164c29cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164c2a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f8af0 (6 insns) */
uint FUN_012f8af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c2a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164c2a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164c2acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f8b20 (6 insns) */
uint FUN_012f8b20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164c260u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164c264u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c268u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f8b50 (5 insns) */
uint FUN_012f8b50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164c288u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164c28cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164c290u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f8b70 (5 insns) */
uint FUN_012f8b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c238u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164c23cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164c240u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f8ba0 (7 insns) */
uint FUN_012f8ba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c310u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164c314u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164c318u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164c31cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f8bd0 (7 insns) */
uint FUN_012f8bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c278u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164c27cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164c280u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164c284u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f8c00 (7 insns) */
uint FUN_012f8c00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c2c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164c2c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164c2c8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164c2ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f8c30 (7 insns) */
uint FUN_012f8c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164c244u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164c248u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164c24cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c250u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f8c60 (6 insns) */
uint FUN_012f8c60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164c2b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164c2b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164c2b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164c2bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f8c90 (6 insns) */
uint FUN_012f8c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c324u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164c328u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164c32cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164c330u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f8cc0 (12 insns) */
uint FUN_012f8cc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c338u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164c33cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164c340u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164c344u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164c348u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164c34cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164c350u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164c354u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164c358u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f8d20 (19 insns) */
uint FUN_012f8d20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c2d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164c2d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164c2d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164c2dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164c2e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164c2e4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164c2e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164c2ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164c2f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164c2f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164c2f8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164c2fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164c300u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164c304u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164c308u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164c30cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f8db0 (3 insns) */
uint FUN_012f8db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1543f54u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c460u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f8fa0 (7 insns) */
uint FUN_012f8fa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15440b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c464u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15440b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c468u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15440bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c46cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f8fe0 (7 insns) */
uint FUN_012f8fe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15440c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c420u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15440c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c424u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15440c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c428u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f9020 (7 insns) */
uint FUN_012f9020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15440a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c430u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15440acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c434u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15440b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c438u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f9060 (7 insns) [esp_unbalanced] */
uint FUN_012f9060(uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  stk[68] = a2;
  stk[69] = a3;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1544140u)));
  eax = FUNCI_00804920(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  tmp = (uint)(((uint)FUN_013c0570)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f9080 (3 insns) */
uint FUN_012f9080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x154419cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c838u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f9270 (7 insns) */
uint FUN_012f9270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15442fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c83cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1544300u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c840u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1544304u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c844u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f92b0 (7 insns) */
uint FUN_012f92b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1544308u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c53cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x154430cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c540u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1544310u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c544u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f92f0 (7 insns) */
uint FUN_012f92f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15442f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c58cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15442f4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c590u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15442f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c594u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f9330 (6 insns) */
uint FUN_012f9330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x164c598u)));
  eax = (uint)(FUN_00807760(ecx));
  tmp = (uint)(((uint)FUN_013c05c0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f9350 (3 insns) */
uint FUN_012f9350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x154439cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c9a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f9540 (7 insns) */
uint FUN_012f9540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15444fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c9acu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1544500u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c9b0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1544504u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c9b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f9580 (7 insns) */
uint FUN_012f9580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1544508u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c968u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x154450cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c96cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1544510u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c970u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f95c0 (7 insns) */
uint FUN_012f95c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15444f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c978u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15444f4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c97cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15444f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164c980u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f9600 (4 insns) */
uint FUN_012f9600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c05d0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f9610 (4 insns) */
uint FUN_012f9610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c05f0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f9620 (3 insns) */
uint FUN_012f9620(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15446ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164cb30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f9810 (7 insns) */
uint FUN_012f9810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x154484cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164cb34u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1544850u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164cb38u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1544854u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164cb3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f9850 (7 insns) */
uint FUN_012f9850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1544858u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164caf0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x154485cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164caf4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1544860u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164caf8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f9890 (7 insns) */
uint FUN_012f9890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1544840u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164cb00u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1544844u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164cb04u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1544848u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164cb08u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f98d0 (3 insns) */
uint FUN_012f98d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15448d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164cc88u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f9ac0 (7 insns) */
uint FUN_012f9ac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1544a34u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164cc8cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1544a38u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164cc90u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1544a3cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164cc94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f9b00 (7 insns) */
uint FUN_012f9b00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1544a40u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164cc48u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1544a44u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164cc4cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1544a48u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164cc50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f9b40 (7 insns) */
uint FUN_012f9b40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1544a28u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164cc58u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1544a2cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164cc5cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1544a30u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164cc60u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f9b80 (3 insns) */
uint FUN_012f9b80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1544abcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ce74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f9d70 (7 insns) */
uint FUN_012f9d70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1544c1cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ce78u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1544c20u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ce7cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1544c24u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ce80u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f9db0 (7 insns) */
uint FUN_012f9db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1544c28u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164cdf8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1544c2cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164cdfcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1544c30u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ce00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f9df0 (7 insns) */
uint FUN_012f9df0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1544c10u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ce20u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1544c14u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ce24u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1544c18u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ce28u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f9e30 (3 insns) */
uint FUN_012f9e30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1544abcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ce84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f9e50 (4 insns) */
uint FUN_012f9e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164cd7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164cd80u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f9e70 (4 insns) */
uint FUN_012f9e70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164cd90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164cd94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f9e90 (6 insns) */
uint FUN_012f9e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ce08u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164ce0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164ce10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f9ec0 (6 insns) */
uint FUN_012f9ec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ce14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164ce18u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164ce1cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f9ef0 (6 insns) */
uint FUN_012f9ef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164cd84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164cd88u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164cd8cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f9f20 (5 insns) */
uint FUN_012f9f20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164cdacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164cdb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164cdb4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f9f40 (5 insns) */
uint FUN_012f9f40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164cd38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164cd3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164cd40u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f9f70 (7 insns) */
uint FUN_012f9f70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164cec8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164ceccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164ced0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164ced4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f9fa0 (7 insns) */
uint FUN_012f9fa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164cd9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164cda0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164cda4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164cda8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012f9fd0 (7 insns) */
uint FUN_012f9fd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ce64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164ce68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164ce6cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164ce70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fa000 (7 insns) */
uint FUN_012fa000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164cd44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164cd48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164cd4cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164cd50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fa030 (6 insns) */
uint FUN_012fa030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164ce54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164ce58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164ce5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164ce60u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fa060 (6 insns) */
uint FUN_012fa060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ced8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164cedcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164cee0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164cee4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fa090 (12 insns) */
uint FUN_012fa090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164cf30u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164cf34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164cf38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164cf3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164cf40u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164cf44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164cf48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164cf4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164cf50u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fa0f0 (19 insns) */
uint FUN_012fa0f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ce88u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164ce8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164ce90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164ce94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164ce98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164ce9cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164cea0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164cea4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164cea8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164ceacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164ceb0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164ceb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164ceb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164cebcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164cec0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164cec4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fa180 (4 insns) */
uint FUN_012fa180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0630)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fa190 (3 insns) */
uint FUN_012fa190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1544db4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d060u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fa380 (7 insns) */
uint FUN_012fa380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1544f14u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d064u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1544f18u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d068u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1544f1cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d06cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fa3c0 (7 insns) */
uint FUN_012fa3c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1544f20u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d020u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1544f24u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d024u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1544f28u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d028u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fa400 (7 insns) */
uint FUN_012fa400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1544f08u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d030u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1544f0cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d034u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1544f10u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d038u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fa440 (3 insns) */
uint FUN_012fa440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1544f9cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d1b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fa630 (7 insns) */
uint FUN_012fa630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15450fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d1bcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1545100u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d1c0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1545104u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d1c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fa670 (7 insns) */
uint FUN_012fa670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1545108u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d178u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x154510cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d17cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1545110u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d180u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fa6b0 (7 insns) */
uint FUN_012fa6b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15450f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d188u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15450f4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d18cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15450f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d190u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fa6f0 (3 insns) */
uint FUN_012fa6f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15451f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d3acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fa8e0 (7 insns) */
uint FUN_012fa8e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x154534cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d3b0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1545350u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d3b4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1545354u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d3b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fa920 (7 insns) */
uint FUN_012fa920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1545358u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d330u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x154535cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d334u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1545360u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d338u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fa960 (7 insns) */
uint FUN_012fa960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1545340u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d35cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1545344u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d360u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1545348u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d364u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fa9a0 (3 insns) */
uint FUN_012fa9a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15451f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d3bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fa9c0 (4 insns) */
uint FUN_012fa9c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164d2acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d2b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fa9e0 (4 insns) */
uint FUN_012fa9e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d2c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d2c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012faa00 (6 insns) */
uint FUN_012faa00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d33cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164d340u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d344u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012faa30 (6 insns) */
uint FUN_012faa30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d350u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d354u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164d358u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012faa60 (6 insns) */
uint FUN_012faa60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164d2b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d2b8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d2bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012faa90 (5 insns) */
uint FUN_012faa90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164d2e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d2e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d2e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012faab0 (5 insns) */
uint FUN_012faab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d26cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d270u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d274u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012faae0 (7 insns) */
uint FUN_012faae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d400u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164d404u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d408u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d40cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fab10 (7 insns) */
uint FUN_012fab10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d2d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d2d4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164d2d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d2dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fab40 (7 insns) */
uint FUN_012fab40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d39cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d3a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d3a4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164d3a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fab70 (7 insns) */
uint FUN_012fab70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164d278u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d27cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d280u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d284u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012faba0 (6 insns) */
uint FUN_012faba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164d38cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d390u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d394u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d398u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fabd0 (6 insns) */
uint FUN_012fabd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d410u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d414u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d418u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d41cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fac00 (12 insns) */
uint FUN_012fac00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d468u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164d46cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d470u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d474u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d478u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164d47cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d480u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d484u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d488u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fac60 (19 insns) */
uint FUN_012fac60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d3c0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164d3c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d3c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d3ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d3d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d3d4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164d3d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d3dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d3e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d3e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d3e8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164d3ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d3f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d3f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d3f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d3fcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012facf0 (4 insns) */
uint FUN_012facf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c06e0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fad00 (4 insns) */
uint FUN_012fad00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0650)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fad10 (4 insns) */
uint FUN_012fad10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0680)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fad20 (8 insns) */
uint FUN_012fad20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(((uint)FUN_00952a60)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x3a12acfu); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00935c80(*(uint *)esp, *(uint *)(esp + 0x4u)));
  tmp = (uint)(((uint)FUN_013c06b0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x164d348u)) = (uint)(eax);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fad50 (3 insns) */
uint FUN_012fad50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1545494u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d61cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012faf40 (7 insns) */
uint FUN_012faf40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15455f4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d620u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15455f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d624u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15455fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d628u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012faf80 (7 insns) */
uint FUN_012faf80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1545600u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d564u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1545604u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d568u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1545608u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d56cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fafc0 (7 insns) */
uint FUN_012fafc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15455e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d5ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15455ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d5d0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15455f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d5d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fb000 (3 insns) */
uint FUN_012fb000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1545494u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d62cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fb020 (4 insns) */
uint FUN_012fb020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164d528u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d52cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fb040 (4 insns) */
uint FUN_012fb040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d53cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d540u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fb060 (6 insns) */
uint FUN_012fb060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d5b4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164d5b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d5bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fb090 (6 insns) */
uint FUN_012fb090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d5c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d5c4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164d5c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fb0c0 (6 insns) */
uint FUN_012fb0c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164d530u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d534u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d538u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fb0f0 (5 insns) */
uint FUN_012fb0f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164d558u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d55cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d560u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fb110 (5 insns) */
uint FUN_012fb110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d4e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d4e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d4ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fb140 (7 insns) */
uint FUN_012fb140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d670u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164d674u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d678u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d67cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fb170 (7 insns) */
uint FUN_012fb170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d548u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d54cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164d550u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d554u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fb1a0 (7 insns) */
uint FUN_012fb1a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d60cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d610u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d614u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164d618u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fb1d0 (7 insns) */
uint FUN_012fb1d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164d4f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d4f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d4f8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d4fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fb200 (6 insns) */
uint FUN_012fb200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164d5fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d600u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d604u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d608u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fb230 (6 insns) */
uint FUN_012fb230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d680u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d684u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d688u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d68cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fb260 (12 insns) */
uint FUN_012fb260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d6d8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164d6dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d6e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d6e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d6e8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164d6ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d6f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d6f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d6f8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fb2c0 (19 insns) */
uint FUN_012fb2c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d630u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164d634u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d638u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d63cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d640u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d644u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164d648u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d64cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d650u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d654u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d658u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164d65cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d660u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d664u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d668u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d66cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fb350 (3 insns) */
uint FUN_012fb350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1545694u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d800u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fb540 (7 insns) */
uint FUN_012fb540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15457f4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d804u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15457f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d808u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15457fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d80cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fb580 (7 insns) */
uint FUN_012fb580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1545800u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d7c0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1545804u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d7c4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1545808u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d7c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fb5c0 (7 insns) */
uint FUN_012fb5c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15457e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d7d0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15457ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d7d4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15457f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d7d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fb600 (4 insns) */
uint FUN_012fb600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0770)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fb610 (4 insns) */
uint FUN_012fb610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0710)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fb620 (4 insns) */
uint FUN_012fb620(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0740)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fb630 (3 insns) */
uint FUN_012fb630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x154587cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d9ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fb820 (7 insns) */
uint FUN_012fb820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1545a78u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d9f0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1545a7cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d9f4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1545a80u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d9f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fb860 (7 insns) */
uint FUN_012fb860(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1545a84u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d934u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1545a88u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d938u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1545a8cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d93cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fb8a0 (7 insns) */
uint FUN_012fb8a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1545a6cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d99cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1545a70u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d9a0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1545a74u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d9a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fb8e0 (3 insns) */
uint FUN_012fb8e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x154587cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d9fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fb900 (4 insns) */
uint FUN_012fb900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164d8f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d8fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fb920 (4 insns) */
uint FUN_012fb920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d90cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d910u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fb940 (6 insns) */
uint FUN_012fb940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d984u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164d988u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d98cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fb970 (6 insns) */
uint FUN_012fb970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d990u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d994u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164d998u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fb9a0 (6 insns) */
uint FUN_012fb9a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164d900u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d904u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d908u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fb9d0 (5 insns) */
uint FUN_012fb9d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164d928u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d92cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d930u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fb9f0 (5 insns) */
uint FUN_012fb9f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d8b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d8b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d8bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fba20 (7 insns) */
uint FUN_012fba20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164da40u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164da44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164da48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164da4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fba50 (7 insns) */
uint FUN_012fba50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d918u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d91cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164d920u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d924u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fba80 (7 insns) */
uint FUN_012fba80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d9dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d9e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d9e4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164d9e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fbab0 (7 insns) */
uint FUN_012fbab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164d8c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d8c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d8c8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164d8ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fbae0 (6 insns) */
uint FUN_012fbae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164d9ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d9d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d9d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164d9d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fbb10 (6 insns) */
uint FUN_012fbb10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164da50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164da54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164da58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164da5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fbb40 (12 insns) */
uint FUN_012fbb40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164daa8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164daacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164dab0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164dab4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164dab8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164dabcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164dac0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164dac4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164dac8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fbba0 (19 insns) */
uint FUN_012fbba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164da00u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164da04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164da08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164da0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164da10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164da14u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164da18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164da1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164da20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164da24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164da28u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164da2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164da30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164da34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164da38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164da3cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fbc30 (3 insns) */
uint FUN_012fbc30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1545c64u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164dc04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fbe20 (7 insns) */
uint FUN_012fbe20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1545dc4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164dc08u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1545dc8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164dc0cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1545dccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164dc10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fbe60 (7 insns) */
uint FUN_012fbe60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1545dd0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164db84u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1545dd4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164db88u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1545dd8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164db8cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fbea0 (7 insns) */
uint FUN_012fbea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1545db8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164dbd4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1545dbcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164dbd8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1545dc0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164dbdcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fbee0 (4 insns) */
uint FUN_012fbee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1545da8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x13f26dcu)));
  *(uint *)((uint)GIMG(0x164db54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fbf00 (3 insns) */
uint FUN_012fbf00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1545e4cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164dd60u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fc0f0 (7 insns) */
uint FUN_012fc0f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1545facu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164dd64u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1545fb0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164dd68u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1545fb4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164dd6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fc130 (7 insns) */
uint FUN_012fc130(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1545fb8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164dd20u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1545fbcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164dd24u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1545fc0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164dd28u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fc170 (7 insns) */
uint FUN_012fc170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1545fa0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164dd30u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1545fa4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164dd34u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1545fa8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164dd38u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fc1b0 (15 insns) */
uint FUN_012fc1b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1419820u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1470f14u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164dd74u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x1546030u))));
  tmp = (uint)(((uint)FUN_013c07a0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x164dd78u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1546030u)) = (uint)(((uint)GIMG(0x164dd70u)));
  *(uint *)((uint)GIMG(0x164dd70u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x164dd7cu)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fc210 (14 insns) */
uint FUN_012fc210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1419848u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x164dd84u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x1546030u))));
  tmp = (uint)(((uint)FUN_013c07b0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x164dd88u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1546030u)) = (uint)(((uint)GIMG(0x164dd80u)));
  *(uint *)((uint)GIMG(0x164dd80u)) = (uint)(((uint)GIMG(0x14194acu)));
  *(uint *)((uint)GIMG(0x164dd8cu)) = (uint)(0xfau);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fc260 (14 insns) */
uint FUN_012fc260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1419868u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x164dd94u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x1546030u))));
  tmp = (uint)(((uint)FUN_013c07c0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x164dd98u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1546030u)) = (uint)(((uint)GIMG(0x164dd90u)));
  *(uint *)((uint)GIMG(0x164dd90u)) = (uint)(((uint)GIMG(0x14194acu)));
  *(uint *)((uint)GIMG(0x164dd9cu)) = (uint)(0x5u);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fc340 (3 insns) */
uint FUN_012fc340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x154609cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164dee8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fc530 (7 insns) */
uint FUN_012fc530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15461fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164deecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1546200u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164def0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1546204u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164def4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fc570 (7 insns) */
uint FUN_012fc570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1546208u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164dea8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x154620cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164deacu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1546210u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164deb0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fc5b0 (7 insns) */
uint FUN_012fc5b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15461f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164deb8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15461f4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164debcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15461f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164dec0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fc600 (3 insns) */
uint FUN_012fc600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1546314u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e040u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fc7f0 (7 insns) */
uint FUN_012fc7f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1546474u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e044u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1546478u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e048u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x154647cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e04cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fc830 (7 insns) */
uint FUN_012fc830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1546480u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e000u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1546484u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e004u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1546488u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e008u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fc870 (7 insns) */
uint FUN_012fc870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1546468u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e010u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x154646cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e014u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1546470u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e018u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fc8b0 (3 insns) */
uint FUN_012fc8b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15464fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e198u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fcaa0 (7 insns) */
uint FUN_012fcaa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x154665cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e19cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1546660u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e1a0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1546664u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e1a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fcae0 (7 insns) */
uint FUN_012fcae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1546668u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e158u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x154666cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e15cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1546670u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e160u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fcb20 (7 insns) */
uint FUN_012fcb20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1546650u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e168u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1546654u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e16cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1546658u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e170u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fcb60 (4 insns) */
uint FUN_012fcb60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0830)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fcb70 (4 insns) */
uint FUN_012fcb70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c07d0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fcb80 (4 insns) */
uint FUN_012fcb80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0800)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fcb90 (3 insns) */
uint FUN_012fcb90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15466e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e2f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fcd80 (7 insns) */
uint FUN_012fcd80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15468e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e2f4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15468e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e2f8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15468e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e2fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fcdc0 (7 insns) */
uint FUN_012fcdc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15468ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e2b0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15468f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e2b4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15468f4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e2b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fce00 (7 insns) */
uint FUN_012fce00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15468d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e2c0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15468d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e2c4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15468dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e2c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fce40 (3 insns) */
uint FUN_012fce40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x154696cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e448u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fd030 (7 insns) */
uint FUN_012fd030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1546accu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e44cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1546ad0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e450u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1546ad4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e454u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fd070 (7 insns) */
uint FUN_012fd070(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1546ad8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e408u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1546adcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e40cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1546ae0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e410u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fd0b0 (7 insns) */
uint FUN_012fd0b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1546ac0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e418u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1546ac4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e41cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1546ac8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e420u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fd0f0 (3 insns) */
uint FUN_012fd0f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1546b54u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e5a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fd2e0 (7 insns) */
uint FUN_012fd2e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1546cb4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e5a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1546cb8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e5a8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1546cbcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e5acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fd320 (7 insns) */
uint FUN_012fd320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1546cc0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e560u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1546cc4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e564u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1546cc8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e568u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fd360 (7 insns) */
uint FUN_012fd360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1546ca8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e570u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1546cacu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e574u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1546cb0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e578u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fd3a0 (3 insns) */
uint FUN_012fd3a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1546d3cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e6f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fd590 (7 insns) */
uint FUN_012fd590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1546e9cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e6fcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1546ea0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e700u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1546ea4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e704u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fd5d0 (7 insns) */
uint FUN_012fd5d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1546ea8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e6b8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1546eacu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e6bcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1546eb0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e6c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fd610 (7 insns) */
uint FUN_012fd610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1546e90u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e6c8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1546e94u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e6ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1546e98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e6d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fd650 (3 insns) */
uint FUN_012fd650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1546f24u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e850u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fd840 (7 insns) */
uint FUN_012fd840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1547084u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e854u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1547088u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e858u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x154708cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e85cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fd880 (7 insns) */
uint FUN_012fd880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1547090u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e810u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1547094u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e814u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1547098u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e818u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fd8c0 (7 insns) */
uint FUN_012fd8c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1547078u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e820u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x154707cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e824u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1547080u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164e828u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fd900 (3 insns) */
uint FUN_012fd900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1547254u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ea50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fdaf0 (7 insns) */
uint FUN_012fdaf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15473b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ea54u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15473b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ea58u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15473bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ea5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fdb30 (7 insns) */
uint FUN_012fdb30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15473c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ea0cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15473c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ea10u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15473c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ea14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fdb70 (7 insns) */
uint FUN_012fdb70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15473a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ea18u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15473acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ea1cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15473b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ea20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fdbb0 (6 insns) */
uint FUN_012fdbb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x164ea25u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c0860)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fdbd0 (6 insns) */
uint FUN_012fdbd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x164e9b7u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c0870)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fdbf0 (4 insns) */
uint FUN_012fdbf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c08e0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fdc00 (49 insns) */
uint FUN_012fdc00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  esp = (uint)&stk[71]; stk[71] = 0u;
  tmp = (uint)(0xd1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13ebb38u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13f6b3cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x40u); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f473a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  *(uint *)((uint)GIMG(0x164e9f8u)) = (uint)(eax);
  ecx = (uint)((eax + 0x40u));
  *(uint *)((uint)GIMG(0x164ea00u)) = (uint)(ecx);
  ecx = (uint)(0u);
  fr = 0u;
  *(uint *)(eax) = (uint)(ecx);
  edx = (uint)((*(uint *)((uint)GIMG(0x164e9f8u))));
  *(uint *)(edx + 0x4u) = (uint)(ecx);
  eax = (uint)((*(uint *)((uint)GIMG(0x164e9f8u))));
  *(uint *)(eax + 0x8u) = (uint)(ecx);
  edx = (uint)((*(uint *)((uint)GIMG(0x164e9f8u))));
  *(uint *)(edx + 0xcu) = (uint)(ecx);
  eax = (uint)((*(uint *)((uint)GIMG(0x164e9f8u))));
  *(uint *)(eax + 0x10u) = (uint)(ecx);
  edx = (uint)((*(uint *)((uint)GIMG(0x164e9f8u))));
  *(uint *)(edx + 0x14u) = (uint)(ecx);
  eax = (uint)((*(uint *)((uint)GIMG(0x164e9f8u))));
  *(uint *)(eax + 0x18u) = (uint)(ecx);
  edx = (uint)((*(uint *)((uint)GIMG(0x164e9f8u))));
  *(uint *)(edx + 0x1cu) = (uint)(ecx);
  eax = (uint)((*(uint *)((uint)GIMG(0x164e9f8u))));
  *(uint *)(eax + 0x20u) = (uint)(ecx);
  edx = (uint)((*(uint *)((uint)GIMG(0x164e9f8u))));
  *(uint *)(edx + 0x24u) = (uint)(ecx);
  eax = (uint)((*(uint *)((uint)GIMG(0x164e9f8u))));
  *(uint *)(eax + 0x28u) = (uint)(ecx);
  edx = (uint)((*(uint *)((uint)GIMG(0x164e9f8u))));
  *(uint *)(edx + 0x2cu) = (uint)(ecx);
  eax = (uint)((*(uint *)((uint)GIMG(0x164e9f8u))));
  *(uint *)(eax + 0x30u) = (uint)(ecx);
  edx = (uint)((*(uint *)((uint)GIMG(0x164e9f8u))));
  *(uint *)(edx + 0x34u) = (uint)(ecx);
  eax = (uint)((*(uint *)((uint)GIMG(0x164e9f8u))));
  *(uint *)(eax + 0x38u) = (uint)(ecx);
  edx = (uint)((*(uint *)((uint)GIMG(0x164e9f8u))));
  *(uint *)(edx + 0x3cu) = (uint)(ecx);
  eax = (uint)((*(uint *)((uint)GIMG(0x164e9f8u))));
  fa = eax; fb = 0x40u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(((uint)FUN_013c08c0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x164e9fcu)) = (uint)(eax);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u)));
  esp += 0x1cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fdcd0 (14 insns) */
uint FUN_012fdcd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  esp = (uint)&stk[72]; stk[72] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x80u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1c8u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x164e990u)));
  eax = FUN_00926720(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu)); edx = ghidra_edx;
  esp += 0x20u;
  tmp = (uint)(((uint)FUN_013c0880)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fdd00 (4 insns) */
uint FUN_012fdd00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0890)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fdd10 (4 insns) */
uint FUN_012fdd10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c08a0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fdd20 (4 insns) */
uint FUN_012fdd20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0900)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fdd30 (3 insns) */
uint FUN_012fdd30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15474acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164eba0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fdf20 (7 insns) */
uint FUN_012fdf20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x154760cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164eba4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1547610u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164eba8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1547614u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ebacu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fdf60 (7 insns) */
uint FUN_012fdf60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1547618u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164eb60u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x154761cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164eb64u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1547620u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164eb68u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fdfa0 (7 insns) */
uint FUN_012fdfa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1547600u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164eb70u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1547604u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164eb74u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1547608u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164eb78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fdfe0 (4 insns) */
uint FUN_012fdfe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1547690u)));
  SetStrength(ecx, *(uint *)esp);
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fe4f0 (3 insns) */
uint FUN_012fe4f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1547a0cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ed28u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fe6e0 (7 insns) */
uint FUN_012fe6e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1547b6cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ed2cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1547b70u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ed30u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1547b74u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ed34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fe720 (7 insns) */
uint FUN_012fe720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1547b78u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ece8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1547b7cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ececu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1547b80u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ecf0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fe760 (7 insns) */
uint FUN_012fe760(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1547b60u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ecf8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1547b64u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ecfcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1547b68u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ed00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fe7a0 (3 insns) */
uint FUN_012fe7a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1547bf4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ef0cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fe990 (7 insns) */
uint FUN_012fe990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1547d54u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ef10u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1547d58u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ef14u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1547d5cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ef18u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fe9d0 (7 insns) */
uint FUN_012fe9d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1547d60u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ee54u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1547d64u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ee58u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1547d68u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ee5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fea10 (7 insns) */
uint FUN_012fea10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1547d48u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164eebcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1547d4cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164eec0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1547d50u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164eec4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fea50 (3 insns) */
uint FUN_012fea50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1547bf4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ef1cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fea70 (4 insns) */
uint FUN_012fea70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164ee18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164ee1cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fea90 (4 insns) */
uint FUN_012fea90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ee2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164ee30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012feab0 (6 insns) */
uint FUN_012feab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164eea4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164eea8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164eeacu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012feae0 (6 insns) */
uint FUN_012feae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164eeb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164eeb4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164eeb8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012feb10 (6 insns) */
uint FUN_012feb10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164ee20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164ee24u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ee28u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012feb40 (5 insns) */
uint FUN_012feb40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164ee48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164ee4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164ee50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012feb60 (5 insns) */
uint FUN_012feb60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164edd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164edd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164eddcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012feb90 (7 insns) */
uint FUN_012feb90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ef60u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164ef64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164ef68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164ef6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012febc0 (7 insns) */
uint FUN_012febc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ee38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164ee3cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164ee40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164ee44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012febf0 (7 insns) */
uint FUN_012febf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164eefcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164ef00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164ef04u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164ef08u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fec20 (7 insns) */
uint FUN_012fec20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164ede0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164ede4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164ede8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164edecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fec50 (6 insns) */
uint FUN_012fec50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x164eeecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164eef0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164eef4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164eef8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fec80 (6 insns) */
uint FUN_012fec80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ef70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164ef74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164ef78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164ef7cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fecb0 (12 insns) */
uint FUN_012fecb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164efc8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164efccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164efd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164efd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164efd8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164efdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164efe0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164efe4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164efe8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fed10 (19 insns) */
uint FUN_012fed10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164ef20u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164ef24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164ef28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164ef2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164ef30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164ef34u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164ef38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164ef3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164ef40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164ef44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164ef48u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x164ef4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164ef50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164ef54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164ef58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x164ef5cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012feda0 (6 insns) */
uint FUN_012feda0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x164f05cu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c0910)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fedc0 (6 insns) */
uint FUN_012fedc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x164f03au)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c0920)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fede0 (10 insns) */
uint FUN_012fede0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x14u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x20u); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00925cb0(); edx = ghidra_edx;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x164f018u)));
  FUN_00925f30(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u));
  esp += 0xcu;
  tmp = (uint)(((uint)FUN_013c0930)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fee00 (4 insns) */
uint FUN_012fee00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0950)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fee40 (4 insns) */
uint FUN_012fee40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c09a0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fee50 (3 insns) */
uint FUN_012fee50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1547fa4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f164u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ff040 (7 insns) */
uint FUN_012ff040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1548104u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f168u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1548108u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f16cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x154810cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f170u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ff080 (7 insns) */
uint FUN_012ff080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1548110u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f0e4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1548114u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f0e8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1548118u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f0ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ff0c0 (7 insns) */
uint FUN_012ff0c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15480f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f134u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15480fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f138u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1548100u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f13cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ff100 (8 insns) */
uint FUN_012ff100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(((uint)FUN_00952a60)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x3a12acfu); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00935c80(*(uint *)esp, *(uint *)(esp + 0x4u)));
  tmp = (uint)(((uint)FUN_013c09f0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x164f0e0u)) = (uint)(eax);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ff130 (3 insns) */
uint FUN_012ff130(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x154818cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f2d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ff320 (7 insns) */
uint FUN_012ff320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15482ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f2d4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15482f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f2d8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15482f4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f2dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ff360 (7 insns) */
uint FUN_012ff360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15482f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f290u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15482fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f294u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1548300u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f298u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ff3a0 (7 insns) */
uint FUN_012ff3a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15482e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f2a0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15482e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f2a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15482e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f2a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ff3e0 (9 insns) */
uint FUN_012ff3e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x141adb8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x164f234u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x164f238u)) = (uint)(0x510a95bu);
  *(uint *)((uint)GIMG(0x164f23cu)) = (uint)(0x40464100u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ff410 (3 insns) */
uint FUN_012ff410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1548374u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f430u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ff600 (7 insns) */
uint FUN_012ff600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15484d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f434u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15484d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f438u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15484dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f43cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ff640 (7 insns) */
uint FUN_012ff640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15484e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f3f0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15484e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f3f4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15484e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f3f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ff680 (7 insns) */
uint FUN_012ff680(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15484c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f400u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15484ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f404u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15484d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f408u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ff6c0 (15 insns) */
uint FUN_012ff6c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x141af88u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13eecd8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f464u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x1548560u))));
  tmp = (uint)(((uint)FUN_013c0a20)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x164f468u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1548560u)) = (uint)(((uint)GIMG(0x164f460u)));
  *(uint *)((uint)GIMG(0x164f460u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x164f46cu)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ff720 (15 insns) */
uint FUN_012ff720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x141af9cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13eb8a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f454u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x1548560u))));
  tmp = (uint)(((uint)FUN_013c0a30)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x164f458u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1548560u)) = (uint)(((uint)GIMG(0x164f450u)));
  *(uint *)((uint)GIMG(0x164f450u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x164f45cu)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ff780 (15 insns) */
uint FUN_012ff780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x141afb4u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x147105cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f444u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x1548560u))));
  tmp = (uint)(((uint)FUN_013c0a40)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x164f448u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1548560u)) = (uint)(((uint)GIMG(0x164f440u)));
  *(uint *)((uint)GIMG(0x164f440u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x164f44cu)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ff7e0 (15 insns) */
uint FUN_012ff7e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x141afc8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13eb95cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f474u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x1548560u))));
  tmp = (uint)(((uint)FUN_013c0a50)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x164f478u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1548560u)) = (uint)(((uint)GIMG(0x164f470u)));
  *(uint *)((uint)GIMG(0x164f470u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x164f47cu)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ff840 (3 insns) */
uint FUN_012ff840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x154856cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f5c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ffa30 (7 insns) */
uint FUN_012ffa30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15486ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f5ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15486d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f5d0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15486d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f5d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ffa70 (7 insns) */
uint FUN_012ffa70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15486d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f588u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15486dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f58cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15486e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f590u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ffab0 (7 insns) */
uint FUN_012ffab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15486c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f598u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15486c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f59cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15486c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f5a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ffb40 (3 insns) */
uint FUN_012ffb40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x154878cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f720u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ffd30 (7 insns) */
uint FUN_012ffd30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15488ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f724u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15488f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f728u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15488f4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f72cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ffd70 (7 insns) */
uint FUN_012ffd70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15488f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f6e0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15488fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f6e4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1548900u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f6e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ffdb0 (7 insns) */
uint FUN_012ffdb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15488e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f6f0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15488e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f6f4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15488e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x164f6f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ffdf0 (11 insns) */
uint FUN_012ffdf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1548784u))));
  edx = (uint)((eax + 0x2u));
  goto L_12ffe00;
L_12ffe00: ;
  ecx = (ecx & 0xffff0000u) | ((uint)((*(ushort *)(eax))) & 0xffffu);
  fa = eax; fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fr = (ecx & 0xffffu) & (ecx & 0xffffu);
  if ((!(fr == 0u))) goto L_12ffe00;
  fa = eax; fb = edx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x1u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)((uint)GIMG(0x164f730u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ffe20 (11 insns) */
uint FUN_012ffe20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1548788u))));
  edx = (uint)((eax + 0x2u));
  goto L_12ffe30;
L_12ffe30: ;
  ecx = (ecx & 0xffff0000u) | ((uint)((*(ushort *)(eax))) & 0xffffu);
  fa = eax; fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fr = (ecx & 0xffffu) & (ecx & 0xffffu);
  if ((!(fr == 0u))) goto L_12ffe30;
  fa = eax; fb = edx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x1u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)((uint)GIMG(0x164f778u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ffe50 (8 insns) */
uint FUN_012ffe50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(((uint)FUN_00952a60)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1a34d3eau); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00935c80(*(uint *)esp, *(uint *)(esp + 0x4u)));
  tmp = (uint)(((uint)FUN_013c0a60)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x1650388u)) = (uint)(eax);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ffe80 (4 insns) */
uint FUN_012ffe80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0af0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ffe90 (4 insns) */
uint FUN_012ffe90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0a90)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ffea0 (4 insns) */
uint FUN_012ffea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0ac0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ffeb0 (6 insns) */
uint FUN_012ffeb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16503a0u)));
  FUN_0087e510(ecx);
  tmp = (uint)(((uint)FUN_013c0b20)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ffed0 (4 insns) */
uint FUN_012ffed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0b50)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ffee0 (4 insns) */
uint FUN_012ffee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0b30)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ffef0 (3 insns) */
uint FUN_012ffef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = FUNCI_00925cb0(); edx = ghidra_edx;
  *(uint *)((uint)GIMG(0x16514ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fff00 (4 insns) */
uint FUN_012fff00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0b90)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fff10 (6 insns) */
uint FUN_012fff10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16514f0u)));
  eax = (uint)(FUN_00890f50(ecx));
  tmp = (uint)(((uint)FUN_013c0b70)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fff30 (16 insns) */
uint FUN_012fff30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  ghidra_xmm xm[8];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = FUNCI_00925cb0(); edx = ghidra_edx;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16519c4u)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16519b8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1470f14u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(((uint)FUN_013c0c00)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16519bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16519c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16519b0u)) = (uint)(0x1u);
  *(uint *)((uint)GIMG(0x16519acu)) = (uint)(((uint)GIMG(0x154df28u)));
  *(uint *)((uint)GIMG(0x16519b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16519c0u)) = (uint)(eax);
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fff90 (11 insns) */
uint FUN_012fff90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = FUNCI_00925cb0(); edx = ghidra_edx;
  ecx = (uint)(0u);
  fr = 0u;
  tmp = (uint)(((uint)FUN_013c0ba0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x1651994u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1651998u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x165199cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16519a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16519a4u)) = (uint)(ecx);
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fffc0 (6 insns) */
uint FUN_012fffc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x16679d0u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(InitializeCriticalSection(*(uint *)esp));
  esp += 0x4u;
  tmp = (uint)(((uint)FUN_013c0c50)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012fffe0 (4 insns) */
uint FUN_012fffe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0c60)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ffff0 (4 insns) */
uint FUN_012ffff0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0c80)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01300000 (4 insns) */
uint FUN_01300000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0ca0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01300010 (20 insns) */
uint FUN_01300010(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  ghidra_xmm xm[8];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1549854u)));
  eax = (uint)(FUN_0089a570(ecx));
  ecx = (uint)(((uint)GIMG(0x1549938u)));
  *(uchar *)((uint)GIMG(0x1549934u)) = (uchar)(0x1u);
  eax = (uint)(sym_0TextStyle(ecx));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  tmp = (uint)(((uint)FUN_013c0cc0)); esp -= 4u; *(uint *)esp = tmp;
  *(uchar *)((uint)GIMG(0x1549bb0u)) = (uchar)((eax & 0xffu));
  *(uchar *)((uint)GIMG(0x1549bb1u)) = (uchar)(0x1u);
  *(uint *)((uint)GIMG(0x1549bb4u)) = xm[0].u[0];
  *(uchar *)((uint)GIMG(0x1549bb8u)) = (uchar)((eax & 0xffu));
  *(uchar *)((uint)GIMG(0x1549bb9u)) = (uchar)((eax & 0xffu));
  *(uchar *)((uint)GIMG(0x1549bbau)) = (uchar)((eax & 0xffu));
  *(uint *)((uint)GIMG(0x1549840u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1549844u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1549848u)) = (uint)(eax);
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01300080 (3 insns) */
uint FUN_01300080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(InitXInputFunctions());
  *(uchar *)((uint)GIMG(0x1667a58u)) = (uchar)((eax & 0xffu));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01300090 (8 insns) */
uint FUN_01300090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(((uint)FUN_00952a60)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2e1eba8u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00935c80(*(uint *)esp, *(uint *)(esp + 0x4u)));
  tmp = (uint)(((uint)FUN_013c0ce0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x1667b24u)) = (uint)(eax);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013000c0 (4 insns) */
uint FUN_013000c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0d30)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013000d0 (6 insns) */
uint FUN_013000d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1667c00u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(InitializeCriticalSection(*(uint *)esp));
  esp += 0x4u;
  tmp = (uint)(((uint)FUN_013c0d40)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013000f0 (5 insns) */
uint FUN_013000f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = (*(uint *)((uint)GIMG(0x154df38u))) & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa != fb)) goto L_1300104;
  eax = (uint)(TlsAlloc());
  *(uint *)((uint)GIMG(0x154df38u)) = (uint)(eax);
L_1300104: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01300110 (4 insns) */
uint FUN_01300110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  ecx = (uint)(((uint)GIMG(0x16688a0u)));
  tmp = ghidra_xchg((uint *)(ecx), eax);
  eax = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01300120 (8 insns) */
uint FUN_01300120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(((uint)FUN_00925730)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xee4655u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00935c80(*(uint *)esp, *(uint *)(esp + 0x4u)));
  tmp = (uint)(((uint)FUN_013c0d70)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x1668ea0u)) = (uint)(eax);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01300150 (8 insns) */
uint FUN_01300150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(((uint)FUN_00925bc0)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xeea485e3u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00935c80(*(uint *)esp, *(uint *)(esp + 0x4u)));
  tmp = (uint)(((uint)FUN_013c0da0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x1668e9cu)) = (uint)(eax);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01300180 (8 insns) */
uint FUN_01300180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(((uint)FUN_00925770)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xea48606u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00935c80(*(uint *)esp, *(uint *)(esp + 0x4u)));
  tmp = (uint)(((uint)FUN_013c0de0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x1668ea4u)) = (uint)(eax);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013001b0 (8 insns) */
uint FUN_013001b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[66]; stk[66] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1668930u)));
  eax = (uint)(sym_0Mutex(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(((uint)FUN_013c0d60)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013001d0 (11 insns) [esp_unbalanced] */
uint FUN_013001d0(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  stk[69] = a1;
  stk[70] = a2;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x3u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x7u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1668960u)));
  eax = FUNCI_00925a30(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x8u; /* fix_lift_stack C */
  tmp = (uint)(((uint)FUN_013c0e20)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01300200 (4 insns) */
uint FUN_01300200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0e80)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01300210 (4 insns) */
uint FUN_01300210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0e90)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01300220 (4 insns) */
uint FUN_01300220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0f00)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01300230 (4 insns) */
uint FUN_01300230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  ecx = (uint)(((uint)GIMG(0x1668ef8u)));
  tmp = ghidra_xchg((uint *)(ecx), eax);
  eax = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01300240 (4 insns) */
uint FUN_01300240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  ecx = (uint)(((uint)GIMG(0x1668efcu)));
  tmp = ghidra_xchg((uint *)(ecx), eax);
  eax = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01300250 (8 insns) */
uint FUN_01300250(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(((uint)FUN_00952a60)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x359db4eu); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00935c80(*(uint *)esp, *(uint *)(esp + 0x4u)));
  tmp = (uint)(((uint)FUN_013c0f10)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x1668f00u)) = (uint)(eax);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01300280 (18 insns) */
uint FUN_01300280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[66]; stk[66] = 0u;
  tmp = (uint)(((uint)GIMG(0x1409dccu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(LoadLibraryA(*(uint *)esp));
  esp += 0x4u;
  *(uint *)((uint)GIMG(0x1668f1cu)) = (uint)(eax);
  fr = eax & eax;
  if ((fr == 0u)) goto L_13002b1;
  tmp = (uint)(((uint)GIMG(0x143e528u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(GetProcAddress(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(((uint)FUN_013c0f40)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x1668f20u)) = (uint)(eax);
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_13002b1: ;
  tmp = (uint)(((uint)FUN_013c0f40)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x1668f20u)) = (uint)(0x0u);
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013002d0 (5 insns) */
uint FUN_013002d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)(InitOSGlobalSystem());
  tmp = (uint)(((uint)FUN_013c0f50)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013002f0 (4 insns) */
uint FUN_013002f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0f60)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01300300 (3 insns) */
uint FUN_01300300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x13cc4e0u))));
  *(uint *)((uint)GIMG(0x166994cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01300310 (1 insns) */
uint FUN_01300310(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  FUN_00939d40();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01300320 (4 insns) */
uint FUN_01300320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0f80)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01300330 (12 insns) */
uint FUN_01300330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[167];
  esp = (uint)&stk[166]; stk[166] = 0u;
  esp -= 0x190u;
  eax = (uint)((esp));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(WSAStartup(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = eax & eax;
  ecx = (ecx & 0xffffff00u) | ((uint)(((fr == 0u)) ? 1u : 0u) & 0xffu);
  tmp = (uint)(((uint)FUN_013c0fc0)); esp -= 4u; *(uint *)esp = tmp;
  *(uchar *)((uint)GIMG(0x166aa7cu)) = (uchar)((ecx & 0xffu));
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u), *(uint *)(esp + 0x48u), *(uint *)(esp + 0x4cu), *(uint *)(esp + 0x50u), *(uint *)(esp + 0x54u), *(uint *)(esp + 0x58u), *(uint *)(esp + 0x5cu), *(uint *)(esp + 0x60u), *(uint *)(esp + 0x64u), *(uint *)(esp + 0x68u), *(uint *)(esp + 0x6cu), *(uint *)(esp + 0x70u), *(uint *)(esp + 0x74u), *(uint *)(esp + 0x78u), *(uint *)(esp + 0x7cu), *(uint *)(esp + 0x80u), *(uint *)(esp + 0x84u), *(uint *)(esp + 0x88u), *(uint *)(esp + 0x8cu), *(uint *)(esp + 0x90u), *(uint *)(esp + 0x94u), *(uint *)(esp + 0x98u), *(uint *)(esp + 0x9cu), *(uint *)(esp + 0xa0u), *(uint *)(esp + 0xa4u), *(uint *)(esp + 0xa8u), *(uint *)(esp + 0xacu), *(uint *)(esp + 0xb0u), *(uint *)(esp + 0xb4u), *(uint *)(esp + 0xb8u), *(uint *)(esp + 0xbcu), *(uint *)(esp + 0xc0u), *(uint *)(esp + 0xc4u), *(uint *)(esp + 0xc8u), *(uint *)(esp + 0xccu), *(uint *)(esp + 0xd0u), *(uint *)(esp + 0xd4u), *(uint *)(esp + 0xd8u), *(uint *)(esp + 0xdcu), *(uint *)(esp + 0xe0u), *(uint *)(esp + 0xe4u), *(uint *)(esp + 0xe8u), *(uint *)(esp + 0xecu), *(uint *)(esp + 0xf0u), *(uint *)(esp + 0xf4u), *(uint *)(esp + 0xf8u), *(uint *)(esp + 0xfcu), *(uint *)(esp + 0x100u), *(uint *)(esp + 0x104u), *(uint *)(esp + 0x108u), *(uint *)(esp + 0x10cu), *(uint *)(esp + 0x110u), *(uint *)(esp + 0x114u), *(uint *)(esp + 0x118u), *(uint *)(esp + 0x11cu), *(uint *)(esp + 0x120u), *(uint *)(esp + 0x124u), *(uint *)(esp + 0x128u), *(uint *)(esp + 0x12cu), *(uint *)(esp + 0x130u), *(uint *)(esp + 0x134u), *(uint *)(esp + 0x138u), *(uint *)(esp + 0x13cu), *(uint *)(esp + 0x140u), *(uint *)(esp + 0x144u), *(uint *)(esp + 0x148u), *(uint *)(esp + 0x14cu), *(uint *)(esp + 0x150u), *(uint *)(esp + 0x154u), *(uint *)(esp + 0x158u), *(uint *)(esp + 0x15cu), *(uint *)(esp + 0x160u), *(uint *)(esp + 0x164u), *(uint *)(esp + 0x168u), *(uint *)(esp + 0x16cu), *(uint *)(esp + 0x170u), *(uint *)(esp + 0x174u), *(uint *)(esp + 0x178u), *(uint *)(esp + 0x17cu), *(uint *)(esp + 0x180u), *(uint *)(esp + 0x184u), *(uint *)(esp + 0x188u), *(uint *)(esp + 0x18cu), *(uint *)(esp + 0x190u)));
  esp += 0x194u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01300360 (4 insns) */
uint FUN_01300360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0fd0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01300370 (3 insns) */
uint FUN_01300370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = FUNCI_00925cb0(); edx = ghidra_edx;
  *(uint *)((uint)GIMG(0x166aab4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01300380 (4 insns) */
uint FUN_01300380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c0ff0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01300390 (4 insns) */
uint FUN_01300390(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c1000)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013003a0 (4 insns) */
uint FUN_013003a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c1030)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013003b0 (8 insns) */
uint FUN_013003b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(((uint)FUN_00952a60)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2f437aeu); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00935c80(*(uint *)esp, *(uint *)(esp + 0x4u)));
  tmp = (uint)(((uint)FUN_013c1060)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x166b0f0u)) = (uint)(eax);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013003e0 (4 insns) */
uint FUN_013003e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c1050)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013003f0 (6 insns) */
uint FUN_013003f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x166aaccu)));
  FUN_00957aa0(ecx);
  tmp = (uint)(((uint)FUN_013c1010)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01300410 (6 insns) */
uint FUN_01300410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x166aaf8u)));
  eax = (uint)(FUN_00890f50(ecx));
  tmp = (uint)(((uint)FUN_013c1020)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01300430 (2 insns) */
uint FUN_01300430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x166ae78u)));
  eax = (uint)(sym_0TextStyle(ecx));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01300440 (4 insns) */
uint FUN_01300440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c10a0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01300450 (8 insns) */
uint FUN_01300450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[66]; stk[66] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x166b100u)));
  eax = (uint)(sym_0Mutex(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(((uint)FUN_013c10b0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}
