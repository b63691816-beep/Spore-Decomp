/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x012bc150 (7 insns) */
uint FUN_012bc150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c0acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff4ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c0b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff4d0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c0b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff4d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc190 (7 insns) */
uint FUN_012bc190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c094u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff534u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c098u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff538u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c09cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff53cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc1d0 (4 insns) */
uint FUN_012bc1d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ff490u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff494u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc1f0 (4 insns) */
uint FUN_012bc1f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff4a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff4a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc210 (6 insns) */
uint FUN_012bc210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff51cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ff520u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff524u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc240 (6 insns) */
uint FUN_012bc240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff528u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff52cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ff530u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc270 (6 insns) */
uint FUN_012bc270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ff498u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff49cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff4a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc2a0 (5 insns) */
uint FUN_012bc2a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ff4c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff4c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff4c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc2c0 (5 insns) */
uint FUN_012bc2c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff44cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff450u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff454u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc2f0 (7 insns) */
uint FUN_012bc2f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff5d0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ff5d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff5d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff5dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc320 (7 insns) */
uint FUN_012bc320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff4b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff4b4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ff4b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff4bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc350 (7 insns) */
uint FUN_012bc350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff574u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff578u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff57cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ff580u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc380 (7 insns) */
uint FUN_012bc380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ff458u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff45cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff460u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff464u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc3b0 (6 insns) */
uint FUN_012bc3b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ff564u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff568u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff56cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff570u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc3e0 (6 insns) */
uint FUN_012bc3e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff5e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff5e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff5e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff5ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc410 (12 insns) */
uint FUN_012bc410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff638u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ff63cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff640u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff644u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff648u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ff64cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff650u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff654u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff658u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc470 (19 insns) */
uint FUN_012bc470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff590u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ff594u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff598u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff59cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff5a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff5a4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ff5a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff5acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff5b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff5b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff5b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ff5bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff5c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff5c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff5c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff5ccu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc500 (3 insns) */
uint FUN_012bc500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c25cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff7f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc6f0 (7 insns) */
uint FUN_012bc6f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c2a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff7f4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c2a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff7f8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c2acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff7fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc730 (7 insns) */
uint FUN_012bc730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c2b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff778u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c2b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff77cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c2b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff780u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc770 (7 insns) */
uint FUN_012bc770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c298u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff7a0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c29cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff7a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c2a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff7a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc7b0 (3 insns) */
uint FUN_012bc7b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c25cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff850u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc7d0 (4 insns) */
uint FUN_012bc7d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ff6fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff700u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc7f0 (4 insns) */
uint FUN_012bc7f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff710u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff714u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc810 (6 insns) */
uint FUN_012bc810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff788u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ff78cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff790u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc840 (6 insns) */
uint FUN_012bc840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff794u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff798u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ff79cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc870 (6 insns) */
uint FUN_012bc870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ff704u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff708u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff70cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc8a0 (5 insns) */
uint FUN_012bc8a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ff72cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff730u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff734u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc8c0 (5 insns) */
uint FUN_012bc8c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff6b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff6bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff6c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc8f0 (7 insns) */
uint FUN_012bc8f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff840u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ff844u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff848u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff84cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc920 (7 insns) */
uint FUN_012bc920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff71cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff720u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ff724u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff728u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc950 (7 insns) */
uint FUN_012bc950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff7e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff7e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff7e8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ff7ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc980 (7 insns) */
uint FUN_012bc980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ff6c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff6c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff6ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff6d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc9b0 (6 insns) */
uint FUN_012bc9b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ff7d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff7d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff7d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff7dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bc9e0 (6 insns) */
uint FUN_012bc9e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff854u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff858u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff85cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff860u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bca10 (12 insns) */
uint FUN_012bca10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff8a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ff8acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff8b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff8b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff8b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ff8bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff8c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff8c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff8c8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bca70 (19 insns) */
uint FUN_012bca70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff800u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ff804u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff808u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff80cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff810u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff814u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ff818u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff81cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff820u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff824u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff828u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ff82cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff830u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff834u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff838u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff83cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bcb00 (3 insns) */
uint FUN_012bcb00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c45cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffa6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bccf0 (7 insns) */
uint FUN_012bccf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c4a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffa70u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c4a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffa74u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c4acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffa78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bcd30 (7 insns) */
uint FUN_012bcd30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c4b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff9b4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c4b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff9b8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c4b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff9bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bcd70 (7 insns) */
uint FUN_012bcd70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c498u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffa1cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c49cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffa20u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c4a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffa24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bcdb0 (3 insns) */
uint FUN_012bcdb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c45cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffa7cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bcdd0 (4 insns) */
uint FUN_012bcdd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ff978u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff97cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bcdf0 (4 insns) */
uint FUN_012bcdf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff98cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff990u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bce10 (6 insns) */
uint FUN_012bce10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffa04u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ffa08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffa0cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bce40 (6 insns) */
uint FUN_012bce40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffa10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffa14u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ffa18u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bce70 (6 insns) */
uint FUN_012bce70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ff980u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff984u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff988u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bcea0 (5 insns) */
uint FUN_012bcea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ff9a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff9acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff9b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bcec0 (5 insns) */
uint FUN_012bcec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff934u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff938u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff93cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bcef0 (7 insns) */
uint FUN_012bcef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffac0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ffac4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffac8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffaccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bcf20 (7 insns) */
uint FUN_012bcf20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff998u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff99cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ff9a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff9a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bcf50 (7 insns) */
uint FUN_012bcf50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffa5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffa60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffa64u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ffa68u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bcf80 (7 insns) */
uint FUN_012bcf80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ff940u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff944u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ff948u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ff94cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bcfb0 (6 insns) */
uint FUN_012bcfb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ffa4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffa50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffa54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffa58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bcfe0 (6 insns) */
uint FUN_012bcfe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffad0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffad4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffad8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffadcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd010 (12 insns) */
uint FUN_012bd010(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffb28u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ffb2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffb30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffb34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffb38u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ffb3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffb40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffb44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffb48u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd070 (19 insns) */
uint FUN_012bd070(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffa80u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ffa84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffa88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffa8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffa90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffa94u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ffa98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffa9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffaa0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffaa4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffaa8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ffaacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffab0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffab4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffab8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffabcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd100 (3 insns) */
uint FUN_012bd100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c65cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffcdcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd2f0 (7 insns) */
uint FUN_012bd2f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c6a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffce0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c6a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffce4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c6acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffce8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd330 (7 insns) */
uint FUN_012bd330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c6b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffc24u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c6b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffc28u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c6b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffc2cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd370 (7 insns) */
uint FUN_012bd370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c698u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffc8cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c69cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffc90u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c6a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffc94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd3b0 (3 insns) */
uint FUN_012bd3b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c65cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffcecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd3d0 (4 insns) */
uint FUN_012bd3d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ffbe8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffbecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd3f0 (4 insns) */
uint FUN_012bd3f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffbfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffc00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd410 (6 insns) */
uint FUN_012bd410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffc74u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ffc78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffc7cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd440 (6 insns) */
uint FUN_012bd440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffc80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffc84u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ffc88u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd470 (6 insns) */
uint FUN_012bd470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ffbf0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffbf4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffbf8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd4a0 (5 insns) */
uint FUN_012bd4a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ffc18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffc1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffc20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd4c0 (5 insns) */
uint FUN_012bd4c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffba4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffba8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffbacu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd4f0 (7 insns) */
uint FUN_012bd4f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffd30u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ffd34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffd38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffd3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd520 (7 insns) */
uint FUN_012bd520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffc08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffc0cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ffc10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffc14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd550 (7 insns) */
uint FUN_012bd550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffcccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffcd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffcd4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ffcd8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd580 (7 insns) */
uint FUN_012bd580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ffbb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffbb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffbb8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffbbcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd5b0 (6 insns) */
uint FUN_012bd5b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ffcbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffcc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffcc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffcc8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd5e0 (6 insns) */
uint FUN_012bd5e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffd40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffd44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffd48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffd4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd610 (12 insns) */
uint FUN_012bd610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffd98u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ffd9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffda0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffda4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffda8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ffdacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffdb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffdb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffdb8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd670 (19 insns) */
uint FUN_012bd670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffcf0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ffcf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffcf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffcfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffd00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffd04u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ffd08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffd0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffd10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffd14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffd18u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ffd1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffd20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffd24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffd28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffd2cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd700 (4 insns) */
uint FUN_012bd700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bebb0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd710 (3 insns) */
uint FUN_012bd710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c88cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fff4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd900 (7 insns) */
uint FUN_012bd900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c8d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fff50u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c8d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fff54u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c8dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fff58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd940 (7 insns) */
uint FUN_012bd940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c8e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffe94u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c8e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffe98u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c8e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffe9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd980 (7 insns) */
uint FUN_012bd980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c8c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffefcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c8ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fff00u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c8d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fff04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd9c0 (3 insns) */
uint FUN_012bd9c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152c88cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fff5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bd9e0 (4 insns) */
uint FUN_012bd9e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ffe58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffe5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bda00 (4 insns) */
uint FUN_012bda00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffe6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffe70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bda20 (6 insns) */
uint FUN_012bda20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffee4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ffee8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffeecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bda50 (6 insns) */
uint FUN_012bda50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffef0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffef4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ffef8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bda80 (6 insns) */
uint FUN_012bda80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ffe60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffe64u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffe68u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bdab0 (5 insns) */
uint FUN_012bdab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ffe88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffe8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffe90u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bdad0 (5 insns) */
uint FUN_012bdad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffe14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffe18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffe1cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bdb00 (7 insns) */
uint FUN_012bdb00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fffa0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fffa4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fffa8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fffacu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bdb30 (7 insns) */
uint FUN_012bdb30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffe78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffe7cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ffe80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffe84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bdb60 (7 insns) */
uint FUN_012bdb60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fff3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fff40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fff44u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fff48u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bdb90 (7 insns) */
uint FUN_012bdb90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ffe20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffe24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ffe28u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ffe2cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bdbc0 (6 insns) */
uint FUN_012bdbc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fff2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fff30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fff34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fff38u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bdbf0 (6 insns) */
uint FUN_012bdbf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fffb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fffb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fffb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fffbcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bdc20 (12 insns) */
uint FUN_012bdc20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600008u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x160000cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600010u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600014u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600018u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x160001cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600020u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600024u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600028u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bdc80 (19 insns) */
uint FUN_012bdc80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fff60u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fff64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fff68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fff6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fff70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fff74u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fff78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fff7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fff80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fff84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fff88u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fff8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fff90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fff94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fff98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fff9cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bdd10 (3 insns) */
uint FUN_012bdd10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ca90u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16001c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bdf00 (7 insns) */
uint FUN_012bdf00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152cad4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16001c4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152cad8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16001c8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152cadcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16001ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bdf40 (7 insns) */
uint FUN_012bdf40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152cae0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600104u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152cae4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600108u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152cae8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160010cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bdf80 (7 insns) */
uint FUN_012bdf80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152cac8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160016cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152caccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600170u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152cad0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600174u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bdfc0 (3 insns) */
uint FUN_012bdfc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ca90u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600220u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bdfe0 (4 insns) */
uint FUN_012bdfe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16000c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16000ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012be000 (4 insns) */
uint FUN_012be000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16000dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16000e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012be020 (6 insns) */
uint FUN_012be020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600154u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1600158u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160015cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012be050 (6 insns) */
uint FUN_012be050(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600160u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600164u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1600168u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012be080 (6 insns) */
uint FUN_012be080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16000d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16000d4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16000d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012be0b0 (5 insns) */
uint FUN_012be0b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16000f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16000fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600100u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012be0d0 (5 insns) */
uint FUN_012be0d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600084u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600088u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160008cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012be100 (7 insns) */
uint FUN_012be100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600210u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1600214u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600218u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160021cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012be130 (7 insns) */
uint FUN_012be130(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16000e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16000ecu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16000f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16000f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012be160 (7 insns) */
uint FUN_012be160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16001b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16001b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16001b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16001bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012be190 (7 insns) */
uint FUN_012be190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1600090u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600094u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600098u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160009cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012be1c0 (6 insns) */
uint FUN_012be1c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16001a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16001a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16001a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16001acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012be1f0 (6 insns) */
uint FUN_012be1f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600224u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600228u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160022cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600230u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012be220 (12 insns) */
uint FUN_012be220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600234u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1600238u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160023cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600240u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600244u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1600248u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160024cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600250u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600254u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012be280 (19 insns) */
uint FUN_012be280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16001d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16001d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16001d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16001dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16001e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16001e4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16001e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16001ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16001f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16001f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16001f8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16001fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600200u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600204u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600208u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160020cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012be310 (6 insns) */
uint FUN_012be310(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x160019cu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bebf0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012be330 (6 insns) */
uint FUN_012be330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1600152u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bec00)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012be350 (3 insns) */
uint FUN_012be350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152cc9cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600424u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012be540 (7 insns) */
uint FUN_012be540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152cce4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600428u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152cce8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160042cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ccecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600430u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012be580 (7 insns) */
uint FUN_012be580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ccf0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160036cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ccf4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600370u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ccf8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600374u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012be5c0 (7 insns) */
uint FUN_012be5c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ccd8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16003d4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ccdcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16003d8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152cce0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16003dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012be600 (3 insns) */
uint FUN_012be600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152cc9cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600434u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012be620 (4 insns) */
uint FUN_012be620(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1600330u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600334u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012be640 (4 insns) */
uint FUN_012be640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600344u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600348u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012be660 (6 insns) */
uint FUN_012be660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16003bcu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16003c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16003c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012be690 (6 insns) */
uint FUN_012be690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16003c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16003ccu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16003d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012be6c0 (6 insns) */
uint FUN_012be6c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1600338u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160033cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600340u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012be6f0 (5 insns) */
uint FUN_012be6f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1600360u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600364u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600368u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012be710 (5 insns) */
uint FUN_012be710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16002ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16002f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16002f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012be740 (7 insns) */
uint FUN_012be740(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600478u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x160047cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600480u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600484u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012be770 (7 insns) */
uint FUN_012be770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600350u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600354u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1600358u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160035cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012be7a0 (7 insns) */
uint FUN_012be7a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600414u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600418u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160041cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1600420u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012be7d0 (7 insns) */
uint FUN_012be7d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16002f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16002fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600300u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600304u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012be800 (6 insns) */
uint FUN_012be800(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1600404u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600408u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160040cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600410u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012be830 (6 insns) */
uint FUN_012be830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600488u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160048cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600490u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600494u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012be860 (12 insns) */
uint FUN_012be860(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16004e0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16004e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16004e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16004ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16004f0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16004f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16004f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16004fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600500u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012be8c0 (19 insns) */
uint FUN_012be8c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600438u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x160043cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600440u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600444u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600448u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160044cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1600450u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600454u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600458u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160045cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600460u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1600464u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600468u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160046cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600470u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600474u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012be950 (3 insns) */
uint FUN_012be950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ce9cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600698u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012beb40 (7 insns) */
uint FUN_012beb40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152cee4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160069cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152cee8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16006a0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ceecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16006a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012beb80 (7 insns) */
uint FUN_012beb80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152cef0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600620u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152cef4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600624u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152cef8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600628u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bebc0 (7 insns) */
uint FUN_012bebc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ced8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600648u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152cedcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160064cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152cee0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600650u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bec00 (3 insns) */
uint FUN_012bec00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ce9cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16006f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bec20 (4 insns) */
uint FUN_012bec20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16005a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16005a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bec40 (4 insns) */
uint FUN_012bec40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16005b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16005bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bec60 (6 insns) */
uint FUN_012bec60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600630u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1600634u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600638u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bec90 (6 insns) */
uint FUN_012bec90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160063cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600640u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1600644u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012becc0 (6 insns) */
uint FUN_012becc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16005acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16005b0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16005b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012becf0 (5 insns) */
uint FUN_012becf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16005d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16005d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16005dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bed10 (5 insns) */
uint FUN_012bed10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600560u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600564u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600568u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bed40 (7 insns) */
uint FUN_012bed40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16006e8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16006ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16006f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16006f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bed70 (7 insns) */
uint FUN_012bed70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16005c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16005c8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16005ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16005d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012beda0 (7 insns) */
uint FUN_012beda0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600688u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160068cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600690u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1600694u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bedd0 (7 insns) */
uint FUN_012bedd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x160056cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600570u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600574u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600578u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bee00 (6 insns) */
uint FUN_012bee00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1600678u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160067cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600680u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600684u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bee30 (6 insns) */
uint FUN_012bee30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16006fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600700u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600704u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600708u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bee60 (12 insns) */
uint FUN_012bee60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600750u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1600754u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600758u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160075cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600760u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1600764u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600768u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160076cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600770u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012beec0 (19 insns) */
uint FUN_012beec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16006a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16006acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16006b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16006b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16006b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16006bcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16006c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16006c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16006c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16006ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16006d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16006d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16006d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16006dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16006e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16006e4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bef50 (3 insns) */
uint FUN_012bef50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152d09cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160090cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bf140 (7 insns) */
uint FUN_012bf140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152d0e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600910u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152d0e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600914u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152d0ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600918u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bf180 (7 insns) */
uint FUN_012bf180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152d0f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600854u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152d0f4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600858u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152d0f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160085cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bf1c0 (7 insns) */
uint FUN_012bf1c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152d0d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16008bcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152d0dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16008c0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152d0e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16008c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bf200 (3 insns) */
uint FUN_012bf200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152d09cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160091cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bf220 (4 insns) */
uint FUN_012bf220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1600818u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160081cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bf240 (4 insns) */
uint FUN_012bf240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160082cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600830u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bf260 (6 insns) */
uint FUN_012bf260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16008a4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16008a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16008acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bf290 (6 insns) */
uint FUN_012bf290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16008b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16008b4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16008b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bf2c0 (6 insns) */
uint FUN_012bf2c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1600820u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600824u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600828u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bf2f0 (5 insns) */
uint FUN_012bf2f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1600848u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160084cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600850u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bf310 (5 insns) */
uint FUN_012bf310(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16007d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16007d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16007dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bf340 (7 insns) */
uint FUN_012bf340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600960u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1600964u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600968u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160096cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bf370 (7 insns) */
uint FUN_012bf370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600838u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160083cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1600840u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600844u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bf3a0 (7 insns) */
uint FUN_012bf3a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16008fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600900u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600904u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1600908u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bf3d0 (7 insns) */
uint FUN_012bf3d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16007e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16007e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16007e8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16007ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bf400 (6 insns) */
uint FUN_012bf400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16008ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16008f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16008f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16008f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bf430 (6 insns) */
uint FUN_012bf430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600970u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600974u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600978u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160097cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bf460 (12 insns) */
uint FUN_012bf460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16009c8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16009ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16009d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16009d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16009d8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16009dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16009e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16009e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16009e8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bf4c0 (19 insns) */
uint FUN_012bf4c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600920u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1600924u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600928u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160092cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600930u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600934u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1600938u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160093cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600940u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600944u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600948u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x160094cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600950u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600954u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600958u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160095cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bf720 (7 insns) */
uint FUN_012bf720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152d2e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600b7cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152d2ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600b80u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152d2f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600b84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bf760 (7 insns) */
uint FUN_012bf760(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152d2f4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600ac4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152d2f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600ac8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152d2fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600accu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bf7a0 (7 insns) */
uint FUN_012bf7a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152d2dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600b2cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152d2e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600b30u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152d2e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600b34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bf7e0 (4 insns) */
uint FUN_012bf7e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1600a88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600a8cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bf800 (4 insns) */
uint FUN_012bf800(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600a9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600aa0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bf820 (6 insns) */
uint FUN_012bf820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600b14u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1600b18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600b1cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bf850 (6 insns) */
uint FUN_012bf850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600b20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600b24u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1600b28u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bf880 (6 insns) */
uint FUN_012bf880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1600a90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600a94u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600a98u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bf8b0 (5 insns) */
uint FUN_012bf8b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1600ab8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600abcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600ac0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bf8d0 (5 insns) */
uint FUN_012bf8d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600a44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600a48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600a4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bf900 (7 insns) */
uint FUN_012bf900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600bc8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1600bccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600bd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600bd4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bf930 (7 insns) */
uint FUN_012bf930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600aa8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600aacu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1600ab0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600ab4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bf960 (7 insns) */
uint FUN_012bf960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600b6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600b70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600b74u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1600b78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bf990 (7 insns) */
uint FUN_012bf990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1600a50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600a54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600a58u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600a5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bf9c0 (6 insns) */
uint FUN_012bf9c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1600b5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600b60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600b64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600b68u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bf9f0 (6 insns) */
uint FUN_012bf9f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600bd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600bdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600be0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600be4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bfa20 (12 insns) */
uint FUN_012bfa20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600c30u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1600c34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600c38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600c3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600c40u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1600c44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600c48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600c4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600c50u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bfa80 (19 insns) */
uint FUN_012bfa80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600b88u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1600b8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600b90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600b94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600b98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600b9cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1600ba0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600ba4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600ba8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600bacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600bb0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1600bb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600bb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600bbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600bc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600bc4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bfb10 (3 insns) */
uint FUN_012bfb10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152d4a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600decu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bfd00 (7 insns) */
uint FUN_012bfd00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152d4ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600df0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152d4f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600df4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152d4f4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600df8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bfd40 (7 insns) */
uint FUN_012bfd40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152d4f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600d34u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152d4fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600d38u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152d500u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600d3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bfd80 (7 insns) */
uint FUN_012bfd80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152d4e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600d9cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152d4e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600da0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152d4e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600da4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bfdc0 (3 insns) */
uint FUN_012bfdc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152d4a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600dfcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bfde0 (4 insns) */
uint FUN_012bfde0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1600cf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600cfcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bfe00 (4 insns) */
uint FUN_012bfe00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600d0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600d10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bfe20 (6 insns) */
uint FUN_012bfe20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600d84u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1600d88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600d8cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bfe50 (6 insns) */
uint FUN_012bfe50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600d90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600d94u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1600d98u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bfe80 (6 insns) */
uint FUN_012bfe80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1600d00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600d04u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600d08u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bfeb0 (5 insns) */
uint FUN_012bfeb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1600d28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600d2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600d30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bfed0 (5 insns) */
uint FUN_012bfed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600cb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600cb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600cbcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bff00 (7 insns) */
uint FUN_012bff00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600e40u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1600e44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600e48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600e4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bff30 (7 insns) */
uint FUN_012bff30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600d18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600d1cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1600d20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600d24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bff60 (7 insns) */
uint FUN_012bff60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600ddcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600de0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600de4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1600de8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bff90 (7 insns) */
uint FUN_012bff90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1600cc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600cc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600cc8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600cccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bffc0 (6 insns) */
uint FUN_012bffc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1600dccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600dd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600dd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600dd8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012bfff0 (6 insns) */
uint FUN_012bfff0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600e50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600e54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600e58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600e5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c0020 (12 insns) */
uint FUN_012c0020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600ea8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1600eacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600eb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600eb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600eb8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1600ebcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600ec0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600ec4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600ec8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c0080 (19 insns) */
uint FUN_012c0080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600e00u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1600e04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600e08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600e0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600e10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600e14u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1600e18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600e1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600e20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600e24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600e28u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1600e2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600e30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600e34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600e38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600e3cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c0110 (4 insns) */
uint FUN_012c0110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bec10)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c0120 (3 insns) */
uint FUN_012c0120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152d788u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160105cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c0310 (7 insns) */
uint FUN_012c0310(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152d7ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601060u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152d7d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601064u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152d7d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601068u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c0350 (7 insns) */
uint FUN_012c0350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152d7d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600fa4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152d7dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600fa8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152d7e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600facu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c0390 (7 insns) */
uint FUN_012c0390(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152d7c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160100cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152d7c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601010u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152d7c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601014u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c03d0 (3 insns) */
uint FUN_012c03d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152d788u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160106cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c03f0 (4 insns) */
uint FUN_012c03f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1600f68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600f6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c0410 (4 insns) */
uint FUN_012c0410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600f7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600f80u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c0430 (6 insns) */
uint FUN_012c0430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600ff4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1600ff8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600ffcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c0460 (6 insns) */
uint FUN_012c0460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601000u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601004u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1601008u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c0490 (6 insns) */
uint FUN_012c0490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1600f70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600f74u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600f78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c04c0 (5 insns) */
uint FUN_012c04c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1600f98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600f9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600fa0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c04e0 (5 insns) */
uint FUN_012c04e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600f24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600f28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600f2cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c0510 (7 insns) */
uint FUN_012c0510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16010b0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16010b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16010b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16010bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c0540 (7 insns) */
uint FUN_012c0540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600f88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600f8cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1600f90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600f94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c0570 (7 insns) */
uint FUN_012c0570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160104cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601050u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601054u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1601058u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c05a0 (7 insns) */
uint FUN_012c05a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1600f30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600f34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1600f38u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1600f3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c05d0 (6 insns) */
uint FUN_012c05d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x160103cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601040u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601044u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601048u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c0600 (6 insns) */
uint FUN_012c0600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16010c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16010c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16010c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16010ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c0630 (12 insns) */
uint FUN_012c0630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601118u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x160111cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601120u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601124u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601128u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x160112cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601130u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601134u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601138u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c0690 (19 insns) */
uint FUN_012c0690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601070u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1601074u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601078u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160107cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601080u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601084u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1601088u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160108cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601090u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601094u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601098u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x160109cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16010a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16010a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16010a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16010acu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c0720 (4 insns) */
uint FUN_012c0720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013becb0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c0730 (4 insns) */
uint FUN_012c0730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bec50)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c0740 (4 insns) */
uint FUN_012c0740(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bec80)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c0920 (7 insns) */
uint FUN_012c0920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152da70u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16012ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152da74u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16012d0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152da78u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16012d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c0960 (7 insns) */
uint FUN_012c0960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152da7cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601214u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152da80u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601218u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152da84u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160121cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c09a0 (7 insns) */
uint FUN_012c09a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152da64u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160127cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152da68u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601280u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152da6cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601284u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c09e0 (4 insns) */
uint FUN_012c09e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16011d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16011dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c0a00 (4 insns) */
uint FUN_012c0a00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16011ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16011f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c0a20 (6 insns) */
uint FUN_012c0a20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601264u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1601268u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160126cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c0a50 (6 insns) */
uint FUN_012c0a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601270u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601274u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1601278u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c0a80 (6 insns) */
uint FUN_012c0a80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16011e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16011e4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16011e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c0ab0 (5 insns) */
uint FUN_012c0ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1601208u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160120cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601210u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c0ad0 (5 insns) */
uint FUN_012c0ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601194u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601198u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160119cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c0b00 (7 insns) */
uint FUN_012c0b00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601318u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x160131cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601320u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601324u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c0b30 (7 insns) */
uint FUN_012c0b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16011f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16011fcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1601200u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601204u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c0b60 (7 insns) */
uint FUN_012c0b60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16012bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16012c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16012c4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16012c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c0b90 (7 insns) */
uint FUN_012c0b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16011a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16011a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16011a8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16011acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c0bc0 (6 insns) */
uint FUN_012c0bc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16012acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16012b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16012b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16012b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c0bf0 (6 insns) */
uint FUN_012c0bf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601328u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160132cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601330u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601334u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c0c20 (12 insns) */
uint FUN_012c0c20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601380u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1601384u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601388u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160138cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601390u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1601394u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601398u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160139cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16013a0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c0c80 (19 insns) */
uint FUN_012c0c80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16012d8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16012dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16012e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16012e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16012e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16012ecu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16012f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16012f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16012f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16012fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601300u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1601304u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601308u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160130cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601310u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601314u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c0d10 (3 insns) */
uint FUN_012c0d10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152dc2cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601534u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c0f00 (7 insns) */
uint FUN_012c0f00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152dc74u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601538u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152dc78u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160153cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152dc7cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601540u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c0f40 (7 insns) */
uint FUN_012c0f40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152dc80u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160147cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152dc84u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601480u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152dc88u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601484u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c0f80 (7 insns) */
uint FUN_012c0f80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152dc68u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16014e4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152dc6cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16014e8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152dc70u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16014ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c0fc0 (3 insns) */
uint FUN_012c0fc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152dc2cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601544u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c0fe0 (4 insns) */
uint FUN_012c0fe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1601440u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601444u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c1000 (4 insns) */
uint FUN_012c1000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601454u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601458u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c1020 (6 insns) */
uint FUN_012c1020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16014ccu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16014d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16014d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c1050 (6 insns) */
uint FUN_012c1050(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16014d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16014dcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16014e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c1080 (6 insns) */
uint FUN_012c1080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1601448u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160144cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601450u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c10b0 (5 insns) */
uint FUN_012c10b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1601470u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601474u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601478u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c10d0 (5 insns) */
uint FUN_012c10d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16013fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601400u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601404u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c1100 (7 insns) */
uint FUN_012c1100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601588u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x160158cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601590u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601594u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c1130 (7 insns) */
uint FUN_012c1130(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601460u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601464u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1601468u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160146cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c1160 (7 insns) */
uint FUN_012c1160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601524u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601528u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160152cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1601530u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c1190 (7 insns) */
uint FUN_012c1190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1601408u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160140cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601410u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601414u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c11c0 (6 insns) */
uint FUN_012c11c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1601514u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601518u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160151cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601520u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c11f0 (6 insns) */
uint FUN_012c11f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601598u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160159cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16015a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16015a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c1220 (12 insns) */
uint FUN_012c1220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16015f0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16015f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16015f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16015fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601600u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1601604u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601608u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160160cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601610u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c1280 (19 insns) */
uint FUN_012c1280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601548u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x160154cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601550u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601554u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601558u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160155cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1601560u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601564u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601568u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160156cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601570u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1601574u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601578u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160157cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601580u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601584u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c1310 (3 insns) */
uint FUN_012c1310(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152de2cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16017a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c1500 (7 insns) */
uint FUN_012c1500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152de74u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16017acu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152de78u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16017b0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152de7cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16017b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c1540 (7 insns) */
uint FUN_012c1540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152de80u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16016ecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152de84u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16016f0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152de88u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16016f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c1580 (7 insns) */
uint FUN_012c1580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152de68u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601754u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152de6cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601758u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152de70u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160175cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c15c0 (3 insns) */
uint FUN_012c15c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152de2cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601808u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c15e0 (4 insns) */
uint FUN_012c15e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16016b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16016b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c1600 (4 insns) */
uint FUN_012c1600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16016c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16016c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c1620 (6 insns) */
uint FUN_012c1620(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160173cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1601740u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601744u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c1650 (6 insns) */
uint FUN_012c1650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601748u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160174cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1601750u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c1680 (6 insns) */
uint FUN_012c1680(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16016b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16016bcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16016c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c16b0 (5 insns) */
uint FUN_012c16b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16016e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16016e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16016e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c16d0 (5 insns) */
uint FUN_012c16d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160166cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601670u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601674u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c1700 (7 insns) */
uint FUN_012c1700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16017f8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16017fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601800u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601804u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c1730 (7 insns) */
uint FUN_012c1730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16016d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16016d4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16016d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16016dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c1760 (7 insns) */
uint FUN_012c1760(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601798u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160179cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16017a0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16017a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c1790 (7 insns) */
uint FUN_012c1790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1601678u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160167cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601680u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601684u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c17c0 (6 insns) */
uint FUN_012c17c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1601788u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160178cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601790u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601794u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c17f0 (6 insns) */
uint FUN_012c17f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160180cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601810u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601814u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601818u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c1820 (12 insns) */
uint FUN_012c1820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601860u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1601864u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601868u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160186cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601870u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1601874u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601878u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160187cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601880u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c1880 (19 insns) */
uint FUN_012c1880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16017b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16017bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16017c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16017c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16017c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16017ccu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16017d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16017d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16017d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16017dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16017e0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16017e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16017e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16017ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16017f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16017f4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c1910 (4 insns) */
uint FUN_012c1910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1601760u)));
  FUN_00936090(ecx, *(uint *)esp);
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c1af0 (7 insns) */
uint FUN_012c1af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152e078u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601a14u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152e07cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601a18u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152e080u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601a1cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c1b30 (7 insns) */
uint FUN_012c1b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152e084u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160195cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152e088u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601960u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152e08cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601964u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c1b70 (7 insns) */
uint FUN_012c1b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152e06cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16019c4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152e070u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16019c8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152e074u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16019ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c1bb0 (4 insns) */
uint FUN_012c1bb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1601920u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601924u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c1bd0 (4 insns) */
uint FUN_012c1bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601934u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601938u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c1bf0 (6 insns) */
uint FUN_012c1bf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16019acu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16019b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16019b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c1c20 (6 insns) */
uint FUN_012c1c20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16019b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16019bcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16019c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c1c50 (6 insns) */
uint FUN_012c1c50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1601928u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160192cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601930u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c1c80 (5 insns) */
uint FUN_012c1c80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1601950u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601954u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601958u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c1ca0 (5 insns) */
uint FUN_012c1ca0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16018dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16018e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16018e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c1cd0 (7 insns) */
uint FUN_012c1cd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601a60u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1601a64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601a68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601a6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c1d00 (7 insns) */
uint FUN_012c1d00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601940u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601944u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1601948u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160194cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c1d30 (7 insns) */
uint FUN_012c1d30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601a04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601a08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601a0cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1601a10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c1d60 (7 insns) */
uint FUN_012c1d60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16018e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16018ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16018f0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16018f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c1d90 (6 insns) */
uint FUN_012c1d90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16019f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16019f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16019fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601a00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c1dc0 (6 insns) */
uint FUN_012c1dc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601a70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601a74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601a78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601a7cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c1df0 (12 insns) */
uint FUN_012c1df0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601ac8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1601accu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601ad0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601ad4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601ad8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1601adcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601ae0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601ae4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601ae8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c1e50 (19 insns) */
uint FUN_012c1e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601a20u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1601a24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601a28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601a2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601a30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601a34u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1601a38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601a3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601a40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601a44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601a48u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1601a4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601a50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601a54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601a58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601a5cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c1ee0 (3 insns) */
uint FUN_012c1ee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152e234u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601c80u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c20d0 (7 insns) */
uint FUN_012c20d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152e27cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601c84u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152e280u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601c88u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152e284u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601c8cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c2110 (7 insns) */
uint FUN_012c2110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152e288u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601bc4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152e28cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601bc8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152e290u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601bccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c2150 (7 insns) */
uint FUN_012c2150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152e270u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601c2cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152e274u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601c30u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152e278u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601c34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c2190 (3 insns) */
uint FUN_012c2190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152e234u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601ce0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c21b0 (4 insns) */
uint FUN_012c21b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1601b88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601b8cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c21d0 (4 insns) */
uint FUN_012c21d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601b9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601ba0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c21f0 (6 insns) */
uint FUN_012c21f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601c14u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1601c18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601c1cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c2220 (6 insns) */
uint FUN_012c2220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601c20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601c24u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1601c28u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c2250 (6 insns) */
uint FUN_012c2250(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1601b90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601b94u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601b98u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c2280 (5 insns) */
uint FUN_012c2280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1601bb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601bbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601bc0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c22a0 (5 insns) */
uint FUN_012c22a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601b44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601b48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601b4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c22d0 (7 insns) */
uint FUN_012c22d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601cd0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1601cd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601cd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601cdcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c2300 (7 insns) */
uint FUN_012c2300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601ba8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601bacu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1601bb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601bb4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c2330 (7 insns) */
uint FUN_012c2330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601c70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601c74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601c78u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1601c7cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c2360 (7 insns) */
uint FUN_012c2360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1601b50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601b54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601b58u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601b5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c2390 (6 insns) */
uint FUN_012c2390(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1601c60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601c64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601c68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601c6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c23c0 (6 insns) */
uint FUN_012c23c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601ce4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601ce8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601cecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601cf0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c23f0 (12 insns) */
uint FUN_012c23f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601cf4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1601cf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601cfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601d00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601d04u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1601d08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601d0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601d10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601d14u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c2450 (19 insns) */
uint FUN_012c2450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601c90u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1601c94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601c98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601c9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601ca0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601ca4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1601ca8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601cacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601cb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601cb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601cb8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1601cbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601cc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601cc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601cc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601cccu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c24e0 (6 insns) */
uint FUN_012c24e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1601c5cu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bece0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c2500 (6 insns) */
uint FUN_012c2500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1601c12u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013becf0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c26f0 (7 insns) */
uint FUN_012c26f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152e490u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601ee4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152e494u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601ee8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152e498u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601eecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c2730 (7 insns) */
uint FUN_012c2730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152e49cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601e2cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152e4a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601e30u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152e4a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601e34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c2770 (7 insns) */
uint FUN_012c2770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152e484u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601e94u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152e488u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601e98u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152e48cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601e9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c27b0 (4 insns) */
uint FUN_012c27b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1601df0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601df4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c27d0 (4 insns) */
uint FUN_012c27d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601e04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601e08u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c27f0 (6 insns) */
uint FUN_012c27f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601e7cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1601e80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601e84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c2820 (6 insns) */
uint FUN_012c2820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601e88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601e8cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1601e90u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c2850 (6 insns) */
uint FUN_012c2850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1601df8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601dfcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601e00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c2880 (5 insns) */
uint FUN_012c2880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1601e20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601e24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601e28u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c28a0 (5 insns) */
uint FUN_012c28a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601dacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601db0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601db4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c28d0 (7 insns) */
uint FUN_012c28d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601f30u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1601f34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601f38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601f3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c2900 (7 insns) */
uint FUN_012c2900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601e10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601e14u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1601e18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601e1cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c2930 (7 insns) */
uint FUN_012c2930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601ed4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601ed8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601edcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1601ee0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c2960 (7 insns) */
uint FUN_012c2960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1601db8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601dbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601dc0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601dc4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c2990 (6 insns) */
uint FUN_012c2990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1601ec4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601ec8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601eccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601ed0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c29c0 (6 insns) */
uint FUN_012c29c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601f40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601f44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601f48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601f4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c29f0 (12 insns) */
uint FUN_012c29f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601f98u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1601f9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601fa0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601fa4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601fa8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1601facu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601fb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601fb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601fb8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c2a50 (19 insns) */
uint FUN_012c2a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1601ef0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1601ef4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601ef8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601efcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601f00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601f04u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1601f08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601f0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601f10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601f14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601f18u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1601f1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601f20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601f24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601f28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1601f2cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c2ae0 (3 insns) */
uint FUN_012c2ae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152e64cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160214cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c2cd0 (7 insns) */
uint FUN_012c2cd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152e694u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602150u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152e698u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602154u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152e69cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602158u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c2d10 (7 insns) */
uint FUN_012c2d10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152e6a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602094u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152e6a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602098u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152e6a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160209cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c2d50 (7 insns) */
uint FUN_012c2d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152e688u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16020fcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152e68cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602100u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152e690u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602104u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c2d90 (3 insns) */
uint FUN_012c2d90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152e64cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160215cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c2db0 (4 insns) */
uint FUN_012c2db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1602058u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160205cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c2dd0 (4 insns) */
uint FUN_012c2dd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160206cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602070u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c2df0 (6 insns) */
uint FUN_012c2df0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16020e4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16020e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16020ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c2e20 (6 insns) */
uint FUN_012c2e20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16020f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16020f4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16020f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c2e50 (6 insns) */
uint FUN_012c2e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1602060u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602064u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602068u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c2e80 (5 insns) */
uint FUN_012c2e80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1602088u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160208cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602090u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c2ea0 (5 insns) */
uint FUN_012c2ea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602014u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602018u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160201cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c2ed0 (7 insns) */
uint FUN_012c2ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16021a0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16021a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16021a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16021acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c2f00 (7 insns) */
uint FUN_012c2f00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602078u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160207cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1602080u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602084u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c2f30 (7 insns) */
uint FUN_012c2f30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160213cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602140u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602144u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1602148u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c2f60 (7 insns) */
uint FUN_012c2f60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1602020u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602024u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602028u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160202cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c2f90 (6 insns) */
uint FUN_012c2f90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x160212cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602130u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602134u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602138u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c2fc0 (6 insns) */
uint FUN_012c2fc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16021b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16021b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16021b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16021bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c3000 (12 insns) */
uint FUN_012c3000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602208u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x160220cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602210u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602214u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602218u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x160221cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602220u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602224u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602228u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c3060 (19 insns) */
uint FUN_012c3060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602160u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1602164u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602168u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160216cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602170u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602174u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1602178u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160217cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602180u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602184u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602188u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x160218cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602190u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602194u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602198u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160219cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c32c0 (7 insns) */
uint FUN_012c32c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152e898u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16023bcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152e89cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16023c0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152e8a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16023c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c3300 (7 insns) */
uint FUN_012c3300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152e8a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602304u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152e8a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602308u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152e8acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160230cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c3340 (7 insns) */
uint FUN_012c3340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152e88cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160236cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152e890u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602370u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152e894u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602374u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c3380 (4 insns) */
uint FUN_012c3380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16022c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16022ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c33a0 (4 insns) */
uint FUN_012c33a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16022dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16022e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c33c0 (6 insns) */
uint FUN_012c33c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602354u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1602358u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160235cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c33f0 (6 insns) */
uint FUN_012c33f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602360u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602364u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1602368u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c3420 (6 insns) */
uint FUN_012c3420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16022d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16022d4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16022d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c3450 (5 insns) */
uint FUN_012c3450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16022f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16022fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602300u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c3470 (5 insns) */
uint FUN_012c3470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602284u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602288u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160228cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c34a0 (7 insns) */
uint FUN_012c34a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602408u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x160240cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602410u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602414u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c34d0 (7 insns) */
uint FUN_012c34d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16022e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16022ecu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16022f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16022f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c3500 (7 insns) */
uint FUN_012c3500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16023acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16023b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16023b4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16023b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c3530 (7 insns) */
uint FUN_012c3530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1602290u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602294u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602298u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160229cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c3560 (6 insns) */
uint FUN_012c3560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x160239cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16023a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16023a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16023a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c3590 (6 insns) */
uint FUN_012c3590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602418u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160241cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602420u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602424u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c35c0 (12 insns) */
uint FUN_012c35c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602470u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1602474u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602478u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160247cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602480u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1602484u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602488u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x160248cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602490u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c3620 (19 insns) */
uint FUN_012c3620(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16023c8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16023ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16023d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16023d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16023d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16023dcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16023e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16023e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16023e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16023ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16023f0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16023f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16023f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16023fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602400u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1602404u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c36b0 (3 insns) */
uint FUN_012c36b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ea54u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602624u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c38a0 (7 insns) */
uint FUN_012c38a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152ea9cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602628u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152eaa0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160262cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152eaa4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602630u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012c38e0 (7 insns) */
uint FUN_012c38e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152eaa8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x160256cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152eaacu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602570u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152eab0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1602574u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}
