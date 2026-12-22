/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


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

/* lifted from 0x012dda90 (3 insns) */
uint FUN_012dda90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537f24u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f1c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ddab0 (4 insns) */
uint FUN_012ddab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f0b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f0bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ddad0 (4 insns) */
uint FUN_012ddad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f0ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f0d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ddaf0 (6 insns) */
uint FUN_012ddaf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f148u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f14cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f150u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ddb20 (6 insns) */
uint FUN_012ddb20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f154u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f158u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f15cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ddb50 (6 insns) */
uint FUN_012ddb50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f0c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f0c4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f0c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ddb80 (5 insns) */
uint FUN_012ddb80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f0ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f0f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f0f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ddba0 (5 insns) */
uint FUN_012ddba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f074u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f078u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f07cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ddbd0 (7 insns) */
uint FUN_012ddbd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f208u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f20cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f210u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f214u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ddc00 (7 insns) */
uint FUN_012ddc00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f0d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f0dcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f0e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f0e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ddc30 (7 insns) */
uint FUN_012ddc30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f1a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f1a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f1acu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f1b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ddc60 (7 insns) */
uint FUN_012ddc60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f080u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f084u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f088u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f08cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ddc90 (6 insns) */
uint FUN_012ddc90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f194u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f198u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f19cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f1a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ddcc0 (6 insns) */
uint FUN_012ddcc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f218u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f21cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f220u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f224u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ddcf0 (12 insns) */
uint FUN_012ddcf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f268u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f26cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f270u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f274u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f278u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f27cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f280u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f284u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f288u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ddd50 (19 insns) */
uint FUN_012ddd50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f1c8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f1ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f1d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f1d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f1d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f1dcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f1e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f1e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f1e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f1ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f1f0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f1f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f1f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f1fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f200u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f204u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ddde0 (6 insns) */
uint FUN_012ddde0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162f190u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf810)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dde00 (6 insns) */
uint FUN_012dde00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162f146u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf820)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dde20 (4 insns) */
uint FUN_012dde20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)((uint)GIMG(0x1538130u)));
  *(uint *)((uint)GIMG(0x162f0e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dde40 (3 insns) */
uint FUN_012dde40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538168u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f420u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de030 (7 insns) */
uint FUN_012de030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15381acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f424u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15381b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f428u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15381b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f42cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de070 (7 insns) */
uint FUN_012de070(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15381b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f364u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15381bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f368u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15381c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f36cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de0b0 (7 insns) */
uint FUN_012de0b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15381a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f3ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15381a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f3d0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15381a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f3d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de0f0 (3 insns) */
uint FUN_012de0f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538168u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f480u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de110 (4 insns) */
uint FUN_012de110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f328u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f32cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de130 (4 insns) */
uint FUN_012de130(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f33cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f340u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de150 (6 insns) */
uint FUN_012de150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f3b4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f3b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f3bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de180 (6 insns) */
uint FUN_012de180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f3c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f3c4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f3c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de1b0 (6 insns) */
uint FUN_012de1b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f330u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f334u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f338u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de1e0 (5 insns) */
uint FUN_012de1e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f358u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f35cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f360u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de200 (5 insns) */
uint FUN_012de200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f2e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f2e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f2ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de230 (7 insns) */
uint FUN_012de230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f470u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f474u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f478u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f47cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de260 (7 insns) */
uint FUN_012de260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f348u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f34cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f350u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f354u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de290 (7 insns) */
uint FUN_012de290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f410u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f414u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f418u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f41cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de2c0 (7 insns) */
uint FUN_012de2c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f2f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f2f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f2f8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f2fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de2f0 (6 insns) */
uint FUN_012de2f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f400u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f404u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f408u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f40cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de320 (6 insns) */
uint FUN_012de320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f484u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f488u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f48cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f490u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de350 (12 insns) */
uint FUN_012de350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f494u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f498u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f49cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f4a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f4a4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f4a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f4acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f4b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f4b4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de3b0 (19 insns) */
uint FUN_012de3b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f430u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f434u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f438u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f43cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f440u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f444u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f448u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f44cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f450u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f454u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f458u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f45cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f460u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f464u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f468u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f46cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de440 (6 insns) */
uint FUN_012de440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162f3fcu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf830)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de460 (6 insns) */
uint FUN_012de460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162f3b3u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf840)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de480 (3 insns) */
uint FUN_012de480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538374u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f688u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de670 (7 insns) */
uint FUN_012de670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15383bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f68cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15383c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f690u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15383c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f694u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de6b0 (7 insns) */
uint FUN_012de6b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15383c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f5ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15383ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f5d0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15383d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f5d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de6f0 (7 insns) */
uint FUN_012de6f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15383b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f634u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15383b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f638u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15383b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f63cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de730 (3 insns) */
uint FUN_012de730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538374u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f6e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de750 (4 insns) */
uint FUN_012de750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f590u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f594u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de770 (4 insns) */
uint FUN_012de770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f5a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f5a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de790 (6 insns) */
uint FUN_012de790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f61cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f620u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f624u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de7c0 (6 insns) */
uint FUN_012de7c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f628u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f62cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f630u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de7f0 (6 insns) */
uint FUN_012de7f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f598u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f59cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f5a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de820 (5 insns) */
uint FUN_012de820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f5c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f5c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f5c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de840 (5 insns) */
uint FUN_012de840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f54cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f550u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f554u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de870 (7 insns) */
uint FUN_012de870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f6d8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f6dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f6e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f6e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de8a0 (7 insns) */
uint FUN_012de8a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f5b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f5b4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f5b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f5bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de8d0 (7 insns) */
uint FUN_012de8d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f678u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f67cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f680u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f684u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de900 (7 insns) */
uint FUN_012de900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f558u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f55cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f560u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f564u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de930 (6 insns) */
uint FUN_012de930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f668u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f66cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f670u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f674u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de960 (6 insns) */
uint FUN_012de960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f6ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f6f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f6f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f6f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de990 (12 insns) */
uint FUN_012de990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f6fcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f700u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f704u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f708u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f70cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f710u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f714u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f718u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f71cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de9f0 (19 insns) */
uint FUN_012de9f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f698u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f69cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f6a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f6a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f6a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f6acu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f6b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f6b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f6b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f6bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f6c0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f6c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f6c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f6ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f6d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f6d4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dea80 (6 insns) */
uint FUN_012dea80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162f664u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf850)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012deaa0 (6 insns) */
uint FUN_012deaa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162f61au)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf860)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012deac0 (3 insns) */
uint FUN_012deac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538584u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f8f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012decb0 (7 insns) */
uint FUN_012decb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15385ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f8f4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15385d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f8f8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15385d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f8fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012decf0 (7 insns) */
uint FUN_012decf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15385d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f834u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15385dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f838u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15385e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f83cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ded30 (7 insns) */
uint FUN_012ded30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15385c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f89cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15385c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f8a0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15385c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f8a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ded70 (3 insns) */
uint FUN_012ded70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538584u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f950u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ded90 (4 insns) */
uint FUN_012ded90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f7f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f7fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dedb0 (4 insns) */
uint FUN_012dedb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f80cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f810u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dedd0 (6 insns) */
uint FUN_012dedd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f884u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f888u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f88cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dee00 (6 insns) */
uint FUN_012dee00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f890u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f894u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f898u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dee30 (6 insns) */
uint FUN_012dee30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f800u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f804u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f808u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dee60 (5 insns) */
uint FUN_012dee60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f828u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f82cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f830u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dee80 (5 insns) */
uint FUN_012dee80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f7b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f7b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f7bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012deeb0 (7 insns) */
uint FUN_012deeb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f940u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f944u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f948u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f94cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012deee0 (7 insns) */
uint FUN_012deee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f818u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f81cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f820u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f824u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012def10 (7 insns) */
uint FUN_012def10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f8e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f8e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f8e8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f8ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012def40 (7 insns) */
uint FUN_012def40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f7c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f7c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f7c8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f7ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012def70 (6 insns) */
uint FUN_012def70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f8d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f8d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f8d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f8dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012defa0 (6 insns) */
uint FUN_012defa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f954u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f958u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f95cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f960u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df000 (12 insns) */
uint FUN_012df000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f964u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f968u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f96cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f970u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f974u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f978u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f97cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f980u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f984u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df060 (19 insns) */
uint FUN_012df060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f900u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f904u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f908u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f90cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f910u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f914u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f918u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f91cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f920u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f924u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f928u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f92cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f930u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f934u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f938u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f93cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df0f0 (6 insns) */
uint FUN_012df0f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162f8ccu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf870)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df110 (6 insns) */
uint FUN_012df110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162f882u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf880)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df130 (3 insns) */
uint FUN_012df130(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538794u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fb58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df320 (7 insns) */
uint FUN_012df320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15387dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fb5cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15387e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fb60u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15387e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fb64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df360 (7 insns) */
uint FUN_012df360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15387e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fae0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15387ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fae4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15387f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fae8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df3a0 (7 insns) */
uint FUN_012df3a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15387d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fb08u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15387d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fb0cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15387d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fb10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df3e0 (3 insns) */
uint FUN_012df3e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538794u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fbb8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df400 (4 insns) */
uint FUN_012df400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162fa64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fa68u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df420 (4 insns) */
uint FUN_012df420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fa78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fa7cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df440 (6 insns) */
uint FUN_012df440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162faf0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162faf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162faf8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df470 (6 insns) */
uint FUN_012df470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fafcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fb00u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162fb04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df4a0 (6 insns) */
uint FUN_012df4a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162fa6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fa70u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fa74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df4d0 (5 insns) */
uint FUN_012df4d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162fa94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fa98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fa9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df4f0 (5 insns) */
uint FUN_012df4f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fa20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fa24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fa28u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df520 (7 insns) */
uint FUN_012df520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fba8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162fbacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fbb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fbb4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df550 (7 insns) */
uint FUN_012df550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fa84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fa88u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162fa8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fa90u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df580 (7 insns) */
uint FUN_012df580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fb48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fb4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fb50u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162fb54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df5b0 (7 insns) */
uint FUN_012df5b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162fa2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fa30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fa34u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fa38u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df5e0 (6 insns) */
uint FUN_012df5e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162fb38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fb3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fb40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fb44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df610 (6 insns) */
uint FUN_012df610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fbbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fbc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fbc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fbc8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df640 (12 insns) */
uint FUN_012df640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fc10u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162fc14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fc18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fc1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fc20u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162fc24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fc28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fc2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fc30u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df6a0 (19 insns) */
uint FUN_012df6a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fb68u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162fb6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fb70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fb74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fb78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fb7cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162fb80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fb84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fb88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fb8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fb90u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162fb94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fb98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fb9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fba0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fba4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df730 (6 insns) */
uint FUN_012df730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162fbcdu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf890)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df750 (6 insns) */
uint FUN_012df750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162fbceu)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf8a0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df770 (4 insns) */
uint FUN_012df770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bfa60)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df780 (4 insns) */
uint FUN_012df780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bfa30)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df790 (4 insns) */
uint FUN_012df790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bf8b0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df7a0 (4 insns) */
uint FUN_012df7a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bf8d0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df7b0 (4 insns) */
uint FUN_012df7b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bf8f0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df7c0 (4 insns) */
uint FUN_012df7c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bf910)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df7d0 (4 insns) */
uint FUN_012df7d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bf930)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df7e0 (4 insns) */
uint FUN_012df7e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bf950)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df7f0 (4 insns) */
uint FUN_012df7f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bf970)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df800 (4 insns) */
uint FUN_012df800(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bf990)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df810 (4 insns) */
uint FUN_012df810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bf9b0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df820 (4 insns) */
uint FUN_012df820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bf9d0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df830 (4 insns) */
uint FUN_012df830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bf9f0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df840 (4 insns) */
uint FUN_012df840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bfa10)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df850 (3 insns) */
uint FUN_012df850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538bd4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fdf4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dfa40 (7 insns) */
uint FUN_012dfa40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538c1cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fdf8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538c20u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fdfcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538c24u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fe00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dfa80 (7 insns) */
uint FUN_012dfa80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538c28u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fd3cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538c2cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fd40u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538c30u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fd44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dfac0 (7 insns) */
uint FUN_012dfac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538c10u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fda4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538c14u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fda8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538c18u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fdacu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dfb00 (3 insns) */
uint FUN_012dfb00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538bd4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fe04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dfb20 (4 insns) */
uint FUN_012dfb20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162fd00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fd04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dfb40 (4 insns) */
uint FUN_012dfb40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fd14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fd18u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dfb60 (6 insns) */
uint FUN_012dfb60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fd8cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162fd90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fd94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dfb90 (6 insns) */
uint FUN_012dfb90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fd98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fd9cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162fda0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dfbc0 (6 insns) */
uint FUN_012dfbc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162fd08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fd0cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fd10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dfbf0 (5 insns) */
uint FUN_012dfbf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162fd30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fd34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fd38u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dfc10 (5 insns) */
uint FUN_012dfc10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fcbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fcc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fcc4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dfc40 (7 insns) */
uint FUN_012dfc40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fe48u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162fe4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fe50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fe54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dfc70 (7 insns) */
uint FUN_012dfc70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fd20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fd24u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162fd28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fd2cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dfca0 (7 insns) */
uint FUN_012dfca0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fde4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fde8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fdecu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162fdf0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dfcd0 (7 insns) */
uint FUN_012dfcd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162fcc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fcccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fcd0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fcd4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dfd00 (6 insns) */
uint FUN_012dfd00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162fdd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fdd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fddcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fde0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dfd30 (6 insns) */
uint FUN_012dfd30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fe58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fe5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fe60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fe64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dfd60 (12 insns) */
uint FUN_012dfd60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162feb0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162feb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162feb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162febcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fec0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162fec4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fec8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162feccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fed0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dfdc0 (19 insns) */
uint FUN_012dfdc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fe08u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162fe0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fe10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fe14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fe18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fe1cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162fe20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fe24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fe28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fe2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fe30u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162fe34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fe38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fe3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fe40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fe44u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dfe50 (6 insns) */
uint FUN_012dfe50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162fe69u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bfa90)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dfe70 (6 insns) */
uint FUN_012dfe70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162fe6au)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bfaa0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dfe90 (3 insns) */
uint FUN_012dfe90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538de4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16300a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0080 (7 insns) */
uint FUN_012e0080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538e2cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16300a8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538e30u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16300acu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538e34u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16300b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e00c0 (7 insns) */
uint FUN_012e00c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538e38u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ffacu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538e3cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ffb0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538e40u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ffb4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0100 (7 insns) */
uint FUN_012e0100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538e20u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630014u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538e24u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630018u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538e28u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163001cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0140 (3 insns) */
uint FUN_012e0140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538de4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16300b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0160 (4 insns) */
uint FUN_012e0160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162ff70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ff74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0180 (4 insns) */
uint FUN_012e0180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ff84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ff88u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e01a0 (6 insns) */
uint FUN_012e01a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fffcu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1630000u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630004u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e01d0 (6 insns) */
uint FUN_012e01d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630008u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163000cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1630010u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0200 (6 insns) */
uint FUN_012e0200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162ff78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ff7cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ff80u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0230 (5 insns) */
uint FUN_012e0230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162ffa0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ffa4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ffa8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0250 (5 insns) */
uint FUN_012e0250(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ff2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ff30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ff34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0280 (7 insns) */
uint FUN_012e0280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16300f8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16300fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630100u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630104u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e02b0 (7 insns) */
uint FUN_012e02b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ff90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ff94u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162ff98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ff9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e02e0 (7 insns) */
uint FUN_012e02e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630094u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630098u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163009cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16300a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0310 (7 insns) */
uint FUN_012e0310(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162ff38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ff3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ff40u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ff44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0340 (6 insns) */
uint FUN_012e0340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1630084u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630088u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163008cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630090u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0370 (6 insns) */
uint FUN_012e0370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630108u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163010cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630110u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630114u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e03a0 (12 insns) */
uint FUN_012e03a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630158u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163015cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630160u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630164u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630168u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163016cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630170u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630174u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630178u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0400 (19 insns) */
uint FUN_012e0400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16300b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16300bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16300c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16300c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16300c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16300ccu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16300d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16300d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16300d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16300dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16300e0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16300e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16300e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16300ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16300f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16300f4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0490 (6 insns) */
uint FUN_012e0490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1630080u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bfab0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e04b0 (6 insns) */
uint FUN_012e04b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162fffau)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bfac0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e04d0 (4 insns) */
uint FUN_012e04d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bfb20)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e04e0 (4 insns) */
uint FUN_012e04e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bfae0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e04f0 (4 insns) */
uint FUN_012e04f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bfad0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0500 (3 insns) */
uint FUN_012e0500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153903cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630310u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e06f0 (7 insns) */
uint FUN_012e06f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539084u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630314u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539088u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630318u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153908cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163031cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0730 (7 insns) */
uint FUN_012e0730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539090u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630298u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539094u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163029cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539098u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16302a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0770 (7 insns) */
uint FUN_012e0770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539078u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16302c0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153907cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16302c4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539080u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16302c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e07b0 (3 insns) */
uint FUN_012e07b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153903cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630370u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e07d0 (4 insns) */
uint FUN_012e07d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x163021cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630220u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e07f0 (4 insns) */
uint FUN_012e07f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630230u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630234u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0810 (6 insns) */
uint FUN_012e0810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16302a8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16302acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16302b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0840 (6 insns) */
uint FUN_012e0840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16302b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16302b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16302bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0870 (6 insns) */
uint FUN_012e0870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1630224u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630228u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163022cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e08a0 (5 insns) */
uint FUN_012e08a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x163024cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630250u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630254u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e08c0 (5 insns) */
uint FUN_012e08c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16301d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16301dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16301e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e08f0 (7 insns) */
uint FUN_012e08f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630360u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1630364u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630368u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163036cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0920 (7 insns) */
uint FUN_012e0920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163023cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630240u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1630244u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630248u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0950 (7 insns) */
uint FUN_012e0950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630300u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630304u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630308u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163030cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0980 (7 insns) */
uint FUN_012e0980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16301e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16301e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16301ecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16301f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e09b0 (6 insns) */
uint FUN_012e09b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16302f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16302f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16302f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16302fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e09e0 (6 insns) */
uint FUN_012e09e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630374u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630378u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163037cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630380u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0a10 (12 insns) */
uint FUN_012e0a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16303c8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16303ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16303d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16303d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16303d8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16303dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16303e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16303e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16303e8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0a70 (19 insns) */
uint FUN_012e0a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630320u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1630324u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630328u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163032cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630330u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630334u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1630338u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163033cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630340u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630344u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630348u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163034cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630350u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630354u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630358u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163035cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0b00 (6 insns) */
uint FUN_012e0b00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1630385u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bfb60)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0b20 (6 insns) */
uint FUN_012e0b20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1630386u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bfb70)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0b40 (3 insns) */
uint FUN_012e0b40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153924cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16305a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0d30 (7 insns) */
uint FUN_012e0d30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539294u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16305acu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539298u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16305b0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153929cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16305b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0d70 (7 insns) */
uint FUN_012e0d70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15392a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16304ecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15392a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16304f0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15392a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16304f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0db0 (7 insns) */
uint FUN_012e0db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539288u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630554u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153928cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630558u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539290u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163055cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0df0 (3 insns) */
uint FUN_012e0df0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153924cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630608u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0e10 (4 insns) */
uint FUN_012e0e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1630498u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163049cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0e30 (4 insns) */
uint FUN_012e0e30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16304acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16304b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0e50 (6 insns) */
uint FUN_012e0e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163053cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1630540u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630544u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0e80 (6 insns) */
uint FUN_012e0e80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630548u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163054cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1630550u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0eb0 (6 insns) */
uint FUN_012e0eb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16304a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16304a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16304a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0ee0 (5 insns) */
uint FUN_012e0ee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16304e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16304e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16304e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0f00 (5 insns) */
uint FUN_012e0f00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630454u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630458u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163045cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0f30 (7 insns) */
uint FUN_012e0f30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16305f8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16305fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630600u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630604u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0f60 (7 insns) */
uint FUN_012e0f60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16304b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16304bcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16304c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16304c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0f90 (7 insns) */
uint FUN_012e0f90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630598u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163059cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16305a0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16305a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0fc0 (7 insns) */
uint FUN_012e0fc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1630460u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630464u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630468u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163046cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e1000 (6 insns) */
uint FUN_012e1000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1630588u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163058cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630590u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630594u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e1030 (6 insns) */
uint FUN_012e1030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163060cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630610u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630614u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630618u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e1060 (12 insns) */
uint FUN_012e1060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163061cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1630620u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630624u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630628u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163062cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1630630u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630634u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630638u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163063cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e10c0 (19 insns) */
uint FUN_012e10c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16305b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16305bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16305c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16305c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16305c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16305ccu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16305d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16305d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16305d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16305dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16305e0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16305e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16305e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16305ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16305f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16305f4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e1150 (6 insns) */
uint FUN_012e1150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1630584u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bfb80)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e1170 (6 insns) */
uint FUN_012e1170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x163053au)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bfb90)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e1190 (16 insns) */
uint FUN_012e1190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[70]; stk[70] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x140e18cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x140e174u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16304c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16304ccu)) = (uint)(0x0u);
  *(uint *)((uint)GIMG(0x16304d0u)) = (uint)(0x40002700u);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0x18u;
  *(uint *)((uint)GIMG(0x16304d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16304d8u)) = (uint)(0x0u);
  *(uint *)((uint)GIMG(0x16304dcu)) = (uint)(0x40002700u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e11f0 (3 insns) */
uint FUN_012e11f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153946cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630820u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e13e0 (7 insns) */
uint FUN_012e13e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15394b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630824u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15394b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630828u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15394bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163082cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e1420 (7 insns) */
uint FUN_012e1420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15394c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630764u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15394c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630768u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15394c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163076cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e1460 (7 insns) */
uint FUN_012e1460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15394a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16307ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15394acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16307d0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15394b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16307d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e14a0 (3 insns) */
uint FUN_012e14a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153946cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630880u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e14c0 (4 insns) */
uint FUN_012e14c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1630728u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163072cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e14e0 (4 insns) */
uint FUN_012e14e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163073cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630740u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e1500 (6 insns) */
uint FUN_012e1500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16307b4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16307b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16307bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e1530 (6 insns) */
uint FUN_012e1530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16307c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16307c4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16307c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e1560 (6 insns) */
uint FUN_012e1560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1630730u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630734u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630738u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e1590 (5 insns) */
uint FUN_012e1590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1630758u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163075cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630760u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e15b0 (5 insns) */
uint FUN_012e15b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16306e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16306e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16306ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e15e0 (7 insns) */
uint FUN_012e15e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630870u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1630874u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630878u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163087cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e1610 (7 insns) */
uint FUN_012e1610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630748u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163074cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1630750u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630754u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e1640 (7 insns) */
uint FUN_012e1640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630810u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630814u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630818u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163081cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e1670 (7 insns) */
uint FUN_012e1670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16306f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16306f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16306f8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16306fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e16a0 (6 insns) */
uint FUN_012e16a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1630800u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630804u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630808u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163080cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e16d0 (6 insns) */
uint FUN_012e16d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630884u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630888u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163088cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630890u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e1700 (12 insns) */
uint FUN_012e1700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630894u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1630898u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163089cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16308a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16308a4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16308a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16308acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16308b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16308b4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e1760 (19 insns) */
uint FUN_012e1760(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630830u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1630834u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630838u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163083cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630840u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630844u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1630848u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163084cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630850u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630854u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630858u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163085cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630860u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630864u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630868u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163086cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e17f0 (6 insns) */
uint FUN_012e17f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16307fcu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bfba0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e1810 (6 insns) */
uint FUN_012e1810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16307b2u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bfbb0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e1830 (3 insns) */
uint FUN_012e1830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153967cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630a84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e1a20 (7 insns) */
uint FUN_012e1a20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15396c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630a88u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15396c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630a8cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15396ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630a90u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e1a60 (7 insns) */
uint FUN_012e1a60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15396d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16309ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15396d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16309d0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15396d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16309d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e1aa0 (7 insns) */
uint FUN_012e1aa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15396b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630a34u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15396bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630a38u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15396c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630a3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e1ae0 (3 insns) */
uint FUN_012e1ae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153967cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630a94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e1b00 (4 insns) */
uint FUN_012e1b00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1630990u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630994u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e1b20 (4 insns) */
uint FUN_012e1b20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16309a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16309a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e1b40 (6 insns) */
uint FUN_012e1b40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630a1cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1630a20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630a24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e1b70 (6 insns) */
uint FUN_012e1b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630a28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630a2cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1630a30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e1ba0 (6 insns) */
uint FUN_012e1ba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1630998u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163099cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16309a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e1bd0 (5 insns) */
uint FUN_012e1bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16309c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16309c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16309c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e1bf0 (5 insns) */
uint FUN_012e1bf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163094cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630950u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630954u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e1c20 (7 insns) */
uint FUN_012e1c20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630ad8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1630adcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630ae0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630ae4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e1c50 (7 insns) */
uint FUN_012e1c50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16309b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16309b4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16309b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16309bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e1c80 (7 insns) */
uint FUN_012e1c80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630a74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630a78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630a7cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1630a80u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e1cb0 (7 insns) */
uint FUN_012e1cb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1630958u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163095cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630960u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630964u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e1ce0 (6 insns) */
uint FUN_012e1ce0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1630a64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630a68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630a6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630a70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e1d10 (6 insns) */
uint FUN_012e1d10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630ae8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630aecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630af0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630af4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e1d40 (12 insns) */
uint FUN_012e1d40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630b40u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1630b44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630b48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630b4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630b50u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1630b54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630b58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630b5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630b60u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e1da0 (19 insns) */
uint FUN_012e1da0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630a98u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1630a9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630aa0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630aa4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630aa8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630aacu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1630ab0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630ab4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630ab8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630abcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630ac0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1630ac4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630ac8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630accu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630ad0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630ad4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e1e30 (6 insns) */
uint FUN_012e1e30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1630af9u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bfbc0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e1e50 (6 insns) */
uint FUN_012e1e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1630afau)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bfbd0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e1e70 (3 insns) */
uint FUN_012e1e70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153988cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630d14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e2060 (7 insns) */
uint FUN_012e2060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15398d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630d18u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15398d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630d1cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15398dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630d20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e20a0 (7 insns) */
uint FUN_012e20a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15398e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630c98u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15398e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630c9cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15398e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630ca0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e20e0 (7 insns) */
uint FUN_012e20e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15398c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630cc0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15398ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630cc4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15398d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630cc8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e2120 (3 insns) */
uint FUN_012e2120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153988cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630d24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e2140 (4 insns) */
uint FUN_012e2140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1630c1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630c20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e2160 (4 insns) */
uint FUN_012e2160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630c30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630c34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e2180 (6 insns) */
uint FUN_012e2180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630ca8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1630cacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630cb0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e21b0 (6 insns) */
uint FUN_012e21b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630cb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630cb8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1630cbcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e21e0 (6 insns) */
uint FUN_012e21e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1630c24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630c28u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630c2cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e2210 (5 insns) */
uint FUN_012e2210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1630c4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630c50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630c54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e2230 (5 insns) */
uint FUN_012e2230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630bd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630bdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630be0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e2260 (7 insns) */
uint FUN_012e2260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630d68u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1630d6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630d70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630d74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e2290 (7 insns) */
uint FUN_012e2290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630c3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630c40u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1630c44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630c48u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e22c0 (7 insns) */
uint FUN_012e22c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630d04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630d08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630d0cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1630d10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e22f0 (7 insns) */
uint FUN_012e22f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1630be4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630be8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630becu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630bf0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e2320 (6 insns) */
uint FUN_012e2320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1630cf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630cf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630cfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630d00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e2350 (6 insns) */
uint FUN_012e2350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630d78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630d7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630d80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630d84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e2380 (12 insns) */
uint FUN_012e2380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630dc8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1630dccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630dd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630dd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630dd8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1630ddcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630de0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630de4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630de8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e23e0 (19 insns) */
uint FUN_012e23e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630d28u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1630d2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630d30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630d34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630d38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630d3cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1630d40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630d44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630d48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630d4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630d50u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1630d54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630d58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630d5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630d60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630d64u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e2470 (6 insns) */
uint FUN_012e2470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1630cf0u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bfbe0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e2490 (6 insns) */
uint FUN_012e2490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1630ca6u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bfbf0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e24b0 (3 insns) */
uint FUN_012e24b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539a9cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630f80u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e26a0 (7 insns) */
uint FUN_012e26a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539ae4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630f84u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539ae8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630f88u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539aecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630f8cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e26e0 (7 insns) */
uint FUN_012e26e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539af0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630ec4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539af4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630ec8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539af8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630eccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e2720 (7 insns) */
uint FUN_012e2720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539ad8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630f2cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539adcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630f30u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539ae0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630f34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e2760 (3 insns) */
uint FUN_012e2760(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539a9cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630fe0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e2780 (4 insns) */
uint FUN_012e2780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1630e88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630e8cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e27a0 (4 insns) */
uint FUN_012e27a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630e9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630ea0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e27c0 (6 insns) */
uint FUN_012e27c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630f14u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1630f18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630f1cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e27f0 (6 insns) */
uint FUN_012e27f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630f20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630f24u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1630f28u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e2820 (6 insns) */
uint FUN_012e2820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1630e90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630e94u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630e98u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e2850 (5 insns) */
uint FUN_012e2850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1630eb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630ebcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630ec0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e2870 (5 insns) */
uint FUN_012e2870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630e44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630e48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630e4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e28a0 (7 insns) */
uint FUN_012e28a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630fd0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1630fd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630fd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630fdcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e28d0 (7 insns) */
uint FUN_012e28d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630ea8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630eacu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1630eb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630eb4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e2900 (7 insns) */
uint FUN_012e2900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630f70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630f74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630f78u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1630f7cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e2930 (7 insns) */
uint FUN_012e2930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1630e50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630e54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630e58u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630e5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e2960 (6 insns) */
uint FUN_012e2960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1630f60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630f64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630f68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630f6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e2990 (6 insns) */
uint FUN_012e2990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630fe4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630fe8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630fecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630ff0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e29c0 (12 insns) */
uint FUN_012e29c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630ff4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1630ff8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630ffcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1631000u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1631004u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1631008u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163100cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1631010u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1631014u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e2a20 (19 insns) */
uint FUN_012e2a20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630f90u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1630f94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630f98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630f9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630fa0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630fa4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1630fa8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630facu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630fb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630fb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630fb8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1630fbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630fc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630fc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630fc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630fccu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e2ab0 (6 insns) */
uint FUN_012e2ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1630f5cu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bfc00)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e2ad0 (6 insns) */
uint FUN_012e2ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1630f12u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bfc10)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e2af0 (53 insns) */
uint FUN_012e2af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[83];
  esp = (uint)&stk[82]; stk[82] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x140e764u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x140e758u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x1631058u)) = (uint)(eax);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x140e74cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x163105cu)) = (uint)(eax);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x140e73cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x1631060u)) = (uint)(eax);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x140e72cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x1631064u)) = (uint)(eax);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x140e718u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x1631068u)) = (uint)(eax);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0x48u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x140e700u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x163106cu)) = (uint)(eax);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x140e6ecu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x1631070u)) = (uint)(eax);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x140e6d8u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x1631074u)) = (uint)(eax);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x140e6c0u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x1631078u)) = (uint)(eax);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0x30u;
  *(uint *)((uint)GIMG(0x163107cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e2be0 (3 insns) */
uint FUN_012e2be0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539cacu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163120cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e2dd0 (7 insns) */
uint FUN_012e2dd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539cf4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1631210u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539cf8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1631214u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539cfcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1631218u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e2e10 (7 insns) */
uint FUN_012e2e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539d00u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1631154u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539d04u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1631158u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539d08u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163115cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e2e50 (7 insns) */
uint FUN_012e2e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539ce8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16311bcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539cecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16311c0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539cf0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16311c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e2e90 (3 insns) */
uint FUN_012e2e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539cacu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1631270u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e2eb0 (4 insns) */
uint FUN_012e2eb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1631118u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163111cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e2ed0 (4 insns) */
uint FUN_012e2ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163112cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1631130u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e2ef0 (6 insns) */
uint FUN_012e2ef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16311a4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16311a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16311acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e2f20 (6 insns) */
uint FUN_012e2f20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16311b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16311b4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16311b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e2f50 (6 insns) */
uint FUN_012e2f50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1631120u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1631124u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1631128u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e2f80 (5 insns) */
uint FUN_012e2f80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1631148u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163114cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1631150u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e2fa0 (5 insns) */
uint FUN_012e2fa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16310d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16310d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16310dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e2fd0 (7 insns) */
uint FUN_012e2fd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1631260u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1631264u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1631268u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163126cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3000 (7 insns) */
uint FUN_012e3000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1631138u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163113cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1631140u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1631144u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3030 (7 insns) */
uint FUN_012e3030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16311fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1631200u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1631204u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1631208u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3060 (7 insns) */
uint FUN_012e3060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16310e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16310e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16310e8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16310ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3090 (6 insns) */
uint FUN_012e3090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16311ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16311f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16311f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16311f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e30c0 (6 insns) */
uint FUN_012e30c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1631274u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1631278u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163127cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1631280u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e30f0 (12 insns) */
uint FUN_012e30f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1631284u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1631288u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163128cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1631290u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1631294u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1631298u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163129cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16312a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16312a4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3150 (19 insns) */
uint FUN_012e3150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1631220u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1631224u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1631228u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163122cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1631230u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1631234u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1631238u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163123cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1631240u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1631244u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1631248u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163124cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1631250u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1631254u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1631258u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163125cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e31e0 (6 insns) */
uint FUN_012e31e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16311a3u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bfc20)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3200 (6 insns) */
uint FUN_012e3200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x163121cu)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bfc30)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3220 (3 insns) */
uint FUN_012e3220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539eccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1632dc4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3410 (7 insns) */
uint FUN_012e3410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539f14u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1632dc8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539f18u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1632dccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539f1cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1632dd0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3450 (7 insns) */
uint FUN_012e3450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539f20u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1632d48u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539f24u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1632d4cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539f28u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1632d50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3490 (7 insns) */
uint FUN_012e3490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539f08u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1632d70u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539f0cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1632d74u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539f10u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1632d78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e34d0 (3 insns) */
uint FUN_012e34d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539eccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1632dd4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e34f0 (4 insns) */
uint FUN_012e34f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1632cd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632cd4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3510 (4 insns) */
uint FUN_012e3510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1632ce4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632ce8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3530 (6 insns) */
uint FUN_012e3530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1632d58u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1632d5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632d60u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3560 (6 insns) */
uint FUN_012e3560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1632d64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632d68u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1632d6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3590 (6 insns) */
uint FUN_012e3590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1632cd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632cdcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1632ce0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e35c0 (5 insns) */
uint FUN_012e35c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1632cfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632d00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632d04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e35e0 (5 insns) */
uint FUN_012e35e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1632c48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632c4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632c50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3610 (7 insns) */
uint FUN_012e3610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1632e18u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1632e1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632e20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632e24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3640 (7 insns) */
uint FUN_012e3640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1632cecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632cf0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1632cf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632cf8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3670 (7 insns) */
uint FUN_012e3670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1632db4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632db8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632dbcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1632dc0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e36a0 (7 insns) */
uint FUN_012e36a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1632c54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632c58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632c5cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1632c60u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e36d0 (6 insns) */
uint FUN_012e36d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1632da4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632da8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632dacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632db0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3700 (6 insns) */
uint FUN_012e3700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1632e28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632e2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632e30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632e34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3730 (12 insns) */
uint FUN_012e3730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1632e78u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1632e7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632e80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632e84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632e88u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1632e8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632e90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632e94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632e98u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3790 (19 insns) */
uint FUN_012e3790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1632dd8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1632ddcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632de0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632de4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632de8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632decu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1632df0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632df4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632df8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632dfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632e00u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1632e04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632e08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632e0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632e10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1632e14u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3820 (6 insns) */
uint FUN_012e3820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1632da0u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bfc40)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3840 (6 insns) */
uint FUN_012e3840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1632d56u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bfc50)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3860 (29 insns) */
uint FUN_012e3860(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[2] = xm[1];
  xm[3] = xm[0];
  xm[4] = xm[0];
  xm[5] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[0]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[4].u[1]; r_.u[3] = xm[2].u[1]; xm[4] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[5].u[0]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[5].u[1]; r_.u[3] = xm[3].u[1]; xm[5] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[5].u[0]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[5].u[1]; r_.u[3] = xm[4].u[1]; xm[5] = r_; }
  *(ghidra_xmm *)((uint)GIMG(0x1632c90u)) = xm[5];
  xm[2] = xm[0];
  xm[5] = xm[0];
  xm[4] = xm[1];
  { ghidra_xmm r_; r_.u[0] = xm[5].u[0]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[5].u[1]; r_.u[3] = xm[3].u[1]; xm[5] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[4].u[0]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[4].u[1]; r_.u[3] = xm[2].u[1]; xm[4] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[5].u[0]; r_.u[1] = xm[4].u[0]; r_.u[2] = xm[5].u[1]; r_.u[3] = xm[4].u[1]; xm[5] = r_; }
  xm[4] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[0]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[3].u[1]; r_.u[3] = xm[2].u[1]; xm[3] = r_; }
  *(ghidra_xmm *)((uint)GIMG(0x1632ca0u)) = xm[5];
  { ghidra_xmm r_; r_.u[0] = xm[4].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[4].u[1]; r_.u[3] = xm[1].u[1]; xm[4] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[4].u[0]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[4].u[1]; r_.u[3] = xm[3].u[1]; xm[4] = r_; }
  xm[1] = xm[0];
  xm[3] = xm[0];
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[2].u[0]; r_.u[2] = xm[0].u[1]; r_.u[3] = xm[2].u[1]; xm[0] = r_; }
  *(ghidra_xmm *)((uint)GIMG(0x1632cb0u)) = xm[4];
  { ghidra_xmm r_; r_.u[0] = xm[3].u[0]; r_.u[1] = xm[1].u[0]; r_.u[2] = xm[3].u[1]; r_.u[3] = xm[1].u[1]; xm[3] = r_; }
  { ghidra_xmm r_; r_.u[0] = xm[0].u[0]; r_.u[1] = xm[3].u[0]; r_.u[2] = xm[0].u[1]; r_.u[3] = xm[3].u[1]; xm[0] = r_; }
  *(ghidra_xmm *)((uint)GIMG(0x1632cc0u)) = xm[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e38d0 (3 insns) */
uint FUN_012e38d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153a0dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633d5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3ac0 (7 insns) */
uint FUN_012e3ac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153a124u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633d60u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153a128u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633d64u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153a12cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633d68u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3b00 (7 insns) */
uint FUN_012e3b00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153a130u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633ce0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153a134u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633ce4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153a138u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633ce8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3b40 (7 insns) */
uint FUN_012e3b40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153a118u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633d08u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153a11cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633d0cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153a120u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633d10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3b80 (3 insns) */
uint FUN_012e3b80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153a0dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633d6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3ba0 (4 insns) */
uint FUN_012e3ba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1633c60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633c64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3bc0 (4 insns) */
uint FUN_012e3bc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633c74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633c78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3be0 (6 insns) */
uint FUN_012e3be0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633cf0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1633cf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633cf8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3c10 (6 insns) */
uint FUN_012e3c10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633cfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633d00u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1633d04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3c40 (6 insns) */
uint FUN_012e3c40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1633c68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633c6cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633c70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3c70 (5 insns) */
uint FUN_012e3c70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1633c94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633c98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633c9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3c90 (5 insns) */
uint FUN_012e3c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633c1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633c20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633c24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3cc0 (7 insns) */
uint FUN_012e3cc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633db0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1633db4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633db8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633dbcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3cf0 (7 insns) */
uint FUN_012e3cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633c80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633c84u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1633c88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633c8cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3d20 (7 insns) */
uint FUN_012e3d20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633d4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633d50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633d54u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1633d58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3d50 (7 insns) */
uint FUN_012e3d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1633c28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633c2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633c30u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633c34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3d80 (6 insns) */
uint FUN_012e3d80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1633d3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633d40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633d44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633d48u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3db0 (6 insns) */
uint FUN_012e3db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633dc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633dc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633dc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633dccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3de0 (12 insns) */
uint FUN_012e3de0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633e10u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1633e14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633e18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633e1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633e20u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1633e24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633e28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633e2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633e30u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3e40 (19 insns) */
uint FUN_012e3e40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633d70u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1633d74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633d78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633d7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633d80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633d84u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1633d88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633d8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633d90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633d94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633d98u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1633d9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633da0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633da4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633da8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633dacu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3ed0 (6 insns) */
uint FUN_012e3ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1633d38u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bfdc0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3ef0 (6 insns) */
uint FUN_012e3ef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1633ceeu)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bfdd0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3f10 (22 insns) */
uint FUN_012e3f10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[77];
  esp = (uint)&stk[76]; stk[76] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x140ea30u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x140ea20u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x1633e34u)) = (uint)(eax);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x140ea10u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x1633e38u)) = (uint)(eax);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x140ea00u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x1633e3cu)) = (uint)(eax);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0x30u;
  *(uint *)((uint)GIMG(0x1633e40u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3f70 (7 insns) */
uint FUN_012e3f70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x140ea40u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x1633c90u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e3f90 (3 insns) */
uint FUN_012e3f90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153ade8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633ffcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4180 (7 insns) */
uint FUN_012e4180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153ae2cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634000u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153ae30u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634004u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153ae34u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634008u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e41c0 (7 insns) */
uint FUN_012e41c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153ae38u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633f44u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153ae3cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633f48u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153ae40u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633f4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4200 (7 insns) */
uint FUN_012e4200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153ae20u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633facu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153ae24u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633fb0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153ae28u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633fb4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4240 (3 insns) */
uint FUN_012e4240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153ade8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634154u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4260 (4 insns) */
uint FUN_012e4260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1633f08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633f0cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4280 (4 insns) */
uint FUN_012e4280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633f1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633f20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e42a0 (6 insns) */
uint FUN_012e42a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633f94u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1633f98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633f9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e42d0 (6 insns) */
uint FUN_012e42d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633fa0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633fa4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1633fa8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4300 (6 insns) */
uint FUN_012e4300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1633f10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633f14u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633f18u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4330 (5 insns) */
uint FUN_012e4330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1633f38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633f3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633f40u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4350 (5 insns) */
uint FUN_012e4350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633ec4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633ec8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633eccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4380 (7 insns) */
uint FUN_012e4380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163413cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1634140u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634144u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634148u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e43b0 (7 insns) */
uint FUN_012e43b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633f28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633f2cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1633f30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633f34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e43e0 (7 insns) */
uint FUN_012e43e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633fecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633ff0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633ff4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1633ff8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4410 (7 insns) */
uint FUN_012e4410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1633ed0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633ed4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633ed8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1633edcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4440 (6 insns) */
uint FUN_012e4440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1633fdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633fe0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633fe4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1633fe8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4470 (6 insns) */
uint FUN_012e4470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634158u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163415cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634160u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634164u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e44a0 (12 insns) */
uint FUN_012e44a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16341b4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16341b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16341bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16341c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16341c4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16341c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16341ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16341d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16341d4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4500 (19 insns) */
uint FUN_012e4500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1634010u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1634014u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634018u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163401cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634020u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634024u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1634028u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163402cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634030u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634034u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634038u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163403cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634040u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634044u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1634048u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163404cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4590 (6 insns) */
uint FUN_012e4590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1633f93u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bfde0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e45b0 (6 insns) */
uint FUN_012e45b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16340c8u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bfdf0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e45d0 (3 insns) */
uint FUN_012e45d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153ae10u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163411cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e45f0 (7 insns) */
uint FUN_012e45f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x163411cu)));
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x14853d8u));
  fp[1] = (double)(1.0);
  fp[0] = fp[1] / fp[0];
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x1634100u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4610 (6 insns) */
uint FUN_012e4610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x163411cu)));
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x14853d8u));
  fp[0] = (double)*(float *)((uint)GIMG(0x13eb95cu)) / fp[0];
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x16340c0u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4630 (6 insns) */
uint FUN_012e4630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x163411cu)));
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x14853d8u));
  fp[0] = (double)*(float *)((uint)GIMG(0x13eb95cu)) / fp[0];
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x1634124u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4650 (6 insns) */
uint FUN_012e4650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x163411cu)));
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x14853d8u));
  fp[0] = (double)*(float *)((uint)GIMG(0x13eb95cu)) / fp[0];
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x16341e8u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e4670 (6 insns) */
uint FUN_012e4670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x163411cu)));
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x14853d8u));
  fp[0] = (double)*(float *)((uint)GIMG(0x14007f4u)) / fp[0];
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)((uint)GIMG(0x16340a4u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}
