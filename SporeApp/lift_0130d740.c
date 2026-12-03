/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x0130d740 (6 insns) */
uint FUN_0130d740(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16783b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16783b4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16783b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130d770 (6 insns) */
uint FUN_0130d770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1678374u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678378u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167837cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130d7a0 (5 insns) */
uint FUN_0130d7a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1678398u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167839cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16783a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130d7c0 (5 insns) */
uint FUN_0130d7c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678350u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678354u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678358u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130d7f0 (7 insns) */
uint FUN_0130d7f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678440u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1678444u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678448u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167844cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130d820 (7 insns) */
uint FUN_0130d820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678388u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167838cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678390u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678394u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130d850 (7 insns) */
uint FUN_0130d850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16783ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16783d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16783d4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16783d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130d880 (7 insns) */
uint FUN_0130d880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167835cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678360u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678364u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678368u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130d8b0 (6 insns) */
uint FUN_0130d8b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16783bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16783c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16783c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16783c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130d8e0 (6 insns) */
uint FUN_0130d8e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678450u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678454u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678458u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167845cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130d910 (12 insns) */
uint FUN_0130d910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16783dcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16783e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16783e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16783e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16783ecu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16783f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16783f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16783f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16783fcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130d970 (19 insns) */
uint FUN_0130d970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678400u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678404u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678408u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167840cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678410u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678414u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678418u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167841cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678420u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678424u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678428u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167842cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678430u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678434u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678438u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167843cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130da00 (3 insns) */
uint FUN_0130da00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1565090u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16784ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130da20 (4 insns) */
uint FUN_0130da20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167847cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678480u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130da40 (4 insns) */
uint FUN_0130da40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678490u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678494u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130da60 (6 insns) */
uint FUN_0130da60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16784b4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16784b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16784bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130da90 (6 insns) */
uint FUN_0130da90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16784c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16784c4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16784c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130dac0 (6 insns) */
uint FUN_0130dac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1678484u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678488u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167848cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130daf0 (5 insns) */
uint FUN_0130daf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16784a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16784acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16784b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130db10 (5 insns) */
uint FUN_0130db10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678460u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678464u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678468u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130db40 (7 insns) */
uint FUN_0130db40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678530u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1678534u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678538u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167853cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130db70 (7 insns) */
uint FUN_0130db70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678498u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167849cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16784a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16784a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130dba0 (7 insns) */
uint FUN_0130dba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16784dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16784e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16784e4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16784e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130dbd0 (7 insns) */
uint FUN_0130dbd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167846cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678470u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678474u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678478u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130dc00 (6 insns) */
uint FUN_0130dc00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16784ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16784d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16784d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16784d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130dc30 (6 insns) */
uint FUN_0130dc30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678540u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678544u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678548u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167854cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130dc60 (12 insns) */
uint FUN_0130dc60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678550u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678554u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678558u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167855cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678560u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678564u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678568u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167856cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678570u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130dcc0 (19 insns) */
uint FUN_0130dcc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16784f0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16784f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16784f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16784fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678500u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678504u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678508u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167850cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678510u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678514u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678518u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167851cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678520u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678524u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678528u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167852cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130dd50 (3 insns) */
uint FUN_0130dd50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15650c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678604u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130dd70 (4 insns) */
uint FUN_0130dd70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1678594u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678598u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130dd90 (4 insns) */
uint FUN_0130dd90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16785a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16785acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130ddb0 (6 insns) */
uint FUN_0130ddb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16785ccu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16785d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16785d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130dde0 (6 insns) */
uint FUN_0130dde0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16785d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16785dcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16785e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130de10 (6 insns) */
uint FUN_0130de10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167859cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16785a0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16785a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130de40 (5 insns) */
uint FUN_0130de40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16785c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16785c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16785c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130de60 (5 insns) */
uint FUN_0130de60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678578u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167857cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678580u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130de90 (7 insns) */
uint FUN_0130de90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678648u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167864cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678650u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678654u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130dec0 (7 insns) */
uint FUN_0130dec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16785b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16785b4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16785b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16785bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130def0 (7 insns) */
uint FUN_0130def0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16785f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16785f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16785fcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678600u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130df20 (7 insns) */
uint FUN_0130df20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1678584u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678588u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167858cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678590u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130df50 (6 insns) */
uint FUN_0130df50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16785e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16785e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16785ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16785f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130df80 (6 insns) */
uint FUN_0130df80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678658u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167865cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678660u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678664u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130dfb0 (12 insns) */
uint FUN_0130dfb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678668u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167866cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678670u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678674u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678678u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167867cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678680u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678684u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678688u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130e010 (19 insns) */
uint FUN_0130e010(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678608u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167860cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678610u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678614u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678618u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167861cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678620u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678624u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678628u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167862cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678630u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678634u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678638u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167863cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678640u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678644u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130e0a0 (3 insns) */
uint FUN_0130e0a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1565148u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678774u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130e0c0 (4 insns) */
uint FUN_0130e0c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16786acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16786b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130e0e0 (4 insns) */
uint FUN_0130e0e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16786c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16786c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130e100 (6 insns) */
uint FUN_0130e100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16786e8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16786ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16786f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130e130 (6 insns) */
uint FUN_0130e130(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16786f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16786f8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16786fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130e160 (6 insns) */
uint FUN_0130e160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16786b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16786b8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16786bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130e190 (5 insns) */
uint FUN_0130e190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16786dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16786e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16786e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130e1b0 (5 insns) */
uint FUN_0130e1b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678690u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678694u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678698u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130e1e0 (7 insns) */
uint FUN_0130e1e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678764u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1678768u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167876cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678770u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130e210 (7 insns) */
uint FUN_0130e210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16786c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16786ccu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16786d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16786d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130e240 (7 insns) */
uint FUN_0130e240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678710u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678714u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678718u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167871cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130e270 (7 insns) */
uint FUN_0130e270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167869cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16786a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16786a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16786a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130e2a0 (6 insns) */
uint FUN_0130e2a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1678700u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678704u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678708u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167870cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130e2d0 (6 insns) */
uint FUN_0130e2d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678778u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167877cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678780u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678784u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130e300 (12 insns) */
uint FUN_0130e300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678788u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167878cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678790u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678794u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678798u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167879cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16787a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16787a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16787a8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130e360 (19 insns) */
uint FUN_0130e360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678720u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678724u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678728u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167872cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678730u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678734u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678738u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167873cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678740u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678744u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678748u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167874cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678750u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678754u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678758u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167875cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130e3f0 (6 insns) */
uint FUN_0130e3f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156516cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x16786d8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130e420 (4 insns) */
uint FUN_0130e420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156516cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x1678760u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130e440 (3 insns) */
uint FUN_0130e440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1565180u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678934u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130e460 (4 insns) */
uint FUN_0130e460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167884cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678850u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130e480 (4 insns) */
uint FUN_0130e480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678860u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678864u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130e4a0 (6 insns) */
uint FUN_0130e4a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16788a8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16788acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16788b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130e4d0 (6 insns) */
uint FUN_0130e4d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16788b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16788b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16788bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130e500 (6 insns) */
uint FUN_0130e500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1678854u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678858u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167885cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130e530 (5 insns) */
uint FUN_0130e530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167889cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16788a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16788a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130e550 (5 insns) */
uint FUN_0130e550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678830u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678834u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678838u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130e580 (7 insns) */
uint FUN_0130e580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678924u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1678928u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167892cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678930u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130e5b0 (7 insns) */
uint FUN_0130e5b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678868u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167886cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678870u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678874u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130e5e0 (7 insns) */
uint FUN_0130e5e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16788d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16788d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16788d8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16788dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130e610 (7 insns) */
uint FUN_0130e610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167883cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678840u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678844u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678848u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130e640 (6 insns) */
uint FUN_0130e640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16788c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16788c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16788c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16788ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130e670 (6 insns) */
uint FUN_0130e670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678938u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167893cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678940u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678944u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130e6a0 (12 insns) */
uint FUN_0130e6a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678948u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167894cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678950u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678954u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678958u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167895cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678960u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678964u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678968u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130e700 (19 insns) */
uint FUN_0130e700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16788e0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16788e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16788e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16788ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16788f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16788f4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16788f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16788fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678900u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678904u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678908u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167890cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678910u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678914u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678918u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167891cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130e790 (6 insns) */
uint FUN_0130e790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15651a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x1678878u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130e7c0 (4 insns) */
uint FUN_0130e7c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15651a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x1678920u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130e7e0 (14 insns) */
uint FUN_0130e7e0(void)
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
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2cu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167887cu)));
  eax = FUN_00926720(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu)); edx = ghidra_edx;
  esp += 0x20u;
  tmp = (uint)(((uint)FUN_013c1b40)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130e810 (3 insns) */
uint FUN_0130e810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15651c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16789fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130e830 (4 insns) */
uint FUN_0130e830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167898cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678990u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130e850 (4 insns) */
uint FUN_0130e850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16789a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16789a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130e870 (6 insns) */
uint FUN_0130e870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16789c4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16789c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16789ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130e8a0 (6 insns) */
uint FUN_0130e8a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16789d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16789d4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16789d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130e8d0 (6 insns) */
uint FUN_0130e8d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1678994u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678998u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167899cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130e900 (5 insns) */
uint FUN_0130e900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16789b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16789bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16789c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130e920 (5 insns) */
uint FUN_0130e920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678970u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678974u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678978u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130e950 (7 insns) */
uint FUN_0130e950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678a40u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1678a44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678a48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678a4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130e980 (7 insns) */
uint FUN_0130e980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16789a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16789acu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16789b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16789b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130e9b0 (7 insns) */
uint FUN_0130e9b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16789ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16789f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16789f4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16789f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130e9e0 (7 insns) */
uint FUN_0130e9e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167897cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678980u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678984u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678988u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130ea10 (6 insns) */
uint FUN_0130ea10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16789dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16789e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16789e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16789e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130ea40 (6 insns) */
uint FUN_0130ea40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678a50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678a54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678a58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678a5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130ea70 (12 insns) */
uint FUN_0130ea70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678a60u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678a64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678a68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678a6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678a70u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678a74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678a78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678a7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678a80u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130ead0 (19 insns) */
uint FUN_0130ead0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678a00u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678a04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678a08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678a0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678a10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678a14u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678a18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678a1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678a20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678a24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678a28u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678a2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678a30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678a34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678a38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678a3cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130eb60 (3 insns) */
uint FUN_0130eb60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1565200u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678b14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130eb80 (4 insns) */
uint FUN_0130eb80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1678aa4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678aa8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130eba0 (4 insns) */
uint FUN_0130eba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678ab8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678abcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130ebc0 (6 insns) */
uint FUN_0130ebc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678adcu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1678ae0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678ae4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130ebf0 (6 insns) */
uint FUN_0130ebf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678ae8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678aecu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678af0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130ec20 (6 insns) */
uint FUN_0130ec20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1678aacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678ab0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678ab4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130ec50 (5 insns) */
uint FUN_0130ec50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1678ad0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678ad4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678ad8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130ec70 (5 insns) */
uint FUN_0130ec70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678a88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678a8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678a90u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130eca0 (7 insns) */
uint FUN_0130eca0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678b58u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1678b5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678b60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678b64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130ecd0 (7 insns) */
uint FUN_0130ecd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678ac0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678ac4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678ac8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678accu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130ed00 (7 insns) */
uint FUN_0130ed00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678b04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678b08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678b0cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678b10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130ed30 (7 insns) */
uint FUN_0130ed30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1678a94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678a98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678a9cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678aa0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130ed60 (6 insns) */
uint FUN_0130ed60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1678af4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678af8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678afcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678b00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130ed90 (6 insns) */
uint FUN_0130ed90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678b68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678b6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678b70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678b74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130edc0 (12 insns) */
uint FUN_0130edc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678b78u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678b7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678b80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678b84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678b88u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678b8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678b90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678b94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678b98u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130ee20 (19 insns) */
uint FUN_0130ee20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678b18u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678b1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678b20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678b24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678b28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678b2cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678b30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678b34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678b38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678b3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678b40u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678b44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678b48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678b4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678b50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678b54u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130eeb0 (3 insns) */
uint FUN_0130eeb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1565290u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678c2cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130eed0 (4 insns) */
uint FUN_0130eed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1678bbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678bc0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130eef0 (4 insns) */
uint FUN_0130eef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678bd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678bd4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130ef10 (6 insns) */
uint FUN_0130ef10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678bf4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1678bf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678bfcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130ef40 (6 insns) */
uint FUN_0130ef40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678c00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678c04u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678c08u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130ef70 (6 insns) */
uint FUN_0130ef70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1678bc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678bc8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678bccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130efa0 (5 insns) */
uint FUN_0130efa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1678be8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678becu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678bf0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130efc0 (5 insns) */
uint FUN_0130efc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678ba0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678ba4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678ba8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130eff0 (7 insns) */
uint FUN_0130eff0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678c70u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1678c74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678c78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678c7cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130f020 (7 insns) */
uint FUN_0130f020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678bd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678bdcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678be0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678be4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130f050 (7 insns) */
uint FUN_0130f050(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678c1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678c20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678c24u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678c28u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130f080 (7 insns) */
uint FUN_0130f080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1678bacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678bb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678bb4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678bb8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130f0b0 (6 insns) */
uint FUN_0130f0b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1678c0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678c10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678c14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678c18u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130f0e0 (6 insns) */
uint FUN_0130f0e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678c80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678c84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678c88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678c8cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130f110 (12 insns) */
uint FUN_0130f110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678c90u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678c94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678c98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678c9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678ca0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678ca4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678ca8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678cacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678cb0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130f170 (19 insns) */
uint FUN_0130f170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678c30u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678c34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678c38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678c3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678c40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678c44u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678c48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678c4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678c50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678c54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678c58u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678c5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678c60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678c64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678c68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678c6cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130f200 (3 insns) */
uint FUN_0130f200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15652c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678d44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130f220 (4 insns) */
uint FUN_0130f220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1678cd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678cd8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130f240 (4 insns) */
uint FUN_0130f240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678ce8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678cecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130f260 (6 insns) */
uint FUN_0130f260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678d0cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1678d10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678d14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130f290 (6 insns) */
uint FUN_0130f290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678d18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678d1cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678d20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130f2c0 (6 insns) */
uint FUN_0130f2c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1678cdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678ce0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678ce4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130f2f0 (5 insns) */
uint FUN_0130f2f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1678d00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678d04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678d08u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130f310 (5 insns) */
uint FUN_0130f310(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678cb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678cbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678cc0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130f340 (7 insns) */
uint FUN_0130f340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678d88u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1678d8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678d90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678d94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130f370 (7 insns) */
uint FUN_0130f370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678cf0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678cf4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678cf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678cfcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130f3a0 (7 insns) */
uint FUN_0130f3a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678d34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678d38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678d3cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678d40u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130f3d0 (7 insns) */
uint FUN_0130f3d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1678cc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678cc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678cccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678cd0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130f400 (6 insns) */
uint FUN_0130f400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1678d24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678d28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678d2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678d30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130f430 (6 insns) */
uint FUN_0130f430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678d98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678d9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678da0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678da4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130f460 (12 insns) */
uint FUN_0130f460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678da8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678dacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678db0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678db4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678db8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678dbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678dc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678dc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678dc8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130f4c0 (19 insns) */
uint FUN_0130f4c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678d48u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678d4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678d50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678d54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678d58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678d5cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678d60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678d64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678d68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678d6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678d70u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678d74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678d78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678d7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678d80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678d84u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130f550 (3 insns) */
uint FUN_0130f550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15653c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678eb4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130f570 (4 insns) */
uint FUN_0130f570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1678decu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678df0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130f590 (4 insns) */
uint FUN_0130f590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678e00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678e04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130f5b0 (6 insns) */
uint FUN_0130f5b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678e28u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1678e2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678e30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130f5e0 (6 insns) */
uint FUN_0130f5e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678e34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678e38u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678e3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130f610 (6 insns) */
uint FUN_0130f610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1678df4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678df8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678dfcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130f640 (5 insns) */
uint FUN_0130f640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1678e1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678e20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678e24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130f660 (5 insns) */
uint FUN_0130f660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678dd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678dd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678dd8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130f690 (7 insns) */
uint FUN_0130f690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678ea4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1678ea8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678eacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678eb0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130f6c0 (7 insns) */
uint FUN_0130f6c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678e08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678e0cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678e10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678e14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130f6f0 (7 insns) */
uint FUN_0130f6f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678e50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678e54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678e58u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678e5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130f720 (7 insns) */
uint FUN_0130f720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1678ddcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678de0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678de4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678de8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130f750 (6 insns) */
uint FUN_0130f750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1678e40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678e44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678e48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678e4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130f780 (6 insns) */
uint FUN_0130f780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678eb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678ebcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678ec0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678ec4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130f7b0 (12 insns) */
uint FUN_0130f7b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678ec8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678eccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678ed0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678ed4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678ed8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678edcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678ee0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678ee4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678ee8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130f810 (19 insns) */
uint FUN_0130f810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678e60u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678e64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678e68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678e6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678e70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678e74u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678e78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678e7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678e80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678e84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678e88u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678e8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678e90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678e94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678e98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678e9cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130f8a0 (6 insns) */
uint FUN_0130f8a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15653ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x1678e18u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130f8d0 (4 insns) */
uint FUN_0130f8d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15653ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x1678ea0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130f8f0 (3 insns) */
uint FUN_0130f8f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1565408u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678ffcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130f910 (4 insns) */
uint FUN_0130f910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1678f0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678f10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130f930 (4 insns) */
uint FUN_0130f930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678f20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678f24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130f950 (6 insns) */
uint FUN_0130f950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678f50u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1678f54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678f58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130f980 (6 insns) */
uint FUN_0130f980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678f5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678f60u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678f64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130f9b0 (6 insns) */
uint FUN_0130f9b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1678f14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678f18u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678f1cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130f9e0 (5 insns) */
uint FUN_0130f9e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1678f44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678f48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678f4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130fa00 (5 insns) */
uint FUN_0130fa00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678ef0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678ef4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678ef8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130fa30 (7 insns) */
uint FUN_0130fa30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678fecu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1678ff0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678ff4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678ff8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130fa60 (7 insns) */
uint FUN_0130fa60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678f28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678f2cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678f30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678f34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130fa90 (7 insns) */
uint FUN_0130fa90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678f78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678f7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678f80u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678f84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130fac0 (7 insns) */
uint FUN_0130fac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1678efcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678f00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678f04u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678f08u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130faf0 (6 insns) */
uint FUN_0130faf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1678f68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678f6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678f70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678f74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130fb20 (6 insns) */
uint FUN_0130fb20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679000u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679004u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679008u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167900cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130fb50 (12 insns) */
uint FUN_0130fb50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679010u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679014u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679018u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167901cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679020u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679024u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679028u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167902cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679030u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130fbb0 (19 insns) */
uint FUN_0130fbb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1678f88u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678f8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678f90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678f94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678f98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678f9cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678fa0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678fa4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678fa8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678facu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678fb0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1678fb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678fb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678fbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678fc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1678fc4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130fc40 (6 insns) */
uint FUN_0130fc40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156542cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x1678f38u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130fc70 (4 insns) */
uint FUN_0130fc70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156542cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x1678fe8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130fc90 (14 insns) */
uint FUN_0130fc90(void)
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
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xa0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1678fc8u)));
  eax = FUN_00926720(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu)); edx = ghidra_edx;
  esp += 0x20u;
  tmp = (uint)(((uint)FUN_013c1b50)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130fcc0 (5 insns) */
uint FUN_0130fcc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  ecx = (uint)(0x2903000u);
  *(uint *)((uint)GIMG(0x1679034u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1679038u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130fce0 (5 insns) */
uint FUN_0130fce0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  ecx = (uint)(0xe0u);
  *(uint *)((uint)GIMG(0x1678f3cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1678f40u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130fd00 (3 insns) */
uint FUN_0130fd00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1565468u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16790ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130fd20 (4 insns) */
uint FUN_0130fd20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167905cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679060u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130fd40 (4 insns) */
uint FUN_0130fd40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679070u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679074u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130fd60 (6 insns) */
uint FUN_0130fd60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679094u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679098u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167909cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130fd90 (6 insns) */
uint FUN_0130fd90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16790a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16790a4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16790a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130fdc0 (6 insns) */
uint FUN_0130fdc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679064u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679068u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167906cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130fdf0 (5 insns) */
uint FUN_0130fdf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679088u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167908cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679090u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130fe10 (5 insns) */
uint FUN_0130fe10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679040u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679044u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679048u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130fe40 (7 insns) */
uint FUN_0130fe40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679110u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679114u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679118u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167911cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130fe70 (7 insns) */
uint FUN_0130fe70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679078u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167907cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679080u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679084u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130fea0 (7 insns) */
uint FUN_0130fea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16790bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16790c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16790c4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16790c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130fed0 (7 insns) */
uint FUN_0130fed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167904cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679050u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679054u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679058u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130ff00 (6 insns) */
uint FUN_0130ff00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16790acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16790b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16790b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16790b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130ff30 (6 insns) */
uint FUN_0130ff30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679120u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679124u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679128u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167912cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0130ff60 (12 insns) */
uint FUN_0130ff60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679130u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679134u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679138u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167913cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679140u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679144u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679148u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167914cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679150u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310000 (19 insns) */
uint FUN_01310000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16790d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16790d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16790d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16790dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16790e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16790e4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16790e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16790ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16790f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16790f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16790f8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16790fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679100u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679104u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679108u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167910cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310090 (3 insns) */
uint FUN_01310090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15654a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167923cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013100b0 (4 insns) */
uint FUN_013100b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679174u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679178u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013100d0 (4 insns) */
uint FUN_013100d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679188u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167918cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013100f0 (6 insns) */
uint FUN_013100f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16791b0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16791b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16791b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310120 (6 insns) */
uint FUN_01310120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16791bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16791c0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16791c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310150 (6 insns) */
uint FUN_01310150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167917cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679180u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679184u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310180 (5 insns) */
uint FUN_01310180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16791a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16791a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16791acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013101a0 (5 insns) */
uint FUN_013101a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679158u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167915cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679160u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013101d0 (7 insns) */
uint FUN_013101d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167922cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679230u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679234u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679238u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310200 (7 insns) */
uint FUN_01310200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679190u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679194u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679198u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167919cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310230 (7 insns) */
uint FUN_01310230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16791d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16791dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16791e0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16791e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310260 (7 insns) */
uint FUN_01310260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679164u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679168u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167916cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679170u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310290 (6 insns) */
uint FUN_01310290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16791c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16791ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16791d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16791d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013102c0 (6 insns) */
uint FUN_013102c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679240u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679244u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679248u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167924cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013102f0 (12 insns) */
uint FUN_013102f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679250u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679254u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679258u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167925cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679260u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679264u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679268u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167926cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679270u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310350 (19 insns) */
uint FUN_01310350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16791e8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16791ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16791f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16791f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16791f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16791fcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679200u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679204u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679208u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167920cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679210u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679214u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679218u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167921cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679220u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679224u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013103e0 (6 insns) */
uint FUN_013103e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15654c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x16791a0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310410 (4 insns) */
uint FUN_01310410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15654c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x1679228u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310430 (3 insns) */
uint FUN_01310430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15655a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167935cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310450 (4 insns) */
uint FUN_01310450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679294u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679298u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310470 (4 insns) */
uint FUN_01310470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16792a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16792acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310490 (6 insns) */
uint FUN_01310490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16792d0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16792d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16792d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013104c0 (6 insns) */
uint FUN_013104c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16792dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16792e0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16792e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013104f0 (6 insns) */
uint FUN_013104f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167929cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16792a0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16792a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310520 (5 insns) */
uint FUN_01310520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16792c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16792c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16792ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310540 (5 insns) */
uint FUN_01310540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679278u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167927cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679280u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310570 (7 insns) */
uint FUN_01310570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167934cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679350u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679354u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679358u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013105a0 (7 insns) */
uint FUN_013105a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16792b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16792b4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16792b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16792bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013105d0 (7 insns) */
uint FUN_013105d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16792f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16792fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679300u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679304u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310600 (7 insns) */
uint FUN_01310600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679284u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679288u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167928cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679290u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310630 (6 insns) */
uint FUN_01310630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16792e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16792ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16792f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16792f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310660 (6 insns) */
uint FUN_01310660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679360u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679364u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679368u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167936cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310690 (12 insns) */
uint FUN_01310690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679370u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679374u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679378u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167937cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679380u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679384u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679388u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167938cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679390u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013106f0 (19 insns) */
uint FUN_013106f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679308u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167930cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679310u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679314u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679318u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167931cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679320u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679324u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679328u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167932cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679330u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679334u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679338u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167933cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679340u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679344u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310780 (6 insns) */
uint FUN_01310780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15655ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x16792c0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013107b0 (4 insns) */
uint FUN_013107b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15655ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x1679348u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013107d0 (5 insns) */
uint FUN_013107d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  ecx = (uint)(0x803000u);
  *(uint *)((uint)GIMG(0x1679394u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1679398u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013107f0 (3 insns) */
uint FUN_013107f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1565608u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167952cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310810 (4 insns) */
uint FUN_01310810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167943cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679440u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310830 (4 insns) */
uint FUN_01310830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679450u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679454u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310850 (6 insns) */
uint FUN_01310850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16794a0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16794a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16794a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310880 (6 insns) */
uint FUN_01310880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16794acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16794b0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16794b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013108b0 (6 insns) */
uint FUN_013108b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679444u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679448u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167944cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013108e0 (5 insns) */
uint FUN_013108e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679474u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679478u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167947cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310900 (5 insns) */
uint FUN_01310900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679420u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679424u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679428u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310930 (7 insns) */
uint FUN_01310930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167951cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679520u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679524u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679528u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310960 (7 insns) */
uint FUN_01310960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679458u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167945cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679460u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679464u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310990 (7 insns) */
uint FUN_01310990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16794c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16794ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16794d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16794d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013109c0 (7 insns) */
uint FUN_013109c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167942cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679430u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679434u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679438u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013109f0 (6 insns) */
uint FUN_013109f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16794b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16794bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16794c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16794c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310a20 (6 insns) */
uint FUN_01310a20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679530u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679534u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679538u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167953cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310a50 (12 insns) */
uint FUN_01310a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679540u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679544u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679548u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167954cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679550u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679554u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679558u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167955cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679560u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310ab0 (19 insns) */
uint FUN_01310ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16794d8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16794dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16794e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16794e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16794e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16794ecu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16794f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16794f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16794f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16794fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679500u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679504u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679508u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167950cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679510u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679514u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310b40 (6 insns) */
uint FUN_01310b40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156562cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x1679468u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310b70 (4 insns) */
uint FUN_01310b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156562cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x1679518u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310b90 (14 insns) */
uint FUN_01310b90(void)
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
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x48u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1679480u)));
  eax = FUN_00926720(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu)); edx = ghidra_edx;
  esp += 0x20u;
  tmp = (uint)(((uint)FUN_013c1b60)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310bc0 (5 insns) */
uint FUN_01310bc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  ecx = (uint)(0x803000u);
  *(uint *)((uint)GIMG(0x1679564u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1679568u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310be0 (5 insns) */
uint FUN_01310be0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  ecx = (uint)(0xe0u);
  *(uint *)((uint)GIMG(0x167946cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1679470u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310c00 (3 insns) */
uint FUN_01310c00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1565708u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679654u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310c20 (4 insns) */
uint FUN_01310c20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167958cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679590u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310c40 (4 insns) */
uint FUN_01310c40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16795a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16795a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310c60 (6 insns) */
uint FUN_01310c60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16795c8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16795ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16795d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310c90 (6 insns) */
uint FUN_01310c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16795d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16795d8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16795dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310cc0 (6 insns) */
uint FUN_01310cc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679594u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679598u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167959cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310cf0 (5 insns) */
uint FUN_01310cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16795bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16795c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16795c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310d10 (5 insns) */
uint FUN_01310d10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679570u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679574u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679578u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310d40 (7 insns) */
uint FUN_01310d40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679644u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679648u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167964cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679650u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310d70 (7 insns) */
uint FUN_01310d70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16795a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16795acu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16795b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16795b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310da0 (7 insns) */
uint FUN_01310da0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16795f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16795f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16795f8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16795fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310dd0 (7 insns) */
uint FUN_01310dd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167957cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679580u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679584u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679588u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310e00 (6 insns) */
uint FUN_01310e00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16795e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16795e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16795e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16795ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310e30 (6 insns) */
uint FUN_01310e30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679658u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167965cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679660u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679664u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310e60 (12 insns) */
uint FUN_01310e60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679668u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167966cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679670u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679674u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679678u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167967cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679680u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679684u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679688u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310ec0 (19 insns) */
uint FUN_01310ec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679600u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679604u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679608u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167960cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679610u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679614u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679618u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167961cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679620u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679624u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679628u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167962cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679630u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679634u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679638u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167963cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310f50 (6 insns) */
uint FUN_01310f50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156572cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x16795b8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310f80 (4 insns) */
uint FUN_01310f80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156572cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x1679640u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310fa0 (3 insns) */
uint FUN_01310fa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1565748u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679874u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310fc0 (4 insns) */
uint FUN_01310fc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16797acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16797b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01310fe0 (4 insns) */
uint FUN_01310fe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16797c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16797c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311000 (6 insns) */
uint FUN_01311000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16797e8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16797ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16797f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311030 (6 insns) */
uint FUN_01311030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16797f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16797f8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16797fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311060 (6 insns) */
uint FUN_01311060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16797b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16797b8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16797bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311090 (5 insns) */
uint FUN_01311090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16797dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16797e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16797e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013110b0 (5 insns) */
uint FUN_013110b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679790u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679794u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679798u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013110e0 (7 insns) */
uint FUN_013110e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679864u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679868u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167986cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679870u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311110 (7 insns) */
uint FUN_01311110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16797c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16797ccu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16797d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16797d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311140 (7 insns) */
uint FUN_01311140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679810u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679814u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679818u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167981cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311170 (7 insns) */
uint FUN_01311170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167979cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16797a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16797a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16797a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013111a0 (6 insns) */
uint FUN_013111a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679800u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679804u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679808u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167980cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013111d0 (6 insns) */
uint FUN_013111d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679878u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167987cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679880u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679884u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311200 (12 insns) */
uint FUN_01311200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679888u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167988cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679890u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679894u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679898u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167989cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16798a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16798a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16798a8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311260 (19 insns) */
uint FUN_01311260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679820u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679824u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679828u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167982cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679830u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679834u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679838u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167983cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679840u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679844u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679848u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167984cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679850u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679854u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679858u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167985cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013112f0 (6 insns) */
uint FUN_013112f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156576cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x16797d8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311320 (4 insns) */
uint FUN_01311320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156576cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x1679860u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311340 (3 insns) */
uint FUN_01311340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1565868u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679994u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311360 (4 insns) */
uint FUN_01311360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16798ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16798d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311380 (4 insns) */
uint FUN_01311380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16798e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16798e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013113a0 (6 insns) */
uint FUN_013113a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679908u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167990cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679910u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013113d0 (6 insns) */
uint FUN_013113d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679914u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679918u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167991cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311400 (6 insns) */
uint FUN_01311400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16798d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16798d8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16798dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311430 (5 insns) */
uint FUN_01311430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16798fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679900u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679904u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311450 (5 insns) */
uint FUN_01311450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16798b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16798b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16798b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311480 (7 insns) */
uint FUN_01311480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679984u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679988u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167998cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679990u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013114b0 (7 insns) */
uint FUN_013114b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16798e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16798ecu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16798f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16798f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013114e0 (7 insns) */
uint FUN_013114e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679930u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679934u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679938u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167993cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311510 (7 insns) */
uint FUN_01311510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16798bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16798c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16798c4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16798c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311540 (6 insns) */
uint FUN_01311540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679920u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679924u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679928u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167992cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311570 (6 insns) */
uint FUN_01311570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679998u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167999cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16799a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16799a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013115a0 (12 insns) */
uint FUN_013115a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16799a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16799acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16799b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16799b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16799b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16799bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16799c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16799c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16799c8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311600 (19 insns) */
uint FUN_01311600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679940u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679944u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679948u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167994cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679950u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679954u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679958u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167995cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679960u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679964u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679968u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167996cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679970u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679974u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679978u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167997cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311690 (6 insns) */
uint FUN_01311690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156588cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x16798f8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013116c0 (4 insns) */
uint FUN_013116c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156588cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x1679980u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013116e0 (3 insns) */
uint FUN_013116e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15658a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679ab4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311700 (4 insns) */
uint FUN_01311700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16799ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16799f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311720 (4 insns) */
uint FUN_01311720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679a00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679a04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311740 (6 insns) */
uint FUN_01311740(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679a28u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679a2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679a30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311770 (6 insns) */
uint FUN_01311770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679a34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679a38u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679a3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013117a0 (6 insns) */
uint FUN_013117a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16799f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16799f8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16799fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013117d0 (5 insns) */
uint FUN_013117d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679a1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679a20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679a24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013117f0 (5 insns) */
uint FUN_013117f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16799d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16799d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16799d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311820 (7 insns) */
uint FUN_01311820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679aa4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679aa8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679aacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679ab0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311850 (7 insns) */
uint FUN_01311850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679a08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679a0cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679a10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679a14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311880 (7 insns) */
uint FUN_01311880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679a50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679a54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679a58u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679a5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013118b0 (7 insns) */
uint FUN_013118b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16799dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16799e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16799e4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16799e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013118e0 (6 insns) */
uint FUN_013118e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679a40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679a44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679a48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679a4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311910 (6 insns) */
uint FUN_01311910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679ab8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679abcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679ac0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679ac4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311940 (12 insns) */
uint FUN_01311940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679ac8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679accu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679ad0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679ad4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679ad8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679adcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679ae0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679ae4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679ae8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013119a0 (19 insns) */
uint FUN_013119a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679a60u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679a64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679a68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679a6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679a70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679a74u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679a78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679a7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679a80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679a84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679a88u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679a8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679a90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679a94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679a98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679a9cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311a30 (6 insns) */
uint FUN_01311a30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15658c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x1679a18u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311a60 (4 insns) */
uint FUN_01311a60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15658c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x1679aa0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311a80 (3 insns) */
uint FUN_01311a80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15658e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679b7cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311aa0 (4 insns) */
uint FUN_01311aa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679b0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679b10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311ac0 (4 insns) */
uint FUN_01311ac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679b20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679b24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311ae0 (6 insns) */
uint FUN_01311ae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679b44u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679b48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679b4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311b10 (6 insns) */
uint FUN_01311b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679b50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679b54u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679b58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311b40 (6 insns) */
uint FUN_01311b40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679b14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679b18u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679b1cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311b70 (5 insns) */
uint FUN_01311b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679b38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679b3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679b40u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311b90 (5 insns) */
uint FUN_01311b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679af0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679af4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679af8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311bc0 (7 insns) */
uint FUN_01311bc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679bc0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679bc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679bc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679bccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311bf0 (7 insns) */
uint FUN_01311bf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679b28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679b2cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679b30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679b34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311c20 (7 insns) */
uint FUN_01311c20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679b6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679b70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679b74u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679b78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311c50 (7 insns) */
uint FUN_01311c50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679afcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679b00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679b04u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679b08u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311c80 (6 insns) */
uint FUN_01311c80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679b5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679b60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679b64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679b68u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311cb0 (6 insns) */
uint FUN_01311cb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679bd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679bd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679bd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679bdcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311ce0 (12 insns) */
uint FUN_01311ce0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679be0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679be4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679be8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679becu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679bf0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679bf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679bf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679bfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679c00u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311d40 (19 insns) */
uint FUN_01311d40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679b80u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679b84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679b88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679b8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679b90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679b94u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679b98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679b9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679ba0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679ba4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679ba8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679bacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679bb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679bb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679bb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679bbcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311dd0 (3 insns) */
uint FUN_01311dd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1565920u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679cecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311df0 (4 insns) */
uint FUN_01311df0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679c24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679c28u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311e10 (4 insns) */
uint FUN_01311e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679c38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679c3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311e30 (6 insns) */
uint FUN_01311e30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679c60u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679c64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679c68u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311e60 (6 insns) */
uint FUN_01311e60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679c6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679c70u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679c74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311e90 (6 insns) */
uint FUN_01311e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679c2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679c30u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679c34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311ec0 (5 insns) */
uint FUN_01311ec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679c54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679c58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679c5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311ee0 (5 insns) */
uint FUN_01311ee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679c08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679c0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679c10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311f10 (7 insns) */
uint FUN_01311f10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679cdcu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679ce0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679ce4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679ce8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311f40 (7 insns) */
uint FUN_01311f40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679c40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679c44u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679c48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679c4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311f70 (7 insns) */
uint FUN_01311f70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679c88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679c8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679c90u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679c94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311fa0 (7 insns) */
uint FUN_01311fa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679c14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679c18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679c1cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679c20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311fd0 (6 insns) */
uint FUN_01311fd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679c78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679c7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679c80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679c84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312000 (6 insns) */
uint FUN_01312000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679cf0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679cf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679cf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679cfcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312030 (12 insns) */
uint FUN_01312030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679d00u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679d04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679d08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679d0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679d10u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679d14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679d18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679d1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679d20u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312090 (19 insns) */
uint FUN_01312090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679c98u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679c9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679ca0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679ca4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679ca8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679cacu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679cb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679cb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679cb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679cbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679cc0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679cc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679cc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679cccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679cd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679cd4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312120 (6 insns) */
uint FUN_01312120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1565944u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x1679c50u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312150 (4 insns) */
uint FUN_01312150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1565944u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x1679cd8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312170 (3 insns) */
uint FUN_01312170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1565988u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679db4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312190 (4 insns) */
uint FUN_01312190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679d44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679d48u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013121b0 (4 insns) */
uint FUN_013121b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679d58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679d5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013121d0 (6 insns) */
uint FUN_013121d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679d7cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679d80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679d84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312200 (6 insns) */
uint FUN_01312200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679d88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679d8cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679d90u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312230 (6 insns) */
uint FUN_01312230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679d4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679d50u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679d54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312260 (5 insns) */
uint FUN_01312260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679d70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679d74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679d78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312280 (5 insns) */
uint FUN_01312280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679d28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679d2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679d30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013122b0 (7 insns) */
uint FUN_013122b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679df8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679dfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679e00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679e04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013122e0 (7 insns) */
uint FUN_013122e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679d60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679d64u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679d68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679d6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312310 (7 insns) */
uint FUN_01312310(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679da4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679da8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679dacu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679db0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312340 (7 insns) */
uint FUN_01312340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679d34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679d38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679d3cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679d40u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312370 (6 insns) */
uint FUN_01312370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679d94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679d98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679d9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679da0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013123a0 (6 insns) */
uint FUN_013123a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679e08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679e0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679e10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679e14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013123d0 (12 insns) */
uint FUN_013123d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679e18u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679e1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679e20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679e24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679e28u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679e2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679e30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679e34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679e38u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312430 (19 insns) */
uint FUN_01312430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679db8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679dbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679dc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679dc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679dc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679dccu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679dd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679dd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679dd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679ddcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679de0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679de4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679de8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679decu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679df0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679df4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013124c0 (3 insns) */
uint FUN_013124c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15659c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679f4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013124e0 (4 insns) */
uint FUN_013124e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679e70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679e74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312500 (4 insns) */
uint FUN_01312500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679e84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679e88u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312520 (6 insns) */
uint FUN_01312520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679ec0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679ec4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679ec8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312550 (6 insns) */
uint FUN_01312550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679eccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679ed0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679ed4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312580 (6 insns) */
uint FUN_01312580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679e78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679e7cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679e80u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013125b0 (5 insns) */
uint FUN_013125b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679eb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679eb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679ebcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013125d0 (5 insns) */
uint FUN_013125d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679e40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679e44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679e48u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312600 (7 insns) */
uint FUN_01312600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679f3cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679f40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679f44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679f48u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312630 (7 insns) */
uint FUN_01312630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679ea0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679ea4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679ea8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679eacu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312660 (7 insns) */
uint FUN_01312660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679ee8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679eecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679ef0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679ef4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312690 (7 insns) */
uint FUN_01312690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679e4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679e50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679e54u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679e58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013126c0 (6 insns) */
uint FUN_013126c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679ed8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679edcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679ee0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679ee4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013126f0 (6 insns) */
uint FUN_013126f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679f50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679f54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679f58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679f5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312720 (12 insns) */
uint FUN_01312720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679f60u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679f64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679f68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679f6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679f70u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679f74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679f78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679f7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679f80u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312780 (19 insns) */
uint FUN_01312780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679ef8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679efcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679f00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679f04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679f08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679f0cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679f10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679f14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679f18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679f1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679f20u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679f24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679f28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679f2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679f30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679f34u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312810 (6 insns) */
uint FUN_01312810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15659e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x1679eb0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312840 (4 insns) */
uint FUN_01312840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15659e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x1679f38u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312860 (4 insns) */
uint FUN_01312860(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c1b70)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312870 (4 insns) */
uint FUN_01312870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c1b90)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}
