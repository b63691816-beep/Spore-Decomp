/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x0136e1b0 (3 insns) */
uint FUN_0136e1b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a3ea4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16a1538u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e290 (6 insns) */
uint FUN_0136e290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16a152cu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c6980)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e2b0 (6 insns) */
uint FUN_0136e2b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16a152du)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c6990)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e2d0 (5 insns) */
uint FUN_0136e2d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x13f1298u)));
  fp[0] = ghidra_sqrt(fp[0]);
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x147105cu));
  *(float *)((uint)GIMG(0x16a1530u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e2f0 (4 insns) */
uint FUN_0136e2f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x16a1530u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x16a1534u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e310 (4 insns) */
uint FUN_0136e310(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x16a1538u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x147d2d8u)));
  *(uint *)((uint)GIMG(0x16a153cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e330 (4 insns) */
uint FUN_0136e330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c6a00)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e340 (4 insns) */
uint FUN_0136e340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c69a0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e350 (4 insns) */
uint FUN_0136e350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c69d0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e360 (3 insns) */
uint FUN_0136e360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a3fd8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16a15b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e440 (6 insns) */
uint FUN_0136e440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16a15a4u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c6a30)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e460 (6 insns) */
uint FUN_0136e460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16a15a5u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c6a40)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e480 (5 insns) */
uint FUN_0136e480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x13f1298u)));
  fp[0] = ghidra_sqrt(fp[0]);
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x147105cu));
  *(float *)((uint)GIMG(0x16a15a8u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e4a0 (4 insns) */
uint FUN_0136e4a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x16a15a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x16a15acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e4c0 (4 insns) */
uint FUN_0136e4c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x16a15b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x147d2d8u)));
  *(uint *)((uint)GIMG(0x16a15b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e4e0 (4 insns) */
uint FUN_0136e4e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c6ab0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e4f0 (4 insns) */
uint FUN_0136e4f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c6a50)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e500 (4 insns) */
uint FUN_0136e500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c6a80)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e510 (3 insns) */
uint FUN_0136e510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a3fecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16a15e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e530 (7 insns) */
uint FUN_0136e530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16a15ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e550 (7 insns) */
uint FUN_0136e550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16a15f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e570 (4 insns) */
uint FUN_0136e570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c6ae0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e580 (4 insns) */
uint FUN_0136e580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c6b20)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e590 (4 insns) */
uint FUN_0136e590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c6b00)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e5a0 (3 insns) */
uint FUN_0136e5a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a41e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16a163cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e680 (5 insns) */
uint FUN_0136e680(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16a1698u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a169cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a16a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e6a0 (12 insns) */
uint FUN_0136e6a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16a1674u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16a1678u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a167cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a1680u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a1684u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16a1688u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a168cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a1690u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a1694u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e700 (6 insns) */
uint FUN_0136e700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16a1630u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c6b30)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e720 (6 insns) */
uint FUN_0136e720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16a1631u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c6b40)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e740 (5 insns) */
uint FUN_0136e740(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x13f1298u)));
  fp[0] = ghidra_sqrt(fp[0]);
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x147105cu));
  *(float *)((uint)GIMG(0x16a1634u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e760 (4 insns) */
uint FUN_0136e760(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x16a1634u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x16a1638u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e780 (4 insns) */
uint FUN_0136e780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x16a163cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x147d2d8u)));
  *(uint *)((uint)GIMG(0x16a1640u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e7a0 (4 insns) */
uint FUN_0136e7a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c6bb0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e7b0 (4 insns) */
uint FUN_0136e7b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c6b50)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e7c0 (4 insns) */
uint FUN_0136e7c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c6b80)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e7d0 (3 insns) */
uint FUN_0136e7d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a4398u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16a1704u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e850 (5 insns) */
uint FUN_0136e850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16a173cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a1740u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a1744u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e870 (12 insns) */
uint FUN_0136e870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16a1718u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16a171cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a1720u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a1724u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a1728u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16a172cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a1730u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a1734u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a1738u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e8d0 (6 insns) */
uint FUN_0136e8d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16a16f8u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c6be0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e8f0 (6 insns) */
uint FUN_0136e8f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16a16f9u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c6bf0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e910 (5 insns) */
uint FUN_0136e910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x13f1298u)));
  fp[0] = ghidra_sqrt(fp[0]);
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x147105cu));
  *(float *)((uint)GIMG(0x16a16fcu)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e930 (4 insns) */
uint FUN_0136e930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x16a16fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x16a1700u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e950 (4 insns) */
uint FUN_0136e950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x16a1704u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x147d2d8u)));
  *(uint *)((uint)GIMG(0x16a1708u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e970 (4 insns) */
uint FUN_0136e970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c6c90)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e980 (4 insns) */
uint FUN_0136e980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c6c30)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e990 (4 insns) */
uint FUN_0136e990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c6c60)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e9a0 (3 insns) */
uint FUN_0136e9a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a44d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16a178cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136ea80 (6 insns) */
uint FUN_0136ea80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16a1780u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c6cc0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136eaa0 (6 insns) */
uint FUN_0136eaa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16a1781u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c6cd0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136eac0 (5 insns) */
uint FUN_0136eac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x13f1298u)));
  fp[0] = ghidra_sqrt(fp[0]);
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x147105cu));
  *(float *)((uint)GIMG(0x16a1784u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136eae0 (4 insns) */
uint FUN_0136eae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x16a1784u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x16a1788u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136eb00 (4 insns) */
uint FUN_0136eb00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x16a178cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x147d2d8u)));
  *(uint *)((uint)GIMG(0x16a1790u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136eb20 (4 insns) */
uint FUN_0136eb20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c6d40)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136eb30 (4 insns) */
uint FUN_0136eb30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c6ce0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136eb40 (4 insns) */
uint FUN_0136eb40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c6d10)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136eb50 (3 insns) */
uint FUN_0136eb50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a4608u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16a180cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136ec30 (6 insns) */
uint FUN_0136ec30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16a1800u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c6d70)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136ec50 (6 insns) */
uint FUN_0136ec50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16a1801u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c6d80)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136ec70 (5 insns) */
uint FUN_0136ec70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x13f1298u)));
  fp[0] = ghidra_sqrt(fp[0]);
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x147105cu));
  *(float *)((uint)GIMG(0x16a1804u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136ec90 (4 insns) */
uint FUN_0136ec90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x16a1804u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x16a1808u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136ecb0 (4 insns) */
uint FUN_0136ecb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x16a180cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x147d2d8u)));
  *(uint *)((uint)GIMG(0x16a1810u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136ecd0 (4 insns) */
uint FUN_0136ecd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c6df0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136ece0 (4 insns) */
uint FUN_0136ece0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c6d90)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136ecf0 (4 insns) */
uint FUN_0136ecf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c6dc0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136ed00 (2 insns) */
uint FUN_0136ed00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16a1848u)));
  eax = (uint)(FUN_00697960(ecx));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136ed10 (3 insns) */
uint FUN_0136ed10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a4734u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16a18d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136ed90 (4 insns) */
uint FUN_0136ed90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c6ea0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136eda0 (4 insns) */
uint FUN_0136eda0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c6e40)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136edb0 (4 insns) */
uint FUN_0136edb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c6e70)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136edc0 (4 insns) */
uint FUN_0136edc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c6e20)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136edd0 (3 insns) */
uint FUN_0136edd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a4890u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16a1918u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136ee50 (4 insns) */
uint FUN_0136ee50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c6f30)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136ee60 (4 insns) */
uint FUN_0136ee60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c6ed0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136ee70 (4 insns) */
uint FUN_0136ee70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c6f00)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136eee0 (6 insns) */
uint FUN_0136eee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16a1934u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a1938u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a193cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a1940u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136ef10 (4 insns) */
uint FUN_0136ef10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c6fc0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136ef20 (4 insns) */
uint FUN_0136ef20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c6f60)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136ef30 (4 insns) */
uint FUN_0136ef30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c6f90)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136efa0 (6 insns) */
uint FUN_0136efa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16a19a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a19a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a19acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a19b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136efd0 (5 insns) */
uint FUN_0136efd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a19b8u)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x16a19bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a19c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f000 (5 insns) */
uint FUN_0136f000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a19c4u)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x16a19c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a19ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f020 (5 insns) */
uint FUN_0136f020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a19d0u)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x16a19d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a19d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f040 (5 insns) */
uint FUN_0136f040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a19dcu)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x16a19e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a19e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f060 (5 insns) */
uint FUN_0136f060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a19e8u)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x16a19ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a19f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f080 (5 insns) */
uint FUN_0136f080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a19f4u)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x16a19f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a19fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f0a0 (5 insns) */
uint FUN_0136f0a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1a00u)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x16a1a04u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1a08u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f0c0 (5 insns) */
uint FUN_0136f0c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1a0cu)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x16a1a10u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1a14u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f0e0 (5 insns) */
uint FUN_0136f0e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1a18u)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x16a1a1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1a20u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f100 (5 insns) */
uint FUN_0136f100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1a24u)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x16a1a28u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1a2cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f120 (5 insns) */
uint FUN_0136f120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1a30u)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x16a1a34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1a38u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f140 (5 insns) */
uint FUN_0136f140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1a3cu)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x16a1a40u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1a44u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f160 (5 insns) */
uint FUN_0136f160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1a48u)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x16a1a4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1a50u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f180 (5 insns) */
uint FUN_0136f180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1a54u)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x16a1a58u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1a5cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f1a0 (5 insns) */
uint FUN_0136f1a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1a60u)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x16a1a64u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1a68u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f1c0 (5 insns) */
uint FUN_0136f1c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1a6cu)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x16a1a70u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1a74u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f1e0 (5 insns) */
uint FUN_0136f1e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1a78u)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x16a1a7cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1a80u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f200 (5 insns) */
uint FUN_0136f200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1a84u)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x16a1a88u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1a8cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f220 (5 insns) */
uint FUN_0136f220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1a90u)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x16a1a94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1a98u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f240 (5 insns) */
uint FUN_0136f240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1a9cu)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x16a1aa0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1aa4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f260 (5 insns) */
uint FUN_0136f260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1aa8u)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x16a1aacu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1ab0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f280 (5 insns) */
uint FUN_0136f280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1ab4u)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x16a1ab8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1abcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f2a0 (5 insns) */
uint FUN_0136f2a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1ac0u)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x16a1ac4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1ac8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f2c0 (5 insns) */
uint FUN_0136f2c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1accu)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x16a1ad0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1ad4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f2e0 (5 insns) */
uint FUN_0136f2e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1ad8u)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x16a1adcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1ae0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f300 (5 insns) */
uint FUN_0136f300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1ae4u)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x16a1ae8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1aecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f320 (5 insns) */
uint FUN_0136f320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1af0u)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x16a1af4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1af8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f340 (5 insns) */
uint FUN_0136f340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1afcu)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x16a1b00u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1b04u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f360 (5 insns) */
uint FUN_0136f360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1b08u)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x16a1b0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1b10u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f380 (5 insns) */
uint FUN_0136f380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1b14u)) = (uint)(0x5475298u);
  *(uint *)((uint)GIMG(0x16a1b18u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1b1cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f3a0 (5 insns) */
uint FUN_0136f3a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1b20u)) = (uint)(0x8ef6a62u);
  *(uint *)((uint)GIMG(0x16a1b24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1b28u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f3c0 (5 insns) */
uint FUN_0136f3c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1b2cu)) = (uint)(0xa1c9d86eu);
  *(uint *)((uint)GIMG(0x16a1b30u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1b34u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f3e0 (5 insns) */
uint FUN_0136f3e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1b38u)) = (uint)(0x152df91cu);
  *(uint *)((uint)GIMG(0x16a1b3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1b40u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f400 (5 insns) */
uint FUN_0136f400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1b44u)) = (uint)(0x1d128dd5u);
  *(uint *)((uint)GIMG(0x16a1b48u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1b4cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f420 (5 insns) */
uint FUN_0136f420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1b50u)) = (uint)(0x4424ccfcu);
  *(uint *)((uint)GIMG(0x16a1b54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1b58u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f440 (5 insns) */
uint FUN_0136f440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1b5cu)) = (uint)(0x53ad9877u);
  *(uint *)((uint)GIMG(0x16a1b60u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1b64u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f460 (5 insns) */
uint FUN_0136f460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1b68u)) = (uint)(0x14a7d231u);
  *(uint *)((uint)GIMG(0x16a1b6cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1b70u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f480 (5 insns) */
uint FUN_0136f480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1b74u)) = (uint)(0x39d77a0cu);
  *(uint *)((uint)GIMG(0x16a1b78u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1b7cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f4a0 (5 insns) */
uint FUN_0136f4a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1b80u)) = (uint)(0x144df50au);
  *(uint *)((uint)GIMG(0x16a1b84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1b88u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f4c0 (5 insns) */
uint FUN_0136f4c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1b8cu)) = (uint)(0x3e5e4a39u);
  *(uint *)((uint)GIMG(0x16a1b90u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1b94u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f4e0 (5 insns) */
uint FUN_0136f4e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1b98u)) = (uint)(0xcaca744au);
  *(uint *)((uint)GIMG(0x16a1b9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1ba0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f500 (5 insns) */
uint FUN_0136f500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1ba4u)) = (uint)(0x4542380au);
  *(uint *)((uint)GIMG(0x16a1ba8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1bacu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f520 (5 insns) */
uint FUN_0136f520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1bb0u)) = (uint)(0xbbe8451au);
  *(uint *)((uint)GIMG(0x16a1bb4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1bb8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f540 (5 insns) */
uint FUN_0136f540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1bbcu)) = (uint)(0xcfd6d55u);
  *(uint *)((uint)GIMG(0x16a1bc0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1bc4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f560 (5 insns) */
uint FUN_0136f560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1bc8u)) = (uint)(0x23d81279u);
  *(uint *)((uint)GIMG(0x16a1bccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1bd0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f580 (5 insns) */
uint FUN_0136f580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1bd4u)) = (uint)(0x3b84e108u);
  *(uint *)((uint)GIMG(0x16a1bd8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1bdcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f5a0 (5 insns) */
uint FUN_0136f5a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1be0u)) = (uint)(0x3c571b05u);
  *(uint *)((uint)GIMG(0x16a1be4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1be8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f5c0 (5 insns) */
uint FUN_0136f5c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1becu)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x16a1bf0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1bf4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f5e0 (5 insns) */
uint FUN_0136f5e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1bf8u)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x16a1bfcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1c00u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f600 (5 insns) */
uint FUN_0136f600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1c04u)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x16a1c08u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1c0cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f620 (10 insns) */
uint FUN_0136f620(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16a1c10u)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16a1c14u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1c18u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f650 (5 insns) */
uint FUN_0136f650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1c1cu)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x16a1c20u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1c24u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f670 (5 insns) */
uint FUN_0136f670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1c28u)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x16a1c2cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1c30u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f690 (5 insns) */
uint FUN_0136f690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1c34u)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x16a1c38u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1c3cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f6b0 (5 insns) */
uint FUN_0136f6b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1c40u)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x16a1c44u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1c48u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f6d0 (5 insns) */
uint FUN_0136f6d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1c4cu)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x16a1c50u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1c54u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f6f0 (5 insns) */
uint FUN_0136f6f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1c58u)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x16a1c5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1c60u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f710 (5 insns) */
uint FUN_0136f710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1c64u)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x16a1c68u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1c6cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f730 (5 insns) */
uint FUN_0136f730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1c70u)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x16a1c74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1c78u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f750 (5 insns) */
uint FUN_0136f750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1c7cu)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x16a1c80u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1c84u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f770 (5 insns) */
uint FUN_0136f770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1c88u)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x16a1c8cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1c90u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f790 (5 insns) */
uint FUN_0136f790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1c94u)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x16a1c98u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1c9cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f7b0 (5 insns) */
uint FUN_0136f7b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1ca0u)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x16a1ca4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1ca8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f7d0 (5 insns) */
uint FUN_0136f7d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1cacu)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x16a1cb0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1cb4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f7f0 (5 insns) */
uint FUN_0136f7f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1cb8u)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x16a1cbcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1cc0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f810 (5 insns) */
uint FUN_0136f810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1cc4u)) = (uint)(0x2f1e8b47u);
  *(uint *)((uint)GIMG(0x16a1cc8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1cccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f830 (5 insns) */
uint FUN_0136f830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1cd0u)) = (uint)(0x33e11760u);
  *(uint *)((uint)GIMG(0x16a1cd4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1cd8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f850 (5 insns) */
uint FUN_0136f850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1cdcu)) = (uint)(0x33e11763u);
  *(uint *)((uint)GIMG(0x16a1ce0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1ce4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f870 (5 insns) */
uint FUN_0136f870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1ce8u)) = (uint)(0x33e11762u);
  *(uint *)((uint)GIMG(0x16a1cecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1cf0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f890 (5 insns) */
uint FUN_0136f890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1cf4u)) = (uint)(0x33e11765u);
  *(uint *)((uint)GIMG(0x16a1cf8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1cfcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f8b0 (5 insns) */
uint FUN_0136f8b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1d00u)) = (uint)(0x33e11764u);
  *(uint *)((uint)GIMG(0x16a1d04u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1d08u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f8d0 (5 insns) */
uint FUN_0136f8d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1d0cu)) = (uint)(0x33e11767u);
  *(uint *)((uint)GIMG(0x16a1d10u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1d14u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f8f0 (5 insns) */
uint FUN_0136f8f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1d18u)) = (uint)(0x33e11766u);
  *(uint *)((uint)GIMG(0x16a1d1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1d20u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f910 (5 insns) */
uint FUN_0136f910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1d24u)) = (uint)(0x33e11769u);
  *(uint *)((uint)GIMG(0x16a1d28u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1d2cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f930 (5 insns) */
uint FUN_0136f930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1d30u)) = (uint)(0x33e11768u);
  *(uint *)((uint)GIMG(0x16a1d34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1d38u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f950 (5 insns) */
uint FUN_0136f950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1d3cu)) = (uint)(0xb57cc10u);
  *(uint *)((uint)GIMG(0x16a1d40u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1d44u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f970 (5 insns) */
uint FUN_0136f970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1d48u)) = (uint)(0xe463f2fcu);
  *(uint *)((uint)GIMG(0x16a1d4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1d50u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f990 (5 insns) */
uint FUN_0136f990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1d54u)) = (uint)(0xbde7ab7eu);
  *(uint *)((uint)GIMG(0x16a1d58u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1d5cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f9b0 (5 insns) */
uint FUN_0136f9b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1d60u)) = (uint)(0xf5b4b113u);
  *(uint *)((uint)GIMG(0x16a1d64u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1d68u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f9d0 (5 insns) */
uint FUN_0136f9d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1d6cu)) = (uint)(0xb1c81165u);
  *(uint *)((uint)GIMG(0x16a1d70u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1d74u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136f9f0 (5 insns) */
uint FUN_0136f9f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1d78u)) = (uint)(0x88914ef2u);
  *(uint *)((uint)GIMG(0x16a1d7cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1d80u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136fa10 (5 insns) */
uint FUN_0136fa10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1d84u)) = (uint)(0x88914ef1u);
  *(uint *)((uint)GIMG(0x16a1d88u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1d8cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136fa30 (5 insns) */
uint FUN_0136fa30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1d90u)) = (uint)(0x88914ef0u);
  *(uint *)((uint)GIMG(0x16a1d94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1d98u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136fa50 (5 insns) */
uint FUN_0136fa50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1d9cu)) = (uint)(0x88914ef7u);
  *(uint *)((uint)GIMG(0x16a1da0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1da4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136fa70 (5 insns) */
uint FUN_0136fa70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1da8u)) = (uint)(0x88914ef6u);
  *(uint *)((uint)GIMG(0x16a1dacu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1db0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136fa90 (5 insns) */
uint FUN_0136fa90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1db4u)) = (uint)(0x88914ef5u);
  *(uint *)((uint)GIMG(0x16a1db8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1dbcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136fab0 (5 insns) */
uint FUN_0136fab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1dc0u)) = (uint)(0x88914ef4u);
  *(uint *)((uint)GIMG(0x16a1dc4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1dc8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136fad0 (5 insns) */
uint FUN_0136fad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1dccu)) = (uint)(0x88914efbu);
  *(uint *)((uint)GIMG(0x16a1dd0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1dd4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136faf0 (5 insns) */
uint FUN_0136faf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1dd8u)) = (uint)(0x88914efau);
  *(uint *)((uint)GIMG(0x16a1ddcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1de0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136fb10 (5 insns) */
uint FUN_0136fb10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1de4u)) = (uint)(0xeebf46c6u);
  *(uint *)((uint)GIMG(0x16a1de8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1decu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136fb30 (5 insns) */
uint FUN_0136fb30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1df0u)) = (uint)(0xdcbe1bc9u);
  *(uint *)((uint)GIMG(0x16a1df4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1df8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136fb50 (5 insns) */
uint FUN_0136fb50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1dfcu)) = (uint)(0x805cefbcu);
  *(uint *)((uint)GIMG(0x16a1e00u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1e04u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136fb70 (5 insns) */
uint FUN_0136fb70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1e08u)) = (uint)(0xb9d966e7u);
  *(uint *)((uint)GIMG(0x16a1e0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1e10u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136fb90 (5 insns) */
uint FUN_0136fb90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1e14u)) = (uint)(0x4a467c34u);
  *(uint *)((uint)GIMG(0x16a1e18u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1e1cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136fbb0 (5 insns) */
uint FUN_0136fbb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1e20u)) = (uint)(0xfeb54171u);
  *(uint *)((uint)GIMG(0x16a1e24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1e28u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136fbd0 (5 insns) */
uint FUN_0136fbd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1e2cu)) = (uint)(0x96531004u);
  *(uint *)((uint)GIMG(0x16a1e30u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1e34u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136fbf0 (5 insns) */
uint FUN_0136fbf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1e38u)) = (uint)(0x431f65e5u);
  *(uint *)((uint)GIMG(0x16a1e3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1e40u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136fc10 (5 insns) */
uint FUN_0136fc10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1e44u)) = (uint)(0xa43b6f38u);
  *(uint *)((uint)GIMG(0x16a1e48u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1e4cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136fc30 (5 insns) */
uint FUN_0136fc30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1e50u)) = (uint)(0xd0e48980u);
  *(uint *)((uint)GIMG(0x16a1e54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1e58u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136fc50 (5 insns) */
uint FUN_0136fc50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1e5cu)) = (uint)(0x1cc65fa3u);
  *(uint *)((uint)GIMG(0x16a1e60u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1e64u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136fc70 (5 insns) */
uint FUN_0136fc70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1e68u)) = (uint)(0x4e71bfa6u);
  *(uint *)((uint)GIMG(0x16a1e6cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1e70u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136fc90 (5 insns) */
uint FUN_0136fc90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1e74u)) = (uint)(0x2c2b837u);
  *(uint *)((uint)GIMG(0x16a1e78u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1e7cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136fcb0 (5 insns) */
uint FUN_0136fcb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1e80u)) = (uint)(0x8fe2fbbbu);
  *(uint *)((uint)GIMG(0x16a1e84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1e88u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136fcd0 (5 insns) */
uint FUN_0136fcd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1e8cu)) = (uint)(0xbf08e63u);
  *(uint *)((uint)GIMG(0x16a1e90u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1e94u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136fcf0 (5 insns) */
uint FUN_0136fcf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1e98u)) = (uint)(0xb700bf43u);
  *(uint *)((uint)GIMG(0x16a1e9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1ea0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136fd10 (5 insns) */
uint FUN_0136fd10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1ea4u)) = (uint)(0xb700bf42u);
  *(uint *)((uint)GIMG(0x16a1ea8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1eacu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136fd30 (7 insns) */
uint FUN_0136fd30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16a1e20u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16a1e24u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16a1e28u))));
  *(uint *)((uint)GIMG(0x16a1eb0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1eb4u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16a1eb8u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136fd60 (7 insns) */
uint FUN_0136fd60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16a1e38u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16a1e3cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16a1e40u))));
  *(uint *)((uint)GIMG(0x16a1ebcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1ec0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16a1ec4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136fd90 (7 insns) */
uint FUN_0136fd90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16a1dfcu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16a1e00u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16a1e04u))));
  *(uint *)((uint)GIMG(0x16a1ec8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1eccu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16a1ed0u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136fdc0 (7 insns) */
uint FUN_0136fdc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16a1e2cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16a1e30u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16a1e34u))));
  *(uint *)((uint)GIMG(0x16a1ed4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1ed8u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16a1edcu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136fdf0 (7 insns) */
uint FUN_0136fdf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16a1e44u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16a1e48u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16a1e4cu))));
  *(uint *)((uint)GIMG(0x16a1ee0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1ee4u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16a1ee8u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136fe20 (7 insns) */
uint FUN_0136fe20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16a1e08u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16a1e0cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16a1e10u))));
  *(uint *)((uint)GIMG(0x16a1eecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1ef0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16a1ef4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136fe50 (7 insns) */
uint FUN_0136fe50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16a1df0u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16a1df4u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16a1df8u))));
  *(uint *)((uint)GIMG(0x16a1ef8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1efcu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16a1f00u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136fe80 (7 insns) */
uint FUN_0136fe80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16a1e50u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16a1e54u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16a1e58u))));
  *(uint *)((uint)GIMG(0x16a1f04u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1f08u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16a1f0cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136feb0 (7 insns) */
uint FUN_0136feb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16a1e5cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16a1e60u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16a1e64u))));
  *(uint *)((uint)GIMG(0x16a1f10u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1f14u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16a1f18u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136fee0 (5 insns) */
uint FUN_0136fee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a1f1cu)) = (uint)(0x2a50cda1u);
  *(uint *)((uint)GIMG(0x16a1f20u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a1f24u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136ff60 (6 insns) */
uint FUN_0136ff60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16a1f64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a1f68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a1f6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a1f70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136ff90 (4 insns) */
uint FUN_0136ff90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7090)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136ffa0 (4 insns) */
uint FUN_0136ffa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7030)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136ffb0 (4 insns) */
uint FUN_0136ffb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7060)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136ffc0 (4 insns) */
uint FUN_0136ffc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c6ff0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136ffd0 (3 insns) */
uint FUN_0136ffd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a4bf4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16a2024u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013700b0 (5 insns) */
uint FUN_013700b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16a1ff0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a1ff4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a1ff8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013700d0 (6 insns) */
uint FUN_013700d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16a1fe0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a1fe4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a1fe8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a1fecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01370100 (12 insns) */
uint FUN_01370100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16a1ffcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16a2000u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a2004u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a2008u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a200cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16a2010u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a2014u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a2018u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a201cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01370160 (6 insns) */
uint FUN_01370160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16a2020u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c70c0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01370180 (6 insns) */
uint FUN_01370180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16a2021u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c70d0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013701a0 (8 insns) */
uint FUN_013701a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[66]; stk[66] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16a2028u)));
  eax = (uint)(FUN_0093a560(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(((uint)FUN_013c70e0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013701c0 (4 insns) */
uint FUN_013701c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c70f0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013701d0 (4 insns) */
uint FUN_013701d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a4c00u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x16a2064u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013701f0 (3 insns) */
uint FUN_013701f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a4c00u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16a2068u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01370210 (4 insns) */
uint FUN_01370210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a4bfcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x13ef74cu)));
  *(uint *)((uint)GIMG(0x16a206cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01370290 (4 insns) */
uint FUN_01370290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7180)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013702a0 (4 insns) */
uint FUN_013702a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7120)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013702b0 (4 insns) */
uint FUN_013702b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7150)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013702c0 (4 insns) */
uint FUN_013702c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15a4e00u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16ac10du)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013702d0 (21 insns) */
uint FUN_013702d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  ghidra_xmm xm[8];
  esp = (uint)&stk[75]; stk[75] = 0u;
  esp -= 0x24u;
  xm[0].q[0] = xm[0].q[1] = 0;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(0x9u);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x16ac11cu)));
  *(uint *)(esp + 0x8u) = xm[0].u[0];
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  *(uint *)(esp + 0x20u) = xm[0].u[0];
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  *(uint *)(esp + 0x28u) = xm[0].u[0];
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x24u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01370330 (4 insns) */
uint FUN_01370330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7210)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01370340 (4 insns) */
uint FUN_01370340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c71b0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01370350 (4 insns) */
uint FUN_01370350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c71e0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01370360 (4 insns) */
uint FUN_01370360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15a4f70u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16ac14cu)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01370370 (21 insns) */
uint FUN_01370370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  ghidra_xmm xm[8];
  esp = (uint)&stk[75]; stk[75] = 0u;
  esp -= 0x24u;
  xm[0].q[0] = xm[0].q[1] = 0;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(0x9u);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x16ac168u)));
  *(uint *)(esp + 0x8u) = xm[0].u[0];
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  *(uint *)(esp + 0x20u) = xm[0].u[0];
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  *(uint *)(esp + 0x28u) = xm[0].u[0];
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x24u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013703d0 (4 insns) */
uint FUN_013703d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c72a0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013703e0 (4 insns) */
uint FUN_013703e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7240)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013703f0 (4 insns) */
uint FUN_013703f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7270)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01370460 (4 insns) */
uint FUN_01370460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7370)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01370470 (4 insns) */
uint FUN_01370470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7310)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01370480 (4 insns) */
uint FUN_01370480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7340)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01370490 (7 insns) */
uint FUN_01370490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x15a51bcu)));
  eax = FUNCI_00810000(ecx); edx = ghidra_edx;
  tmp = (uint)(((uint)FUN_013c72d0)); esp -= 4u; *(uint *)esp = tmp;
  *(uchar *)((uint)GIMG(0x15a51d4u)) = (uchar)(0x0u);
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01370510 (3 insns) */
uint FUN_01370510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a51f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ac1ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01370530 (7 insns) */
uint FUN_01370530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16ac1d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01370550 (7 insns) */
uint FUN_01370550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16ac1d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01370570 (4 insns) */
uint FUN_01370570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7400)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01370580 (4 insns) */
uint FUN_01370580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c73a0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01370590 (4 insns) */
uint FUN_01370590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c73d0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013705a0 (4 insns) */
uint FUN_013705a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7490)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013705b0 (4 insns) */
uint FUN_013705b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7430)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013705c0 (4 insns) */
uint FUN_013705c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7460)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01370630 (3 insns) */
uint FUN_01370630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a5478u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ac2ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013706b0 (4 insns) */
uint FUN_013706b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7590)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013706c0 (4 insns) */
uint FUN_013706c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7530)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013706d0 (4 insns) */
uint FUN_013706d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7560)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013706e0 (4 insns) */
uint FUN_013706e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c74c0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013706f0 (15 insns) */
uint FUN_013706f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1480fe8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13ebc4cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ac280u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a5524u))));
  tmp = (uint)(((uint)FUN_013c74e0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16ac284u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a5524u)) = (uint)(((uint)GIMG(0x16ac27cu)));
  *(uint *)((uint)GIMG(0x16ac27cu)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16ac288u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01370750 (15 insns) */
uint FUN_01370750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1481008u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1470f14u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ac290u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a5524u))));
  tmp = (uint)(((uint)FUN_013c74f0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16ac294u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a5524u)) = (uint)(((uint)GIMG(0x16ac28cu)));
  *(uint *)((uint)GIMG(0x16ac28cu)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16ac298u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013707b0 (15 insns) */
uint FUN_013707b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1481028u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1470f14u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ac2a0u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a5524u))));
  tmp = (uint)(((uint)FUN_013c7500)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16ac2a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a5524u)) = (uint)(((uint)GIMG(0x16ac29cu)));
  *(uint *)((uint)GIMG(0x16ac29cu)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16ac2a8u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01370810 (15 insns) */
uint FUN_01370810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1481040u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485540u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ac2b0u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a5524u))));
  tmp = (uint)(((uint)FUN_013c7510)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16ac2b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a5524u)) = (uint)(((uint)GIMG(0x16ac2acu)));
  *(uint *)((uint)GIMG(0x16ac2acu)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16ac2b8u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01370870 (14 insns) */
uint FUN_01370870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148105cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16ac2c0u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a5524u))));
  tmp = (uint)(((uint)FUN_013c7520)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16ac2c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a5524u)) = (uint)(((uint)GIMG(0x16ac2bcu)));
  *(uint *)((uint)GIMG(0x16ac2bcu)) = (uint)(((uint)GIMG(0x14194acu)));
  *(uint *)((uint)GIMG(0x16ac2c8u)) = (uint)(0x613fd1eau);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01370920 (4 insns) */
uint FUN_01370920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7810)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01370930 (4 insns) */
uint FUN_01370930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c77b0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01370940 (4 insns) */
uint FUN_01370940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c77e0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01370a10 (15 insns) */
uint FUN_01370a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1481258u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x147105cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ac34cu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a55e8u))));
  tmp = (uint)(((uint)FUN_013c75e0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16ac350u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a55e8u)) = (uint)(((uint)GIMG(0x16ac348u)));
  *(uint *)((uint)GIMG(0x16ac348u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16ac354u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01370a70 (15 insns) */
uint FUN_01370a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1481274u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x147105cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ac35cu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a55e8u))));
  tmp = (uint)(((uint)FUN_013c75f0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16ac360u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a55e8u)) = (uint)(((uint)GIMG(0x16ac358u)));
  *(uint *)((uint)GIMG(0x16ac358u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16ac364u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01370ad0 (15 insns) */
uint FUN_01370ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1481294u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x147105cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ac36cu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a55e8u))));
  tmp = (uint)(((uint)FUN_013c7600)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16ac370u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a55e8u)) = (uint)(((uint)GIMG(0x16ac368u)));
  *(uint *)((uint)GIMG(0x16ac368u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16ac374u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01370b30 (15 insns) */
uint FUN_01370b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14812b8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x147105cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ac37cu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a55e8u))));
  tmp = (uint)(((uint)FUN_013c7610)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16ac380u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a55e8u)) = (uint)(((uint)GIMG(0x16ac378u)));
  *(uint *)((uint)GIMG(0x16ac378u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16ac384u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01370b90 (15 insns) */
uint FUN_01370b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14812d8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x147105cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ac38cu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a55e8u))));
  tmp = (uint)(((uint)FUN_013c7620)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16ac390u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a55e8u)) = (uint)(((uint)GIMG(0x16ac388u)));
  *(uint *)((uint)GIMG(0x16ac388u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16ac394u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01370bf0 (15 insns) */
uint FUN_01370bf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14812f0u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x147105cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ac39cu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a55e8u))));
  tmp = (uint)(((uint)FUN_013c7630)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16ac3a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a55e8u)) = (uint)(((uint)GIMG(0x16ac398u)));
  *(uint *)((uint)GIMG(0x16ac398u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16ac3a4u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01370c50 (15 insns) */
uint FUN_01370c50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1481318u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x147105cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ac3acu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a55e8u))));
  tmp = (uint)(((uint)FUN_013c7640)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16ac3b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a55e8u)) = (uint)(((uint)GIMG(0x16ac3a8u)));
  *(uint *)((uint)GIMG(0x16ac3a8u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16ac3b4u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01370cb0 (15 insns) */
uint FUN_01370cb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1481338u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x147105cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ac3bcu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a55e8u))));
  tmp = (uint)(((uint)FUN_013c7650)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16ac3c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a55e8u)) = (uint)(((uint)GIMG(0x16ac3b8u)));
  *(uint *)((uint)GIMG(0x16ac3b8u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16ac3c4u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01370d10 (15 insns) */
uint FUN_01370d10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148135cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1414a84u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ac3ccu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a55e8u))));
  tmp = (uint)(((uint)FUN_013c7660)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16ac3d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a55e8u)) = (uint)(((uint)GIMG(0x16ac3c8u)));
  *(uint *)((uint)GIMG(0x16ac3c8u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16ac3d4u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01370d70 (14 insns) */
uint FUN_01370d70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148138cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16ac3dcu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a55e8u))));
  tmp = (uint)(((uint)FUN_013c7670)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16ac3e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a55e8u)) = (uint)(((uint)GIMG(0x16ac3d8u)));
  *(uint *)((uint)GIMG(0x16ac3d8u)) = (uint)(((uint)GIMG(0x14194acu)));
  *(uint *)((uint)GIMG(0x16ac3e4u)) = (uint)(0xff000000u);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01370dc0 (15 insns) */
uint FUN_01370dc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14813b4u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13eb8a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ac3ecu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a55e8u))));
  tmp = (uint)(((uint)FUN_013c7680)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16ac3f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a55e8u)) = (uint)(((uint)GIMG(0x16ac3e8u)));
  *(uint *)((uint)GIMG(0x16ac3e8u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16ac3f4u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01370e20 (15 insns) */
uint FUN_01370e20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14813d4u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13eb8a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ac3fcu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a55e8u))));
  tmp = (uint)(((uint)FUN_013c7690)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16ac400u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a55e8u)) = (uint)(((uint)GIMG(0x16ac3f8u)));
  *(uint *)((uint)GIMG(0x16ac3f8u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16ac404u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01370e80 (15 insns) */
uint FUN_01370e80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14813f4u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x147105cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ac40cu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a55e8u))));
  tmp = (uint)(((uint)FUN_013c76a0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16ac410u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a55e8u)) = (uint)(((uint)GIMG(0x16ac408u)));
  *(uint *)((uint)GIMG(0x16ac408u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16ac414u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01370ee0 (15 insns) */
uint FUN_01370ee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1481414u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485540u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ac41cu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a55e8u))));
  tmp = (uint)(((uint)FUN_013c76b0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16ac420u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a55e8u)) = (uint)(((uint)GIMG(0x16ac418u)));
  *(uint *)((uint)GIMG(0x16ac418u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16ac424u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01370f40 (14 insns) */
uint FUN_01370f40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148142cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16ac42cu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a55e8u))));
  tmp = (uint)(((uint)FUN_013c76c0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16ac430u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a55e8u)) = (uint)(((uint)GIMG(0x16ac428u)));
  *(uint *)((uint)GIMG(0x16ac428u)) = (uint)(((uint)GIMG(0x14194acu)));
  *(uint *)((uint)GIMG(0x16ac434u)) = (uint)(0xff83ff59u);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01370f90 (14 insns) */
uint FUN_01370f90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1481444u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16ac43cu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a55e8u))));
  tmp = (uint)(((uint)FUN_013c76d0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16ac440u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a55e8u)) = (uint)(((uint)GIMG(0x16ac438u)));
  *(uint *)((uint)GIMG(0x16ac438u)) = (uint)(((uint)GIMG(0x14194acu)));
  *(uint *)((uint)GIMG(0x16ac444u)) = (uint)(0xffff0000u);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01370ff0 (15 insns) */
uint FUN_01370ff0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1481460u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13eb8a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ac44cu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a55e8u))));
  tmp = (uint)(((uint)FUN_013c76e0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16ac450u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a55e8u)) = (uint)(((uint)GIMG(0x16ac448u)));
  *(uint *)((uint)GIMG(0x16ac448u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16ac454u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371050 (15 insns) */
uint FUN_01371050(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148147cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13eb8a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ac45cu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a55e8u))));
  tmp = (uint)(((uint)FUN_013c76f0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16ac460u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a55e8u)) = (uint)(((uint)GIMG(0x16ac458u)));
  *(uint *)((uint)GIMG(0x16ac458u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16ac464u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013710b0 (15 insns) */
uint FUN_013710b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14814a0u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x147105cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ac46cu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a55e8u))));
  tmp = (uint)(((uint)FUN_013c7700)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16ac470u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a55e8u)) = (uint)(((uint)GIMG(0x16ac468u)));
  *(uint *)((uint)GIMG(0x16ac468u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16ac474u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371180 (20 insns) */
uint FUN_01371180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  ghidra_xmm xm[8];
  esp = (uint)&stk[71]; stk[71] = 0u;
  esp -= 0xcu;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14814e8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)(esp + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ac49cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x10u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ac494u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a55e8u))));
  *(uint *)((uint)GIMG(0x16ac4a0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(((uint)FUN_013c7720)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16ac498u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a55e8u)) = (uint)(((uint)GIMG(0x16ac490u)));
  *(uint *)((uint)GIMG(0x16ac490u)) = (uint)(((uint)GIMG(0x14811f4u)));
  *(uint *)((uint)GIMG(0x16ac4a4u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u)));
  esp += 0x1cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013711f0 (20 insns) */
uint FUN_013711f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  ghidra_xmm xm[8];
  esp = (uint)&stk[71]; stk[71] = 0u;
  esp -= 0xcu;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1481510u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)(esp + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ac4b4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x10u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ac4acu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a55e8u))));
  *(uint *)((uint)GIMG(0x16ac4b8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(((uint)FUN_013c7730)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16ac4b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a55e8u)) = (uint)(((uint)GIMG(0x16ac4a8u)));
  *(uint *)((uint)GIMG(0x16ac4a8u)) = (uint)(((uint)GIMG(0x14811f4u)));
  *(uint *)((uint)GIMG(0x16ac4bcu)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u)));
  esp += 0x1cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371260 (20 insns) */
uint FUN_01371260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  ghidra_xmm xm[8];
  esp = (uint)&stk[71]; stk[71] = 0u;
  esp -= 0xcu;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1481534u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)(esp + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ac4ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x10u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ac4c4u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a55e8u))));
  *(uint *)((uint)GIMG(0x16ac4d0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(((uint)FUN_013c7740)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16ac4c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a55e8u)) = (uint)(((uint)GIMG(0x16ac4c0u)));
  *(uint *)((uint)GIMG(0x16ac4c0u)) = (uint)(((uint)GIMG(0x14811f4u)));
  *(uint *)((uint)GIMG(0x16ac4d4u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u)));
  esp += 0x1cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013712d0 (20 insns) */
uint FUN_013712d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  ghidra_xmm xm[8];
  esp = (uint)&stk[71]; stk[71] = 0u;
  esp -= 0xcu;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148155cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)(esp + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ac4e4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x10u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ac4dcu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a55e8u))));
  *(uint *)((uint)GIMG(0x16ac4e8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(((uint)FUN_013c7750)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16ac4e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a55e8u)) = (uint)(((uint)GIMG(0x16ac4d8u)));
  *(uint *)((uint)GIMG(0x16ac4d8u)) = (uint)(((uint)GIMG(0x14811f4u)));
  *(uint *)((uint)GIMG(0x16ac4ecu)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u)));
  esp += 0x1cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371340 (20 insns) */
uint FUN_01371340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  ghidra_xmm xm[8];
  esp = (uint)&stk[71]; stk[71] = 0u;
  esp -= 0xcu;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1481580u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)(esp + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ac4fcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x10u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ac4f4u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a55e8u))));
  *(uint *)((uint)GIMG(0x16ac500u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(((uint)FUN_013c7760)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16ac4f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a55e8u)) = (uint)(((uint)GIMG(0x16ac4f0u)));
  *(uint *)((uint)GIMG(0x16ac4f0u)) = (uint)(((uint)GIMG(0x14811f4u)));
  *(uint *)((uint)GIMG(0x16ac504u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u)));
  esp += 0x1cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013713b0 (14 insns) */
uint FUN_013713b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14815a4u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16ac50cu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a55e8u))));
  tmp = (uint)(((uint)FUN_013c7770)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16ac510u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a55e8u)) = (uint)(((uint)GIMG(0x16ac508u)));
  *(uint *)((uint)GIMG(0x16ac508u)) = (uint)(((uint)GIMG(0x147cde0u)));
  *(uchar *)((uint)GIMG(0x16ac514u)) = (uchar)(0x1u);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371400 (15 insns) */
uint FUN_01371400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14815bcu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13eb8a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ac51cu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a55e8u))));
  tmp = (uint)(((uint)FUN_013c7780)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16ac520u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a55e8u)) = (uint)(((uint)GIMG(0x16ac518u)));
  *(uint *)((uint)GIMG(0x16ac518u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16ac524u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371460 (15 insns) */
uint FUN_01371460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14815dcu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13eb8a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ac52cu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a55e8u))));
  tmp = (uint)(((uint)FUN_013c7790)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16ac530u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a55e8u)) = (uint)(((uint)GIMG(0x16ac528u)));
  *(uint *)((uint)GIMG(0x16ac528u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16ac534u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013714c0 (15 insns) */
uint FUN_013714c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1481604u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x147105cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ac53cu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a55e8u))));
  tmp = (uint)(((uint)FUN_013c77a0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16ac540u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a55e8u)) = (uint)(((uint)GIMG(0x16ac538u)));
  *(uint *)((uint)GIMG(0x16ac538u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16ac544u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371580 (4 insns) */
uint FUN_01371580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c78a0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371590 (4 insns) */
uint FUN_01371590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7840)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013715a0 (4 insns) */
uint FUN_013715a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7870)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013715b0 (3 insns) */
uint FUN_013715b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a56b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ac5c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371630 (4 insns) */
uint FUN_01371630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15a5754u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16ac5c0u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371640 (3 insns) */
uint FUN_01371640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a5798u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ac660u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371660 (5 insns) */
uint FUN_01371660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16ac654u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16ac658u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16ac65cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371680 (12 insns) */
uint FUN_01371680(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ac630u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16ac634u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16ac638u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16ac63cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16ac640u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16ac644u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16ac648u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16ac64cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16ac650u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013716e0 (17 insns) */
uint FUN_013716e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147d5b8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16ac5e4u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a57d0u))));
  tmp = (uint)(((uint)FUN_013c78d0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16ac5e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a57d0u)) = (uint)(((uint)GIMG(0x16ac5e0u)));
  *(uint *)((uint)GIMG(0x16ac5e0u)) = (uint)(((uint)GIMG(0x147d3b0u)));
  *(uint *)((uint)GIMG(0x16ac5ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16ac5f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16ac5f4u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371740 (15 insns) */
uint FUN_01371740(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1481b30u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16ac5fcu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a57d0u))));
  tmp = (uint)(((uint)FUN_013c78e0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16ac600u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a57d0u)) = (uint)(((uint)GIMG(0x16ac5f8u)));
  *(uint *)((uint)GIMG(0x16ac5f8u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16ac604u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371790 (15 insns) */
uint FUN_01371790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1481b4cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16ac60cu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a57d0u))));
  tmp = (uint)(((uint)FUN_013c78f0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16ac610u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a57d0u)) = (uint)(((uint)GIMG(0x16ac608u)));
  *(uint *)((uint)GIMG(0x16ac608u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16ac614u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371840 (21 insns) */
uint FUN_01371840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  ghidra_xmm xm[8];
  esp = (uint)&stk[75]; stk[75] = 0u;
  esp -= 0x24u;
  xm[0].q[0] = xm[0].q[1] = 0;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(0x9u);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x16ac688u)));
  *(uint *)(esp + 0x8u) = xm[0].u[0];
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  *(uint *)(esp + 0x20u) = xm[0].u[0];
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  *(uint *)(esp + 0x28u) = xm[0].u[0];
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x24u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013718a0 (7 insns) */
uint FUN_013718a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a57d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16acc38u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a57dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16acc3cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a57e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16acc40u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013718e0 (6 insns) */
uint FUN_013718e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ac6b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16ac6bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16ac6c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16ac6c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371910 (5 insns) */
uint FUN_01371910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac6c8u)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x16ac6ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac6d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371930 (5 insns) */
uint FUN_01371930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac6d4u)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x16ac6d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac6dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371950 (5 insns) */
uint FUN_01371950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac6e0u)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x16ac6e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac6e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371970 (5 insns) */
uint FUN_01371970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac6ecu)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x16ac6f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac6f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371990 (5 insns) */
uint FUN_01371990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac6f8u)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x16ac6fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac700u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013719b0 (5 insns) */
uint FUN_013719b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac704u)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x16ac708u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac70cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013719d0 (5 insns) */
uint FUN_013719d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac710u)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x16ac714u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac718u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013719f0 (5 insns) */
uint FUN_013719f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac71cu)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x16ac720u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac724u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371a10 (5 insns) */
uint FUN_01371a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac728u)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x16ac72cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac730u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371a30 (5 insns) */
uint FUN_01371a30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac734u)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x16ac738u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac73cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371a50 (5 insns) */
uint FUN_01371a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac740u)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x16ac744u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac748u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371a70 (5 insns) */
uint FUN_01371a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac74cu)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x16ac750u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac754u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371a90 (5 insns) */
uint FUN_01371a90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac758u)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x16ac75cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac760u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371ab0 (5 insns) */
uint FUN_01371ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac764u)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x16ac768u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac76cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371ad0 (5 insns) */
uint FUN_01371ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac770u)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x16ac774u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac778u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371af0 (5 insns) */
uint FUN_01371af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac77cu)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x16ac780u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac784u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371b10 (5 insns) */
uint FUN_01371b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac788u)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x16ac78cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac790u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371b30 (5 insns) */
uint FUN_01371b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac794u)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x16ac798u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac79cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371b50 (5 insns) */
uint FUN_01371b50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac7a0u)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x16ac7a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac7a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371b70 (5 insns) */
uint FUN_01371b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac7acu)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x16ac7b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac7b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371b90 (5 insns) */
uint FUN_01371b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac7b8u)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x16ac7bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac7c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371bb0 (5 insns) */
uint FUN_01371bb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac7c4u)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x16ac7c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac7ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371bd0 (5 insns) */
uint FUN_01371bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac7d0u)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x16ac7d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac7d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371bf0 (5 insns) */
uint FUN_01371bf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac7dcu)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x16ac7e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac7e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371c10 (5 insns) */
uint FUN_01371c10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac7e8u)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x16ac7ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac7f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371c30 (5 insns) */
uint FUN_01371c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac7f4u)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x16ac7f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac7fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371c50 (5 insns) */
uint FUN_01371c50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac800u)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x16ac804u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac808u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371c70 (5 insns) */
uint FUN_01371c70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac80cu)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x16ac810u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac814u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371c90 (5 insns) */
uint FUN_01371c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac818u)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x16ac81cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac820u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371cb0 (5 insns) */
uint FUN_01371cb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac824u)) = (uint)(0x5475298u);
  *(uint *)((uint)GIMG(0x16ac828u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac82cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371cd0 (5 insns) */
uint FUN_01371cd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac830u)) = (uint)(0x8ef6a62u);
  *(uint *)((uint)GIMG(0x16ac834u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac838u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371cf0 (5 insns) */
uint FUN_01371cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac83cu)) = (uint)(0xa1c9d86eu);
  *(uint *)((uint)GIMG(0x16ac840u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac844u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371d10 (5 insns) */
uint FUN_01371d10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac848u)) = (uint)(0x152df91cu);
  *(uint *)((uint)GIMG(0x16ac84cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac850u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371d30 (5 insns) */
uint FUN_01371d30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac854u)) = (uint)(0x1d128dd5u);
  *(uint *)((uint)GIMG(0x16ac858u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac85cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371d50 (5 insns) */
uint FUN_01371d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac860u)) = (uint)(0x4424ccfcu);
  *(uint *)((uint)GIMG(0x16ac864u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac868u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371d70 (5 insns) */
uint FUN_01371d70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac86cu)) = (uint)(0x53ad9877u);
  *(uint *)((uint)GIMG(0x16ac870u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac874u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371d90 (5 insns) */
uint FUN_01371d90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac878u)) = (uint)(0x14a7d231u);
  *(uint *)((uint)GIMG(0x16ac87cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac880u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371db0 (5 insns) */
uint FUN_01371db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac884u)) = (uint)(0x39d77a0cu);
  *(uint *)((uint)GIMG(0x16ac888u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac88cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371dd0 (5 insns) */
uint FUN_01371dd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac890u)) = (uint)(0x144df50au);
  *(uint *)((uint)GIMG(0x16ac894u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac898u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371df0 (5 insns) */
uint FUN_01371df0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac89cu)) = (uint)(0x3e5e4a39u);
  *(uint *)((uint)GIMG(0x16ac8a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac8a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371e10 (5 insns) */
uint FUN_01371e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac8a8u)) = (uint)(0xcaca744au);
  *(uint *)((uint)GIMG(0x16ac8acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac8b0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371e30 (5 insns) */
uint FUN_01371e30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac8b4u)) = (uint)(0x4542380au);
  *(uint *)((uint)GIMG(0x16ac8b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac8bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371e50 (5 insns) */
uint FUN_01371e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac8c0u)) = (uint)(0xbbe8451au);
  *(uint *)((uint)GIMG(0x16ac8c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac8c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371e70 (5 insns) */
uint FUN_01371e70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac8ccu)) = (uint)(0xcfd6d55u);
  *(uint *)((uint)GIMG(0x16ac8d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac8d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371e90 (5 insns) */
uint FUN_01371e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac8d8u)) = (uint)(0x23d81279u);
  *(uint *)((uint)GIMG(0x16ac8dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac8e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371eb0 (5 insns) */
uint FUN_01371eb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac8e4u)) = (uint)(0x3b84e108u);
  *(uint *)((uint)GIMG(0x16ac8e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac8ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371ed0 (5 insns) */
uint FUN_01371ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac8f0u)) = (uint)(0x3c571b05u);
  *(uint *)((uint)GIMG(0x16ac8f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac8f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371ef0 (5 insns) */
uint FUN_01371ef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac8fcu)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x16ac900u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac904u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371f10 (5 insns) */
uint FUN_01371f10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac908u)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x16ac90cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac910u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371f30 (5 insns) */
uint FUN_01371f30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac914u)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x16ac918u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac91cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371f50 (10 insns) */
uint FUN_01371f50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16ac920u)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16ac924u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac928u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371f80 (5 insns) */
uint FUN_01371f80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac92cu)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x16ac930u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac934u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371fa0 (5 insns) */
uint FUN_01371fa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac938u)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x16ac93cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac940u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371fc0 (5 insns) */
uint FUN_01371fc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac944u)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x16ac948u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac94cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01371fe0 (5 insns) */
uint FUN_01371fe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac950u)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x16ac954u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac958u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372000 (5 insns) */
uint FUN_01372000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac95cu)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x16ac960u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac964u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372020 (5 insns) */
uint FUN_01372020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac968u)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x16ac96cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac970u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372040 (5 insns) */
uint FUN_01372040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac974u)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x16ac978u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac97cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372060 (5 insns) */
uint FUN_01372060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac980u)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x16ac984u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac988u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372080 (5 insns) */
uint FUN_01372080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac98cu)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x16ac990u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac994u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013720a0 (5 insns) */
uint FUN_013720a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac998u)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x16ac99cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac9a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013720c0 (5 insns) */
uint FUN_013720c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac9a4u)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x16ac9a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac9acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013720e0 (5 insns) */
uint FUN_013720e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac9b0u)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x16ac9b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac9b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372100 (5 insns) */
uint FUN_01372100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac9bcu)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x16ac9c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac9c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372120 (5 insns) */
uint FUN_01372120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac9c8u)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x16ac9ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac9d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372140 (5 insns) */
uint FUN_01372140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac9d4u)) = (uint)(0x2f1e8b47u);
  *(uint *)((uint)GIMG(0x16ac9d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac9dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372160 (5 insns) */
uint FUN_01372160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac9e0u)) = (uint)(0x33e11760u);
  *(uint *)((uint)GIMG(0x16ac9e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac9e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372180 (5 insns) */
uint FUN_01372180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac9ecu)) = (uint)(0x33e11763u);
  *(uint *)((uint)GIMG(0x16ac9f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16ac9f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013721a0 (5 insns) */
uint FUN_013721a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16ac9f8u)) = (uint)(0x33e11762u);
  *(uint *)((uint)GIMG(0x16ac9fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16aca00u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013721c0 (5 insns) */
uint FUN_013721c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16aca04u)) = (uint)(0x33e11765u);
  *(uint *)((uint)GIMG(0x16aca08u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16aca0cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013721e0 (5 insns) */
uint FUN_013721e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16aca10u)) = (uint)(0x33e11764u);
  *(uint *)((uint)GIMG(0x16aca14u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16aca18u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372200 (5 insns) */
uint FUN_01372200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16aca1cu)) = (uint)(0x33e11767u);
  *(uint *)((uint)GIMG(0x16aca20u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16aca24u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372220 (5 insns) */
uint FUN_01372220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16aca28u)) = (uint)(0x33e11766u);
  *(uint *)((uint)GIMG(0x16aca2cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16aca30u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372240 (5 insns) */
uint FUN_01372240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16aca34u)) = (uint)(0x33e11769u);
  *(uint *)((uint)GIMG(0x16aca38u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16aca3cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372260 (5 insns) */
uint FUN_01372260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16aca40u)) = (uint)(0x33e11768u);
  *(uint *)((uint)GIMG(0x16aca44u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16aca48u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372280 (5 insns) */
uint FUN_01372280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16aca4cu)) = (uint)(0xb57cc10u);
  *(uint *)((uint)GIMG(0x16aca50u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16aca54u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013722a0 (5 insns) */
uint FUN_013722a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16aca58u)) = (uint)(0xe463f2fcu);
  *(uint *)((uint)GIMG(0x16aca5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16aca60u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013722c0 (5 insns) */
uint FUN_013722c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16aca64u)) = (uint)(0xbde7ab7eu);
  *(uint *)((uint)GIMG(0x16aca68u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16aca6cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013722e0 (5 insns) */
uint FUN_013722e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16aca70u)) = (uint)(0xf5b4b113u);
  *(uint *)((uint)GIMG(0x16aca74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16aca78u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372300 (5 insns) */
uint FUN_01372300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16aca7cu)) = (uint)(0xb1c81165u);
  *(uint *)((uint)GIMG(0x16aca80u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16aca84u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372320 (5 insns) */
uint FUN_01372320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16aca88u)) = (uint)(0x88914ef2u);
  *(uint *)((uint)GIMG(0x16aca8cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16aca90u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372340 (5 insns) */
uint FUN_01372340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16aca94u)) = (uint)(0x88914ef1u);
  *(uint *)((uint)GIMG(0x16aca98u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16aca9cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372360 (5 insns) */
uint FUN_01372360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16acaa0u)) = (uint)(0x88914ef0u);
  *(uint *)((uint)GIMG(0x16acaa4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16acaa8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372380 (5 insns) */
uint FUN_01372380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16acaacu)) = (uint)(0x88914ef7u);
  *(uint *)((uint)GIMG(0x16acab0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16acab4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013723a0 (5 insns) */
uint FUN_013723a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16acab8u)) = (uint)(0x88914ef6u);
  *(uint *)((uint)GIMG(0x16acabcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16acac0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013723c0 (5 insns) */
uint FUN_013723c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16acac4u)) = (uint)(0x88914ef5u);
  *(uint *)((uint)GIMG(0x16acac8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16acaccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013723e0 (5 insns) */
uint FUN_013723e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16acad0u)) = (uint)(0x88914ef4u);
  *(uint *)((uint)GIMG(0x16acad4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16acad8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372400 (5 insns) */
uint FUN_01372400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16acadcu)) = (uint)(0x88914efbu);
  *(uint *)((uint)GIMG(0x16acae0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16acae4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372420 (5 insns) */
uint FUN_01372420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16acae8u)) = (uint)(0x88914efau);
  *(uint *)((uint)GIMG(0x16acaecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16acaf0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372440 (5 insns) */
uint FUN_01372440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16acaf4u)) = (uint)(0xeebf46c6u);
  *(uint *)((uint)GIMG(0x16acaf8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16acafcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372460 (5 insns) */
uint FUN_01372460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16acb00u)) = (uint)(0xdcbe1bc9u);
  *(uint *)((uint)GIMG(0x16acb04u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16acb08u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372480 (5 insns) */
uint FUN_01372480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16acb0cu)) = (uint)(0x805cefbcu);
  *(uint *)((uint)GIMG(0x16acb10u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16acb14u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013724a0 (5 insns) */
uint FUN_013724a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16acb18u)) = (uint)(0xb9d966e7u);
  *(uint *)((uint)GIMG(0x16acb1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16acb20u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013724c0 (5 insns) */
uint FUN_013724c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16acb24u)) = (uint)(0x4a467c34u);
  *(uint *)((uint)GIMG(0x16acb28u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16acb2cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013724e0 (5 insns) */
uint FUN_013724e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16acb30u)) = (uint)(0xfeb54171u);
  *(uint *)((uint)GIMG(0x16acb34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16acb38u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372500 (5 insns) */
uint FUN_01372500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16acb3cu)) = (uint)(0x96531004u);
  *(uint *)((uint)GIMG(0x16acb40u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16acb44u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372520 (5 insns) */
uint FUN_01372520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16acb48u)) = (uint)(0x431f65e5u);
  *(uint *)((uint)GIMG(0x16acb4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16acb50u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372540 (5 insns) */
uint FUN_01372540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16acb54u)) = (uint)(0xa43b6f38u);
  *(uint *)((uint)GIMG(0x16acb58u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16acb5cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372560 (5 insns) */
uint FUN_01372560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16acb60u)) = (uint)(0xd0e48980u);
  *(uint *)((uint)GIMG(0x16acb64u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16acb68u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372580 (5 insns) */
uint FUN_01372580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16acb6cu)) = (uint)(0x1cc65fa3u);
  *(uint *)((uint)GIMG(0x16acb70u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16acb74u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013725a0 (5 insns) */
uint FUN_013725a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16acb78u)) = (uint)(0x4e71bfa6u);
  *(uint *)((uint)GIMG(0x16acb7cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16acb80u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013725c0 (5 insns) */
uint FUN_013725c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16acb84u)) = (uint)(0x2c2b837u);
  *(uint *)((uint)GIMG(0x16acb88u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16acb8cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013725e0 (5 insns) */
uint FUN_013725e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16acb90u)) = (uint)(0x8fe2fbbbu);
  *(uint *)((uint)GIMG(0x16acb94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16acb98u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372600 (5 insns) */
uint FUN_01372600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16acb9cu)) = (uint)(0xbf08e63u);
  *(uint *)((uint)GIMG(0x16acba0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16acba4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372620 (5 insns) */
uint FUN_01372620(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16acba8u)) = (uint)(0xb700bf43u);
  *(uint *)((uint)GIMG(0x16acbacu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16acbb0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372640 (5 insns) */
uint FUN_01372640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16acbb4u)) = (uint)(0xb700bf42u);
  *(uint *)((uint)GIMG(0x16acbb8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16acbbcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372660 (7 insns) */
uint FUN_01372660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16acb30u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16acb34u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16acb38u))));
  *(uint *)((uint)GIMG(0x16acbc0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16acbc4u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16acbc8u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372690 (7 insns) */
uint FUN_01372690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16acb48u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16acb4cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16acb50u))));
  *(uint *)((uint)GIMG(0x16acbccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16acbd0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16acbd4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}
