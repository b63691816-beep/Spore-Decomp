/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x012d6a50 (12 insns) */
uint FUN_012d6a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629584u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1629588u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162958cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629590u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629594u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1629598u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162959cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16295a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16295a4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d6ab0 (19 insns) */
uint FUN_012d6ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629520u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1629524u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629528u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162952cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629530u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629534u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1629538u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162953cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629540u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629544u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629548u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162954cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629550u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629554u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629558u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162955cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d6b40 (6 insns) */
uint FUN_012d6b40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16294ecu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf500)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d6b60 (6 insns) */
uint FUN_012d6b60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16294a3u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf510)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d6b80 (3 insns) */
uint FUN_012d6b80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153571cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629778u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d6d70 (7 insns) */
uint FUN_012d6d70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535764u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162977cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535768u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629780u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153576cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629784u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d6db0 (7 insns) */
uint FUN_012d6db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535770u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16296bcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535774u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16296c0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535778u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16296c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d6df0 (7 insns) */
uint FUN_012d6df0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535758u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629724u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153575cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629728u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535760u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162972cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d6e30 (3 insns) */
uint FUN_012d6e30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153571cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16297d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d6e50 (4 insns) */
uint FUN_012d6e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1629680u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629684u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d6e70 (4 insns) */
uint FUN_012d6e70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629694u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629698u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d6e90 (6 insns) */
uint FUN_012d6e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162970cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1629710u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629714u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d6ec0 (6 insns) */
uint FUN_012d6ec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629718u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162971cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1629720u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d6ef0 (6 insns) */
uint FUN_012d6ef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1629688u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162968cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629690u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d6f20 (5 insns) */
uint FUN_012d6f20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16296b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16296b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16296b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d6f40 (5 insns) */
uint FUN_012d6f40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162963cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629640u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629644u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d6f70 (7 insns) */
uint FUN_012d6f70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16297c8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16297ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16297d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16297d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d6fa0 (7 insns) */
uint FUN_012d6fa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16296a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16296a4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16296a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16296acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d6fd0 (7 insns) */
uint FUN_012d6fd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629768u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162976cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629770u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1629774u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d7000 (7 insns) */
uint FUN_012d7000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1629648u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162964cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629650u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629654u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d7030 (6 insns) */
uint FUN_012d7030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1629758u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162975cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629760u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629764u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d7060 (6 insns) */
uint FUN_012d7060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16297dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16297e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16297e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16297e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d7090 (12 insns) */
uint FUN_012d7090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16297ecu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16297f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16297f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16297f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16297fcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1629800u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629804u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629808u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162980cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d70f0 (19 insns) */
uint FUN_012d70f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629788u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162978cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629790u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629794u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629798u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162979cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16297a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16297a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16297a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16297acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16297b0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16297b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16297b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16297bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16297c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16297c4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d7180 (6 insns) */
uint FUN_012d7180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1629754u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf520)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d71a0 (6 insns) */
uint FUN_012d71a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162970au)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf530)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d71c0 (3 insns) */
uint FUN_012d71c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153592cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16299f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d73b0 (7 insns) */
uint FUN_012d73b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535974u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16299fcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535978u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629a00u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153597cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629a04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d73f0 (7 insns) */
uint FUN_012d73f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535980u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629978u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535984u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162997cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535988u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629980u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d7430 (7 insns) */
uint FUN_012d7430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535968u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16299a0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153596cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16299a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535970u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16299a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d7470 (3 insns) */
uint FUN_012d7470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153592cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629a60u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d7490 (4 insns) */
uint FUN_012d7490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16298e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16298ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d74a2 (2 insns) */
uint FUN_012d74a2(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = ghidra_in_eax; ghidra_in_eax = 0u;   /* register of the caller */
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
  fa = ebx; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  ghidra_trap();
}

uint LAB_012d74a2(void) { return FUN_012d74a2(); }

/* lifted from 0x012d74b0 (4 insns) */
uint FUN_012d74b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16298fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629900u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d74d0 (6 insns) */
uint FUN_012d74d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629988u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162998cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629990u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d7500 (6 insns) */
uint FUN_012d7500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629994u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629998u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162999cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d7530 (6 insns) */
uint FUN_012d7530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16298f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16298f4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16298f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d7560 (5 insns) */
uint FUN_012d7560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162992cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629930u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629934u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d7580 (5 insns) */
uint FUN_012d7580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16298a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16298a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16298acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d75b0 (7 insns) */
uint FUN_012d75b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629a50u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1629a54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629a58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629a5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d75e0 (7 insns) */
uint FUN_012d75e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629908u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162990cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1629910u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629914u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d7610 (7 insns) */
uint FUN_012d7610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16299e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16299e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16299ecu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16299f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d7640 (7 insns) */
uint FUN_012d7640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16298b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16298b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16298b8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16298bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d7670 (6 insns) */
uint FUN_012d7670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16299d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16299d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16299dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16299e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d76a0 (6 insns) */
uint FUN_012d76a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629a64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629a68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629a6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629a70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d76d0 (12 insns) */
uint FUN_012d76d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629a74u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1629a78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629a7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629a80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629a84u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1629a88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629a8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629a90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629a94u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d7730 (19 insns) */
uint FUN_012d7730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629a08u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1629a0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629a10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629a14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629a18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629a1cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1629a20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629a24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629a28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629a2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629a30u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1629a34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629a38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629a3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629a40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629a44u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d77c0 (6 insns) */
uint FUN_012d77c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16299d0u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf540)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d77e0 (6 insns) */
uint FUN_012d77e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1629986u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf550)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d7800 (6 insns) */
uint FUN_012d7800(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535b20u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x1629918u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d7830 (4 insns) */
uint FUN_012d7830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535b20u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x1629a48u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d7850 (7 insns) */
uint FUN_012d7850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x1535958u)));
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x14853d8u));
  fp[1] = (double)(1.0);
  fp[0] = fp[1] / fp[0];
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x16299f4u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d7870 (6 insns) */
uint FUN_012d7870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x1535958u)));
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x14853d8u));
  fp[0] = (double)*(float *)((uint)GIMG(0x13eb95cu)) / fp[0];
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x162991cu)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d7890 (6 insns) */
uint FUN_012d7890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x1535958u)));
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x14763a8u));
  fp[0] = (double)*(float *)((uint)GIMG(0x1486108u)) / fp[0];
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x1629ad8u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d78b0 (6 insns) */
uint FUN_012d78b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x1535958u)));
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x14763a8u));
  fp[0] = (double)*(float *)((uint)GIMG(0x13f8698u)) / fp[0];
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x1629928u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d78d0 (6 insns) */
uint FUN_012d78d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x1535958u)));
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x13f1160u));
  fp[0] = (double)*(float *)((uint)GIMG(0x13f8734u)) / fp[0];
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x1629924u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d78f0 (6 insns) */
uint FUN_012d78f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x1535958u)));
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x13f1160u));
  fp[0] = (double)*(float *)((uint)GIMG(0x140c7a4u)) / fp[0];
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x1629a4cu)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d7910 (6 insns) */
uint FUN_012d7910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x1535958u)));
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x13ef574u));
  fp[0] = (double)*(float *)((uint)GIMG(0x140c7a8u)) / fp[0];
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x1629920u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d7930 (3 insns) */
uint FUN_012d7930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535b44u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629c70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d7b20 (7 insns) */
uint FUN_012d7b20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535b8cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629c74u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535b90u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629c78u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535b94u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629c7cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d7b60 (7 insns) */
uint FUN_012d7b60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535b98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629bb4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535b9cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629bb8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535ba0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629bbcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d7ba0 (7 insns) */
uint FUN_012d7ba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535b80u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629c1cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535b84u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629c20u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535b88u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629c24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d7be0 (3 insns) */
uint FUN_012d7be0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535b44u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629cd0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d7c00 (4 insns) */
uint FUN_012d7c00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1629b78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629b7cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d7c20 (4 insns) */
uint FUN_012d7c20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629b8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629b90u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d7c40 (6 insns) */
uint FUN_012d7c40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629c04u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1629c08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629c0cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d7c70 (6 insns) */
uint FUN_012d7c70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629c10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629c14u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1629c18u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d7ca0 (6 insns) */
uint FUN_012d7ca0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1629b80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629b84u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629b88u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d7cd0 (5 insns) */
uint FUN_012d7cd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1629ba8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629bacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629bb0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d7cf0 (5 insns) */
uint FUN_012d7cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629b34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629b38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629b3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d7d20 (7 insns) */
uint FUN_012d7d20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629cc0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1629cc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629cc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629cccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d7d50 (7 insns) */
uint FUN_012d7d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629b98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629b9cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1629ba0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629ba4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d7d80 (7 insns) */
uint FUN_012d7d80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629c60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629c64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629c68u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1629c6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d7db0 (7 insns) */
uint FUN_012d7db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1629b40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629b44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629b48u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629b4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d7de0 (6 insns) */
uint FUN_012d7de0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1629c50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629c54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629c58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629c5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d7e10 (6 insns) */
uint FUN_012d7e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629cd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629cd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629cdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629ce0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d7e40 (12 insns) */
uint FUN_012d7e40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629ce4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1629ce8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629cecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629cf0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629cf4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1629cf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629cfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629d00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629d04u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d7ea0 (19 insns) */
uint FUN_012d7ea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629c80u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1629c84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629c88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629c8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629c90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629c94u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1629c98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629c9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629ca0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629ca4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629ca8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1629cacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629cb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629cb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629cb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629cbcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d7f30 (6 insns) */
uint FUN_012d7f30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1629c4cu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf560)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d7f50 (6 insns) */
uint FUN_012d7f50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1629c02u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf570)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d7f70 (3 insns) */
uint FUN_012d7f70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535d54u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629ed8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d8160 (7 insns) */
uint FUN_012d8160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535d9cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629edcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535da0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629ee0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535da4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629ee4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d81a0 (7 insns) */
uint FUN_012d81a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535da8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629e1cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535dacu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629e20u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535db0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629e24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d81e0 (7 insns) */
uint FUN_012d81e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535d90u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629e84u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535d94u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629e88u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535d98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629e8cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d8220 (3 insns) */
uint FUN_012d8220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535d54u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629f38u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d8240 (4 insns) */
uint FUN_012d8240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1629de0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629de4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d8260 (4 insns) */
uint FUN_012d8260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629df4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629df8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d8280 (6 insns) */
uint FUN_012d8280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629e6cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1629e70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629e74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d82b0 (6 insns) */
uint FUN_012d82b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629e78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629e7cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1629e80u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d82e0 (6 insns) */
uint FUN_012d82e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1629de8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629decu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629df0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d8310 (5 insns) */
uint FUN_012d8310(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1629e10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629e14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629e18u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d8330 (5 insns) */
uint FUN_012d8330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629d9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629da0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629da4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d8360 (7 insns) */
uint FUN_012d8360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629f28u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1629f2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629f30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629f34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d8390 (7 insns) */
uint FUN_012d8390(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629e00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629e04u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1629e08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629e0cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d83c0 (7 insns) */
uint FUN_012d83c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629ec8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629eccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629ed0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1629ed4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d83f0 (7 insns) */
uint FUN_012d83f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1629da8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629dacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629db0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629db4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d8420 (6 insns) */
uint FUN_012d8420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1629eb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629ebcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629ec0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629ec4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d8450 (6 insns) */
uint FUN_012d8450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629f3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629f40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629f44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629f48u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d8480 (12 insns) */
uint FUN_012d8480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629f4cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1629f50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629f54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629f58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629f5cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1629f60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629f64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629f68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629f6cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d84e0 (19 insns) */
uint FUN_012d84e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629ee8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1629eecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629ef0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629ef4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629ef8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629efcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1629f00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629f04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629f08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629f0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629f10u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1629f14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629f18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629f1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629f20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629f24u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d8570 (6 insns) */
uint FUN_012d8570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1629eb4u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf580)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d8590 (6 insns) */
uint FUN_012d8590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1629e6au)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf590)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d85b0 (4 insns) */
uint FUN_012d85b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bf5a0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d85c0 (3 insns) */
uint FUN_012d85c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153608cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a140u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d87b0 (7 insns) */
uint FUN_012d87b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15360d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a144u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15360d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a148u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15360dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a14cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d87f0 (7 insns) */
uint FUN_012d87f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15360e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a084u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15360e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a088u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15360e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a08cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d8830 (7 insns) */
uint FUN_012d8830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15360c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a0ecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15360ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a0f0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15360d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a0f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d8870 (3 insns) */
uint FUN_012d8870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153608cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a1a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d8890 (4 insns) */
uint FUN_012d8890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162a048u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a04cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d88b0 (4 insns) */
uint FUN_012d88b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a05cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a060u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d88d0 (6 insns) */
uint FUN_012d88d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a0d4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162a0d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a0dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d8900 (6 insns) */
uint FUN_012d8900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a0e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a0e4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162a0e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d8930 (6 insns) */
uint FUN_012d8930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162a050u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a054u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a058u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d8960 (5 insns) */
uint FUN_012d8960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162a078u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a07cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a080u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d8980 (5 insns) */
uint FUN_012d8980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a004u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a008u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a00cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d89b0 (7 insns) */
uint FUN_012d89b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a190u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162a194u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a198u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a19cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d89e0 (7 insns) */
uint FUN_012d89e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a068u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a06cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162a070u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a074u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d8a10 (7 insns) */
uint FUN_012d8a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a130u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a134u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a138u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162a13cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d8a40 (7 insns) */
uint FUN_012d8a40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162a010u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a014u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a018u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a01cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d8a70 (6 insns) */
uint FUN_012d8a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162a120u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a124u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a128u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a12cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d8aa0 (6 insns) */
uint FUN_012d8aa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a1a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a1a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a1acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a1b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d8ad0 (12 insns) */
uint FUN_012d8ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a1b4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162a1b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a1bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a1c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a1c4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162a1c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a1ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a1d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a1d4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d8b30 (19 insns) */
uint FUN_012d8b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a150u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162a154u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a158u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a15cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a160u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a164u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162a168u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a16cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a170u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a174u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a178u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162a17cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a180u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a184u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a188u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a18cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d8bc0 (6 insns) */
uint FUN_012d8bc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162a11cu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf5d0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d8be0 (6 insns) */
uint FUN_012d8be0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162a0d2u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf5e0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d8c00 (3 insns) */
uint FUN_012d8c00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153629cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a40cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d8df0 (7 insns) */
uint FUN_012d8df0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15362e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a410u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15362e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a414u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15362ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a418u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d8e30 (7 insns) */
uint FUN_012d8e30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15362f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a378u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15362f4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a37cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15362f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a380u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d8e70 (7 insns) */
uint FUN_012d8e70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15362d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a3b8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15362dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a3bcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15362e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a3c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d8eb0 (3 insns) */
uint FUN_012d8eb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153629cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a41cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d8ed0 (4 insns) */
uint FUN_012d8ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162a2b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a2bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d8ef0 (4 insns) */
uint FUN_012d8ef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a2ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a2d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d8f10 (6 insns) */
uint FUN_012d8f10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a388u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162a38cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a390u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d8f40 (6 insns) */
uint FUN_012d8f40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a394u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a398u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162a39cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d8f70 (6 insns) */
uint FUN_012d8f70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162a2c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a2c4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a2c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d8fa0 (5 insns) */
uint FUN_012d8fa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162a32cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a330u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a334u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d8fc0 (5 insns) */
uint FUN_012d8fc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a274u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a278u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a27cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d8ff0 (7 insns) */
uint FUN_012d8ff0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a460u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162a464u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a468u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a46cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d9020 (7 insns) */
uint FUN_012d9020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a2d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a2dcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162a2e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a2e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d9050 (7 insns) */
uint FUN_012d9050(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a3fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a400u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a404u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162a408u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d9080 (7 insns) */
uint FUN_012d9080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162a280u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a284u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a288u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a28cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d90b0 (6 insns) */
uint FUN_012d90b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162a3ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a3f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a3f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a3f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d90e0 (6 insns) */
uint FUN_012d90e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a470u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a474u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a478u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a47cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d9110 (12 insns) */
uint FUN_012d9110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a4c0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162a4c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a4c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a4ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a4d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162a4d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a4d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a4dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a4e0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d9170 (19 insns) */
uint FUN_012d9170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a420u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162a424u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a428u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a42cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a430u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a434u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162a438u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a43cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a440u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a444u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a448u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162a44cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a450u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a454u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a458u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a45cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d9200 (6 insns) */
uint FUN_012d9200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162a3e8u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf5f0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d9220 (6 insns) */
uint FUN_012d9220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162a386u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf600)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d9240 (8 insns) */
uint FUN_012d9240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[66]; stk[66] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x162a3a0u)));
  eax = (uint)(FUN_0093a560(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(((uint)FUN_013bf610)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d9260 (4 insns) */
uint FUN_012d9260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bf620)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d9270 (3 insns) */
uint FUN_012d9270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15364acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a678u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d9460 (7 insns) */
uint FUN_012d9460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15364f4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a67cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15364f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a680u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15364fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a684u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d94a0 (7 insns) */
uint FUN_012d94a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536500u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a5bcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536504u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a5c0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536508u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a5c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d94e0 (7 insns) */
uint FUN_012d94e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15364e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a624u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15364ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a628u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15364f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a62cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d9520 (3 insns) */
uint FUN_012d9520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15364acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a6d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d9540 (4 insns) */
uint FUN_012d9540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162a580u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a584u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d9560 (4 insns) */
uint FUN_012d9560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a594u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a598u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d9580 (6 insns) */
uint FUN_012d9580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a60cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162a610u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a614u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d95b0 (6 insns) */
uint FUN_012d95b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a618u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a61cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162a620u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d95e0 (6 insns) */
uint FUN_012d95e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162a588u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a58cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a590u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d9610 (5 insns) */
uint FUN_012d9610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162a5b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a5b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a5b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d9630 (5 insns) */
uint FUN_012d9630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a53cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a540u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a544u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d9660 (7 insns) */
uint FUN_012d9660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a6c8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162a6ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a6d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a6d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d9690 (7 insns) */
uint FUN_012d9690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a5a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a5a4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162a5a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a5acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d96c0 (7 insns) */
uint FUN_012d96c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a668u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a66cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a670u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162a674u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d96f0 (7 insns) */
uint FUN_012d96f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162a548u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a54cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a550u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a554u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d9720 (6 insns) */
uint FUN_012d9720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162a658u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a65cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a660u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a664u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d9750 (6 insns) */
uint FUN_012d9750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a6dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a6e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a6e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a6e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d9780 (12 insns) */
uint FUN_012d9780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a6ecu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162a6f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a6f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a6f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a6fcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162a700u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a704u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a708u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a70cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d97e0 (19 insns) */
uint FUN_012d97e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a688u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162a68cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a690u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a694u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a698u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a69cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162a6a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a6a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a6a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a6acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a6b0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162a6b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a6b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a6bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a6c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a6c4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d9870 (6 insns) */
uint FUN_012d9870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162a654u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf630)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d9890 (6 insns) */
uint FUN_012d9890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162a60au)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf640)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d98b0 (3 insns) */
uint FUN_012d98b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15366c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a8e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d9aa0 (7 insns) */
uint FUN_012d9aa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153670cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a8e4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536710u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a8e8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536714u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a8ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d9ae0 (7 insns) */
uint FUN_012d9ae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a824u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153671cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a828u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536720u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a82cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d9b20 (7 insns) */
uint FUN_012d9b20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536700u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a88cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536704u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a890u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536708u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a894u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d9b60 (3 insns) */
uint FUN_012d9b60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15366c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a940u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d9b80 (4 insns) */
uint FUN_012d9b80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162a7e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a7ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d9ba0 (4 insns) */
uint FUN_012d9ba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a7fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a800u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d9bc0 (6 insns) */
uint FUN_012d9bc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a874u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162a878u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a87cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d9bf0 (6 insns) */
uint FUN_012d9bf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a880u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a884u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162a888u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d9c20 (6 insns) */
uint FUN_012d9c20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162a7f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a7f4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a7f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d9c50 (5 insns) */
uint FUN_012d9c50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162a818u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a81cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a820u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d9c70 (5 insns) */
uint FUN_012d9c70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a7a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a7a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a7acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d9ca0 (7 insns) */
uint FUN_012d9ca0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a930u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162a934u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a938u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a93cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d9cd0 (7 insns) */
uint FUN_012d9cd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a808u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a80cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162a810u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a814u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d9d00 (7 insns) */
uint FUN_012d9d00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a8d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a8d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a8d8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162a8dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d9d30 (7 insns) */
uint FUN_012d9d30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162a7b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a7b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a7b8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a7bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d9d60 (6 insns) */
uint FUN_012d9d60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162a8c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a8c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a8c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a8ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d9d90 (6 insns) */
uint FUN_012d9d90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a944u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a948u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a94cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a950u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d9dc0 (12 insns) */
uint FUN_012d9dc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a954u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162a958u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a95cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a960u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a964u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162a968u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a96cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a970u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a974u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d9e20 (19 insns) */
uint FUN_012d9e20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162a8f0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162a8f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a8f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a8fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a900u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a904u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162a908u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a90cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a910u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a914u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a918u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162a91cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a920u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a924u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a928u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162a92cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d9eb0 (6 insns) */
uint FUN_012d9eb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162a8bcu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf650)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d9ed0 (6 insns) */
uint FUN_012d9ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162a872u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf660)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d9ef0 (3 insns) */
uint FUN_012d9ef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15368d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ab58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012da0e0 (7 insns) */
uint FUN_012da0e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153691cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ab5cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536920u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ab60u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536924u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ab64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012da120 (7 insns) */
uint FUN_012da120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536928u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162aa9cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153692cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162aaa0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536930u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162aaa4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012da160 (7 insns) */
uint FUN_012da160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536910u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ab04u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536914u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ab08u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536918u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ab0cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012da1a0 (3 insns) */
uint FUN_012da1a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15368d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162abb8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012da1c0 (4 insns) */
uint FUN_012da1c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162aa50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162aa54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012da1e0 (4 insns) */
uint FUN_012da1e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162aa64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162aa68u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012da200 (6 insns) */
uint FUN_012da200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162aaecu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162aaf0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162aaf4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012da230 (6 insns) */
uint FUN_012da230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162aaf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162aafcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162ab00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012da260 (6 insns) */
uint FUN_012da260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162aa58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162aa5cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162aa60u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012da290 (5 insns) */
uint FUN_012da290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162aa90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162aa94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162aa98u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012da2b0 (5 insns) */
uint FUN_012da2b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162aa0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162aa10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162aa14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012da2e0 (7 insns) */
uint FUN_012da2e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162aba8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162abacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162abb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162abb4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012da310 (7 insns) */
uint FUN_012da310(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162aa70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162aa74u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162aa78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162aa7cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012da340 (7 insns) */
uint FUN_012da340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ab48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ab4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ab50u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162ab54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012da370 (7 insns) */
uint FUN_012da370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162aa18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162aa1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162aa20u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162aa24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012da3a0 (6 insns) */
uint FUN_012da3a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162ab38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ab3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ab40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ab44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012da3d0 (6 insns) */
uint FUN_012da3d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162abbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162abc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162abc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162abc8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012da400 (12 insns) */
uint FUN_012da400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162abccu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162abd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162abd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162abd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162abdcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162abe0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162abe4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162abe8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162abecu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012da460 (19 insns) */
uint FUN_012da460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ab68u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162ab6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ab70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ab74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ab78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ab7cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162ab80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ab84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ab88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ab8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ab90u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162ab94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ab98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ab9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162aba0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162aba4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012da4f0 (6 insns) */
uint FUN_012da4f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162ab34u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf670)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012da510 (6 insns) */
uint FUN_012da510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162aaeau)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf680)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012da530 (4 insns) */
uint FUN_012da530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bf690)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012da540 (3 insns) */
uint FUN_012da540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536ae4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162adc0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012da730 (7 insns) */
uint FUN_012da730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536b2cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162adc4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536b30u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162adc8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536b34u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162adccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012da770 (7 insns) */
uint FUN_012da770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536b38u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ad04u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536b3cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ad08u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536b40u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ad0cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012da7b0 (7 insns) */
uint FUN_012da7b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536b20u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ad6cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536b24u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ad70u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536b28u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ad74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012da7f0 (3 insns) */
uint FUN_012da7f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536ae4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ae20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012da810 (4 insns) */
uint FUN_012da810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162acc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162acccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012da830 (4 insns) */
uint FUN_012da830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162acdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ace0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012da850 (6 insns) */
uint FUN_012da850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ad54u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162ad58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ad5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012da880 (6 insns) */
uint FUN_012da880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ad60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ad64u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162ad68u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012da8b0 (6 insns) */
uint FUN_012da8b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162acd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162acd4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162acd8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012da8e0 (5 insns) */
uint FUN_012da8e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162acf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162acfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ad00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012da900 (5 insns) */
uint FUN_012da900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ac84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ac88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ac8cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012da930 (7 insns) */
uint FUN_012da930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ae10u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162ae14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ae18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ae1cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012da960 (7 insns) */
uint FUN_012da960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ace8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162acecu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162acf0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162acf4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012da990 (7 insns) */
uint FUN_012da990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162adb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162adb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162adb8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162adbcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012da9c0 (7 insns) */
uint FUN_012da9c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162ac90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ac94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ac98u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ac9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012da9f0 (6 insns) */
uint FUN_012da9f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162ada0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ada4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ada8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162adacu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012daa20 (6 insns) */
uint FUN_012daa20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ae24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ae28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ae2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ae30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012daa50 (12 insns) */
uint FUN_012daa50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ae34u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162ae38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ae3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ae40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ae44u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162ae48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ae4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ae50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ae54u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012daab0 (19 insns) */
uint FUN_012daab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162add0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162add4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162add8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162addcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ade0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ade4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162ade8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162adecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162adf0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162adf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162adf8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162adfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ae00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ae04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ae08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ae0cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dab40 (6 insns) */
uint FUN_012dab40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162ad9cu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf6b0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dab60 (6 insns) */
uint FUN_012dab60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162ad52u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf6c0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dab80 (3 insns) */
uint FUN_012dab80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536cf4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b03cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dad70 (7 insns) */
uint FUN_012dad70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536d3cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b040u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536d40u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b044u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536d44u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b048u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dadb0 (7 insns) */
uint FUN_012dadb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536d48u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162afc0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536d4cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162afc4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536d50u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162afc8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dadf0 (7 insns) */
uint FUN_012dadf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536d30u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162afe8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536d34u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162afecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536d38u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162aff0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dae30 (3 insns) */
uint FUN_012dae30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536cf4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b04cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dae50 (4 insns) */
uint FUN_012dae50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162af3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162af40u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dae70 (4 insns) */
uint FUN_012dae70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162af50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162af54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dae90 (6 insns) */
uint FUN_012dae90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162afd0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162afd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162afd8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012daec0 (6 insns) */
uint FUN_012daec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162afdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162afe0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162afe4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012daef0 (6 insns) */
uint FUN_012daef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162af44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162af48u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162af4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012daf20 (5 insns) */
uint FUN_012daf20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162af74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162af78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162af7cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012daf40 (5 insns) */
uint FUN_012daf40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162aef8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162aefcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162af00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012daf70 (7 insns) */
uint FUN_012daf70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b090u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162b094u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b098u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b09cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dafa0 (7 insns) */
uint FUN_012dafa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162af5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162af60u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162af64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162af68u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dafd0 (7 insns) */
uint FUN_012dafd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b02cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b030u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b034u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b038u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db000 (7 insns) */
uint FUN_012db000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162af04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162af08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162af0cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162af10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db030 (6 insns) */
uint FUN_012db030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162b01cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b020u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b024u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b028u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db060 (6 insns) */
uint FUN_012db060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b0a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b0a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b0a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b0acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db090 (12 insns) */
uint FUN_012db090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b0f0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b0f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b0f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b0fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b100u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b104u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b108u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b10cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b110u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db0f0 (19 insns) */
uint FUN_012db0f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b050u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b054u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b058u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b05cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b060u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b064u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b068u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b06cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b070u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b074u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b078u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b07cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b080u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b084u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b088u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b08cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db180 (6 insns) */
uint FUN_012db180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162b018u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf6d0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db1a0 (6 insns) */
uint FUN_012db1a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162afceu)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf6e0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db1c0 (3 insns) */
uint FUN_012db1c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536f30u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b2c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db3b0 (7 insns) */
uint FUN_012db3b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536f74u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b2ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536f78u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b2d0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536f7cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b2d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db3f0 (7 insns) */
uint FUN_012db3f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536f80u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b20cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536f84u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b210u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536f88u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b214u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db430 (7 insns) */
uint FUN_012db430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536f68u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b274u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536f6cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b278u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536f70u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b27cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db470 (3 insns) */
uint FUN_012db470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536f30u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b328u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db490 (4 insns) */
uint FUN_012db490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162b1b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b1b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db4b0 (4 insns) */
uint FUN_012db4b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b1c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b1c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db4d0 (6 insns) */
uint FUN_012db4d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b25cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162b260u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b264u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db500 (6 insns) */
uint FUN_012db500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b268u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b26cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b270u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db530 (6 insns) */
uint FUN_012db530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162b1b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b1bcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b1c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db560 (5 insns) */
uint FUN_012db560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162b200u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b204u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b208u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db580 (5 insns) */
uint FUN_012db580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b16cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b170u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b174u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db5b0 (7 insns) */
uint FUN_012db5b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b318u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162b31cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b320u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b324u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db5e0 (7 insns) */
uint FUN_012db5e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b1d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b1d4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b1d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b1dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db610 (7 insns) */
uint FUN_012db610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b2b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b2bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b2c0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b2c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db640 (7 insns) */
uint FUN_012db640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162b178u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b17cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b180u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b184u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db670 (6 insns) */
uint FUN_012db670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162b2a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b2acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b2b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b2b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db6a0 (6 insns) */
uint FUN_012db6a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b32cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b330u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b334u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b338u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db6d0 (12 insns) */
uint FUN_012db6d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b33cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b340u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b344u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b348u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b34cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b350u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b354u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b358u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b35cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db730 (19 insns) */
uint FUN_012db730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b2d8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b2dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b2e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b2e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b2e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b2ecu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b2f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b2f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b2f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b2fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b300u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b304u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b308u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b30cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b310u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b314u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db7c0 (6 insns) */
uint FUN_012db7c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162b2a4u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf6f0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db7e0 (6 insns) */
uint FUN_012db7e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162b25au)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf700)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db800 (14 insns) */
uint FUN_012db800(void)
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
  tmp = (uint)(0x34u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x162b1e0u)));
  eax = FUN_00926720(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu)); edx = ghidra_edx;
  esp += 0x20u;
  tmp = (uint)(((uint)FUN_013bf710)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db830 (3 insns) */
uint FUN_012db830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153713cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b530u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dba20 (7 insns) */
uint FUN_012dba20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537184u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b534u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537188u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b538u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153718cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b53cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dba60 (7 insns) */
uint FUN_012dba60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537190u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b474u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537194u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b478u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537198u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b47cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dbaa0 (7 insns) */
uint FUN_012dbaa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537178u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b4dcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153717cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b4e0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537180u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b4e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dbae0 (3 insns) */
uint FUN_012dbae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153713cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b590u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dbb00 (4 insns) */
uint FUN_012dbb00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162b438u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b43cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dbb20 (4 insns) */
uint FUN_012dbb20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b44cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b450u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dbb40 (6 insns) */
uint FUN_012dbb40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b4c4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162b4c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b4ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dbb70 (6 insns) */
uint FUN_012dbb70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b4d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b4d4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b4d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dbba0 (6 insns) */
uint FUN_012dbba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162b440u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b444u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b448u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dbbd0 (5 insns) */
uint FUN_012dbbd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162b468u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b46cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b470u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dbbf0 (5 insns) */
uint FUN_012dbbf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b3f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b3f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b3fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dbc20 (7 insns) */
uint FUN_012dbc20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b580u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162b584u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b588u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b58cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dbc50 (7 insns) */
uint FUN_012dbc50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b458u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b45cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b460u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b464u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dbc80 (7 insns) */
uint FUN_012dbc80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b520u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b524u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b528u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b52cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dbcb0 (7 insns) */
uint FUN_012dbcb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162b400u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b404u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b408u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b40cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dbce0 (6 insns) */
uint FUN_012dbce0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162b510u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b514u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b518u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b51cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dbd10 (6 insns) */
uint FUN_012dbd10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b594u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b598u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b59cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b5a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dbd40 (12 insns) */
uint FUN_012dbd40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b5a4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b5a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b5acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b5b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b5b4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b5b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b5bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b5c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b5c4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dbda0 (19 insns) */
uint FUN_012dbda0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b540u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b544u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b548u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b54cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b550u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b554u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b558u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b55cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b560u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b564u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b568u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b56cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b570u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b574u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b578u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b57cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dbe30 (6 insns) */
uint FUN_012dbe30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162b4c3u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf720)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dbe50 (6 insns) */
uint FUN_012dbe50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162b50cu)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf730)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dbe70 (3 insns) */
uint FUN_012dbe70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15375c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b798u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc060 (7 insns) */
uint FUN_012dc060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537604u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b79cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537608u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b7a0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153760cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b7a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc0a0 (7 insns) */
uint FUN_012dc0a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537610u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b6dcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537614u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b6e0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537618u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b6e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc0e0 (7 insns) */
uint FUN_012dc0e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15375f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b744u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15375fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b748u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537600u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b74cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc120 (3 insns) */
uint FUN_012dc120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15375c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b7f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc140 (4 insns) */
uint FUN_012dc140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162b6a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b6a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc160 (4 insns) */
uint FUN_012dc160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b6b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b6b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc180 (6 insns) */
uint FUN_012dc180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b72cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162b730u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b734u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc1b0 (6 insns) */
uint FUN_012dc1b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b738u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b73cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b740u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc1e0 (6 insns) */
uint FUN_012dc1e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162b6a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b6acu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b6b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc210 (5 insns) */
uint FUN_012dc210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162b6d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b6d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b6d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc230 (5 insns) */
uint FUN_012dc230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b65cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b660u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b664u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc260 (7 insns) */
uint FUN_012dc260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b7e8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162b7ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b7f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b7f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc290 (7 insns) */
uint FUN_012dc290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b6c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b6c4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b6c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b6ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc2c0 (7 insns) */
uint FUN_012dc2c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b788u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b78cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b790u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b794u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc2f0 (7 insns) */
uint FUN_012dc2f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162b668u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b66cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b670u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b674u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc320 (6 insns) */
uint FUN_012dc320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162b778u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b77cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b780u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b784u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc350 (6 insns) */
uint FUN_012dc350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b7fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b800u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b804u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b808u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc380 (12 insns) */
uint FUN_012dc380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b80cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b810u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b814u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b818u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b81cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b820u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b824u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b828u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b82cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc3e0 (19 insns) */
uint FUN_012dc3e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b7a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b7acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b7b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b7b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b7b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b7bcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b7c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b7c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b7c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b7ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b7d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b7d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b7d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b7dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b7e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b7e4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc470 (6 insns) */
uint FUN_012dc470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162b774u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf740)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc490 (6 insns) */
uint FUN_012dc490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162b72au)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf750)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc4b0 (3 insns) */
uint FUN_012dc4b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15377d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ea14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc6a0 (7 insns) */
uint FUN_012dc6a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537814u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ea18u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537818u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ea1cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153781cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ea20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc6e0 (7 insns) */
uint FUN_012dc6e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537820u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162e998u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537824u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162e99cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537828u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162e9a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc720 (7 insns) */
uint FUN_012dc720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537808u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162e9c0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153780cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162e9c4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537810u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162e9c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc760 (3 insns) */
uint FUN_012dc760(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15377d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ea24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc780 (4 insns) */
uint FUN_012dc780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162e91cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162e920u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc7a0 (4 insns) */
uint FUN_012dc7a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162e930u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162e934u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc7c0 (6 insns) */
uint FUN_012dc7c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162e9a8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162e9acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162e9b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc7f0 (6 insns) */
uint FUN_012dc7f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162e9b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162e9b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162e9bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc820 (6 insns) */
uint FUN_012dc820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162e924u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162e928u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162e92cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc850 (5 insns) */
uint FUN_012dc850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162e94cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162e950u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162e954u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc870 (5 insns) */
uint FUN_012dc870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162e8d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162e8dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162e8e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc8a0 (7 insns) */
uint FUN_012dc8a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ea68u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162ea6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ea70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ea74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc8d0 (7 insns) */
uint FUN_012dc8d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162e93cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162e940u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162e944u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162e948u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc900 (7 insns) */
uint FUN_012dc900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ea04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ea08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ea0cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162ea10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc930 (7 insns) */
uint FUN_012dc930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162e8e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162e8e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162e8ecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162e8f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc960 (6 insns) */
uint FUN_012dc960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162e9f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162e9f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162e9fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ea00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc990 (6 insns) */
uint FUN_012dc990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ea78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ea7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ea80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ea84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc9c0 (12 insns) */
uint FUN_012dc9c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162eac8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162eaccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ead0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ead4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ead8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162eadcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162eae0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162eae4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162eae8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dca20 (19 insns) */
uint FUN_012dca20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ea28u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162ea2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ea30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ea34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ea38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ea3cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162ea40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ea44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ea48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ea4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ea50u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162ea54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ea58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ea5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ea60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ea64u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dcab0 (6 insns) */
uint FUN_012dcab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162e9f0u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf760)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dcad0 (6 insns) */
uint FUN_012dcad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162e9a6u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf770)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dcaf0 (3 insns) */
uint FUN_012dcaf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15379e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ec90u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dcce0 (7 insns) */
uint FUN_012dcce0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537a2cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ec94u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537a30u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ec98u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537a34u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ec9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dcd20 (7 insns) */
uint FUN_012dcd20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537a38u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ec18u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537a3cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ec1cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537a40u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ec20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dcd60 (7 insns) */
uint FUN_012dcd60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537a20u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ec40u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537a24u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ec44u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537a28u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ec48u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dcda0 (3 insns) */
uint FUN_012dcda0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15379e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ecf0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dcdc0 (4 insns) */
uint FUN_012dcdc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162eb9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162eba0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dcde0 (4 insns) */
uint FUN_012dcde0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ebb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ebb4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dce00 (6 insns) */
uint FUN_012dce00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ec28u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162ec2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ec30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dce30 (6 insns) */
uint FUN_012dce30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ec34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ec38u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162ec3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dce60 (6 insns) */
uint FUN_012dce60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162eba4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162eba8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ebacu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dce90 (5 insns) */
uint FUN_012dce90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162ebccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ebd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ebd4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dceb0 (5 insns) */
uint FUN_012dceb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162eb58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162eb5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162eb60u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dcee0 (7 insns) */
uint FUN_012dcee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ece0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162ece4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ece8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ececu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dcf10 (7 insns) */
uint FUN_012dcf10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ebbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ebc0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162ebc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ebc8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dcf40 (7 insns) */
uint FUN_012dcf40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ec80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ec84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ec88u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162ec8cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dcf70 (7 insns) */
uint FUN_012dcf70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162eb64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162eb68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162eb6cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162eb70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dcfa0 (6 insns) */
uint FUN_012dcfa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162ec70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ec74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ec78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ec7cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dcfd0 (6 insns) */
uint FUN_012dcfd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ecf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ecf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ecfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ed00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd000 (12 insns) */
uint FUN_012dd000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ed88u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162ed8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ed90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ed94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ed98u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162ed9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162eda0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162eda4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162eda8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd060 (19 insns) */
uint FUN_012dd060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162eca0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162eca4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162eca8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ecacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ecb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ecb4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162ecb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ecbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ecc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ecc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ecc8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162ecccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ecd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ecd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ecd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ecdcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd0f0 (6 insns) */
uint FUN_012dd0f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162ed04u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf780)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd110 (6 insns) */
uint FUN_012dd110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162ed05u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf790)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd130 (14 insns) */
uint FUN_012dd130(void)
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
  tmp = (uint)(0x13cu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x162ed08u)));
  eax = FUN_00926720(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu)); edx = ghidra_edx;
  esp += 0x20u;
  tmp = (uint)(((uint)FUN_013bf7a0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd160 (14 insns) */
uint FUN_012dd160(void)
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
  tmp = (uint)(0x244u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x162ed28u)));
  eax = FUN_00926720(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu)); edx = ghidra_edx;
  esp += 0x20u;
  tmp = (uint)(((uint)FUN_013bf7b0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd190 (4 insns) */
uint FUN_012dd190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bf7c0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd1a0 (3 insns) */
uint FUN_012dd1a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537d14u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ef3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd390 (7 insns) */
uint FUN_012dd390(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537d5cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ef40u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537d60u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ef44u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537d64u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ef48u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd3d0 (7 insns) */
uint FUN_012dd3d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537d68u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ee84u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537d6cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ee88u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537d70u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ee8cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd410 (7 insns) */
uint FUN_012dd410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537d50u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162eeecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537d54u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162eef0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537d58u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162eef4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd450 (3 insns) */
uint FUN_012dd450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537d14u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ef4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd470 (4 insns) */
uint FUN_012dd470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162ee48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ee4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd490 (4 insns) */
uint FUN_012dd490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ee5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ee60u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd4b0 (6 insns) */
uint FUN_012dd4b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162eed4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162eed8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162eedcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd4e0 (6 insns) */
uint FUN_012dd4e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162eee0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162eee4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162eee8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd510 (6 insns) */
uint FUN_012dd510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162ee50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ee54u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ee58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd540 (5 insns) */
uint FUN_012dd540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162ee78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ee7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ee80u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd560 (5 insns) */
uint FUN_012dd560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ee04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ee08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ee0cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd590 (7 insns) */
uint FUN_012dd590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ef90u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162ef94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ef98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ef9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd5c0 (7 insns) */
uint FUN_012dd5c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ee68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ee6cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162ee70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ee74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd5f0 (7 insns) */
uint FUN_012dd5f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ef2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ef30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ef34u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162ef38u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd620 (7 insns) */
uint FUN_012dd620(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162ee10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ee14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ee18u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ee1cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd650 (6 insns) */
uint FUN_012dd650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162ef1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ef20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ef24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ef28u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd680 (6 insns) */
uint FUN_012dd680(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162efa0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162efa4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162efa8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162efacu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd6b0 (12 insns) */
uint FUN_012dd6b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162eff8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162effcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f000u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f004u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f008u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f00cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f010u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f014u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f018u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd710 (19 insns) */
uint FUN_012dd710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ef50u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162ef54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ef58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ef5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ef60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ef64u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162ef68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ef6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ef70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ef74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ef78u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162ef7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ef80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ef84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ef88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ef8cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd7a0 (6 insns) */
uint FUN_012dd7a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162efb0u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf7f0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd7c0 (6 insns) */
uint FUN_012dd7c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162efb1u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf800)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd7e0 (3 insns) */
uint FUN_012dd7e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537f24u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f1b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd9d0 (7 insns) */
uint FUN_012dd9d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537f6cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f1b8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537f70u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f1bcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537f74u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f1c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dda10 (7 insns) */
uint FUN_012dda10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537f78u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f138u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537f7cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f13cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537f80u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f140u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dda50 (7 insns) */
uint FUN_012dda50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537f60u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f160u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537f64u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f164u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537f68u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f168u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}
