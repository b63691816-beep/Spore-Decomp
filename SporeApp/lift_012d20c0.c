/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x012d20c0 (7 insns) */
uint FUN_012d20c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1533da4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16191a0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1533da8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16191a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1533dacu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16191a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d2100 (7 insns) */
uint FUN_012d2100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1533db0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1619120u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1533db4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1619124u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1533db8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1619128u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d2140 (7 insns) */
uint FUN_012d2140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1533d98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1619148u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1533d9cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161914cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1533da0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1619150u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d2180 (3 insns) */
uint FUN_012d2180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1533d60u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1619200u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d21a0 (4 insns) */
uint FUN_012d21a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16190a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16190a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d21c0 (4 insns) */
uint FUN_012d21c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16190b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16190b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d21e0 (6 insns) */
uint FUN_012d21e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1619130u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1619134u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619138u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d2210 (6 insns) */
uint FUN_012d2210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161913cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619140u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1619144u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d2240 (6 insns) */
uint FUN_012d2240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16190a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16190acu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16190b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d2270 (5 insns) */
uint FUN_012d2270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16190d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16190d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16190dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d2290 (5 insns) */
uint FUN_012d2290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161905cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619060u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619064u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d22c0 (7 insns) */
uint FUN_012d22c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16191f0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16191f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16191f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16191fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d22f0 (7 insns) */
uint FUN_012d22f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16190c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16190c4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16190c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16190ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d2320 (7 insns) */
uint FUN_012d2320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161918cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619190u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619194u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1619198u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d2350 (7 insns) */
uint FUN_012d2350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1619068u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161906cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619070u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1619074u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d2380 (6 insns) */
uint FUN_012d2380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x161917cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619180u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619184u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619188u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d23b0 (6 insns) */
uint FUN_012d23b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1619204u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619208u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161920cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619210u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d23e0 (12 insns) */
uint FUN_012d23e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1619214u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1619218u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161921cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619220u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619224u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1619228u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161922cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619230u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619234u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d2440 (19 insns) */
uint FUN_012d2440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16191b0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16191b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16191b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16191bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16191c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16191c4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16191c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16191ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16191d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16191d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16191d8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16191dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16191e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16191e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16191e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16191ecu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d24d0 (6 insns) */
uint FUN_012d24d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1619178u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf270)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d24f0 (6 insns) */
uint FUN_012d24f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x161912eu)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf280)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d2510 (6 insns) */
uint FUN_012d2510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1533f50u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x16190d0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d2540 (4 insns) */
uint FUN_012d2540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1533f50u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x16191acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d2560 (3 insns) */
uint FUN_012d2560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1533f74u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1619408u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d2750 (7 insns) */
uint FUN_012d2750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1533fbcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161940cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1533fc0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1619410u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1533fc4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1619414u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d2790 (7 insns) */
uint FUN_012d2790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1533fc8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161934cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1533fccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1619350u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1533fd0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1619354u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d27d0 (7 insns) */
uint FUN_012d27d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1533fb0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16193b4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1533fb4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16193b8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1533fb8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16193bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d2810 (3 insns) */
uint FUN_012d2810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1533f74u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1619468u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d2830 (4 insns) */
uint FUN_012d2830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1619310u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619314u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d2850 (4 insns) */
uint FUN_012d2850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1619324u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619328u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d2870 (6 insns) */
uint FUN_012d2870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161939cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16193a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16193a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d28a0 (6 insns) */
uint FUN_012d28a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16193a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16193acu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16193b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d28d0 (6 insns) */
uint FUN_012d28d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1619318u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161931cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1619320u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d2900 (5 insns) */
uint FUN_012d2900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1619340u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619344u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619348u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d2920 (5 insns) */
uint FUN_012d2920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16192ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16192d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16192d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d2950 (7 insns) */
uint FUN_012d2950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1619458u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x161945cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619460u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619464u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d2980 (7 insns) */
uint FUN_012d2980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1619330u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619334u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1619338u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161933cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d29b0 (7 insns) */
uint FUN_012d29b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16193f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16193fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619400u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1619404u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d29e0 (7 insns) */
uint FUN_012d29e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16192d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16192dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16192e0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16192e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d2a10 (6 insns) */
uint FUN_012d2a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16193e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16193ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16193f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16193f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d2a40 (6 insns) */
uint FUN_012d2a40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161946cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619470u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619474u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619478u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d2a70 (12 insns) */
uint FUN_012d2a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161947cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1619480u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619484u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619488u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161948cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1619490u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619494u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619498u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161949cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d2ad0 (19 insns) */
uint FUN_012d2ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1619418u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x161941cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619420u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619424u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619428u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161942cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1619430u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619434u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619438u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161943cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619440u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1619444u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619448u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161944cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619450u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619454u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d2b60 (6 insns) */
uint FUN_012d2b60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16193e4u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf290)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d2b80 (6 insns) */
uint FUN_012d2b80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x161939au)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf2a0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d2ba0 (3 insns) */
uint FUN_012d2ba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1534184u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161967cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d2d90 (7 insns) */
uint FUN_012d2d90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15341ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1619680u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15341d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1619684u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15341d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1619688u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d2dd0 (7 insns) */
uint FUN_012d2dd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15341d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16195c4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15341dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16195c8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15341e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16195ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d2e10 (7 insns) */
uint FUN_012d2e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15341c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161962cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15341c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1619630u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15341c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1619634u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d2e50 (3 insns) */
uint FUN_012d2e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1534184u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161968cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d2e70 (4 insns) */
uint FUN_012d2e70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1619588u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161958cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d2e90 (4 insns) */
uint FUN_012d2e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161959cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16195a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d2eb0 (6 insns) */
uint FUN_012d2eb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1619614u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1619618u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161961cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d2ee0 (6 insns) */
uint FUN_012d2ee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1619620u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619624u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1619628u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d2f10 (6 insns) */
uint FUN_012d2f10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1619590u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619594u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1619598u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d2f40 (5 insns) */
uint FUN_012d2f40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16195b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16195bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16195c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d2f60 (5 insns) */
uint FUN_012d2f60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1619544u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619548u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161954cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d2f90 (7 insns) */
uint FUN_012d2f90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16196d0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16196d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16196d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16196dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d2fc0 (7 insns) */
uint FUN_012d2fc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16195a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16195acu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16195b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16195b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d3000 (7 insns) */
uint FUN_012d3000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161966cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619670u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619674u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1619678u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d3030 (7 insns) */
uint FUN_012d3030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1619550u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619554u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619558u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161955cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d3060 (6 insns) */
uint FUN_012d3060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x161965cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619660u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619664u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619668u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d3090 (6 insns) */
uint FUN_012d3090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16196e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16196e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16196e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16196ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d30c0 (12 insns) */
uint FUN_012d30c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1619738u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x161973cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619740u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619744u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619748u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x161974cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619750u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619754u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619758u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d3120 (19 insns) */
uint FUN_012d3120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1619690u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1619694u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619698u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161969cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16196a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16196a4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16196a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16196acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16196b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16196b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16196b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16196bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16196c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16196c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16196c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16196ccu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d31b0 (6 insns) */
uint FUN_012d31b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16196f1u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf2b0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d31d0 (6 insns) */
uint FUN_012d31d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16196f2u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf2c0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d31f0 (3 insns) */
uint FUN_012d31f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1534394u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161fd30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d33e0 (7 insns) */
uint FUN_012d33e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15343dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161fd34u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15343e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161fd38u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15343e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161fd3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d3420 (7 insns) */
uint FUN_012d3420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15343e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16198b4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15343ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16198b8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15343f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16198bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d3460 (7 insns) */
uint FUN_012d3460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15343d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161fcdcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15343d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161fce0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15343d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161fce4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d34a0 (3 insns) */
uint FUN_012d34a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1534394u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161fd90u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d34c0 (4 insns) */
uint FUN_012d34c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16197fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619800u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d34e0 (4 insns) */
uint FUN_012d34e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1619810u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619814u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d3500 (6 insns) */
uint FUN_012d3500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161fcc4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x161fcc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161fcccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d3530 (6 insns) */
uint FUN_012d3530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161fcd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161fcd4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x161fcd8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d3560 (6 insns) */
uint FUN_012d3560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1619804u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619808u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161980cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d3590 (5 insns) */
uint FUN_012d3590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x161982cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619830u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619834u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d35b0 (5 insns) */
uint FUN_012d35b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16197b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16197bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16197c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d35e0 (7 insns) */
uint FUN_012d35e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161fd80u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x161fd84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161fd88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161fd8cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d3610 (7 insns) */
uint FUN_012d3610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161981cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619820u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1619824u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1619828u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d3640 (7 insns) */
uint FUN_012d3640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161fd20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161fd24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161fd28u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x161fd2cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d3670 (7 insns) */
uint FUN_012d3670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16197c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16197c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16197ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16197d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d36a0 (6 insns) */
uint FUN_012d36a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x161fd10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161fd14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161fd18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161fd1cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d36d0 (6 insns) */
uint FUN_012d36d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161fd94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161fd98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161fd9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161fda0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d3700 (12 insns) */
uint FUN_012d3700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161fe08u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x161fe0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161fe10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161fe14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161fe18u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x161fe1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161fe20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161fe24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161fe28u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d3760 (19 insns) */
uint FUN_012d3760(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161fd40u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x161fd44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161fd48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161fd4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161fd50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161fd54u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x161fd58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161fd5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161fd60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161fd64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161fd68u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x161fd6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161fd70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161fd74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161fd78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161fd7cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d37f0 (6 insns) */
uint FUN_012d37f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x161fd0cu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf2d0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d3810 (6 insns) */
uint FUN_012d3810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x161fcc2u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf2e0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* 0x012d3830: not lifted: call to unknown 0x11e0b85  @12d3846 */
uint FUN_012d3830() { ghidra_unimplemented("FUN_012d3830"); return 0u; }

/* lifted from 0x012d3860 (4 insns) */
uint FUN_012d3860(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bf300)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d3870 (4 insns) */
uint FUN_012d3870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bf320)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d3880 (4 insns) */
uint FUN_012d3880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bf340)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d3890 (11 insns) */
uint FUN_012d3890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[69]; stk[69] = 0u;
  tmp = (uint)(((uint)GIMG(0x140bbccu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)FUN_00f47410)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)FUN_00928ad0)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x161fda4u)));
  eax = FUN_00928cd0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)); edx = ghidra_edx;
  esp += 0x14u;
  tmp = (uint)(((uint)FUN_013bf2f0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d38c0 (3 insns) */
uint FUN_012d38c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15345b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161ffc0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d3ab0 (7 insns) */
uint FUN_012d3ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15345fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161ffc4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1534600u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161ffc8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1534604u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161ffccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d3af0 (7 insns) */
uint FUN_012d3af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1534608u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161ff04u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153460cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161ff08u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1534610u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161ff0cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d3b30 (7 insns) */
uint FUN_012d3b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15345f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161ff6cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15345f4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161ff70u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15345f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161ff74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d3b70 (3 insns) */
uint FUN_012d3b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15345b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1620020u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d3b90 (4 insns) */
uint FUN_012d3b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x161fec8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161feccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d3bb0 (4 insns) */
uint FUN_012d3bb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161fedcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161fee0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d3bd0 (6 insns) */
uint FUN_012d3bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161ff54u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x161ff58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161ff5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d3c00 (6 insns) */
uint FUN_012d3c00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161ff60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161ff64u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x161ff68u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d3c30 (6 insns) */
uint FUN_012d3c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x161fed0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161fed4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161fed8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d3c60 (5 insns) */
uint FUN_012d3c60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x161fef8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161fefcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161ff00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d3c80 (5 insns) */
uint FUN_012d3c80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161fe84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161fe88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161fe8cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d3cb0 (7 insns) */
uint FUN_012d3cb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1620010u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1620014u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1620018u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162001cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d3ce0 (7 insns) */
uint FUN_012d3ce0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161fee8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161feecu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x161fef0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161fef4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d3d10 (7 insns) */
uint FUN_012d3d10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161ffb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161ffb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161ffb8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x161ffbcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d3d40 (7 insns) */
uint FUN_012d3d40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x161fe90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161fe94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161fe98u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161fe9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d3d70 (6 insns) */
uint FUN_012d3d70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x161ffa0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161ffa4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161ffa8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161ffacu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d3da0 (6 insns) */
uint FUN_012d3da0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1620024u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1620028u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162002cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1620030u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d3dd0 (12 insns) */
uint FUN_012d3dd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1620034u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1620038u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162003cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1620040u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1620044u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1620048u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162004cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1620050u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1620054u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d3e30 (19 insns) */
uint FUN_012d3e30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x161ffd0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x161ffd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161ffd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161ffdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161ffe0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161ffe4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x161ffe8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161ffecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161fff0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161fff4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x161fff8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x161fffcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1620000u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1620004u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1620008u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162000cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d3ec0 (6 insns) */
uint FUN_012d3ec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x161ff9cu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf380)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d3ee0 (6 insns) */
uint FUN_012d3ee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x161ff52u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf390)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d3f00 (3 insns) */
uint FUN_012d3f00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15347c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1620228u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d40f0 (7 insns) */
uint FUN_012d40f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153480cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162022cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1534810u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1620230u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1534814u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1620234u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d4130 (7 insns) */
uint FUN_012d4130(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1534818u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162016cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153481cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1620170u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1534820u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1620174u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d4170 (7 insns) */
uint FUN_012d4170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1534800u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16201d4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1534804u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16201d8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1534808u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16201dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d41b0 (3 insns) */
uint FUN_012d41b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15347c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1620288u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d41d0 (4 insns) */
uint FUN_012d41d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1620130u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1620134u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d41f0 (4 insns) */
uint FUN_012d41f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1620144u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1620148u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d4210 (6 insns) */
uint FUN_012d4210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16201bcu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16201c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16201c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d4240 (6 insns) */
uint FUN_012d4240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16201c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16201ccu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16201d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d4270 (6 insns) */
uint FUN_012d4270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1620138u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162013cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1620140u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d42a0 (5 insns) */
uint FUN_012d42a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1620160u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1620164u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1620168u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d42c0 (5 insns) */
uint FUN_012d42c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16200ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16200f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16200f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d42f0 (7 insns) */
uint FUN_012d42f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1620278u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162027cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1620280u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1620284u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d4320 (7 insns) */
uint FUN_012d4320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1620150u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1620154u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1620158u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162015cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d4350 (7 insns) */
uint FUN_012d4350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1620218u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162021cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1620220u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1620224u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d4380 (7 insns) */
uint FUN_012d4380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16200f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16200fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1620100u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1620104u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d43b0 (6 insns) */
uint FUN_012d43b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1620208u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162020cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1620210u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1620214u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d43e0 (6 insns) */
uint FUN_012d43e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162028cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1620290u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1620294u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1620298u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d4410 (12 insns) */
uint FUN_012d4410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162029cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16202a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16202a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16202a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16202acu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16202b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16202b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16202b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16202bcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d4470 (19 insns) */
uint FUN_012d4470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1620238u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162023cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1620240u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1620244u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1620248u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162024cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1620250u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1620254u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1620258u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162025cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1620260u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1620264u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1620268u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162026cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1620270u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1620274u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d4500 (6 insns) */
uint FUN_012d4500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16201bbu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf3a0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d4520 (6 insns) */
uint FUN_012d4520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1620204u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf3b0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d4540 (4 insns) */
uint FUN_012d4540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bf3c0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d4550 (3 insns) */
uint FUN_012d4550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1534a24u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1624490u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d4740 (7 insns) */
uint FUN_012d4740(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1534a6cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1624494u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1534a70u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1624498u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1534a74u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162449cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d4780 (7 insns) */
uint FUN_012d4780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1534a78u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16243d4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1534a7cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16243d8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1534a80u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16243dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d47c0 (7 insns) */
uint FUN_012d47c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1534a60u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162443cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1534a64u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1624440u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1534a68u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1624444u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d4800 (3 insns) */
uint FUN_012d4800(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1534a24u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16244f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d4820 (4 insns) */
uint FUN_012d4820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1624398u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162439cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d4840 (4 insns) */
uint FUN_012d4840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16243acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16243b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d4860 (6 insns) */
uint FUN_012d4860(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1624424u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1624428u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162442cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d4890 (6 insns) */
uint FUN_012d4890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1624430u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1624434u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1624438u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d48c0 (6 insns) */
uint FUN_012d48c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16243a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16243a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16243a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d48f0 (5 insns) */
uint FUN_012d48f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16243c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16243ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16243d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d4910 (5 insns) */
uint FUN_012d4910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1624354u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1624358u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162435cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d4940 (7 insns) */
uint FUN_012d4940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16244e0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16244e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16244e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16244ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d4970 (7 insns) */
uint FUN_012d4970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16243b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16243bcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16243c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16243c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d49a0 (7 insns) */
uint FUN_012d49a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1624480u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1624484u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1624488u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162448cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d49d0 (7 insns) */
uint FUN_012d49d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1624360u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1624364u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1624368u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162436cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d4a00 (6 insns) */
uint FUN_012d4a00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1624470u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1624474u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1624478u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162447cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d4a30 (6 insns) */
uint FUN_012d4a30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16244f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16244f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16244fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1624500u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d4a60 (12 insns) */
uint FUN_012d4a60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1624504u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1624508u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162450cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1624510u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1624514u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1624518u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162451cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1624520u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1624524u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d4ac0 (19 insns) */
uint FUN_012d4ac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16244a0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16244a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16244a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16244acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16244b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16244b4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16244b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16244bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16244c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16244c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16244c8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16244ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16244d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16244d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16244d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16244dcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d4b50 (6 insns) */
uint FUN_012d4b50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162446cu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf3d0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d4b70 (6 insns) */
uint FUN_012d4b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1624422u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf3e0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d4b90 (3 insns) */
uint FUN_012d4b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1534c34u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16246f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d4d80 (7 insns) */
uint FUN_012d4d80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1534c7cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1628b28u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1534c80u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1628b2cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1534c84u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1628b30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d4dc0 (7 insns) */
uint FUN_012d4dc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1534c88u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1624680u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1534c8cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1624684u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1534c90u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1624688u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d4e00 (7 insns) */
uint FUN_012d4e00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1534c70u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16246a8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1534c74u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16246acu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1534c78u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16246b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d4e40 (3 insns) */
uint FUN_012d4e40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1534c34u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1628b34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d4e60 (4 insns) */
uint FUN_012d4e60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1624604u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1624608u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d4e80 (4 insns) */
uint FUN_012d4e80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1624618u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162461cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d4ea0 (6 insns) */
uint FUN_012d4ea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1624690u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1624694u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1624698u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d4ed0 (6 insns) */
uint FUN_012d4ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162469cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16246a0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16246a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d4f00 (6 insns) */
uint FUN_012d4f00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162460cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1624610u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1624614u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d4f30 (5 insns) */
uint FUN_012d4f30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1624634u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1624638u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162463cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d4f50 (5 insns) */
uint FUN_012d4f50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16245c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16245c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16245c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d4f80 (7 insns) */
uint FUN_012d4f80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1628b78u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1628b7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628b80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628b84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d4fb0 (7 insns) */
uint FUN_012d4fb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1624624u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1624628u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162462cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1624630u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d5000 (7 insns) */
uint FUN_012d5000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16246e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16246ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16246f0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16246f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d5030 (7 insns) */
uint FUN_012d5030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16245ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16245d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16245d4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16245d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d5060 (6 insns) */
uint FUN_012d5060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16246d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16246dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16246e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16246e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d5090 (6 insns) */
uint FUN_012d5090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1628b88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628b8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628b90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628b94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d50c0 (12 insns) */
uint FUN_012d50c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1628bbcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1628bc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628bc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628bc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628bccu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1628bd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628bd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628bd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628bdcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d5120 (19 insns) */
uint FUN_012d5120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1628b38u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1628b3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628b40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628b44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628b48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628b4cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1628b50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628b54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628b58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628b5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628b60u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1628b64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628b68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628b6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628b70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628b74u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d51b0 (6 insns) */
uint FUN_012d51b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162468fu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf3f0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d51d0 (6 insns) */
uint FUN_012d51d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1628b10u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf400)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* 0x012d51f0: not lifted: call to unknown 0x11e0b85  @12d5206 */
uint FUN_012d51f0() { ghidra_unimplemented("FUN_012d51f0"); return 0u; }

/* lifted from 0x012d5220 (4 insns) */
uint FUN_012d5220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bf420)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d5230 (4 insns) */
uint FUN_012d5230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bf440)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d5240 (4 insns) */
uint FUN_012d5240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bf460)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d5250 (11 insns) */
uint FUN_012d5250(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[69]; stk[69] = 0u;
  tmp = (uint)(((uint)GIMG(0x140c35cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)FUN_00f47410)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)FUN_00928ad0)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1628b98u)));
  eax = FUN_00928cd0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)); edx = ghidra_edx;
  esp += 0x14u;
  tmp = (uint)(((uint)FUN_013bf410)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d5280 (3 insns) */
uint FUN_012d5280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1534e64u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1628dccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d5470 (7 insns) */
uint FUN_012d5470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1534eacu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1628dd0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1534eb0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1628dd4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1534eb4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1628dd8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d54b0 (7 insns) */
uint FUN_012d54b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1534eb8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1628d50u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1534ebcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1628d54u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1534ec0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1628d58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d54f0 (7 insns) */
uint FUN_012d54f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1534ea0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1628d78u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1534ea4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1628d7cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1534ea8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1628d80u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d5530 (3 insns) */
uint FUN_012d5530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1534e64u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1628ddcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d5550 (4 insns) */
uint FUN_012d5550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1628cd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628cd8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d5570 (4 insns) */
uint FUN_012d5570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1628ce8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628cecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d5590 (6 insns) */
uint FUN_012d5590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1628d60u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1628d64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628d68u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d55c0 (6 insns) */
uint FUN_012d55c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1628d6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628d70u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1628d74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d55f0 (6 insns) */
uint FUN_012d55f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1628cdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628ce0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1628ce4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d5620 (5 insns) */
uint FUN_012d5620(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1628d04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628d08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628d0cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d5640 (5 insns) */
uint FUN_012d5640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1628c90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628c94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628c98u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d5670 (7 insns) */
uint FUN_012d5670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1628e20u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1628e24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628e28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628e2cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d56a0 (7 insns) */
uint FUN_012d56a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1628cf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628cf8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1628cfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628d00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d56d0 (7 insns) */
uint FUN_012d56d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1628dbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628dc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628dc4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1628dc8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d5700 (7 insns) */
uint FUN_012d5700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1628c9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628ca0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628ca4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1628ca8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d5730 (6 insns) */
uint FUN_012d5730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1628dacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628db0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628db4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628db8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d5760 (6 insns) */
uint FUN_012d5760(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1628e30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628e34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628e38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628e3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d5790 (12 insns) */
uint FUN_012d5790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1628e80u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1628e84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628e88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628e8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628e90u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1628e94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628e98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628e9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628ea0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d57f0 (19 insns) */
uint FUN_012d57f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1628de0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1628de4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628de8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628decu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628df0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628df4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1628df8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628dfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628e00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628e04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628e08u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1628e0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628e10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628e14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628e18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628e1cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d5880 (6 insns) */
uint FUN_012d5880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1628da8u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf4a0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d58a0 (6 insns) */
uint FUN_012d58a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1628d5eu)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf4b0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d58c0 (3 insns) */
uint FUN_012d58c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535074u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629038u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d5ab0 (7 insns) */
uint FUN_012d5ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15350bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162903cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15350c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629040u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15350c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629044u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d5af0 (7 insns) */
uint FUN_012d5af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15350c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1628f7cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15350ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1628f80u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15350d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1628f84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d5b30 (7 insns) */
uint FUN_012d5b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15350b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1628fe4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15350b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1628fe8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15350b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1628fecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d5b70 (3 insns) */
uint FUN_012d5b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535074u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629098u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d5b90 (4 insns) */
uint FUN_012d5b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1628f40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628f44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d5bb0 (4 insns) */
uint FUN_012d5bb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1628f54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628f58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d5bd0 (6 insns) */
uint FUN_012d5bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1628fccu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1628fd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628fd4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d5c00 (6 insns) */
uint FUN_012d5c00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1628fd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628fdcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1628fe0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d5c30 (6 insns) */
uint FUN_012d5c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1628f48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628f4cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1628f50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d5c60 (5 insns) */
uint FUN_012d5c60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1628f70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628f74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628f78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d5c80 (5 insns) */
uint FUN_012d5c80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1628efcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628f00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628f04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d5cb0 (7 insns) */
uint FUN_012d5cb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629088u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162908cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629090u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629094u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d5ce0 (7 insns) */
uint FUN_012d5ce0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1628f60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628f64u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1628f68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628f6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d5d10 (7 insns) */
uint FUN_012d5d10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629028u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162902cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629030u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1629034u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d5d40 (7 insns) */
uint FUN_012d5d40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1628f08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628f0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1628f10u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1628f14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d5d70 (6 insns) */
uint FUN_012d5d70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1629018u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162901cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629020u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629024u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d5da0 (6 insns) */
uint FUN_012d5da0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162909cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16290a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16290a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16290a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d5dd0 (12 insns) */
uint FUN_012d5dd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16290acu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16290b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16290b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16290b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16290bcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16290c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16290c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16290c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16290ccu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d5e30 (19 insns) */
uint FUN_012d5e30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629048u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162904cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629050u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629054u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629058u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162905cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1629060u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629064u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629068u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162906cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629070u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1629074u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629078u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162907cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629080u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629084u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d5ec0 (6 insns) */
uint FUN_012d5ec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1629014u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf4c0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d5ee0 (6 insns) */
uint FUN_012d5ee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1628fcau)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf4d0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d5f00 (3 insns) */
uint FUN_012d5f00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15352f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162929cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d60f0 (7 insns) */
uint FUN_012d60f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153533cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16292a0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535340u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16292a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535344u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16292a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d6130 (7 insns) */
uint FUN_012d6130(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535348u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16291e4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153534cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16291e8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535350u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16291ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d6170 (7 insns) */
uint FUN_012d6170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535330u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162924cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535334u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629250u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535338u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629254u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d61b0 (3 insns) */
uint FUN_012d61b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15352f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16292acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d61d0 (4 insns) */
uint FUN_012d61d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16291a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16291acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d61f0 (4 insns) */
uint FUN_012d61f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16291bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16291c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d6210 (6 insns) */
uint FUN_012d6210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629234u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1629238u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162923cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d6240 (6 insns) */
uint FUN_012d6240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629240u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629244u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1629248u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d6270 (6 insns) */
uint FUN_012d6270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16291b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16291b4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16291b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d62a0 (5 insns) */
uint FUN_012d62a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16291d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16291dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16291e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d62c0 (5 insns) */
uint FUN_012d62c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629164u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629168u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162916cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d62f0 (7 insns) */
uint FUN_012d62f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16292f0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16292f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16292f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16292fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d6320 (7 insns) */
uint FUN_012d6320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16291c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16291ccu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16291d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16291d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d6350 (7 insns) */
uint FUN_012d6350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162928cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629290u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629294u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1629298u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d6380 (7 insns) */
uint FUN_012d6380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1629170u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629174u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629178u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162917cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d63b0 (6 insns) */
uint FUN_012d63b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162927cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629280u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629284u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629288u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d63e0 (6 insns) */
uint FUN_012d63e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629300u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629304u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629308u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162930cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d6410 (12 insns) */
uint FUN_012d6410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629358u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162935cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629360u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629364u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629368u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162936cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629370u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629374u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629378u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d6470 (19 insns) */
uint FUN_012d6470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16292b0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16292b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16292b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16292bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16292c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16292c4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16292c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16292ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16292d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16292d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16292d8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16292dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16292e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16292e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16292e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16292ecu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d6500 (6 insns) */
uint FUN_012d6500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1629311u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf4e0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d6520 (6 insns) */
uint FUN_012d6520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1629312u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf4f0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d6540 (3 insns) */
uint FUN_012d6540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153550cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629510u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d6730 (7 insns) */
uint FUN_012d6730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535554u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629514u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535558u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629518u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153555cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162951cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d6770 (7 insns) */
uint FUN_012d6770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535560u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629454u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535564u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629458u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535568u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162945cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d67b0 (7 insns) */
uint FUN_012d67b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535548u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16294bcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153554cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16294c0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1535550u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16294c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d67f0 (3 insns) */
uint FUN_012d67f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153550cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629570u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d6810 (4 insns) */
uint FUN_012d6810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1629418u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162941cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d6830 (4 insns) */
uint FUN_012d6830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162942cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629430u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d6850 (6 insns) */
uint FUN_012d6850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16294a4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16294a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16294acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d6880 (6 insns) */
uint FUN_012d6880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16294b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16294b4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16294b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d68b0 (6 insns) */
uint FUN_012d68b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1629420u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629424u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629428u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d68e0 (5 insns) */
uint FUN_012d68e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1629448u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162944cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629450u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d6900 (5 insns) */
uint FUN_012d6900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16293d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16293d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16293dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d6930 (7 insns) */
uint FUN_012d6930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629560u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1629564u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629568u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162956cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d6960 (7 insns) */
uint FUN_012d6960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629438u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162943cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1629440u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629444u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d6990 (7 insns) */
uint FUN_012d6990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629500u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629504u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629508u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162950cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d69c0 (7 insns) */
uint FUN_012d69c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16293e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16293e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16293e8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16293ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d69f0 (6 insns) */
uint FUN_012d69f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16294f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16294f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16294f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16294fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012d6a20 (6 insns) */
uint FUN_012d6a20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1629574u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629578u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162957cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1629580u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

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
