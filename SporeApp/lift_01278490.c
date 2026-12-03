/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x01278490 (7 insns) */
uint FUN_01278490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150d490u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e52a0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150d494u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e52a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150d498u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e52a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012784d0 (7 insns) */
uint FUN_012784d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150d478u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e52c8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150d47cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e52ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150d480u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e52d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01278510 (3 insns) */
uint FUN_01278510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150d468u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e521cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01278530 (7 insns) */
uint FUN_01278530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e523cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01278550 (7 insns) */
uint FUN_01278550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e51d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01278570 (3 insns) */
uint FUN_01278570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150d324u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5378u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01278590 (4 insns) */
uint FUN_01278590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e5220u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5224u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012785b0 (4 insns) */
uint FUN_012785b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5234u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5238u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012785d0 (6 insns) */
uint FUN_012785d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e52b0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e52b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e52b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01278600 (6 insns) */
uint FUN_01278600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e52bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e52c0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e52c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01278630 (6 insns) */
uint FUN_01278630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e5228u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e522cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5230u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01278660 (5 insns) */
uint FUN_01278660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e5254u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5258u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e525cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01278680 (5 insns) */
uint FUN_01278680(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e51d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e51dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e51e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012786b0 (7 insns) */
uint FUN_012786b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5368u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e536cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5370u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5374u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012786e0 (7 insns) */
uint FUN_012786e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5244u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5248u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e524cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5250u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01278710 (7 insns) */
uint FUN_01278710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5308u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e530cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5310u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e5314u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01278740 (7 insns) */
uint FUN_01278740(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e51e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e51e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e51ecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e51f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01278770 (6 insns) */
uint FUN_01278770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e52f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e52fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5300u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5304u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012787a0 (6 insns) */
uint FUN_012787a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e537cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5380u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5384u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5388u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012787d0 (12 insns) */
uint FUN_012787d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e53d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e53d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e53d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e53dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e53e0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e53e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e53e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e53ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e53f0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01278830 (19 insns) */
uint FUN_01278830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5328u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e532cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5330u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5334u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5338u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e533cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e5340u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5344u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5348u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e534cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5350u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e5354u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5358u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e535cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5360u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5364u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01278a00 (4 insns) */
uint FUN_01278a00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x150d5e8u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x15e52acu)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01278a10 (3 insns) */
uint FUN_01278a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150d6e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5590u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01278c00 (7 insns) */
uint FUN_01278c00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150d844u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5594u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150d848u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5598u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150d84cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e559cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01278c40 (7 insns) */
uint FUN_01278c40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150d850u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5518u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150d854u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e551cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150d858u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5520u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01278c80 (7 insns) */
uint FUN_01278c80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150d838u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5540u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150d83cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5544u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150d840u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5548u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01278cc0 (3 insns) */
uint FUN_01278cc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150d828u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5494u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01278ce0 (7 insns) */
uint FUN_01278ce0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e54b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01278d00 (7 insns) */
uint FUN_01278d00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e544cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01278d20 (3 insns) */
uint FUN_01278d20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150d6e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e55f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01278d40 (4 insns) */
uint FUN_01278d40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e5498u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e549cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01278d60 (4 insns) */
uint FUN_01278d60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e54acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e54b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01278d80 (6 insns) */
uint FUN_01278d80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5528u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e552cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5530u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01278db0 (6 insns) */
uint FUN_01278db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5534u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5538u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e553cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01278de0 (6 insns) */
uint FUN_01278de0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e54a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e54a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e54a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01278e10 (5 insns) */
uint FUN_01278e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e54ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e54d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e54d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01278e30 (5 insns) */
uint FUN_01278e30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5450u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5454u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5458u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01278e60 (7 insns) */
uint FUN_01278e60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e55e0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e55e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e55e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e55ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01278e90 (7 insns) */
uint FUN_01278e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e54bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e54c0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e54c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e54c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01278ec0 (7 insns) */
uint FUN_01278ec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5580u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5584u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5588u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e558cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01278ef0 (7 insns) */
uint FUN_01278ef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e545cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5460u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5464u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5468u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01278f20 (6 insns) */
uint FUN_01278f20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e5570u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5574u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5578u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e557cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01278f50 (6 insns) */
uint FUN_01278f50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e55f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e55f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e55fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5600u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01278f80 (12 insns) */
uint FUN_01278f80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5648u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e564cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5650u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5654u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5658u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e565cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5660u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5664u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5668u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01279000 (19 insns) */
uint FUN_01279000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e55a0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e55a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e55a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e55acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e55b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e55b4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e55b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e55bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e55c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e55c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e55c8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e55ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e55d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e55d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e55d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e55dcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01279090 (3 insns) */
uint FUN_01279090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150d9acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5808u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01279280 (7 insns) */
uint FUN_01279280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150db0cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e580cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150db10u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5810u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150db14u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5814u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012792c0 (7 insns) */
uint FUN_012792c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150db18u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5790u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150db1cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5794u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150db20u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5798u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01279300 (7 insns) */
uint FUN_01279300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150db00u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e57b8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150db04u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e57bcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150db08u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e57c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01279340 (3 insns) */
uint FUN_01279340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150daf0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e570cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01279360 (7 insns) */
uint FUN_01279360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e572cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01279380 (7 insns) */
uint FUN_01279380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e56c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012793a0 (3 insns) */
uint FUN_012793a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150d9acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5868u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012793c0 (4 insns) */
uint FUN_012793c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e5710u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5714u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012793e0 (4 insns) */
uint FUN_012793e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5724u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5728u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01279400 (6 insns) */
uint FUN_01279400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e57a0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e57a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e57a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01279430 (6 insns) */
uint FUN_01279430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e57acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e57b0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e57b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01279460 (6 insns) */
uint FUN_01279460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e5718u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e571cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5720u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01279490 (5 insns) */
uint FUN_01279490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e5744u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5748u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e574cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012794b0 (5 insns) */
uint FUN_012794b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e56c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e56ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e56d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012794e0 (7 insns) */
uint FUN_012794e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5858u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e585cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5860u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5864u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01279510 (7 insns) */
uint FUN_01279510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5734u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5738u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e573cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5740u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01279540 (7 insns) */
uint FUN_01279540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e57f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e57fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5800u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e5804u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01279570 (7 insns) */
uint FUN_01279570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e56d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e56d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e56dcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e56e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012795a0 (6 insns) */
uint FUN_012795a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e57e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e57ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e57f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e57f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012795d0 (6 insns) */
uint FUN_012795d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e586cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5870u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5874u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5878u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01279600 (12 insns) */
uint FUN_01279600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e58c0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e58c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e58c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e58ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e58d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e58d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e58d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e58dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e58e0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01279660 (19 insns) */
uint FUN_01279660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5818u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e581cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5820u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5824u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5828u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e582cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e5830u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5834u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5838u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e583cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5840u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e5844u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5848u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e584cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5850u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5854u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012796f0 (4 insns) */
uint FUN_012796f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd010)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01279700 (4 insns) */
uint FUN_01279700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bcfb0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01279710 (4 insns) */
uint FUN_01279710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bcfe0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01279720 (3 insns) */
uint FUN_01279720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150dd14u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5a84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01279910 (7 insns) */
uint FUN_01279910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150de74u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5a88u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150de78u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5a8cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150de7cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5a90u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01279950 (7 insns) */
uint FUN_01279950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150de80u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5a0cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150de84u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5a10u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150de88u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5a14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01279990 (7 insns) */
uint FUN_01279990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150de68u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5a34u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150de6cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5a38u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150de70u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5a3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012799d0 (3 insns) */
uint FUN_012799d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150de58u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5984u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012799f0 (7 insns) */
uint FUN_012799f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e59a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01279a10 (7 insns) */
uint FUN_01279a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e593cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01279a30 (3 insns) */
uint FUN_01279a30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150dd14u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5a94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01279a50 (4 insns) */
uint FUN_01279a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e5988u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e598cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01279a70 (4 insns) */
uint FUN_01279a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e599cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e59a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01279a90 (6 insns) */
uint FUN_01279a90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5a1cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e5a20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5a24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01279ac0 (6 insns) */
uint FUN_01279ac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5a28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5a2cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e5a30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01279af0 (6 insns) */
uint FUN_01279af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e5990u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5994u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5998u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01279b20 (5 insns) */
uint FUN_01279b20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e59bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e59c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e59c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01279b40 (5 insns) */
uint FUN_01279b40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5940u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5944u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5948u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01279b70 (7 insns) */
uint FUN_01279b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5ad8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e5adcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5ae0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5ae4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01279ba0 (7 insns) */
uint FUN_01279ba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e59acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e59b0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e59b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e59b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01279bd0 (7 insns) */
uint FUN_01279bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5a74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5a78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5a7cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e5a80u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01279c00 (7 insns) */
uint FUN_01279c00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e594cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5950u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5954u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5958u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01279c30 (6 insns) */
uint FUN_01279c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e5a64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5a68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5a6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5a70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01279c60 (6 insns) */
uint FUN_01279c60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5ae8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5aecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5af0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5af4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01279c90 (12 insns) */
uint FUN_01279c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5b40u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e5b44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5b48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5b4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5b50u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e5b54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5b58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5b5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5b60u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01279cf0 (19 insns) */
uint FUN_01279cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5a98u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e5a9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5aa0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5aa4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5aa8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5aacu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e5ab0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5ab4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5ab8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5abcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5ac0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e5ac4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5ac8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5accu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5ad0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5ad4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01279d80 (6 insns) */
uint FUN_01279d80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  double ftmp;
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x13f60a8u)));
  fp[1] = (double)(0.69314718055994530942);
  ftmp = fp[1]; fp[1] = fp[0]; fp[0] = ftmp;
  fp[0] = fp[0] * ghidra_flog2(fp[1]);
  *(float *)((uint)GIMG(0x15e5a08u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01279da0 (3 insns) */
uint FUN_01279da0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150dff4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5d0cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01279f90 (7 insns) */
uint FUN_01279f90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150e154u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5d10u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150e158u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5d14u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150e15cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5d18u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01279fd0 (7 insns) */
uint FUN_01279fd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150e160u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5c54u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150e164u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5c58u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150e168u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5c5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127a010 (7 insns) */
uint FUN_0127a010(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150e148u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5cbcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150e14cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5cc0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150e150u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5cc4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127a050 (3 insns) */
uint FUN_0127a050(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150e138u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5c10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127a070 (7 insns) */
uint FUN_0127a070(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e5c30u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127a090 (7 insns) */
uint FUN_0127a090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e5bc8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127a0b0 (3 insns) */
uint FUN_0127a0b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150dff4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5d1cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127a0d0 (4 insns) */
uint FUN_0127a0d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e5c14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5c18u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127a0f0 (4 insns) */
uint FUN_0127a0f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5c28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5c2cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127a110 (6 insns) */
uint FUN_0127a110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5ca4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e5ca8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5cacu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127a140 (6 insns) */
uint FUN_0127a140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5cb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5cb4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e5cb8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127a170 (6 insns) */
uint FUN_0127a170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e5c1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5c20u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5c24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127a1a0 (5 insns) */
uint FUN_0127a1a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e5c48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5c4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5c50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127a1c0 (5 insns) */
uint FUN_0127a1c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5bccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5bd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5bd4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127a1f0 (7 insns) */
uint FUN_0127a1f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5d60u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e5d64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5d68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5d6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127a220 (7 insns) */
uint FUN_0127a220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5c38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5c3cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e5c40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5c44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127a250 (7 insns) */
uint FUN_0127a250(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5cfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5d00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5d04u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e5d08u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127a280 (7 insns) */
uint FUN_0127a280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e5bd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5bdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5be0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5be4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127a2b0 (6 insns) */
uint FUN_0127a2b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e5cecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5cf0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5cf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5cf8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127a2e0 (6 insns) */
uint FUN_0127a2e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5d70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5d74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5d78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5d7cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127a310 (12 insns) */
uint FUN_0127a310(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5dc8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e5dccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5dd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5dd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5dd8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e5ddcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5de0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5de4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5de8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127a370 (19 insns) */
uint FUN_0127a370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5d20u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e5d24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5d28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5d2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5d30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5d34u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e5d38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5d3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5d40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5d44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5d48u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e5d4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5d50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5d54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5d58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5d5cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127a400 (3 insns) */
uint FUN_0127a400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150e2ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5f88u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127a5f0 (7 insns) */
uint FUN_0127a5f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150e44cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5f8cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150e450u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5f90u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150e454u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5f94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127a630 (7 insns) */
uint FUN_0127a630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150e458u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5f10u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150e45cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5f14u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150e460u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5f18u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127a670 (7 insns) */
uint FUN_0127a670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150e440u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5f38u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150e444u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5f3cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150e448u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5f40u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127a6b0 (3 insns) */
uint FUN_0127a6b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150e430u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5e8cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127a6d0 (7 insns) */
uint FUN_0127a6d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e5eacu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127a6f0 (7 insns) */
uint FUN_0127a6f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e5e44u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127a710 (3 insns) */
uint FUN_0127a710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150e2ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5fe8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127a730 (4 insns) */
uint FUN_0127a730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e5e90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5e94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127a750 (4 insns) */
uint FUN_0127a750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5ea4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5ea8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127a770 (6 insns) */
uint FUN_0127a770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5f20u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e5f24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5f28u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127a7a0 (6 insns) */
uint FUN_0127a7a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5f2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5f30u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e5f34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127a7d0 (6 insns) */
uint FUN_0127a7d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e5e98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5e9cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5ea0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127a800 (5 insns) */
uint FUN_0127a800(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e5ec4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5ec8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5eccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127a820 (5 insns) */
uint FUN_0127a820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5e48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5e4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5e50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127a850 (7 insns) */
uint FUN_0127a850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5fd8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e5fdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5fe0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5fe4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127a880 (7 insns) */
uint FUN_0127a880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5eb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5eb8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e5ebcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5ec0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127a8b0 (7 insns) */
uint FUN_0127a8b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5f78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5f7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5f80u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e5f84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127a8e0 (7 insns) */
uint FUN_0127a8e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e5e54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5e58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5e5cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5e60u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127a910 (6 insns) */
uint FUN_0127a910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e5f68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5f6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5f70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5f74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127a940 (6 insns) */
uint FUN_0127a940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5fecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5ff0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5ff4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5ff8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127a970 (12 insns) */
uint FUN_0127a970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6040u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e6044u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6048u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e604cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6050u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e6054u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6058u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e605cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6060u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127a9d0 (19 insns) */
uint FUN_0127a9d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e5f98u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e5f9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5fa0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5fa4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5fa8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5facu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e5fb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5fb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5fb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5fbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5fc0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e5fc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5fc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5fccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5fd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e5fd4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127aa60 (3 insns) */
uint FUN_0127aa60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150e5b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6200u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127ac50 (7 insns) */
uint FUN_0127ac50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150e714u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6204u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150e718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6208u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150e71cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e620cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127ac90 (7 insns) */
uint FUN_0127ac90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150e720u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6188u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150e724u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e618cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150e728u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6190u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127acd0 (7 insns) */
uint FUN_0127acd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150e708u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e61b0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150e70cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e61b4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150e710u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e61b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127ad10 (3 insns) */
uint FUN_0127ad10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150e6f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6104u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127ad30 (7 insns) */
uint FUN_0127ad30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e6124u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127ad50 (7 insns) */
uint FUN_0127ad50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e60bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127ad70 (3 insns) */
uint FUN_0127ad70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150e5b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6260u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127ad90 (4 insns) */
uint FUN_0127ad90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e6108u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e610cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127adb0 (4 insns) */
uint FUN_0127adb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e611cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6120u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127add0 (6 insns) */
uint FUN_0127add0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6198u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e619cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e61a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127ae00 (6 insns) */
uint FUN_0127ae00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e61a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e61a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e61acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127ae30 (6 insns) */
uint FUN_0127ae30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e6110u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6114u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6118u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127ae60 (5 insns) */
uint FUN_0127ae60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e613cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6140u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6144u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127ae80 (5 insns) */
uint FUN_0127ae80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e60c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e60c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e60c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127aeb0 (7 insns) */
uint FUN_0127aeb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6250u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e6254u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6258u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e625cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127aee0 (7 insns) */
uint FUN_0127aee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e612cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6130u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e6134u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6138u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127af10 (7 insns) */
uint FUN_0127af10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e61f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e61f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e61f8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e61fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127af40 (7 insns) */
uint FUN_0127af40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e60ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e60d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e60d4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e60d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127af70 (6 insns) */
uint FUN_0127af70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e61e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e61e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e61e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e61ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127afa0 (6 insns) */
uint FUN_0127afa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6264u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6268u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e626cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6270u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127b000 (12 insns) */
uint FUN_0127b000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e62b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e62bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e62c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e62c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e62c8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e62ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e62d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e62d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e62d8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127b060 (19 insns) */
uint FUN_0127b060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6210u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e6214u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6218u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e621cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6220u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6224u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e6228u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e622cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6230u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6234u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6238u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e623cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6240u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6244u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6248u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e624cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127b0f0 (3 insns) */
uint FUN_0127b0f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150e87cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6478u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127b2e0 (7 insns) */
uint FUN_0127b2e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150e9dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e647cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150e9e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6480u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150e9e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6484u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127b320 (7 insns) */
uint FUN_0127b320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150e9e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6400u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150e9ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6404u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150e9f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6408u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127b360 (7 insns) */
uint FUN_0127b360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150e9d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6428u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150e9d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e642cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150e9d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6430u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127b3a0 (3 insns) */
uint FUN_0127b3a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150e9c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e637cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127b3c0 (7 insns) */
uint FUN_0127b3c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e639cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127b3e0 (7 insns) */
uint FUN_0127b3e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e6334u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127b400 (3 insns) */
uint FUN_0127b400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150e87cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e64d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127b420 (4 insns) */
uint FUN_0127b420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e6380u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6384u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127b440 (4 insns) */
uint FUN_0127b440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6394u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6398u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127b460 (6 insns) */
uint FUN_0127b460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6410u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e6414u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6418u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127b490 (6 insns) */
uint FUN_0127b490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e641cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6420u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e6424u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127b4c0 (6 insns) */
uint FUN_0127b4c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e6388u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e638cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6390u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127b4f0 (5 insns) */
uint FUN_0127b4f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e63b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e63b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e63bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127b510 (5 insns) */
uint FUN_0127b510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6338u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e633cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6340u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127b540 (7 insns) */
uint FUN_0127b540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e64c8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e64ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e64d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e64d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127b570 (7 insns) */
uint FUN_0127b570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e63a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e63a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e63acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e63b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127b5a0 (7 insns) */
uint FUN_0127b5a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6468u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e646cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6470u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e6474u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127b5d0 (7 insns) */
uint FUN_0127b5d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e6344u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6348u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e634cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6350u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127b600 (6 insns) */
uint FUN_0127b600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e6458u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e645cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6460u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6464u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127b630 (6 insns) */
uint FUN_0127b630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e64dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e64e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e64e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e64e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127b660 (12 insns) */
uint FUN_0127b660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6530u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e6534u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6538u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e653cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6540u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e6544u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6548u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e654cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6550u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127b6c0 (19 insns) */
uint FUN_0127b6c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6488u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e648cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6490u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6494u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6498u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e649cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e64a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e64a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e64a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e64acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e64b0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e64b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e64b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e64bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e64c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e64c4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127b750 (3 insns) */
uint FUN_0127b750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150eb44u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e66f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127b940 (7 insns) */
uint FUN_0127b940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150eca4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e66f4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150eca8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e66f8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150ecacu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e66fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127b980 (7 insns) */
uint FUN_0127b980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150ecb0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6678u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150ecb4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e667cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150ecb8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6680u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127b9c0 (7 insns) */
uint FUN_0127b9c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150ec98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e66a0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150ec9cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e66a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150eca0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e66a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127ba00 (3 insns) */
uint FUN_0127ba00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150ec88u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e65f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127ba20 (7 insns) */
uint FUN_0127ba20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e6614u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127ba40 (7 insns) */
uint FUN_0127ba40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e65acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127ba60 (3 insns) */
uint FUN_0127ba60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150eb44u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6750u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127ba80 (4 insns) */
uint FUN_0127ba80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e65f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e65fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127baa0 (4 insns) */
uint FUN_0127baa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e660cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6610u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127bac0 (6 insns) */
uint FUN_0127bac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6688u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e668cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6690u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127baf0 (6 insns) */
uint FUN_0127baf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6694u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6698u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e669cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127bb20 (6 insns) */
uint FUN_0127bb20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e6600u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6604u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6608u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127bb50 (5 insns) */
uint FUN_0127bb50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e662cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6630u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6634u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127bb70 (5 insns) */
uint FUN_0127bb70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e65b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e65b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e65b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127bba0 (7 insns) */
uint FUN_0127bba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6740u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e6744u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6748u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e674cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127bbd0 (7 insns) */
uint FUN_0127bbd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e661cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6620u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e6624u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6628u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127bc00 (7 insns) */
uint FUN_0127bc00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e66e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e66e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e66e8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e66ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127bc30 (7 insns) */
uint FUN_0127bc30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e65bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e65c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e65c4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e65c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127bc60 (6 insns) */
uint FUN_0127bc60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e66d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e66d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e66d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e66dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127bc90 (6 insns) */
uint FUN_0127bc90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6754u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6758u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e675cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6760u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127bcc0 (12 insns) */
uint FUN_0127bcc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e67a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e67acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e67b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e67b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e67b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e67bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e67c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e67c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e67c8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127bd20 (19 insns) */
uint FUN_0127bd20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6700u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e6704u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6708u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e670cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6710u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6714u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e6718u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e671cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6720u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6724u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6728u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e672cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6730u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6734u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6738u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e673cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127bdb0 (3 insns) */
uint FUN_0127bdb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150ee0cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6968u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127bfa0 (7 insns) */
uint FUN_0127bfa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150ef6cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e696cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150ef70u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6970u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150ef74u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6974u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127bfe0 (7 insns) */
uint FUN_0127bfe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150ef78u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e68f0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150ef7cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e68f4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150ef80u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e68f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127c020 (7 insns) */
uint FUN_0127c020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150ef60u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6918u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150ef64u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e691cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150ef68u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6920u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127c060 (3 insns) */
uint FUN_0127c060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150ef50u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e686cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127c080 (7 insns) */
uint FUN_0127c080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e688cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127c0a0 (7 insns) */
uint FUN_0127c0a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e6824u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127c0c0 (3 insns) */
uint FUN_0127c0c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150ee0cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e69c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127c0e0 (4 insns) */
uint FUN_0127c0e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e6870u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6874u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127c100 (4 insns) */
uint FUN_0127c100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6884u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6888u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127c120 (6 insns) */
uint FUN_0127c120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6900u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e6904u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6908u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127c150 (6 insns) */
uint FUN_0127c150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e690cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6910u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e6914u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127c180 (6 insns) */
uint FUN_0127c180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e6878u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e687cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6880u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127c1b0 (5 insns) */
uint FUN_0127c1b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e68a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e68a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e68acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127c1d0 (5 insns) */
uint FUN_0127c1d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6828u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e682cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6830u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127c200 (7 insns) */
uint FUN_0127c200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e69b8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e69bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e69c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e69c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127c230 (7 insns) */
uint FUN_0127c230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6894u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6898u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e689cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e68a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127c260 (7 insns) */
uint FUN_0127c260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6958u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e695cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6960u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e6964u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127c290 (7 insns) */
uint FUN_0127c290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e6834u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6838u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e683cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6840u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127c2c0 (6 insns) */
uint FUN_0127c2c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e6948u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e694cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6950u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6954u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127c2f0 (6 insns) */
uint FUN_0127c2f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e69ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e69d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e69d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e69d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127c320 (12 insns) */
uint FUN_0127c320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6a20u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e6a24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6a28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6a2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6a30u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e6a34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6a38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6a3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6a40u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127c380 (19 insns) */
uint FUN_0127c380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6978u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e697cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6980u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6984u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6988u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e698cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e6990u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6994u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6998u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e699cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e69a0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e69a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e69a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e69acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e69b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e69b4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127c410 (4 insns) */
uint FUN_0127c410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd0a0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127c420 (4 insns) */
uint FUN_0127c420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd040)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127c430 (4 insns) */
uint FUN_0127c430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd070)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127c440 (3 insns) */
uint FUN_0127c440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150f184u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6be0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127c630 (7 insns) */
uint FUN_0127c630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150f2e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6be4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150f2e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6be8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150f2ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6becu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127c670 (7 insns) */
uint FUN_0127c670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150f2f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6b68u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150f2f4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6b6cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150f2f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6b70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127c6b0 (7 insns) */
uint FUN_0127c6b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150f2d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6b90u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150f2dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6b94u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150f2e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6b98u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127c6f0 (3 insns) */
uint FUN_0127c6f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150f2c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6ae4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127c710 (7 insns) */
uint FUN_0127c710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e6b04u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127c730 (7 insns) */
uint FUN_0127c730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e6a9cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127c750 (3 insns) */
uint FUN_0127c750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150f184u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6c44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127c770 (4 insns) */
uint FUN_0127c770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e6ae8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6aecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127c790 (4 insns) */
uint FUN_0127c790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6afcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6b00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127c7b0 (6 insns) */
uint FUN_0127c7b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6b78u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e6b7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6b80u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127c7e0 (6 insns) */
uint FUN_0127c7e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6b84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6b88u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e6b8cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127c810 (6 insns) */
uint FUN_0127c810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e6af0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6af4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6af8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127c840 (5 insns) */
uint FUN_0127c840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e6b1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6b20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6b24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127c860 (5 insns) */
uint FUN_0127c860(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6aa0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6aa4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6aa8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127c890 (7 insns) */
uint FUN_0127c890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6c34u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e6c38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6c3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6c40u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127c8c0 (7 insns) */
uint FUN_0127c8c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6b0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6b10u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e6b14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6b18u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127c8f0 (7 insns) */
uint FUN_0127c8f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6bd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6bd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6bd8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e6bdcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127c920 (7 insns) */
uint FUN_0127c920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e6aacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6ab0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6ab4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6ab8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127c950 (6 insns) */
uint FUN_0127c950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e6bc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6bc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6bc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6bccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127c980 (6 insns) */
uint FUN_0127c980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6c48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6c4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6c50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6c54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127c9b0 (12 insns) */
uint FUN_0127c9b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6ca0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e6ca4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6ca8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6cacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6cb0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e6cb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6cb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6cbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6cc0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127ca10 (19 insns) */
uint FUN_0127ca10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6bf0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e6bf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6bf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6bfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6c00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6c04u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e6c08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6c0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6c10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6c14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6c18u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e6c1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6c20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6c24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6c28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6c2cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127caa0 (4 insns) */
uint FUN_0127caa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150f2c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  { int k_; for (k_ = 0; k_ < 4; k_++) xm[0].u[k_] = (xm[0].u[k_]) ^ (*(ghidra_xmm *)((uint)GIMG(0x13eb8b0u))).u[k_]; }
  *(uint *)((uint)GIMG(0x15e6c58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127cac0 (3 insns) */
uint FUN_0127cac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150f2c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6c30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127cae0 (3 insns) */
uint FUN_0127cae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150f44cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6e60u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127ccd0 (7 insns) */
uint FUN_0127ccd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150f5acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6e64u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150f5b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6e68u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150f5b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6e6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127cd10 (7 insns) */
uint FUN_0127cd10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150f5b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6de8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150f5bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6decu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150f5c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6df0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127cd50 (7 insns) */
uint FUN_0127cd50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150f5a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6e10u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150f5a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6e14u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150f5a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6e18u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127cd90 (3 insns) */
uint FUN_0127cd90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150f590u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6d64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127cdb0 (7 insns) */
uint FUN_0127cdb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e6d84u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127cdd0 (7 insns) */
uint FUN_0127cdd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e6d1cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127cdf0 (3 insns) */
uint FUN_0127cdf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150f44cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6ec0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127ce10 (4 insns) */
uint FUN_0127ce10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e6d68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6d6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127ce30 (4 insns) */
uint FUN_0127ce30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6d7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6d80u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127ce50 (6 insns) */
uint FUN_0127ce50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6df8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e6dfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6e00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127ce80 (6 insns) */
uint FUN_0127ce80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6e04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6e08u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e6e0cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127ceb0 (6 insns) */
uint FUN_0127ceb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e6d70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6d74u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6d78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127cee0 (5 insns) */
uint FUN_0127cee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e6d9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6da0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6da4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127cf00 (5 insns) */
uint FUN_0127cf00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6d20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6d24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6d28u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127cf30 (7 insns) */
uint FUN_0127cf30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6eb0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e6eb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6eb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6ebcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127cf60 (7 insns) */
uint FUN_0127cf60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6d8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6d90u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e6d94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6d98u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127cf90 (7 insns) */
uint FUN_0127cf90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6e50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6e54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6e58u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e6e5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127cfc0 (7 insns) */
uint FUN_0127cfc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e6d2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6d30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6d34u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6d38u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127d000 (6 insns) */
uint FUN_0127d000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e6e40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6e44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6e48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6e4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127d030 (6 insns) */
uint FUN_0127d030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6ec4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6ec8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6eccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6ed0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127d060 (12 insns) */
uint FUN_0127d060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6f18u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e6f1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6f20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6f24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6f28u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e6f2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6f30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6f34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6f38u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127d0c0 (19 insns) */
uint FUN_0127d0c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6e70u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e6e74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6e78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6e7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6e80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6e84u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e6e88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6e8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6e90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6e94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6e98u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e6e9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6ea0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6ea4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6ea8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6eacu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127d150 (3 insns) */
uint FUN_0127d150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150f714u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e70d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127d340 (7 insns) */
uint FUN_0127d340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150f874u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e70dcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150f878u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e70e0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150f87cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e70e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127d380 (7 insns) */
uint FUN_0127d380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150f880u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7060u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150f884u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7064u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150f888u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7068u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127d3c0 (7 insns) */
uint FUN_0127d3c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150f868u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7088u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150f86cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e708cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150f870u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7090u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127d400 (3 insns) */
uint FUN_0127d400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150f858u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6fdcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127d420 (7 insns) */
uint FUN_0127d420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e6ffcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127d440 (7 insns) */
uint FUN_0127d440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e6f94u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127d460 (3 insns) */
uint FUN_0127d460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150f714u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7138u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127d480 (4 insns) */
uint FUN_0127d480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e6fe0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6fe4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127d4a0 (4 insns) */
uint FUN_0127d4a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6ff4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6ff8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127d4c0 (6 insns) */
uint FUN_0127d4c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7070u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e7074u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7078u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127d4f0 (6 insns) */
uint FUN_0127d4f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e707cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7080u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e7084u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127d520 (6 insns) */
uint FUN_0127d520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e6fe8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6fecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6ff0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127d550 (5 insns) */
uint FUN_0127d550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e7014u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7018u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e701cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127d570 (5 insns) */
uint FUN_0127d570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6f98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6f9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6fa0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127d5a0 (7 insns) */
uint FUN_0127d5a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7128u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e712cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7130u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7134u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127d5d0 (7 insns) */
uint FUN_0127d5d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7004u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7008u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e700cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7010u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127d600 (7 insns) */
uint FUN_0127d600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e70c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e70ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e70d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e70d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127d630 (7 insns) */
uint FUN_0127d630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e6fa4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6fa8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e6facu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e6fb0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127d660 (6 insns) */
uint FUN_0127d660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e70b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e70bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e70c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e70c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127d690 (6 insns) */
uint FUN_0127d690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e713cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7140u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7144u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7148u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127d6c0 (12 insns) */
uint FUN_0127d6c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7190u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e7194u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7198u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e719cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e71a0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e71a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e71a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e71acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e71b0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127d720 (19 insns) */
uint FUN_0127d720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e70e8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e70ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e70f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e70f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e70f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e70fcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e7100u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7104u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7108u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e710cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7110u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e7114u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7118u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e711cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7120u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7124u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127d7b0 (3 insns) */
uint FUN_0127d7b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150f9dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7350u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127d9a0 (7 insns) */
uint FUN_0127d9a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150fb3cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7354u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150fb40u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7358u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150fb44u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e735cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127d9e0 (7 insns) */
uint FUN_0127d9e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150fb48u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e72d8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150fb4cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e72dcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150fb50u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e72e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127da20 (7 insns) */
uint FUN_0127da20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150fb30u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7300u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150fb34u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7304u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150fb38u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7308u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127da60 (3 insns) */
uint FUN_0127da60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150fb20u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7254u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127da80 (7 insns) */
uint FUN_0127da80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e7274u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127daa0 (7 insns) */
uint FUN_0127daa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e720cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127dac0 (3 insns) */
uint FUN_0127dac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150f9dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e73b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127dae0 (4 insns) */
uint FUN_0127dae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e7258u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e725cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127db00 (4 insns) */
uint FUN_0127db00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e726cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7270u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127db20 (6 insns) */
uint FUN_0127db20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e72e8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e72ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e72f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127db50 (6 insns) */
uint FUN_0127db50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e72f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e72f8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e72fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127db80 (6 insns) */
uint FUN_0127db80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e7260u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7264u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7268u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127dbb0 (5 insns) */
uint FUN_0127dbb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e728cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7290u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7294u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127dbd0 (5 insns) */
uint FUN_0127dbd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7210u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7214u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7218u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127dc00 (7 insns) */
uint FUN_0127dc00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e73a0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e73a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e73a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e73acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127dc30 (7 insns) */
uint FUN_0127dc30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e727cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7280u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e7284u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7288u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127dc60 (7 insns) */
uint FUN_0127dc60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7340u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7344u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7348u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e734cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127dc90 (7 insns) */
uint FUN_0127dc90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e721cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7220u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7224u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7228u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127dcc0 (6 insns) */
uint FUN_0127dcc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e7330u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7334u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7338u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e733cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127dcf0 (6 insns) */
uint FUN_0127dcf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e73b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e73b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e73bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e73c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127dd20 (12 insns) */
uint FUN_0127dd20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7408u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e740cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7410u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7414u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7418u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e741cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7420u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7424u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7428u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127dd80 (19 insns) */
uint FUN_0127dd80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7360u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e7364u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7368u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e736cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7370u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7374u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e7378u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e737cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7380u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7384u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7388u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e738cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7390u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7394u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7398u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e739cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127de10 (3 insns) */
uint FUN_0127de10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150fca4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e75c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127e000 (7 insns) */
uint FUN_0127e000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150fe04u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e75ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150fe08u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e75d0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150fe0cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e75d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127e040 (7 insns) */
uint FUN_0127e040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150fe10u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7550u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150fe14u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7554u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150fe18u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7558u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127e080 (7 insns) */
uint FUN_0127e080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150fdf8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7578u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150fdfcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e757cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150fe00u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7580u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127e0c0 (3 insns) */
uint FUN_0127e0c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150fde8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e74ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127e0e0 (7 insns) */
uint FUN_0127e0e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e74ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127e100 (7 insns) */
uint FUN_0127e100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e7484u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127e120 (3 insns) */
uint FUN_0127e120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150fca4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7628u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127e140 (4 insns) */
uint FUN_0127e140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e74d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e74d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127e160 (4 insns) */
uint FUN_0127e160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e74e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e74e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127e180 (6 insns) */
uint FUN_0127e180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7560u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e7564u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7568u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127e1b0 (6 insns) */
uint FUN_0127e1b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e756cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7570u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e7574u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127e1e0 (6 insns) */
uint FUN_0127e1e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e74d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e74dcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e74e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127e210 (5 insns) */
uint FUN_0127e210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e7504u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7508u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e750cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127e230 (5 insns) */
uint FUN_0127e230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7488u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e748cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7490u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127e260 (7 insns) */
uint FUN_0127e260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7618u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e761cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7620u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7624u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127e290 (7 insns) */
uint FUN_0127e290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e74f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e74f8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e74fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7500u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127e2c0 (7 insns) */
uint FUN_0127e2c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e75b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e75bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e75c0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e75c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127e2f0 (7 insns) */
uint FUN_0127e2f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e7494u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7498u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e749cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e74a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127e320 (6 insns) */
uint FUN_0127e320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e75a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e75acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e75b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e75b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127e350 (6 insns) */
uint FUN_0127e350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e762cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7630u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7634u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7638u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127e380 (12 insns) */
uint FUN_0127e380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7680u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e7684u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7688u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e768cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7690u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e7694u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7698u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e769cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e76a0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127e3e0 (19 insns) */
uint FUN_0127e3e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e75d8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e75dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e75e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e75e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e75e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e75ecu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e75f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e75f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e75f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e75fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7600u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e7604u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7608u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e760cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7610u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7614u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127e470 (3 insns) */
uint FUN_0127e470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150ff6cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7840u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127e660 (7 insns) */
uint FUN_0127e660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15100ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7844u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15100d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7848u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15100d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e784cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127e6a0 (7 insns) */
uint FUN_0127e6a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15100d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e77c8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15100dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e77ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15100e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e77d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127e6e0 (7 insns) */
uint FUN_0127e6e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15100c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e77f0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15100c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e77f4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15100c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e77f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127e720 (3 insns) */
uint FUN_0127e720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15100b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7744u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127e740 (7 insns) */
uint FUN_0127e740(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e7764u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127e760 (7 insns) */
uint FUN_0127e760(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e76fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127e780 (3 insns) */
uint FUN_0127e780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x150ff6cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e78a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127e7a0 (4 insns) */
uint FUN_0127e7a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e7748u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e774cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127e7c0 (4 insns) */
uint FUN_0127e7c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e775cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7760u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127e7e0 (6 insns) */
uint FUN_0127e7e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e77d8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e77dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e77e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127e810 (6 insns) */
uint FUN_0127e810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e77e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e77e8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e77ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127e840 (6 insns) */
uint FUN_0127e840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e7750u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7754u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7758u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127e870 (5 insns) */
uint FUN_0127e870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e777cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7780u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7784u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127e890 (5 insns) */
uint FUN_0127e890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7700u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7704u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7708u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127e8c0 (7 insns) */
uint FUN_0127e8c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7890u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e7894u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7898u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e789cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127e8f0 (7 insns) */
uint FUN_0127e8f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e776cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7770u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e7774u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7778u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127e920 (7 insns) */
uint FUN_0127e920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7830u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7834u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7838u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e783cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127e950 (7 insns) */
uint FUN_0127e950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e770cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7710u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7714u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7718u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127e980 (6 insns) */
uint FUN_0127e980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e7820u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7824u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7828u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e782cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127e9b0 (6 insns) */
uint FUN_0127e9b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e78a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e78a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e78acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e78b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127e9e0 (12 insns) */
uint FUN_0127e9e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e78f8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e78fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7900u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7904u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7908u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e790cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7910u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7914u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7918u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127ea40 (19 insns) */
uint FUN_0127ea40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7850u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e7854u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7858u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e785cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7860u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7864u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e7868u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e786cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7870u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7874u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7878u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e787cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7880u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7884u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7888u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e788cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127ead0 (3 insns) */
uint FUN_0127ead0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1510234u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7ab8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127ecc0 (7 insns) */
uint FUN_0127ecc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1510394u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7abcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1510398u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7ac0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151039cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7ac4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127ed00 (7 insns) */
uint FUN_0127ed00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15103a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7a40u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15103a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7a44u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15103a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7a48u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127ed40 (7 insns) */
uint FUN_0127ed40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1510388u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7a68u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151038cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7a6cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1510390u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7a70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127ed80 (3 insns) */
uint FUN_0127ed80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1510378u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e79bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127eda0 (7 insns) */
uint FUN_0127eda0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e79dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127edc0 (7 insns) */
uint FUN_0127edc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e7974u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127ede0 (3 insns) */
uint FUN_0127ede0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1510234u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7b18u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127ee00 (4 insns) */
uint FUN_0127ee00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e79c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e79c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127ee20 (4 insns) */
uint FUN_0127ee20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e79d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e79d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127ee40 (6 insns) */
uint FUN_0127ee40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7a50u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e7a54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7a58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127ee70 (6 insns) */
uint FUN_0127ee70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7a5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7a60u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e7a64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127eea0 (6 insns) */
uint FUN_0127eea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e79c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e79ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e79d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127eed0 (5 insns) */
uint FUN_0127eed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e79f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e79f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e79fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127eef0 (5 insns) */
uint FUN_0127eef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7978u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e797cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7980u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127ef20 (7 insns) */
uint FUN_0127ef20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7b08u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e7b0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7b10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7b14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127ef50 (7 insns) */
uint FUN_0127ef50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e79e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e79e8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e79ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e79f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127ef80 (7 insns) */
uint FUN_0127ef80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7aa8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7aacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7ab0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e7ab4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127efb0 (7 insns) */
uint FUN_0127efb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e7984u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7988u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e798cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7990u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127f000 (6 insns) */
uint FUN_0127f000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e7a98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7a9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7aa0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7aa4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127f030 (6 insns) */
uint FUN_0127f030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7b1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7b20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7b24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7b28u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127f060 (12 insns) */
uint FUN_0127f060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7b70u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e7b74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7b78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7b7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7b80u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e7b84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7b88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7b8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7b90u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127f0c0 (19 insns) */
uint FUN_0127f0c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7ac8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e7accu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7ad0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7ad4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7ad8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7adcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e7ae0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7ae4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7ae8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7aecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7af0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e7af4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7af8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7afcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7b00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e7b04u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0127f150 (3 insns) */
uint FUN_0127f150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15104fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e7d30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}
