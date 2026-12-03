/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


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

/* lifted from 0x013726c0 (7 insns) */
uint FUN_013726c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16acb0cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16acb10u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16acb14u))));
  *(uint *)((uint)GIMG(0x16acbd8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16acbdcu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16acbe0u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013726f0 (7 insns) */
uint FUN_013726f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16acb3cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16acb40u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16acb44u))));
  *(uint *)((uint)GIMG(0x16acbe4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16acbe8u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16acbecu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372720 (7 insns) */
uint FUN_01372720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16acb54u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16acb58u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16acb5cu))));
  *(uint *)((uint)GIMG(0x16acbf0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16acbf4u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16acbf8u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372750 (7 insns) */
uint FUN_01372750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16acb18u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16acb1cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16acb20u))));
  *(uint *)((uint)GIMG(0x16acbfcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16acc00u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16acc04u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372780 (7 insns) */
uint FUN_01372780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16acb00u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16acb04u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16acb08u))));
  *(uint *)((uint)GIMG(0x16acc08u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16acc0cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16acc10u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013727b0 (7 insns) */
uint FUN_013727b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16acb60u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16acb64u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16acb68u))));
  *(uint *)((uint)GIMG(0x16acc14u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16acc18u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16acc1cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013727e0 (7 insns) */
uint FUN_013727e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16acb6cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16acb70u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16acb74u))));
  *(uint *)((uint)GIMG(0x16acc20u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16acc24u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16acc28u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372810 (5 insns) */
uint FUN_01372810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16acc2cu)) = (uint)(0x2a50cda1u);
  *(uint *)((uint)GIMG(0x16acc30u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16acc34u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372890 (4 insns) */
uint FUN_01372890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7be0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013728a0 (4 insns) */
uint FUN_013728a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7b60)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013728b0 (4 insns) */
uint FUN_013728b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7b90)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013728c0 (3 insns) */
uint FUN_013728c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x15a5930u))));
  *(uint *)((uint)GIMG(0x15a59c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013728d0 (3 insns) */
uint FUN_013728d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x15a5930u))));
  *(uint *)((uint)GIMG(0x15a59ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013728e0 (14 insns) */
uint FUN_013728e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1481fe0u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16accd8u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a59f4u))));
  tmp = (uint)(((uint)FUN_013c7920)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16accdcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a59f4u)) = (uint)(((uint)GIMG(0x16accd4u)));
  *(uint *)((uint)GIMG(0x16accd4u)) = (uint)(((uint)GIMG(0x1481d98u)));
  *(uint *)((uint)GIMG(0x16acce0u)) = (uint)(0xfau);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372930 (14 insns) */
uint FUN_01372930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1481ff8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16acce8u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a59f4u))));
  tmp = (uint)(((uint)FUN_013c7930)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16accecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a59f4u)) = (uint)(((uint)GIMG(0x16acce4u)));
  *(uint *)((uint)GIMG(0x16acce4u)) = (uint)(((uint)GIMG(0x1481d98u)));
  *(uint *)((uint)GIMG(0x16accf0u)) = (uint)(0x2710u);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372980 (14 insns) */
uint FUN_01372980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1482010u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16accf8u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a59f4u))));
  tmp = (uint)(((uint)FUN_013c7940)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16accfcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a59f4u)) = (uint)(((uint)GIMG(0x16accf4u)));
  *(uint *)((uint)GIMG(0x16accf4u)) = (uint)(((uint)GIMG(0x1481d98u)));
  *(uint *)((uint)GIMG(0x16acd00u)) = (uint)(0x3e8u);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013729d0 (14 insns) */
uint FUN_013729d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148202cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16acd08u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a59f4u))));
  tmp = (uint)(((uint)FUN_013c7950)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16acd0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a59f4u)) = (uint)(((uint)GIMG(0x16acd04u)));
  *(uint *)((uint)GIMG(0x16acd04u)) = (uint)(((uint)GIMG(0x1481d98u)));
  *(uint *)((uint)GIMG(0x16acd10u)) = (uint)(0x64u);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372a20 (14 insns) */
uint FUN_01372a20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1482044u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16acd18u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a59f4u))));
  tmp = (uint)(((uint)FUN_013c7960)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16acd1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a59f4u)) = (uint)(((uint)GIMG(0x16acd14u)));
  *(uint *)((uint)GIMG(0x16acd14u)) = (uint)(((uint)GIMG(0x1481d98u)));
  *(uint *)((uint)GIMG(0x16acd20u)) = (uint)(0xau);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372a70 (14 insns) */
uint FUN_01372a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148205cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16acd28u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a59f4u))));
  tmp = (uint)(((uint)FUN_013c7970)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16acd2cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a59f4u)) = (uint)(((uint)GIMG(0x16acd24u)));
  *(uint *)((uint)GIMG(0x16acd24u)) = (uint)(((uint)GIMG(0x1481d98u)));
  *(uint *)((uint)GIMG(0x16acd30u)) = (uint)(0x1u);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372ac0 (14 insns) */
uint FUN_01372ac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1482074u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16acd38u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a59f4u))));
  tmp = (uint)(((uint)FUN_013c7980)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16acd3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a59f4u)) = (uint)(((uint)GIMG(0x16acd34u)));
  *(uint *)((uint)GIMG(0x16acd34u)) = (uint)(((uint)GIMG(0x1481d98u)));
  *(uint *)((uint)GIMG(0x16acd40u)) = (uint)(0x3e8u);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372b10 (14 insns) */
uint FUN_01372b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1482090u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16acd48u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a59f4u))));
  tmp = (uint)(((uint)FUN_013c7990)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16acd4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a59f4u)) = (uint)(((uint)GIMG(0x16acd44u)));
  *(uint *)((uint)GIMG(0x16acd44u)) = (uint)(((uint)GIMG(0x1481d98u)));
  *(uint *)((uint)GIMG(0x16acd50u)) = (uint)(0x7d0u);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372b60 (14 insns) */
uint FUN_01372b60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14820a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16acd58u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a59f4u))));
  tmp = (uint)(((uint)FUN_013c79a0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16acd5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a59f4u)) = (uint)(((uint)GIMG(0x16acd54u)));
  *(uint *)((uint)GIMG(0x16acd54u)) = (uint)(((uint)GIMG(0x1481d98u)));
  *(uint *)((uint)GIMG(0x16acd60u)) = (uint)(0xbb8u);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372bb0 (14 insns) */
uint FUN_01372bb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14820c0u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16acd68u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a59f4u))));
  tmp = (uint)(((uint)FUN_013c79b0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16acd6cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a59f4u)) = (uint)(((uint)GIMG(0x16acd64u)));
  *(uint *)((uint)GIMG(0x16acd64u)) = (uint)(((uint)GIMG(0x1481d98u)));
  *(uint *)((uint)GIMG(0x16acd70u)) = (uint)(0xfa0u);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372c00 (14 insns) */
uint FUN_01372c00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14820d8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16acd78u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a59f4u))));
  tmp = (uint)(((uint)FUN_013c79c0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16acd7cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a59f4u)) = (uint)(((uint)GIMG(0x16acd74u)));
  *(uint *)((uint)GIMG(0x16acd74u)) = (uint)(((uint)GIMG(0x147cde0u)));
  *(uchar *)((uint)GIMG(0x16acd80u)) = (uchar)(0x0u);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372c50 (14 insns) */
uint FUN_01372c50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14820f4u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16acd88u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a59f4u))));
  tmp = (uint)(((uint)FUN_013c79d0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16acd8cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a59f4u)) = (uint)(((uint)GIMG(0x16acd84u)));
  *(uint *)((uint)GIMG(0x16acd84u)) = (uint)(((uint)GIMG(0x1481d98u)));
  *(uint *)((uint)GIMG(0x16acd90u)) = (uint)(0x5dcu);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372ca0 (14 insns) */
uint FUN_01372ca0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1482110u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16acd98u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a59f4u))));
  tmp = (uint)(((uint)FUN_013c79e0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16acd9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a59f4u)) = (uint)(((uint)GIMG(0x16acd94u)));
  *(uint *)((uint)GIMG(0x16acd94u)) = (uint)(((uint)GIMG(0x1481d98u)));
  *(uint *)((uint)GIMG(0x16acda0u)) = (uint)(0x5dcu);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372cf0 (14 insns) */
uint FUN_01372cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148212cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16acda8u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a59f4u))));
  tmp = (uint)(((uint)FUN_013c79f0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16acdacu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a59f4u)) = (uint)(((uint)GIMG(0x16acda4u)));
  *(uint *)((uint)GIMG(0x16acda4u)) = (uint)(((uint)GIMG(0x1481d98u)));
  *(uint *)((uint)GIMG(0x16acdb0u)) = (uint)(0x5dcu);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372d40 (14 insns) */
uint FUN_01372d40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1482154u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16acdb8u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a59f4u))));
  tmp = (uint)(((uint)FUN_013c7a00)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16acdbcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a59f4u)) = (uint)(((uint)GIMG(0x16acdb4u)));
  *(uint *)((uint)GIMG(0x16acdb4u)) = (uint)(((uint)GIMG(0x1481d98u)));
  *(uint *)((uint)GIMG(0x16acdc0u)) = (uint)(0x5dcu);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372d90 (14 insns) */
uint FUN_01372d90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1482178u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16acdc8u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a59f4u))));
  tmp = (uint)(((uint)FUN_013c7a10)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16acdccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a59f4u)) = (uint)(((uint)GIMG(0x16acdc4u)));
  *(uint *)((uint)GIMG(0x16acdc4u)) = (uint)(((uint)GIMG(0x1481d98u)));
  *(uint *)((uint)GIMG(0x16acdd0u)) = (uint)(0x5dcu);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372de0 (15 insns) */
uint FUN_01372de0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148219cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16acdd8u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a59f4u))));
  tmp = (uint)(((uint)FUN_013c7a20)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16acddcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a59f4u)) = (uint)(((uint)GIMG(0x16acdd4u)));
  *(uint *)((uint)GIMG(0x16acdd4u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16acde0u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372e40 (14 insns) */
uint FUN_01372e40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14821b0u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16acde8u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a59f4u))));
  tmp = (uint)(((uint)FUN_013c7a30)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16acdecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a59f4u)) = (uint)(((uint)GIMG(0x16acde4u)));
  *(uint *)((uint)GIMG(0x16acde4u)) = (uint)(((uint)GIMG(0x147cde0u)));
  *(uchar *)((uint)GIMG(0x16acdf0u)) = (uchar)(0x0u);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372e90 (15 insns) */
uint FUN_01372e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14821c8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16acdf8u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a59f4u))));
  tmp = (uint)(((uint)FUN_013c7a40)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16acdfcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a59f4u)) = (uint)(((uint)GIMG(0x16acdf4u)));
  *(uint *)((uint)GIMG(0x16acdf4u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16ace00u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372ee0 (15 insns) */
uint FUN_01372ee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14821e8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x148553cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ace08u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a59f4u))));
  tmp = (uint)(((uint)FUN_013c7a50)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16ace0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a59f4u)) = (uint)(((uint)GIMG(0x16ace04u)));
  *(uint *)((uint)GIMG(0x16ace04u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16ace10u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372f40 (15 insns) */
uint FUN_01372f40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1482200u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x147105cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ace18u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a59f4u))));
  tmp = (uint)(((uint)FUN_013c7a60)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16ace1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a59f4u)) = (uint)(((uint)GIMG(0x16ace14u)));
  *(uint *)((uint)GIMG(0x16ace14u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16ace20u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01372fa0 (15 insns) */
uint FUN_01372fa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1482214u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x147105cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ace28u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a59f4u))));
  tmp = (uint)(((uint)FUN_013c7a70)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16ace2cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a59f4u)) = (uint)(((uint)GIMG(0x16ace24u)));
  *(uint *)((uint)GIMG(0x16ace24u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16ace30u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01373000 (21 insns) */
uint FUN_01373000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1482238u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x144358cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ace40u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1482234u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ace44u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1482230u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ace38u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a59f4u))));
  *(uint *)((uint)GIMG(0x16ace48u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(((uint)FUN_013c7a80)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16ace3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a59f4u)) = (uint)(((uint)GIMG(0x16ace34u)));
  *(uint *)((uint)GIMG(0x16ace34u)) = (uint)(((uint)GIMG(0x1481e18u)));
  *(uint *)((uint)GIMG(0x16ace4cu)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01373090 (21 insns) */
uint FUN_01373090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1482250u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x148224cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ace5cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1482248u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ace60u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13f6a20u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ace54u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a59f4u))));
  *(uint *)((uint)GIMG(0x16ace64u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(((uint)FUN_013c7a90)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16ace58u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a59f4u)) = (uint)(((uint)GIMG(0x16ace50u)));
  *(uint *)((uint)GIMG(0x16ace50u)) = (uint)(((uint)GIMG(0x1481e18u)));
  *(uint *)((uint)GIMG(0x16ace68u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01373120 (21 insns) */
uint FUN_01373120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1482264u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1482260u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ace78u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13fe160u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ace7cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1481ca0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ace70u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a59f4u))));
  *(uint *)((uint)GIMG(0x16ace80u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(((uint)FUN_013c7aa0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16ace74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a59f4u)) = (uint)(((uint)GIMG(0x16ace6cu)));
  *(uint *)((uint)GIMG(0x16ace6cu)) = (uint)(((uint)GIMG(0x1481e18u)));
  *(uint *)((uint)GIMG(0x16ace84u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013731b0 (19 insns) */
uint FUN_013731b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1482274u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16ace8cu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a59f4u))));
  *(uint *)((uint)GIMG(0x16ace94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16ace98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16ace9cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1481ca0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(((uint)FUN_013c7ab0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16ace90u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a59f4u)) = (uint)(((uint)GIMG(0x16ace88u)));
  *(uint *)((uint)GIMG(0x16ace88u)) = (uint)(((uint)GIMG(0x1481e18u)));
  *(uint *)((uint)GIMG(0x16acea0u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01373220 (19 insns) */
uint FUN_01373220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148228cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1482288u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16acea8u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a59f4u))));
  *(uint *)((uint)GIMG(0x16aceb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16aceb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16aceb8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(((uint)FUN_013c7ac0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16aceacu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a59f4u)) = (uint)(((uint)GIMG(0x16acea4u)));
  *(uint *)((uint)GIMG(0x16acea4u)) = (uint)(((uint)GIMG(0x1481e18u)));
  *(uint *)((uint)GIMG(0x16acebcu)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013732a0 (15 insns) */
uint FUN_013732a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148229cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13f6b68u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16acec4u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a59f4u))));
  tmp = (uint)(((uint)FUN_013c7ad0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16acec8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a59f4u)) = (uint)(((uint)GIMG(0x16acec0u)));
  *(uint *)((uint)GIMG(0x16acec0u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16aceccu)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01373300 (15 insns) */
uint FUN_01373300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14822acu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14853d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16aced4u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a59f4u))));
  tmp = (uint)(((uint)FUN_013c7ae0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16aced8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a59f4u)) = (uint)(((uint)GIMG(0x16aced0u)));
  *(uint *)((uint)GIMG(0x16aced0u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16acedcu)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01373360 (15 insns) */
uint FUN_01373360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14822c0u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14853d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16acee4u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a59f4u))));
  tmp = (uint)(((uint)FUN_013c7af0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16acee8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a59f4u)) = (uint)(((uint)GIMG(0x16acee0u)));
  *(uint *)((uint)GIMG(0x16acee0u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16aceecu)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013733c0 (15 insns) */
uint FUN_013733c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14822d8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14853d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16acef4u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a59f4u))));
  tmp = (uint)(((uint)FUN_013c7b00)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16acef8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a59f4u)) = (uint)(((uint)GIMG(0x16acef0u)));
  *(uint *)((uint)GIMG(0x16acef0u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16acefcu)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01373420 (15 insns) */
uint FUN_01373420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14822f0u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13eecd8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16acf04u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a59f4u))));
  tmp = (uint)(((uint)FUN_013c7b10)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16acf08u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a59f4u)) = (uint)(((uint)GIMG(0x16acf00u)));
  *(uint *)((uint)GIMG(0x16acf00u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16acf0cu)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01373480 (15 insns) */
uint FUN_01373480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1482308u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13eb8a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16acf14u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a59f4u))));
  tmp = (uint)(((uint)FUN_013c7b20)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16acf18u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a59f4u)) = (uint)(((uint)GIMG(0x16acf10u)));
  *(uint *)((uint)GIMG(0x16acf10u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16acf1cu)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013734e0 (14 insns) */
uint FUN_013734e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1482314u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16acf24u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a59f4u))));
  tmp = (uint)(((uint)FUN_013c7b30)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16acf28u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a59f4u)) = (uint)(((uint)GIMG(0x16acf20u)));
  *(uint *)((uint)GIMG(0x16acf20u)) = (uint)(((uint)GIMG(0x1481d98u)));
  *(uint *)((uint)GIMG(0x16acf2cu)) = (uint)(0x3e8u);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01373530 (15 insns) */
uint FUN_01373530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1482324u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13eb8a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16acf34u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a59f4u))));
  tmp = (uint)(((uint)FUN_013c7b40)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16acf38u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a59f4u)) = (uint)(((uint)GIMG(0x16acf30u)));
  *(uint *)((uint)GIMG(0x16acf30u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16acf3cu)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01373590 (14 insns) */
uint FUN_01373590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1482344u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16acf44u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a59f4u))));
  tmp = (uint)(((uint)FUN_013c7b50)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16acf48u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a59f4u)) = (uint)(((uint)GIMG(0x16acf40u)));
  *(uint *)((uint)GIMG(0x16acf40u)) = (uint)(((uint)GIMG(0x1481d98u)));
  *(uint *)((uint)GIMG(0x16acf4cu)) = (uint)(0x1eu);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013735e0 (4 insns) */
uint FUN_013735e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7bc0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013735f0 (4 insns) */
uint FUN_013735f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15a5a18u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16acf50u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01373600 (4 insns) */
uint FUN_01373600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7c70)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01373610 (4 insns) */
uint FUN_01373610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7c10)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01373620 (4 insns) */
uint FUN_01373620(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7c40)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01373630 (4 insns) */
uint FUN_01373630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7d00)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01373640 (4 insns) */
uint FUN_01373640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7ca0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01373650 (4 insns) */
uint FUN_01373650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7cd0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01373660 (3 insns) */
uint FUN_01373660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a5c24u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ad198u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01373850 (7 insns) */
uint FUN_01373850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a5c6cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ad19cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a5c70u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ad1a0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a5c74u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ad1a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01373890 (7 insns) */
uint FUN_01373890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a5c78u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ad158u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a5c7cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ad15cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a5c80u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ad160u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013738d0 (7 insns) */
uint FUN_013738d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a5c60u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ad168u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a5c64u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ad16cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a5c68u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16ad170u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01373910 (4 insns) */
uint FUN_01373910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7d50)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01373920 (4 insns) */
uint FUN_01373920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7d30)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01373930 (3 insns) */
uint FUN_01373930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a5de8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16b0fe4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01373b20 (7 insns) */
uint FUN_01373b20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a5f38u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16b1014u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a5f3cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16b1018u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a5f40u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16b101cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01373b60 (7 insns) */
uint FUN_01373b60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a5f44u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16b0e70u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a5f48u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16b0e74u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a5f4cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16b0e78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01373ba0 (7 insns) */
uint FUN_01373ba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a5f2cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16b0ed8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a5f30u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16b0edcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a5f34u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16b0ee0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01373be0 (18 insns) */
uint FUN_01373be0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1cu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1482ee0u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b2c50u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1482ee0u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0a54u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01373c20 (136 insns) */
uint FUN_01373c20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[83];
  double fp[8];
  esp = (uint)&stk[82]; stk[82] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2c54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2c58u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2c5cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2c60u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2c64u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2c68u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2c6cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2c70u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b2c74u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2c78u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x3u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2c7cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2c80u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b2c84u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x16ad4b0u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2c88u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2c8cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2c90u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1482f08u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2c94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2c98u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2c9cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2ca0u)) = (uint)(((uint)GIMG(0x1482f08u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  edi = (uint)(0x2u);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2ca4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2ca8u)) = (uint)(0xcu);
  *(uint *)((uint)GIMG(0x16b2cacu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2cb0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(1.0);
  esp += 0x28u;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b2cb4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2cb8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1459000u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2cbcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2cc0u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b2cc4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2cc8u)) = (uint)(((uint)GIMG(0x1459000u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2cccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2cd0u)) = (uint)(0x10u);
  *(uint *)((uint)GIMG(0x16b2cd4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2cd8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2cdcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2ce0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1482efcu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2ce4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2ce8u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b2cecu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2cf0u)) = (uint)(((uint)GIMG(0x1482efcu)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  *(uint *)((uint)GIMG(0x16b2cf4u)) = (uint)(eax);
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2cf8u)) = (uint)(0x14u);
  *(uint *)((uint)GIMG(0x16b2cfcu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2d00u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2d04u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2d08u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1482ef0u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2d0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2d10u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b2d14u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2d18u)) = (uint)(((uint)GIMG(0x1482ef0u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2d1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2d20u)) = (uint)(0x18u);
  *(uint *)((uint)GIMG(0x16b2d24u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2d28u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2d2cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2d30u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2d34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2d38u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b2d3cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2d40u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2d44u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2d48u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b2d4cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2d50u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x40u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2d54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2d58u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)((uint)GIMG(0x16b2d60u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2d64u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2d5cu)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01373eb0 (18 insns) */
uint FUN_01373eb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1cu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1482ee0u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b1440u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1482ee0u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0f8cu)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01373ef0 (114 insns) */
uint FUN_01373ef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[79];
  double fp[8];
  esp = (uint)&stk[78]; stk[78] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1444u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1448u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b144cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1450u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1454u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1458u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b145cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1460u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b1464u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1468u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x3u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b146cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1470u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b1474u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x16b1020u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1478u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b147cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1480u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1482f08u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1484u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1488u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b148cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1490u)) = (uint)(((uint)GIMG(0x1482f08u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1494u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1498u)) = (uint)(0xcu);
  *(uint *)((uint)GIMG(0x16b149cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b14a0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(1.0);
  esp += 0x28u;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b14a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b14a8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1459000u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b14acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b14b0u)) = (uint)(0x2u);
  *(uint *)((uint)GIMG(0x16b14b4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b14b8u)) = (uint)(((uint)GIMG(0x1459000u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b14bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b14c0u)) = (uint)(0x10u);
  *(uint *)((uint)GIMG(0x16b14c4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b14c8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b14ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b14d0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1482efcu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b14d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b14d8u)) = (uint)(0x2u);
  *(uint *)((uint)GIMG(0x16b14dcu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b14e0u)) = (uint)(((uint)GIMG(0x1482efcu)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  *(uint *)((uint)GIMG(0x16b14e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b14e8u)) = (uint)(0x14u);
  *(uint *)((uint)GIMG(0x16b14ecu)) = (uint)(esi);
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b14f0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b14f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b14f8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b14fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1500u)) = (uint)(0x2u);
  *(uint *)((uint)GIMG(0x16b1504u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1508u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b150cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1510u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b1514u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1518u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b151cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1520u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x34u;
  *(uint *)((uint)GIMG(0x16b1528u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b152cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1524u)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01374120 (18 insns) */
uint FUN_01374120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1cu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1482ee0u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b2f20u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1482ee0u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0ea8u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01374160 (60 insns) */
uint FUN_01374160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  double fp[8];
  esp = (uint)&stk[72]; stk[72] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2f24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2f28u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2f2cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2f30u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2f34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2f38u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1482f08u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2f3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2f40u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b2f44u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2f48u)) = (uint)(((uint)GIMG(0x1482f08u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2f4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2f50u)) = (uint)(0xcu);
  *(uint *)((uint)GIMG(0x16b2f54u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2f58u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(1.0);
  esp += 0x18u;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b2f5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2f60u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2f64u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2f68u)) = (uint)(0x2u);
  *(uint *)((uint)GIMG(0x16b2f6cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2f70u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2f74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2f78u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b2f7cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2f80u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2f84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2f88u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x14u;
  *(uint *)((uint)GIMG(0x16b2f90u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2f94u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2f8cu)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01374280 (18 insns) */
uint FUN_01374280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x24u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1482f10u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x15a7958u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1482f10u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b1020u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013742c0 (217 insns) */
uint FUN_013742c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  double fp[8];
  esp = (uint)&stk[81]; stk[81] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145453cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  esi = (uint)(0u);
  fr = 0u;
  edi = (uint)(0x4u);
  tmp = (uint)(((uint)GIMG(0x16b0f8cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a795cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7960u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a7964u)) = (uint)(edi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7968u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a796cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7970u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1482f68u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7974u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7978u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a797cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a7980u)) = (uint)(((uint)GIMG(0x1482f68u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(((uint)GIMG(0x16b0a54u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7984u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7988u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a798cu)) = (uint)(edi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7990u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7994u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7998u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1482f60u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a799cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a79a0u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a79a4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a79a8u)) = (uint)(((uint)GIMG(0x1482f60u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(((uint)GIMG(0x16b0ea8u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a79acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a79b0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a79b4u)) = (uint)(edi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a79b8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a79bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a79c0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1482f54u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a79c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a79c8u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a79ccu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a79d0u)) = (uint)(((uint)GIMG(0x1482f54u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a79d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a79d8u)) = (uint)(0x14u);
  *(uint *)((uint)GIMG(0x15a79dcu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a79e0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(0.0);
  esp += 0x38u;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x15a79e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a79e8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  edi = (uint)(0x6u);
  tmp = (uint)(((uint)GIMG(0x13f2640u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a79ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a79f0u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a79f4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a79f8u)) = (uint)(((uint)GIMG(0x13f2640u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  *(uint *)((uint)GIMG(0x15a79fcu)) = (uint)(eax);
  eax = (uint)(0x18u);
  tmp = (uint)(0x7u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7a00u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7a04u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7a08u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7a0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7a10u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1482f44u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7a14u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7a18u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a7a1cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a7a20u)) = (uint)(((uint)GIMG(0x1482f44u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7a24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7a28u)) = (uint)(0x1cu);
  *(uint *)((uint)GIMG(0x15a7a2cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7a30u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7a34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7a38u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1482f38u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7a3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7a40u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a7a44u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a7a48u)) = (uint)(((uint)GIMG(0x1482f38u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7a4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7a50u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x15a7a54u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7a58u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(0.0);
  esp += 0x2cu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x15a7a5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7a60u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1482f2cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7a64u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7a68u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a7a6cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a7a70u)) = (uint)(((uint)GIMG(0x1482f2cu)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7a74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7a78u)) = (uint)(0xcu);
  *(uint *)((uint)GIMG(0x15a7a7cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7a80u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(0.0);
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x15a7a84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7a88u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1482f1cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7a8cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7a90u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a7a94u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a7a98u)) = (uint)(((uint)GIMG(0x1482f1cu)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  *(uint *)((uint)GIMG(0x15a7a9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7aa0u)) = (uint)(0x10u);
  *(uint *)((uint)GIMG(0x15a7aa4u)) = (uint)(esi);
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7aa8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(1.0);
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x15a7aacu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7ab0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x13f2ddcu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7ab4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7ab8u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a7abcu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a7ac0u)) = (uint)(((uint)GIMG(0x13f2ddcu)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7ac4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7ac8u)) = (uint)(0x20u);
  *(uint *)((uint)GIMG(0x15a7accu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7ad0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(0.0);
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x15a7ad4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7ad8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7adcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7ae0u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a7ae4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a7ae8u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7aecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7af0u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x15a7af4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7af8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7afcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7b00u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x14u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)((uint)GIMG(0x15a7b08u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a7b0cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a7b04u)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013746e0 (18 insns) */
uint FUN_013746e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xb4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1482f70u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b3128u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1482f70u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0a28u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01374720 (988 insns) */
uint FUN_01374720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[83];
  double fp[8];
  esp = (uint)&stk[82]; stk[82] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b312cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3130u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b3134u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3138u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b313cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3140u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483250u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3144u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3148u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b314cu)) = (uint)(((uint)GIMG(0x14829e8u)));
  *(uint *)((uint)GIMG(0x16b3150u)) = (uint)(((uint)GIMG(0x1483250u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3154u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3158u)) = (uint)(0x10u);
  *(uint *)((uint)GIMG(0x16b315cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3160u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3164u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3168u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  edi = (uint)(0x2u);
  tmp = (uint)(((uint)GIMG(0x1483244u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b316cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3170u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b3174u)) = (uint)(((uint)GIMG(0x1482920u)));
  *(uint *)((uint)GIMG(0x16b3178u)) = (uint)(((uint)GIMG(0x1483244u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x6u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b317cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3180u)) = (uint)(0x14u);
  *(uint *)((uint)GIMG(0x16b3184u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3188u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b318cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3190u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x13ec0c0u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3194u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3198u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b319cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b31a0u)) = (uint)(((uint)GIMG(0x13ec0c0u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b31a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b31a8u)) = (uint)(0x18u);
  *(uint *)((uint)GIMG(0x16b31acu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b31b0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(1.0);
  esp += 0x38u;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b31b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b31b8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483238u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b31bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b31c0u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b31c4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b31c8u)) = (uint)(((uint)GIMG(0x1483238u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  *(uint *)((uint)GIMG(0x16b31ccu)) = (uint)(eax);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b31d0u)) = (uint)(0x20u);
  *(uint *)((uint)GIMG(0x16b31d4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b31d8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(0.0);
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b31dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b31e0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x148322cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b31e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b31e8u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b31ecu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b31f0u)) = (uint)(((uint)GIMG(0x148322cu)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b31f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b31f8u)) = (uint)(0x1cu);
  *(uint *)((uint)GIMG(0x16b31fcu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3200u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(0.0);
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b3204u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3208u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483220u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b320cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3210u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b3214u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b3218u)) = (uint)(((uint)GIMG(0x1483220u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b321cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3220u)) = (uint)(0x24u);
  *(uint *)((uint)GIMG(0x16b3224u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3228u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(0.0);
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b322cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3230u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483214u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3234u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3238u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b323cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b3240u)) = (uint)(((uint)GIMG(0x1483214u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3244u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3248u)) = (uint)(0x40u);
  *(uint *)((uint)GIMG(0x16b324cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3250u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(1.0);
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b3254u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3258u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483204u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b325cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3260u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b3264u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b3268u)) = (uint)(((uint)GIMG(0x1483204u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  *(uint *)((uint)GIMG(0x16b326cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3270u)) = (uint)(0x44u);
  tmp = (uint)(0x6u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3274u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3278u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b327cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3280u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x14831f8u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3284u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3288u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b328cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b3290u)) = (uint)(((uint)GIMG(0x14831f8u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3294u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3298u)) = (uint)(0x48u);
  *(uint *)((uint)GIMG(0x16b329cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b32a0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(0.0);
  esp += 0x1cu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b32a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b32a8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x14831e8u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b32acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b32b0u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b32b4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b32b8u)) = (uint)(((uint)GIMG(0x14831e8u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b32bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b32c0u)) = (uint)(0x4cu);
  *(uint *)((uint)GIMG(0x16b32c4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b32c8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(0.0);
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b32ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b32d0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x14831dcu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b32d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b32d8u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b32dcu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b32e0u)) = (uint)(((uint)GIMG(0x14831dcu)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x3u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b32e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b32e8u)) = (uint)(0x50u);
  *(uint *)((uint)GIMG(0x16b32ecu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x16b1020u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b32f0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b32f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b32f8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x14831d0u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b32fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3300u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b3304u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b3308u)) = (uint)(((uint)GIMG(0x14831d0u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b330cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3310u)) = (uint)(0x54u);
  *(uint *)((uint)GIMG(0x16b3314u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  *(uint *)((uint)GIMG(0x16b3318u)) = (uint)(eax);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb95cu)));
  esp += 0x1cu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b331cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3320u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x14831bcu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3324u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3328u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b332cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b3330u)) = (uint)(((uint)GIMG(0x14831bcu)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3334u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3338u)) = (uint)(0x58u);
  *(uint *)((uint)GIMG(0x16b333cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3340u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(0.0);
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b3344u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3348u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x14831b4u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b334cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3350u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b3354u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b3358u)) = (uint)(((uint)GIMG(0x14831b4u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b335cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3360u)) = (uint)(0x5cu);
  *(uint *)((uint)GIMG(0x16b3364u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3368u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x3u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b336cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3370u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x14831a4u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3374u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3378u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b337cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b3380u)) = (uint)(((uint)GIMG(0x14831a4u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3384u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3388u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b338cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3390u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x1473c68u)));
  esp += 0x1cu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b3394u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3398u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483190u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b339cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b33a0u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b33a4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b33a8u)) = (uint)(((uint)GIMG(0x1483190u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b33acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b33b0u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b33b4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b33b8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  *(uint *)((uint)GIMG(0x16b33bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b33c0u)) = (uint)(esi);
  fp[0] = (double)(0.0);
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483178u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b33c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b33c8u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b33ccu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b33d0u)) = (uint)(((uint)GIMG(0x1483178u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b33d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b33d8u)) = (uint)(0xcu);
  *(uint *)((uint)GIMG(0x16b33dcu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b33e0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(0.0);
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b33e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b33e8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483164u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b33ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b33f0u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b33f4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b33f8u)) = (uint)(((uint)GIMG(0x1483164u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x3u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b33fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3400u)) = (uint)(0x60u);
  *(uint *)((uint)GIMG(0x16b3404u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x16ad4b0u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3408u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b340cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3410u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483154u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3414u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3418u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b341cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b3420u)) = (uint)(((uint)GIMG(0x1483154u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x3u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3424u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3428u)) = (uint)(0x64u);
  *(uint *)((uint)GIMG(0x16b342cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x16ad4b0u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3430u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3434u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3438u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x148314cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b343cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3440u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b3444u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b3448u)) = (uint)(((uint)GIMG(0x148314cu)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b344cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3450u)) = (uint)(0x68u);
  *(uint *)((uint)GIMG(0x16b3454u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3458u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x3u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b345cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3460u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  *(uint *)((uint)GIMG(0x16b3464u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3468u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b346cu)) = (uint)(((uint)GIMG(0x14828a0u)));
  tmp = (uint)(((uint)GIMG(0x1483140u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3470u)) = (uint)(((uint)GIMG(0x1483140u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3474u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3478u)) = (uint)(0x6cu);
  *(uint *)((uint)GIMG(0x16b347cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3480u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x40u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3484u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3488u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483130u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b348cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3490u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b3494u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b3498u)) = (uint)(((uint)GIMG(0x1483130u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b349cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b34a0u)) = (uint)(0x70u);
  *(uint *)((uint)GIMG(0x16b34a4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b34a8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b34acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b34b0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483120u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b34b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b34b8u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b34bcu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b34c0u)) = (uint)(((uint)GIMG(0x1483120u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b34c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b34c8u)) = (uint)(0x74u);
  *(uint *)((uint)GIMG(0x16b34ccu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b34d0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(0.0);
  esp += 0x1cu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b34d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b34d8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483110u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b34dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b34e0u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b34e4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b34e8u)) = (uint)(((uint)GIMG(0x1483110u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x3u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b34ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b34f0u)) = (uint)(0x78u);
  *(uint *)((uint)GIMG(0x16b34f4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x16b1020u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b34f8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b34fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3500u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483104u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3504u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3508u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b350cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b3510u)) = (uint)(((uint)GIMG(0x1483104u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  *(uint *)((uint)GIMG(0x16b3514u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3518u)) = (uint)(0x7cu);
  *(uint *)((uint)GIMG(0x16b351cu)) = (uint)(esi);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3520u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x1486108u)));
  esp += 0x1cu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b3524u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3528u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x14830f4u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b352cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3530u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b3534u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b3538u)) = (uint)(((uint)GIMG(0x14830f4u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b353cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3540u)) = (uint)(0x80u);
  *(uint *)((uint)GIMG(0x16b3544u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3548u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(0.0);
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b354cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3550u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x14830e8u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3554u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3558u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b355cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b3560u)) = (uint)(((uint)GIMG(0x14830e8u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3564u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3568u)) = (uint)(0x84u);
  *(uint *)((uint)GIMG(0x16b356cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3570u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13f0620u)));
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b3574u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3578u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x14830d8u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b357cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3580u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b3584u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b3588u)) = (uint)(((uint)GIMG(0x14830d8u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b358cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3590u)) = (uint)(0x88u);
  *(uint *)((uint)GIMG(0x16b3594u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3598u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(0.0);
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b359cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b35a0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x14830c8u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b35a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b35a8u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b35acu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b35b0u)) = (uint)(((uint)GIMG(0x14830c8u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  *(uint *)((uint)GIMG(0x16b35b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b35b8u)) = (uint)(0x8cu);
  *(uint *)((uint)GIMG(0x16b35bcu)) = (uint)(esi);
  tmp = (uint)(0x6u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b35c0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b35c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b35c8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x14830bcu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b35ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b35d0u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b35d4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b35d8u)) = (uint)(((uint)GIMG(0x14830bcu)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x6u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b35dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b35e0u)) = (uint)(0x8du);
  *(uint *)((uint)GIMG(0x16b35e4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b35e8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b35ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b35f0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x14830acu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b35f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b35f8u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b35fcu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b3600u)) = (uint)(((uint)GIMG(0x14830acu)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x6u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3604u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3608u)) = (uint)(0x8eu);
  *(uint *)((uint)GIMG(0x16b360cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3610u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3614u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3618u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x14830a0u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b361cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3620u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b3624u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b3628u)) = (uint)(((uint)GIMG(0x14830a0u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x6u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b362cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3630u)) = (uint)(0x91u);
  *(uint *)((uint)GIMG(0x16b3634u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3638u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x40u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b363cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3640u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483090u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3644u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3648u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b364cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b3650u)) = (uint)(((uint)GIMG(0x1483090u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x6u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3654u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3658u)) = (uint)(0x8fu);
  *(uint *)((uint)GIMG(0x16b365cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3660u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3664u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3668u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483084u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b366cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3670u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b3674u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b3678u)) = (uint)(((uint)GIMG(0x1483084u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x6u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b367cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3680u)) = (uint)(0x90u);
  *(uint *)((uint)GIMG(0x16b3684u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3688u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b368cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3690u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483078u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3694u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3698u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b369cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b36a0u)) = (uint)(((uint)GIMG(0x1483078u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x6u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b36a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b36a8u)) = (uint)(0x92u);
  *(uint *)((uint)GIMG(0x16b36acu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b36b0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b36b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b36b8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483068u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b36bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b36c0u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b36c4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b36c8u)) = (uint)(((uint)GIMG(0x1483068u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b36ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b36d0u)) = (uint)(0xa4u);
  *(uint *)((uint)GIMG(0x16b36d4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b36d8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(0.0);
  esp += 0x40u;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b36dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b36e0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483054u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b36e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b36e8u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b36ecu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b36f0u)) = (uint)(((uint)GIMG(0x1483054u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b36f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b36f8u)) = (uint)(0xa8u);
  *(uint *)((uint)GIMG(0x16b36fcu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3700u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b3704u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3708u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  *(uint *)((uint)GIMG(0x16b370cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3710u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b3714u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b3718u)) = (uint)(((uint)GIMG(0x148303cu)));
  tmp = (uint)(((uint)GIMG(0x148303cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b371cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3720u)) = (uint)(0xacu);
  *(uint *)((uint)GIMG(0x16b3724u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3728u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b372cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3730u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483028u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3734u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3738u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b373cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b3740u)) = (uint)(((uint)GIMG(0x1483028u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3744u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3748u)) = (uint)(0xb0u);
  *(uint *)((uint)GIMG(0x16b374cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3750u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(0.0);
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b3754u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3758u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x148301cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b375cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3760u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b3764u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b3768u)) = (uint)(((uint)GIMG(0x148301cu)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b376cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3770u)) = (uint)(0x94u);
  *(uint *)((uint)GIMG(0x16b3774u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3778u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(0.0);
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b377cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3780u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483010u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3784u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3788u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b378cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b3790u)) = (uint)(((uint)GIMG(0x1483010u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3794u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3798u)) = (uint)(0x98u);
  *(uint *)((uint)GIMG(0x16b379cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b37a0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(0.0);
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b37a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b37a8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  *(uint *)((uint)GIMG(0x16b37acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b37b0u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b37b4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b37b8u)) = (uint)(((uint)GIMG(0x1483004u)));
  tmp = (uint)(((uint)GIMG(0x1483004u))); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b37bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b37c0u)) = (uint)(0x9cu);
  *(uint *)((uint)GIMG(0x16b37c4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b37c8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b37ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b37d0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1482ff4u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b37d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b37d8u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b37dcu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b37e0u)) = (uint)(((uint)GIMG(0x1482ff4u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b37e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b37e8u)) = (uint)(0xa0u);
  *(uint *)((uint)GIMG(0x16b37ecu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b37f0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x1473c68u)));
  esp += 0x1cu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b37f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b37f8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1482fdcu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b37fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3800u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b3804u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b3808u)) = (uint)(((uint)GIMG(0x1482fdcu)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b380cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3810u)) = (uint)(0x28u);
  *(uint *)((uint)GIMG(0x16b3814u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3818u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(0.0);
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b381cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3820u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1482fc4u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3824u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3828u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b382cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b3830u)) = (uint)(((uint)GIMG(0x1482fc4u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3834u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3838u)) = (uint)(0x2cu);
  *(uint *)((uint)GIMG(0x16b383cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3840u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(0.0);
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b3844u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3848u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1482facu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b384cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3850u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b3854u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b3858u)) = (uint)(((uint)GIMG(0x1482facu)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  *(uint *)((uint)GIMG(0x16b385cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3860u)) = (uint)(0x30u);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3864u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3868u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(0.0);
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b386cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3870u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1482f94u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3874u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3878u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b387cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b3880u)) = (uint)(((uint)GIMG(0x1482f94u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3884u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3888u)) = (uint)(0x34u);
  *(uint *)((uint)GIMG(0x16b388cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3890u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(0.0);
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b3894u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3898u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1482f84u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b389cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b38a0u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b38a4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b38a8u)) = (uint)(((uint)GIMG(0x1482f84u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b38acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b38b0u)) = (uint)(0x38u);
  *(uint *)((uint)GIMG(0x16b38b4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b38b8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(0.0);
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b38bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b38c0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1482f78u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b38c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b38c8u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b38ccu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b38d0u)) = (uint)(((uint)GIMG(0x1482f78u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b38d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b38d8u)) = (uint)(0x3cu);
  *(uint *)((uint)GIMG(0x16b38dcu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b38e0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(0.0);
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b38e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b38e8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b38ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b38f0u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b38f4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b38f8u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  *(uint *)((uint)GIMG(0x16b38fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3900u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b3904u)) = (uint)(esi);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3908u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b390cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3910u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x14u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)((uint)GIMG(0x16b3918u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b391cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b3914u)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* 0x01374de4: not lifted: call to unknown 0xe938b91c  @1374de4 */
uint FUN_01374de4() { ghidra_unimplemented("FUN_01374de4"); return 0u; }

uint LAB_01374de4() { ghidra_unimplemented("LAB_01374de4"); return 0u; }

/* lifted from 0x01375aa0 (18 insns) */
uint FUN_01375aa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xcu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483260u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x15a6680u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483260u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0ee4u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01375ae0 (98 insns) */
uint FUN_01375ae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[83];
  esp = (uint)&stk[82]; stk[82] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14826c4u))); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6684u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6688u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a668cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6690u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0xau); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6694u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6698u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  edi = (uint)(0x2u);
  tmp = (uint)(((uint)GIMG(0x1483278u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a669cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a66a0u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a66a4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a66a8u)) = (uint)(((uint)GIMG(0x1483278u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a66acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a66b0u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x15a66b4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a66b8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a66bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a66c0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1458480u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a66c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a66c8u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a66ccu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a66d0u)) = (uint)(((uint)GIMG(0x1458480u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x6u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a66d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a66d8u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x15a66dcu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a66e0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a66e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a66e8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x148326cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a66ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a66f0u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a66f4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a66f8u)) = (uint)(((uint)GIMG(0x148326cu)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x6u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a66fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6700u)) = (uint)(0x9u);
  *(uint *)((uint)GIMG(0x15a6704u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6708u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a670cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6710u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x40u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6714u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6718u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a671cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6720u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  *(uint *)((uint)GIMG(0x15a6724u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6728u)) = (uint)(0xffffffffu);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a672cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6730u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6734u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6738u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x10u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)((uint)GIMG(0x15a6740u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6744u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a673cu)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01375cb0 (18 insns) */
uint FUN_01375cb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xa4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483280u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b1828u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483280u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b116cu)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01375cf0 (58 insns) */
uint FUN_01375cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  esp = (uint)&stk[77]; stk[77] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0xau); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b182cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1830u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1834u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1838u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b183cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1840u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1844u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1848u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b184cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1850u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1854u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1858u)) = (uint)(0xa0u);
  *(uint *)((uint)GIMG(0x16b185cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1860u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1864u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1868u)) = (uint)(0x1u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b186cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1870u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1874u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1878u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b187cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1880u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b1884u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1888u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b188cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1890u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x30u;
  *(uint *)((uint)GIMG(0x16b1898u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b189cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1894u)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01375df0 (18 insns) */
uint FUN_01375df0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x31cu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1482f68u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x15a5fc8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1482f68u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16ad4b0u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01376810 (18 insns) */
uint FUN_01376810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4cu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483360u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b1580u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483360u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0bb8u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01376850 (217 insns) */
uint FUN_01376850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  double fp[8];
  esp = (uint)&stk[81]; stk[81] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1584u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1588u)) = (uint)(0x14u);
  *(uint *)((uint)GIMG(0x16b158cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1590u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1594u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1598u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b159cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b15a0u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b15a4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b15a8u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b15acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b15b0u)) = (uint)(0x28u);
  *(uint *)((uint)GIMG(0x16b15b4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b15b8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  edi = (uint)(0x2u);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b15bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b15c0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b15c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b15c8u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b15ccu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b15d0u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b15d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b15d8u)) = (uint)(0x24u);
  *(uint *)((uint)GIMG(0x16b15dcu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b15e0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b15e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b15e8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1459000u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b15ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b15f0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b15f4u)) = (uint)(((uint)GIMG(0x1482b20u)));
  *(uint *)((uint)GIMG(0x16b15f8u)) = (uint)(((uint)GIMG(0x1459000u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b15fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1600u)) = (uint)(0x2cu);
  *(uint *)((uint)GIMG(0x16b1604u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1608u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0x38u;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b160cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1610u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483394u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1614u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1618u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b161cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1620u)) = (uint)(((uint)GIMG(0x1483394u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  *(uint *)((uint)GIMG(0x16b1624u)) = (uint)(eax);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1628u)) = (uint)(0x34u);
  *(uint *)((uint)GIMG(0x16b162cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1630u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b1634u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1638u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483388u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b163cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1640u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b1644u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1648u)) = (uint)(((uint)GIMG(0x1483388u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b164cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1650u)) = (uint)(0x30u);
  *(uint *)((uint)GIMG(0x16b1654u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1658u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b165cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1660u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x148337cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1664u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1668u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b166cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1670u)) = (uint)(((uint)GIMG(0x148337cu)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1674u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1678u)) = (uint)(0x38u);
  *(uint *)((uint)GIMG(0x16b167cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1680u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b1684u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1688u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x13f293cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b168cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1690u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b1694u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1698u)) = (uint)(((uint)GIMG(0x13f293cu)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b169cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b16a0u)) = (uint)(0x3cu);
  *(uint *)((uint)GIMG(0x16b16a4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b16a8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b16acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b16b0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483374u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b16b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b16b8u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b16bcu)) = (uint)(((uint)GIMG(0x1482a70u)));
  *(uint *)((uint)GIMG(0x16b16c0u)) = (uint)(((uint)GIMG(0x1483374u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  *(uint *)((uint)GIMG(0x16b16c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b16c8u)) = (uint)(0xcu);
  *(uint *)((uint)GIMG(0x16b16ccu)) = (uint)(esi);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b16d0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(0.0);
  esp += 0x1cu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b16d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b16d8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483368u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b16dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b16e0u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b16e4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b16e8u)) = (uint)(((uint)GIMG(0x1483368u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b16ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b16f0u)) = (uint)(0x10u);
  *(uint *)((uint)GIMG(0x16b16f4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b16f8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(0.0);
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b16fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1700u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1704u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1708u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b170cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1710u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1714u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1718u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b171cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1720u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1724u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1728u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x14u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)((uint)GIMG(0x16b1730u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1734u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b172cu)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01376c80 (18 insns) */
uint FUN_01376c80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4cu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483360u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b2778u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483360u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0ca4u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01376cc0 (180 insns) */
uint FUN_01376cc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  double fp[8];
  esp = (uint)&stk[81]; stk[81] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b277cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2780u)) = (uint)(0x14u);
  *(uint *)((uint)GIMG(0x16b2784u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2788u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b278cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2790u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  edi = (uint)(0x8u);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2794u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2798u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b279cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b27a0u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b27a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b27a8u)) = (uint)(0x28u);
  *(uint *)((uint)GIMG(0x16b27acu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b27b0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x3u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b27b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b27b8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b27bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b27c0u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b27c4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b27c8u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x3u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b27ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b27d0u)) = (uint)(0x20u);
  *(uint *)((uint)GIMG(0x16b27d4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x16b0a80u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b27d8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b27dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b27e0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x14833a0u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b27e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b27e8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b27ecu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b27f0u)) = (uint)(((uint)GIMG(0x14833a0u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  edi = (uint)(0x2u);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b27f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b27f8u)) = (uint)(0x48u);
  *(uint *)((uint)GIMG(0x16b27fcu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2800u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x147105cu)));
  esp += 0x38u;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b2804u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2808u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1459000u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b280cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2810u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b2814u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2818u)) = (uint)(((uint)GIMG(0x1459000u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b281cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2820u)) = (uint)(0x2cu);
  *(uint *)((uint)GIMG(0x16b2824u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2828u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b282cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2830u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483394u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2834u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2838u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b283cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2840u)) = (uint)(((uint)GIMG(0x1483394u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2844u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2848u)) = (uint)(0x34u);
  *(uint *)((uint)GIMG(0x16b284cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2850u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b2854u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2858u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483388u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b285cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2860u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b2864u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2868u)) = (uint)(((uint)GIMG(0x1483388u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b286cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2870u)) = (uint)(0x30u);
  *(uint *)((uint)GIMG(0x16b2874u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2878u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b287cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2880u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x148337cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2884u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2888u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b288cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2890u)) = (uint)(((uint)GIMG(0x148337cu)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2894u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2898u)) = (uint)(0x38u);
  *(uint *)((uint)GIMG(0x16b289cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b28a0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b28a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b28a8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b28acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b28b0u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b28b4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b28b8u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  *(uint *)((uint)GIMG(0x16b28bcu)) = (uint)(eax);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b28c0u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b28c4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b28c8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b28ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b28d0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x14u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)((uint)GIMG(0x16b28d8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b28dcu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b28d4u)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01377030 (18 insns) */
uint FUN_01377030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4cu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483360u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b1198u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483360u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16ad3fcu)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01377070 (218 insns) */
uint FUN_01377070(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  double fp[8];
  esp = (uint)&stk[81]; stk[81] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b119cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b11a0u)) = (uint)(0x14u);
  *(uint *)((uint)GIMG(0x16b11a4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b11a8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b11acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b11b0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  edi = (uint)(0x8u);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b11b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b11b8u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b11bcu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b11c0u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b11c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b11c8u)) = (uint)(0x28u);
  *(uint *)((uint)GIMG(0x16b11ccu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b11d0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b11d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b11d8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b11dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b11e0u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b11e4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b11e8u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x3u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b11ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b11f0u)) = (uint)(0x18u);
  *(uint *)((uint)GIMG(0x16b11f4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x16ad4b0u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b11f8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b11fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1200u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1459000u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1204u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1208u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b120cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1210u)) = (uint)(((uint)GIMG(0x1459000u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  edi = (uint)(0x2u);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1214u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1218u)) = (uint)(0x2cu);
  *(uint *)((uint)GIMG(0x16b121cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1220u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0x38u;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b1224u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1228u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483394u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b122cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1230u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b1234u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1238u)) = (uint)(((uint)GIMG(0x1483394u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b123cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1240u)) = (uint)(0x34u);
  *(uint *)((uint)GIMG(0x16b1244u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1248u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b124cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1250u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483388u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1254u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1258u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b125cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1260u)) = (uint)(((uint)GIMG(0x1483388u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1264u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1268u)) = (uint)(0x30u);
  *(uint *)((uint)GIMG(0x16b126cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1270u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b1274u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1278u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x148337cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b127cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1280u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b1284u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1288u)) = (uint)(((uint)GIMG(0x148337cu)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b128cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1290u)) = (uint)(0x38u);
  *(uint *)((uint)GIMG(0x16b1294u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1298u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b129cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b12a0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x13f293cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b12a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b12a8u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b12acu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b12b0u)) = (uint)(((uint)GIMG(0x13f293cu)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b12b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b12b8u)) = (uint)(0x3cu);
  *(uint *)((uint)GIMG(0x16b12bcu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b12c0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b12c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b12c8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483374u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b12ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b12d0u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b12d4u)) = (uint)(((uint)GIMG(0x1482a70u)));
  *(uint *)((uint)GIMG(0x16b12d8u)) = (uint)(((uint)GIMG(0x1483374u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  *(uint *)((uint)GIMG(0x16b12dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b12e0u)) = (uint)(0xcu);
  *(uint *)((uint)GIMG(0x16b12e4u)) = (uint)(esi);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b12e8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(0.0);
  esp += 0x1cu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b12ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b12f0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483368u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b12f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b12f8u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b12fcu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1300u)) = (uint)(((uint)GIMG(0x1483368u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1304u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1308u)) = (uint)(0x10u);
  *(uint *)((uint)GIMG(0x16b130cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1310u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(0.0);
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b1314u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1318u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b131cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1320u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b1324u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1328u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b132cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1330u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b1334u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1338u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b133cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1340u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x14u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)((uint)GIMG(0x16b1348u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b134cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1344u)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013774a0 (18 insns) */
uint FUN_013774a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4cu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483360u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b2228u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483360u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0d28u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013774e0 (255 insns) */
uint FUN_013774e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[83];
  double fp[8];
  esp = (uint)&stk[82]; stk[82] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b222cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2230u)) = (uint)(0x14u);
  *(uint *)((uint)GIMG(0x16b2234u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2238u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b223cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2240u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  edi = (uint)(0x8u);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2244u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2248u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b224cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2250u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2254u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2258u)) = (uint)(0x28u);
  *(uint *)((uint)GIMG(0x16b225cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2260u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2264u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2268u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b226cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2270u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b2274u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2278u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x3u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b227cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2280u)) = (uint)(0x1cu);
  *(uint *)((uint)GIMG(0x16b2284u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x16ad4b0u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2288u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b228cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2290u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x13f252cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2294u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2298u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b229cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b22a0u)) = (uint)(((uint)GIMG(0x13f252cu)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b22a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b22a8u)) = (uint)(0x40u);
  *(uint *)((uint)GIMG(0x16b22acu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b22b0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b22b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b22b8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x40u;
  edi = (uint)(0x2u);
  tmp = (uint)(((uint)GIMG(0x1459000u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b22bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b22c0u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b22c4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b22c8u)) = (uint)(((uint)GIMG(0x1459000u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  *(uint *)((uint)GIMG(0x16b22ccu)) = (uint)(eax);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b22d0u)) = (uint)(0x2cu);
  *(uint *)((uint)GIMG(0x16b22d4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b22d8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0x8u;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b22dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b22e0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483394u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b22e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b22e8u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b22ecu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b22f0u)) = (uint)(((uint)GIMG(0x1483394u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b22f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b22f8u)) = (uint)(0x34u);
  *(uint *)((uint)GIMG(0x16b22fcu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2300u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b2304u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2308u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483388u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b230cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2310u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b2314u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2318u)) = (uint)(((uint)GIMG(0x1483388u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b231cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2320u)) = (uint)(0x30u);
  *(uint *)((uint)GIMG(0x16b2324u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2328u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b232cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2330u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x148337cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2334u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2338u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b233cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2340u)) = (uint)(((uint)GIMG(0x148337cu)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2344u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2348u)) = (uint)(0x38u);
  *(uint *)((uint)GIMG(0x16b234cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2350u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b2354u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2358u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x13f293cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b235cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2360u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b2364u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2368u)) = (uint)(((uint)GIMG(0x13f293cu)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  *(uint *)((uint)GIMG(0x16b236cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2370u)) = (uint)(0x3cu);
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2374u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2378u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b237cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2380u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483374u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2384u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2388u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b238cu)) = (uint)(((uint)GIMG(0x1482a70u)));
  *(uint *)((uint)GIMG(0x16b2390u)) = (uint)(((uint)GIMG(0x1483374u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2394u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2398u)) = (uint)(0xcu);
  *(uint *)((uint)GIMG(0x16b239cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b23a0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(0.0);
  esp += 0x1cu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b23a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b23a8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483368u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b23acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b23b0u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b23b4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b23b8u)) = (uint)(((uint)GIMG(0x1483368u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b23bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b23c0u)) = (uint)(0x10u);
  *(uint *)((uint)GIMG(0x16b23c4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b23c8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(0.0);
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b23ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b23d0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x145205cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b23d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b23d8u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b23dcu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b23e0u)) = (uint)(((uint)GIMG(0x145205cu)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x6u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b23e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b23e8u)) = (uint)(0x44u);
  *(uint *)((uint)GIMG(0x16b23ecu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b23f0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b23f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b23f8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b23fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2400u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b2404u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2408u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b240cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2410u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b2414u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  *(uint *)((uint)GIMG(0x16b2418u)) = (uint)(eax);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b241cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2420u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x24u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)((uint)GIMG(0x16b2428u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b242cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2424u)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013779d0 (18 insns) */
uint FUN_013779d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x10u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1482640u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x15a77c8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1482640u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0a80u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01377cb0 (18 insns) */
uint FUN_01377cb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xcu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14833c4u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b2e08u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14833c4u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b10a4u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01377cf0 (76 insns) */
uint FUN_01377cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  esp = (uint)&stk[81]; stk[81] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x3u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2e0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2e10u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2e14u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x16b0a80u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2e18u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2e1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2e20u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x14833dcu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2e24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2e28u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2e2cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2e30u)) = (uint)(((uint)GIMG(0x14833dcu)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x6u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2e34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2e38u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b2e3cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2e40u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2e44u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2e48u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x14833d0u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2e4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2e50u)) = (uint)(0x2u);
  *(uint *)((uint)GIMG(0x16b2e54u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2e58u)) = (uint)(((uint)GIMG(0x14833d0u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2e5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2e60u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b2e64u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2e68u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2e6cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2e70u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2e74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2e78u)) = (uint)(0x2u);
  *(uint *)((uint)GIMG(0x16b2e7cu)) = (uint)(((uint)GIMG(0x1482a70u)));
  *(uint *)((uint)GIMG(0x16b2e80u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2e84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2e88u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b2e8cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2e90u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2e94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2e98u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x40u;
  *(uint *)((uint)GIMG(0x16b2ea0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2ea4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2e9cu)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01377e70 (18 insns) */
uint FUN_01377e70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x18u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14833e8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b2098u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14833e8u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0f3cu)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01377ec0 (140 insns) */
uint FUN_01377ec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  double fp[8];
  esp = (uint)&stk[81]; stk[81] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b209cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b20a0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b20a4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b20a8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b20acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b20b0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b20b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b20b8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b20bcu)) = (uint)(((uint)GIMG(0x1482a70u)));
  *(uint *)((uint)GIMG(0x16b20c0u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  *(uint *)((uint)GIMG(0x16b20c4u)) = (uint)(eax);
  eax = (uint)(0x14u);
  tmp = (uint)(0x7u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b20c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b20ccu)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b20d0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b20d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b20d8u)) = (uint)(0x1u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x14833d0u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b20dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b20e0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b20e4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b20e8u)) = (uint)(((uint)GIMG(0x14833d0u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b20ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b20f0u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b20f4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b20f8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b20fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2100u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  edi = (uint)(0x2u);
  tmp = (uint)(((uint)GIMG(0x14587e4u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2104u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2108u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b210cu)) = (uint)(((uint)GIMG(0x1482a70u)));
  *(uint *)((uint)GIMG(0x16b2110u)) = (uint)(((uint)GIMG(0x14587e4u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2114u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2118u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b211cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2120u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x1414a84u)));
  esp += 0x38u;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b2124u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2128u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x14833f8u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b212cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2130u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b2134u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2138u)) = (uint)(((uint)GIMG(0x14833f8u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b213cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2140u)) = (uint)(0xcu);
  *(uint *)((uint)GIMG(0x16b2144u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2148u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(0.0);
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b214cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2150u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1433750u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2154u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2158u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b215cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2160u)) = (uint)(((uint)GIMG(0x1433750u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2164u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2168u)) = (uint)(0x10u);
  *(uint *)((uint)GIMG(0x16b216cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2170u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(1.0);
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b2174u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2178u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b217cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2180u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b2184u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2188u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b218cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2190u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b2194u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2198u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b219cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b21a0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x14u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)((uint)GIMG(0x16b21a8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b21acu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b21a4u)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01378160 (18 insns) */
uint FUN_01378160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x10u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1411e78u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x15a7750u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1411e78u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16ad3d0u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013781a0 (58 insns) */
uint FUN_013781a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  esp = (uint)&stk[77]; stk[77] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1482640u))); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(((uint)GIMG(0x16b10a4u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7754u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7758u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x15a775cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7760u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7764u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7768u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483404u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a776cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7770u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x15a7774u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a7778u)) = (uint)(((uint)GIMG(0x1483404u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(((uint)GIMG(0x16b0f3cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a777cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7780u)) = (uint)(0xcu);
  *(uint *)((uint)GIMG(0x15a7784u)) = (uint)(0x8u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7788u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a778cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7790u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7794u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7798u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x15a779cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a77a0u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a77a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a77a8u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x15a77acu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a77b0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a77b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a77b8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x30u;
  *(uint *)((uint)GIMG(0x15a77c0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a77c4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a77bcu)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013782c0 (18 insns) */
uint FUN_013782c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148340cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b1bc0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148340cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0dacu)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01378300 (58 insns) */
uint FUN_01378300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  esp = (uint)&stk[77]; stk[77] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1bc4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1bc8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1bccu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1bd0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1bd4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1bd8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1bdcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1be0u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b1be4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1be8u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1becu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1bf0u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b1bf4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1bf8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1bfcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1c00u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1c04u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1c08u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1c0cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1c10u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1c14u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1c18u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b1c1cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1c20u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1c24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1c28u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x30u;
  *(uint *)((uint)GIMG(0x16b1c30u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1c34u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1c2cu)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01378400 (18 insns) */
uint FUN_01378400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148340cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b18a0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148340cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16ad5b8u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01378440 (58 insns) */
uint FUN_01378440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  esp = (uint)&stk[77]; stk[77] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b18a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b18a8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b18acu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b18b0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b18b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b18b8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b18bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b18c0u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b18c4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b18c8u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b18ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b18d0u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b18d4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b18d8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b18dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b18e0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b18e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b18e8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b18ecu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b18f0u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b18f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b18f8u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b18fcu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1900u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1904u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1908u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x30u;
  *(uint *)((uint)GIMG(0x16b1910u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1914u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b190cu)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01378550 (18 insns) */
uint FUN_01378550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148340cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b3920u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148340cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0e44u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01378590 (58 insns) */
uint FUN_01378590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  esp = (uint)&stk[77]; stk[77] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3924u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3928u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b392cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3930u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3934u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3938u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b393cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3940u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b3944u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b3948u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b394cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3950u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b3954u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3958u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b395cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3960u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3964u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3968u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b396cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b3970u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3974u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3978u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b397cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3980u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3984u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3988u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x30u;
  *(uint *)((uint)GIMG(0x16b3990u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b3994u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b398cu)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013786a0 (18 insns) */
uint FUN_013786a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148340cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b1990u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148340cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16ad58cu)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013786e0 (58 insns) */
uint FUN_013786e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  esp = (uint)&stk[77]; stk[77] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1994u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1998u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b199cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b19a0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x3u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b19a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b19a8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b19acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b19b0u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b19b4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b19b8u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b19bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b19c0u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b19c4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b19c8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b19ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b19d0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b19d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b19d8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b19dcu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b19e0u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b19e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b19e8u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b19ecu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b19f0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b19f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b19f8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x30u;
  *(uint *)((uint)GIMG(0x16b1a00u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1a04u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b19fcu)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013787f0 (18 insns) */
uint FUN_013787f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148340cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b2f98u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148340cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0f10u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01378830 (58 insns) */
uint FUN_01378830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  esp = (uint)&stk[77]; stk[77] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2f9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2fa0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2fa4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2fa8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2facu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2fb0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2fb4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2fb8u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b2fbcu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2fc0u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2fc4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2fc8u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b2fccu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2fd0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2fd4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2fd8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2fdcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2fe0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2fe4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2fe8u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2fecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2ff0u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b2ff4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2ff8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2ffcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3000u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x30u;
  *(uint *)((uint)GIMG(0x16b3008u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b300cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b3004u)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01378940 (18 insns) */
uint FUN_01378940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148340cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b2700u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148340cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0b04u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01378980 (58 insns) */
uint FUN_01378980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  esp = (uint)&stk[77]; stk[77] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2704u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2708u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b270cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2710u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2714u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2718u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b271cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2720u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b2724u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2728u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b272cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2730u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b2734u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2738u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b273cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2740u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2744u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2748u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b274cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2750u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2754u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2758u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b275cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2760u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2764u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2768u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x30u;
  *(uint *)((uint)GIMG(0x16b2770u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2774u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b276cu)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01378a90 (18 insns) */
uint FUN_01378a90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148340cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b2020u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148340cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0b30u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01378ad0 (58 insns) */
uint FUN_01378ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  esp = (uint)&stk[77]; stk[77] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2024u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2028u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b202cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2030u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x6u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2034u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2038u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b203cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2040u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b2044u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2048u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b204cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2050u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b2054u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2058u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b205cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2060u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2064u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2068u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b206cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2070u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2074u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2078u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b207cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2080u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2084u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2088u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x30u;
  *(uint *)((uint)GIMG(0x16b2090u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2094u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b208cu)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01378be0 (18 insns) */
uint FUN_01378be0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148340cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b1eb8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148340cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16ad560u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01378c20 (58 insns) */
uint FUN_01378c20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  esp = (uint)&stk[77]; stk[77] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1ebcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1ec0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1ec4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1ec8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x7u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1eccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1ed0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1ed4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1ed8u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b1edcu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1ee0u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1ee4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1ee8u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b1eecu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1ef0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1ef4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1ef8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1efcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1f00u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1f04u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1f08u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1f0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1f10u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b1f14u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1f18u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1f1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1f20u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x30u;
  *(uint *)((uint)GIMG(0x16b1f28u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1f2cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1f24u)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01378d30 (18 insns) */
uint FUN_01378d30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148340cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b1738u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148340cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0c78u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01378d70 (58 insns) */
uint FUN_01378d70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  esp = (uint)&stk[77]; stk[77] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b173cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1740u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1744u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1748u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b174cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1750u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1754u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1758u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b175cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1760u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1764u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1768u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b176cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1770u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1774u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1778u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b177cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1780u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1784u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1788u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b178cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1790u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b1794u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1798u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b179cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b17a0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x30u;
  *(uint *)((uint)GIMG(0x16b17a8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b17acu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b17a4u)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01378e80 (18 insns) */
uint FUN_01378e80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148340cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b1fa8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148340cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0e7cu)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01378ec0 (58 insns) */
uint FUN_01378ec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  esp = (uint)&stk[77]; stk[77] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1facu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1fb0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1fb4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1fb8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x9u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1fbcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1fc0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1fc4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1fc8u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b1fccu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1fd0u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1fd4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1fd8u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b1fdcu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1fe0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1fe4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1fe8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1fecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1ff0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1ff4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1ff8u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1ffcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2000u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b2004u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2008u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b200cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2010u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x30u;
  *(uint *)((uint)GIMG(0x16b2018u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b201cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2014u)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01378fe0 (18 insns) */
uint FUN_01378fe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148340cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b1f30u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148340cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0e18u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01379020 (58 insns) */
uint FUN_01379020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  esp = (uint)&stk[77]; stk[77] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1f34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1f38u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1f3cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1f40u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0xau); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1f44u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1f48u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1f4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1f50u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b1f54u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1f58u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1f5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1f60u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b1f64u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1f68u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1f6cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1f70u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1f74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1f78u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1f7cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1f80u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1f84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1f88u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b1f8cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1f90u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1f94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1f98u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x30u;
  *(uint *)((uint)GIMG(0x16b1fa0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1fa4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1f9cu)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01379130 (18 insns) */
uint FUN_01379130(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148340cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b2ea8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148340cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0c10u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01379170 (58 insns) */
uint FUN_01379170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  esp = (uint)&stk[77]; stk[77] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2eacu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2eb0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2eb4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2eb8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0xbu); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2ebcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2ec0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2ec4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2ec8u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b2eccu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2ed0u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2ed4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2ed8u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b2edcu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2ee0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2ee4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2ee8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2eecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2ef0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2ef4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2ef8u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2efcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2f00u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b2f04u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2f08u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2f0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2f10u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x30u;
  *(uint *)((uint)GIMG(0x16b2f18u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2f1cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2f14u)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01379280 (18 insns) */
uint FUN_01379280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148341cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x15a68b0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148341cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16ad3a4u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013792c0 (244 insns) */
uint FUN_013792c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[83];
  esp = (uint)&stk[82]; stk[82] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1435f20u))); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  esi = (uint)(0u);
  fr = 0u;
  edi = (uint)(0x4u);
  tmp = (uint)(((uint)GIMG(0x16b0dacu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a68b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a68b8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a68bcu)) = (uint)(edi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a68c0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a68c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a68c8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x145510cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a68ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a68d0u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a68d4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a68d8u)) = (uint)(((uint)GIMG(0x145510cu)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(((uint)GIMG(0x16ad5b8u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a68dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a68e0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a68e4u)) = (uint)(edi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a68e8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a68ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a68f0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x142ed24u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a68f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a68f8u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a68fcu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6900u)) = (uint)(((uint)GIMG(0x142ed24u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(((uint)GIMG(0x16b0e44u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6904u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6908u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a690cu)) = (uint)(edi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6910u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6914u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6918u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x142ed14u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a691cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6920u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a6924u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6928u)) = (uint)(((uint)GIMG(0x142ed14u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(((uint)GIMG(0x16ad58cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a692cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6930u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6934u)) = (uint)(edi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6938u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a693cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6940u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x40u;
  tmp = (uint)(((uint)GIMG(0x1483454u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6944u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6948u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a694cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6950u)) = (uint)(((uint)GIMG(0x1483454u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  *(uint *)((uint)GIMG(0x15a6954u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6958u)) = (uint)(esi);
  tmp = (uint)(((uint)GIMG(0x16b0f10u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a695cu)) = (uint)(edi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6960u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6964u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6968u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483448u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a696cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6970u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a6974u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6978u)) = (uint)(((uint)GIMG(0x1483448u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(((uint)GIMG(0x16b0b04u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a697cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6980u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6984u)) = (uint)(edi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6988u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a698cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6990u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x145a558u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6994u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6998u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a699cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a69a0u)) = (uint)(((uint)GIMG(0x145a558u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(((uint)GIMG(0x16b0b30u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a69a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a69a8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a69acu)) = (uint)(edi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a69b0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a69b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a69b8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x148314cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a69bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a69c0u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a69c4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a69c8u)) = (uint)(((uint)GIMG(0x148314cu)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(((uint)GIMG(0x16ad560u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a69ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a69d0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a69d4u)) = (uint)(edi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a69d8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a69dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a69e0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x40u;
  tmp = (uint)(((uint)GIMG(0x148343cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a69e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a69e8u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a69ecu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a69f0u)) = (uint)(((uint)GIMG(0x148343cu)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(((uint)GIMG(0x16b0c78u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a69f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a69f8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a69fcu)) = (uint)(edi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6a00u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  *(uint *)((uint)GIMG(0x15a6a04u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6a08u)) = (uint)(esi);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483430u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6a0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6a10u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a6a14u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6a18u)) = (uint)(((uint)GIMG(0x1483430u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(((uint)GIMG(0x16b0e7cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6a1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6a20u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6a24u)) = (uint)(edi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6a28u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6a2cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6a30u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483428u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6a34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6a38u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a6a3cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6a40u)) = (uint)(((uint)GIMG(0x1483428u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(((uint)GIMG(0x16b0e18u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6a44u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6a48u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6a4cu)) = (uint)(edi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6a50u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6a54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6a58u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1482750u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6a5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6a60u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a6a64u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6a68u)) = (uint)(((uint)GIMG(0x1482750u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(((uint)GIMG(0x16b0c10u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6a6cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6a70u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6a74u)) = (uint)(edi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6a78u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6a7cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6a80u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x40u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6a84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6a88u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a6a8cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6a90u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6a94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6a98u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x15a6a9cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6aa0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6aa4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6aa8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x10u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)((uint)GIMG(0x15a6ab0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6ab4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6aacu)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01379780 (18 insns) */
uint FUN_01379780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1cu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483464u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b2430u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483464u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0c4cu)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013797c0 (79 insns) */
uint FUN_013797c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[77];
  double fp[8];
  esp = (uint)&stk[76]; stk[76] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2434u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2438u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b243cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2440u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2444u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2448u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b244cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2450u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b2454u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2458u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  *(uint *)((uint)GIMG(0x16b245cu)) = (uint)(eax);
  eax = (uint)(0x4u);
  tmp = (uint)(0x7u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2460u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2464u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2468u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b246cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2470u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1482f08u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2474u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2478u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b247cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2480u)) = (uint)(((uint)GIMG(0x1482f08u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2484u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2488u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b248cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2490u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(1.0);
  esp += 0x28u;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b2494u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2498u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b249cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b24a0u)) = (uint)(0x2u);
  *(uint *)((uint)GIMG(0x16b24a4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b24a8u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b24acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b24b0u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b24b4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b24b8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b24bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b24c0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x14u;
  *(uint *)((uint)GIMG(0x16b24c8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b24ccu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b24c4u)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01379930 (18 insns) */
uint FUN_01379930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1cu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483464u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b1a08u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483464u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0fb8u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01379970 (137 insns) */
uint FUN_01379970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[83];
  double fp[8];
  esp = (uint)&stk[82]; stk[82] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1a0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1a10u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1a14u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1a18u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1a1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1a20u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  edi = (uint)(0x8u);
  tmp = (uint)(((uint)GIMG(0x1482f08u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1a24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1a28u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b1a2cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1a30u)) = (uint)(((uint)GIMG(0x1482f08u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  *(uint *)((uint)GIMG(0x16b1a38u)) = (uint)(edi);
  edi = (uint)(0x2u);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1a34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1a3cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1a40u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(1.0);
  esp += 0x18u;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b1a44u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1a48u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x14834a0u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1a4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1a50u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b1a54u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1a58u)) = (uint)(((uint)GIMG(0x14834a0u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1a5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1a60u)) = (uint)(0xcu);
  *(uint *)((uint)GIMG(0x16b1a64u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1a68u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1a6cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1a70u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483494u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1a74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1a78u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b1a7cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1a80u)) = (uint)(((uint)GIMG(0x1483494u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1a84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1a88u)) = (uint)(0x10u);
  *(uint *)((uint)GIMG(0x16b1a8cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1a90u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1a94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1a98u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483488u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1a9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1aa0u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b1aa4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1aa8u)) = (uint)(((uint)GIMG(0x1483488u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1aacu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1ab0u)) = (uint)(0x14u);
  *(uint *)((uint)GIMG(0x16b1ab4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1ab8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1abcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1ac0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x148347cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1ac4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1ac8u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b1accu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1ad0u)) = (uint)(((uint)GIMG(0x148347cu)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1ad4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1ad8u)) = (uint)(0x18u);
  *(uint *)((uint)GIMG(0x16b1adcu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1ae0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x40u;
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1ae4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1ae8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1aecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1af0u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x16b1af4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1af8u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1afcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1b00u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b1b04u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1b08u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1b0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1b10u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x14u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)((uint)GIMG(0x16b1b18u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1b1cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1b14u)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01379c00 (18 insns) */
uint FUN_01379c00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14834acu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x15a78e0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14834acu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16ad428u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01379c40 (61 insns) */
uint FUN_01379c40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[79];
  esp = (uint)&stk[78]; stk[78] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145ed20u))); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  edi = (uint)(0x4u);
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(((uint)GIMG(0x16b0c4cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a78e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a78e8u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a78ecu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a78f0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a78f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a78f8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x14834bcu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a78fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7900u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a7904u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a7908u)) = (uint)(((uint)GIMG(0x14834bcu)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(((uint)GIMG(0x16b0fb8u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a790cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7910u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a7914u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7918u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a791cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7920u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7924u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7928u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a792cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a7930u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7934u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7938u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x15a793cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7940u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7944u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7948u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x30u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)((uint)GIMG(0x15a7950u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a7954u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a794cu)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01379d60 (18 insns) */
uint FUN_01379d60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x14u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14834c8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b25e8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14834c8u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0fe8u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01379da0 (76 insns) */
uint FUN_01379da0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  esp = (uint)&stk[81]; stk[81] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b25ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b25f0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b25f4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b25f8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b25fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2600u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2604u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2608u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b260cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2610u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2614u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2618u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b261cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2620u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2624u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2628u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b262cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2630u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2634u)) = (uint)(((uint)GIMG(0x1482b58u)));
  *(uint *)((uint)GIMG(0x16b2638u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x3u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b263cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2640u)) = (uint)(0xcu);
  *(uint *)((uint)GIMG(0x16b2644u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x16ad3a4u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2648u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b264cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2650u)) = (uint)(0x1u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2654u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2658u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b265cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2660u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2664u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2668u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b266cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2670u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2674u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2678u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x40u;
  *(uint *)((uint)GIMG(0x16b2680u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2684u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b267cu)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01379f10 (18 insns) */
uint FUN_01379f10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x14u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14834c8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b1e18u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14834c8u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0cfcu)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01379f80 (76 insns) */
uint FUN_01379f80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  esp = (uint)&stk[81]; stk[81] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1e1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1e20u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1e24u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1e28u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1e2cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1e30u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1e34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1e38u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b1e3cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1e40u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1e44u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1e48u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b1e4cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1e50u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1e54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1e58u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1e5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1e60u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1e64u)) = (uint)(((uint)GIMG(0x1482b58u)));
  *(uint *)((uint)GIMG(0x16b1e68u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x3u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1e6cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1e70u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b1e74u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x16ad3a4u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1e78u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1e7cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1e80u)) = (uint)(0x1u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1e84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1e88u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1e8cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1e90u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1e94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1e98u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b1e9cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1ea0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1ea4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1ea8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x40u;
  *(uint *)((uint)GIMG(0x16b1eb0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1eb4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1eacu)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137a0f0 (18 insns) */
uint FUN_0137a0f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x14u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14834c8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b2d68u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14834c8u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b10d0u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137a130 (76 insns) */
uint FUN_0137a130(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  esp = (uint)&stk[81]; stk[81] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2d6cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2d70u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2d74u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2d78u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2d7cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2d80u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2d84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2d88u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b2d8cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2d90u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2d94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2d98u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b2d9cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2da0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2da4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2da8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2dacu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2db0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2db4u)) = (uint)(((uint)GIMG(0x1482b58u)));
  *(uint *)((uint)GIMG(0x16b2db8u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x3u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2dbcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2dc0u)) = (uint)(0x10u);
  *(uint *)((uint)GIMG(0x16b2dc4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x16ad3a4u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2dc8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2dccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2dd0u)) = (uint)(0x1u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2dd4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2dd8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2ddcu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2de0u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2de4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2de8u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b2decu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2df0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2df4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2df8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x40u;
  *(uint *)((uint)GIMG(0x16b2e00u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2e04u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2dfcu)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137a2a0 (18 insns) */
uint FUN_0137a2a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14834dcu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x15a63d8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14834dcu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b1078u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137a2e0 (79 insns) */
uint FUN_0137a2e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[83];
  esp = (uint)&stk[82]; stk[82] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1482750u))); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  esi = (uint)(0u);
  fr = 0u;
  edi = (uint)(0x4u);
  tmp = (uint)(((uint)GIMG(0x16b0cfcu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a63dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a63e0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a63e4u)) = (uint)(edi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a63e8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a63ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a63f0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x145a50cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a63f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a63f8u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a63fcu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6400u)) = (uint)(((uint)GIMG(0x145a50cu)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(((uint)GIMG(0x16b0fe8u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6404u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6408u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a640cu)) = (uint)(edi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6410u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6414u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6418u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1453700u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a641cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6420u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a6424u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6428u)) = (uint)(((uint)GIMG(0x1453700u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(((uint)GIMG(0x16b10d0u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a642cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6430u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6434u)) = (uint)(edi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6438u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a643cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6440u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6444u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6448u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a644cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6450u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6454u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6458u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x15a645cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6460u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6464u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6468u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x40u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)((uint)GIMG(0x15a6470u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6474u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a646cu)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137a450 (18 insns) */
uint FUN_0137a450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x10u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14834ecu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b17b0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14834ecu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16ad66cu)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137a490 (60 insns) */
uint FUN_0137a490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  double fp[8];
  esp = (uint)&stk[72]; stk[72] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b17b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b17b8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b17bcu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b17c0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x15a5dfcu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b17c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b17c8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b17ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b17d0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b17d4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b17d8u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b17dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b17e0u)) = (uint)(0xcu);
  *(uint *)((uint)GIMG(0x16b17e4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b17e8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(1.0);
  esp += 0x18u;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b17ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b17f0u)) = (uint)(0x1u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b17f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b17f8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b17fcu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1800u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1804u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1808u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b180cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1810u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1814u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1818u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x14u;
  *(uint *)((uint)GIMG(0x16b1820u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1824u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b181cu)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137a5a0 (18 insns) */
uint FUN_0137a5a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483500u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x15a6748u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483500u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b104cu)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137a5e0 (40 insns) */
uint FUN_0137a5e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[74];
  esp = (uint)&stk[73]; stk[73] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13f212cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(((uint)GIMG(0x16ad66cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a674cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6750u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x15a6754u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6758u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a675cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6760u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6764u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6768u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x15a676cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6770u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6774u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6778u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x15a677cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6780u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6784u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6788u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x20u;
  *(uint *)((uint)GIMG(0x15a6790u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6794u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a678cu)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137a6a0 (18 insns) */
uint FUN_0137a6a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1cu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483510u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b1d00u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483510u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0ad8u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137a6e0 (138 insns) */
uint FUN_0137a6e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[77];
  double fp[8];
  esp = (uint)&stk[76]; stk[76] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1d04u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1d08u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b1d0cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1d10u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1d14u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1d18u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1d1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1d20u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b1d24u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1d28u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x7u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1d2cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1d30u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1d34u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1d38u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1d3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1d40u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1d44u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1d48u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1d4cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1d50u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1d54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1d58u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b1d5cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1d60u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0x28u;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b1d64u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1d68u)) = (uint)(0x1u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1d6cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1d70u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1d74u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1d78u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1d7cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1d80u)) = (uint)(0xcu);
  *(uint *)((uint)GIMG(0x16b1d84u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1d88u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b1d8cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1d90u)) = (uint)(0x2u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1d94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1d98u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1d9cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1da0u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  *(uint *)((uint)GIMG(0x16b1da4u)) = (uint)(eax);
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1da8u)) = (uint)(0x10u);
  *(uint *)((uint)GIMG(0x16b1dacu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1db0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b1db4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1db8u)) = (uint)(0x3u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1dbcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1dc0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1dc4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1dc8u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1dccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1dd0u)) = (uint)(0x14u);
  *(uint *)((uint)GIMG(0x16b1dd4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1dd8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b1ddcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1de0u)) = (uint)(0x4u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1de4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1de8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1decu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1df0u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1df4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1df8u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b1dfcu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1e00u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1e04u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1e08u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x14u;
  *(uint *)((uint)GIMG(0x16b1e10u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1e14u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1e0cu)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137a980 (18 insns) */
uint FUN_0137a980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1cu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483510u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b3010u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483510u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16ad5e4u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137a9c0 (138 insns) */
uint FUN_0137a9c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[77];
  double fp[8];
  esp = (uint)&stk[76]; stk[76] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3014u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3018u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b301cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3020u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3024u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3028u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b302cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3030u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b3034u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b3038u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x7u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b303cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3040u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b3044u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3048u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b304cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3050u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3054u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3058u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b305cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b3060u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3064u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3068u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b306cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3070u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0x28u;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b3074u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3078u)) = (uint)(0x1u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b307cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3080u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b3084u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b3088u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b308cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3090u)) = (uint)(0xcu);
  *(uint *)((uint)GIMG(0x16b3094u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3098u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b309cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b30a0u)) = (uint)(0x2u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b30a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b30a8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b30acu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b30b0u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  *(uint *)((uint)GIMG(0x16b30b4u)) = (uint)(eax);
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b30b8u)) = (uint)(0x10u);
  *(uint *)((uint)GIMG(0x16b30bcu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b30c0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b30c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b30c8u)) = (uint)(0x3u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b30ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b30d0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b30d4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b30d8u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b30dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b30e0u)) = (uint)(0x14u);
  *(uint *)((uint)GIMG(0x16b30e4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b30e8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b30ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b30f0u)) = (uint)(0x4u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b30f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b30f8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b30fcu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b3100u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3104u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3108u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b310cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3110u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b3114u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b3118u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x14u;
  *(uint *)((uint)GIMG(0x16b3120u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b3124u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b311cu)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137ac50 (18 insns) */
uint FUN_0137ac50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1cu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483510u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b2b38u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483510u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0b8cu)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137ac90 (138 insns) */
uint FUN_0137ac90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[77];
  double fp[8];
  esp = (uint)&stk[76]; stk[76] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2b3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2b40u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b2b44u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2b48u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2b4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2b50u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2b54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2b58u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b2b5cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2b60u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x7u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2b64u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2b68u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2b6cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2b70u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2b74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2b78u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2b7cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2b80u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2b84u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2b88u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2b8cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2b90u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b2b94u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2b98u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0x28u;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b2b9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2ba0u)) = (uint)(0x1u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2ba4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2ba8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2bacu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2bb0u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2bb4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2bb8u)) = (uint)(0xcu);
  *(uint *)((uint)GIMG(0x16b2bbcu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2bc0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b2bc4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2bc8u)) = (uint)(0x2u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2bccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2bd0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2bd4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2bd8u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  *(uint *)((uint)GIMG(0x16b2bdcu)) = (uint)(eax);
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2be0u)) = (uint)(0x10u);
  *(uint *)((uint)GIMG(0x16b2be4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2be8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b2becu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2bf0u)) = (uint)(0x3u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2bf4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2bf8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2bfcu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2c00u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2c04u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2c08u)) = (uint)(0x14u);
  *(uint *)((uint)GIMG(0x16b2c0cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2c10u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b2c14u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2c18u)) = (uint)(0x4u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2c1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2c20u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2c24u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2c28u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2c2cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2c30u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b2c34u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2c38u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2c3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2c40u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x14u;
  *(uint *)((uint)GIMG(0x16b2c48u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2c4cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2c44u)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137af30 (18 insns) */
uint FUN_0137af30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1cu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483510u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b2a20u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483510u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16ad614u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137af90 (138 insns) */
uint FUN_0137af90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[77];
  double fp[8];
  esp = (uint)&stk[76]; stk[76] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2a24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2a28u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b2a2cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2a30u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x3u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2a34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2a38u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2a3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2a40u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b2a44u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2a48u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x7u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2a4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2a50u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2a54u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2a58u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2a5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2a60u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2a64u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2a68u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2a6cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2a70u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2a74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2a78u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b2a7cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2a80u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0x28u;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b2a84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2a88u)) = (uint)(0x1u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2a8cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2a90u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2a94u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2a98u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2a9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2aa0u)) = (uint)(0xcu);
  *(uint *)((uint)GIMG(0x16b2aa4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2aa8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b2aacu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2ab0u)) = (uint)(0x2u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2ab4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2ab8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2abcu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2ac0u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  *(uint *)((uint)GIMG(0x16b2ac4u)) = (uint)(eax);
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2ac8u)) = (uint)(0x10u);
  *(uint *)((uint)GIMG(0x16b2accu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2ad0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b2ad4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2ad8u)) = (uint)(0x3u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2adcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2ae0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2ae4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2ae8u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2aecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2af0u)) = (uint)(0x14u);
  *(uint *)((uint)GIMG(0x16b2af4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2af8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b2afcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2b00u)) = (uint)(0x4u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2b04u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2b08u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2b0cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2b10u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2b14u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2b18u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b2b1cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2b20u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2b24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2b28u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x14u;
  *(uint *)((uint)GIMG(0x16b2b30u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2b34u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2b2cu)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137b230 (18 insns) */
uint FUN_0137b230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1cu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483510u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b24d0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483510u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16ad484u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137b270 (138 insns) */
uint FUN_0137b270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[77];
  double fp[8];
  esp = (uint)&stk[76]; stk[76] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b24d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b24d8u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b24dcu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b24e0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b24e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b24e8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b24ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b24f0u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b24f4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b24f8u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x7u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b24fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2500u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2504u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2508u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b250cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2510u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2514u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2518u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b251cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2520u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2524u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2528u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b252cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2530u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0x28u;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b2534u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2538u)) = (uint)(0x1u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b253cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2540u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2544u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2548u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b254cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2550u)) = (uint)(0xcu);
  *(uint *)((uint)GIMG(0x16b2554u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2558u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b255cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2560u)) = (uint)(0x2u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2564u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2568u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b256cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2570u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  *(uint *)((uint)GIMG(0x16b2574u)) = (uint)(eax);
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2578u)) = (uint)(0x10u);
  *(uint *)((uint)GIMG(0x16b257cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2580u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b2584u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2588u)) = (uint)(0x3u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b258cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2590u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2594u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2598u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b259cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b25a0u)) = (uint)(0x14u);
  *(uint *)((uint)GIMG(0x16b25a4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b25a8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b25acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b25b0u)) = (uint)(0x4u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b25b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b25b8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b25bcu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b25c0u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b25c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b25c8u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b25ccu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b25d0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b25d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b25d8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x14u;
  *(uint *)((uint)GIMG(0x16b25e0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b25e4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b25dcu)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137b510 (18 insns) */
uint FUN_0137b510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1cu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483510u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b28e0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483510u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0cd0u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137b550 (156 insns) */
uint FUN_0137b550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[77];
  double fp[8];
  esp = (uint)&stk[76]; stk[76] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b28e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b28e8u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b28ecu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b28f0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b28f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b28f8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b28fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2900u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b2904u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2908u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x7u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b290cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2910u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2914u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2918u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b291cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2920u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2924u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2928u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b292cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2930u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2934u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2938u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b293cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2940u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0x28u;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b2944u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2948u)) = (uint)(0x1u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b294cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2950u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2954u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2958u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b295cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2960u)) = (uint)(0xcu);
  *(uint *)((uint)GIMG(0x16b2964u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2968u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b296cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2970u)) = (uint)(0x2u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2974u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2978u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b297cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2980u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  *(uint *)((uint)GIMG(0x16b2984u)) = (uint)(eax);
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2988u)) = (uint)(0x10u);
  *(uint *)((uint)GIMG(0x16b298cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2990u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b2994u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2998u)) = (uint)(0x3u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b299cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b29a0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b29a4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b29a8u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b29acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b29b0u)) = (uint)(0x14u);
  *(uint *)((uint)GIMG(0x16b29b4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b29b8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp += 0xcu;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x16b29bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b29c0u)) = (uint)(0x4u);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483520u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b29c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b29c8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b29ccu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b29d0u)) = (uint)(((uint)GIMG(0x1483520u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b29d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b29d8u)) = (uint)(0x18u);
  *(uint *)((uint)GIMG(0x16b29dcu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b29e0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b29e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b29e8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b29ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b29f0u)) = (uint)(0x2u);
  *(uint *)((uint)GIMG(0x16b29f4u)) = (uint)(((uint)GIMG(0x1482a70u)));
  *(uint *)((uint)GIMG(0x16b29f8u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b29fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2a00u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b2a04u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2a08u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2a0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2a10u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x24u;
  *(uint *)((uint)GIMG(0x16b2a18u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2a1cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2a14u)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137b850 (18 insns) */
uint FUN_0137b850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14577d0u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x15a6798u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14577d0u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0d80u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137b890 (134 insns) */
uint FUN_0137b890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[83];
  esp = (uint)&stk[82]; stk[82] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1411e0cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  edi = (uint)(0x4u);
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(((uint)GIMG(0x16b0ad8u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a679cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a67a0u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a67a4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a67a8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a67acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a67b0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483558u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a67b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a67b8u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a67bcu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a67c0u)) = (uint)(((uint)GIMG(0x1483558u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(((uint)GIMG(0x16ad5e4u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a67c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a67c8u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a67ccu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a67d0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a67d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a67d8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483550u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a67dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a67e0u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a67e4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a67e8u)) = (uint)(((uint)GIMG(0x1483550u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(((uint)GIMG(0x16b0b8cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a67ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a67f0u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a67f4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a67f8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a67fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6800u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x148353cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6804u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6808u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a680cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6810u)) = (uint)(((uint)GIMG(0x148353cu)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(((uint)GIMG(0x16ad614u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6814u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6818u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a681cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6820u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6824u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6828u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x40u;
  tmp = (uint)(((uint)GIMG(0x145966cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a682cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6830u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a6834u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6838u)) = (uint)(((uint)GIMG(0x145966cu)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  *(uint *)((uint)GIMG(0x15a683cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6840u)) = (uint)(edi);
  tmp = (uint)(((uint)GIMG(0x16ad484u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6844u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6848u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a684cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6850u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x148352cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6854u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6858u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a685cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6860u)) = (uint)(((uint)GIMG(0x148352cu)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(((uint)GIMG(0x16b0cd0u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6864u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6868u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a686cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6870u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6874u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6878u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a687cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6880u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a6884u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a6888u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a688cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a6890u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x15a6894u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a6898u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a689cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a68a0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x30u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)((uint)GIMG(0x15a68a8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a68acu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a68a4u)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137bb20 (18 insns) */
uint FUN_0137bb20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483564u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x15a7b10u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483564u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0be4u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137bb60 (60 insns) */
uint FUN_0137bb60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  double fp[8];
  esp = (uint)&stk[72]; stk[72] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14825fcu))); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7b14u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7b18u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a7b1cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7b20u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0xau); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7b24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7b28u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x148356cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7b2cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7b30u)) = (uint)(0x6u);
  *(uint *)((uint)GIMG(0x15a7b34u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a7b38u)) = (uint)(((uint)GIMG(0x148356cu)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7b3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7b40u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x15a7b44u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7b48u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  fp[0] = (double)(*(float *)((uint)GIMG(0x1473c68u)));
  esp += 0x18u;
  *(float *)(esp) = (float)fp[0];
  *(uint *)((uint)GIMG(0x15a7b4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7b50u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7b54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7b58u)) = (uint)(0x6u);
  *(uint *)((uint)GIMG(0x15a7b5cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a7b60u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7b64u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7b68u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x15a7b6cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7b70u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7b74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7b78u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x14u;
  *(uint *)((uint)GIMG(0x15a7b80u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a7b84u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a7b7cu)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137bc80 (18 insns) */
uint FUN_0137bc80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x114u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148357cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x15a6ab8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x148357cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0b5cu)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137d7e0 (18 insns) */
uint FUN_0137d7e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x28u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483a88u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b1b20u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483a88u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16ad640u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137d820 (76 insns) */
uint FUN_0137d820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  esp = (uint)&stk[81]; stk[81] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1b24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1b28u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b1b2cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1b30u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1b34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1b38u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1b3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1b40u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b1b44u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1b48u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x3u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1b4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1b50u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b1b54u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x16ad454u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1b58u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1b5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1b60u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x13eed28u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1b64u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1b68u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1b6cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1b70u)) = (uint)(((uint)GIMG(0x13eed28u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1b74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1b78u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1b7cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1b80u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1b84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1b88u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1b8cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1b90u)) = (uint)(0x2u);
  *(uint *)((uint)GIMG(0x16b1b94u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1b98u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1b9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1ba0u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b1ba4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1ba8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1bacu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1bb0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x40u;
  *(uint *)((uint)GIMG(0x16b1bb8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1bbcu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1bb4u)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* 0x0137d8fe: not lifted: code label inside a function (uses caller flags) */
uint FUN_0137d8fe() { ghidra_unimplemented("FUN_0137d8fe"); return 0u; }

uint LAB_0137d8fe() { ghidra_unimplemented("LAB_0137d8fe"); return 0u; }

/* lifted from 0x0137d990 (18 insns) */
uint FUN_0137d990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x28u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483a88u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b1350u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483a88u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16ad4dcu)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137d9d0 (114 insns) */
uint FUN_0137d9d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  esp = (uint)&stk[81]; stk[81] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1354u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1358u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b135cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1360u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1364u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1368u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b136cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1370u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b1374u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1378u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  *(uint *)((uint)GIMG(0x16b137cu)) = (uint)(eax);
  eax = (uint)(0x10u);
  tmp = (uint)(0x7u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1380u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1384u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1388u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b138cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1390u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x13eed28u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1394u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1398u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b139cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b13a0u)) = (uint)(((uint)GIMG(0x13eed28u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b13a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b13a8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b13acu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b13b0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b13b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b13b8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x1483aa4u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b13bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b13c0u)) = (uint)(0x2u);
  *(uint *)((uint)GIMG(0x16b13c4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b13c8u)) = (uint)(((uint)GIMG(0x1483aa4u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b13ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b13d0u)) = (uint)(0x14u);
  *(uint *)((uint)GIMG(0x16b13d4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b13d8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b13dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b13e0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x40u;
  tmp = (uint)(((uint)GIMG(0x1483a98u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b13e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b13e8u)) = (uint)(0x2u);
  *(uint *)((uint)GIMG(0x16b13ecu)) = (uint)(((uint)GIMG(0x1482a70u)));
  *(uint *)((uint)GIMG(0x16b13f0u)) = (uint)(((uint)GIMG(0x1483a98u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  *(uint *)((uint)GIMG(0x16b13f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b13f8u)) = (uint)(0x18u);
  *(uint *)((uint)GIMG(0x16b13fcu)) = (uint)(esi);
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1400u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1404u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1408u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b140cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1410u)) = (uint)(0x2u);
  *(uint *)((uint)GIMG(0x16b1414u)) = (uint)(((uint)GIMG(0x1482a70u)));
  *(uint *)((uint)GIMG(0x16b1418u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b141cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1420u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b1424u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1428u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b142cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1430u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x20u;
  *(uint *)((uint)GIMG(0x16b1438u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b143cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1434u)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137dc10 (18 insns) */
uint FUN_0137dc10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x28u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483a88u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b1c38u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483a88u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16ad534u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137dc50 (96 insns) */
uint FUN_0137dc50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  esp = (uint)&stk[81]; stk[81] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1c3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1c40u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b1c44u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1c48u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1c4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1c50u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1c54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1c58u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b1c5cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1c60u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  *(uint *)((uint)GIMG(0x16b1c64u)) = (uint)(eax);
  eax = (uint)(0x10u);
  tmp = (uint)(0x7u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1c68u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1c6cu)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1c70u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1c74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1c78u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x13eed28u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1c7cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1c80u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1c84u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1c88u)) = (uint)(((uint)GIMG(0x13eed28u)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1c8cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1c90u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1c94u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1c98u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1c9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1ca0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x13f212cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1ca4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1ca8u)) = (uint)(0x2u);
  *(uint *)((uint)GIMG(0x16b1cacu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1cb0u)) = (uint)(((uint)GIMG(0x13f212cu)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1cb4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1cb8u)) = (uint)(0x1cu);
  *(uint *)((uint)GIMG(0x16b1cbcu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1cc0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x15a5dfcu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1cc4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1cc8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x40u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1cccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1cd0u)) = (uint)(0x2u);
  *(uint *)((uint)GIMG(0x16b1cd4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1cd8u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  *(uint *)((uint)GIMG(0x16b1cdcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1ce0u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b1ce4u)) = (uint)(esi);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1ce8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1cecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1cf0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x10u;
  *(uint *)((uint)GIMG(0x16b1cf8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1cfcu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1cf4u)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137de20 (18 insns) */
uint FUN_0137de20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x28u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483a88u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b2688u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483a88u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0aacu)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137de60 (59 insns) */
uint FUN_0137de60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  esp = (uint)&stk[77]; stk[77] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b268cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2690u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b2694u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2698u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x3u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b269cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b26a0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b26a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b26a8u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b26acu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b26b0u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  *(uint *)((uint)GIMG(0x16b26b4u)) = (uint)(eax);
  eax = (uint)(0x10u);
  tmp = (uint)(0x7u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b26b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b26bcu)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b26c0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b26c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b26c8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b26ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b26d0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b26d4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b26d8u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b26dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b26e0u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b26e4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b26e8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b26ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b26f0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x30u;
  *(uint *)((uint)GIMG(0x16b26f8u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b26fcu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b26f4u)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137df70 (18 insns) */
uint FUN_0137df70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x28u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483a88u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b1918u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483a88u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16ad508u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137dfb0 (58 insns) */
uint FUN_0137dfb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  esp = (uint)&stk[77]; stk[77] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b191cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1920u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b1924u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1928u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b192cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1930u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1934u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1938u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b193cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1940u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x3u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1944u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1948u)) = (uint)(0xcu);
  *(uint *)((uint)GIMG(0x16b194cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x16ad428u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1950u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1954u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1958u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b195cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1960u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1964u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1968u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b196cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1970u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b1974u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1978u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b197cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1980u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x30u;
  *(uint *)((uint)GIMG(0x16b1988u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b198cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1984u)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137e0c0 (18 insns) */
uint FUN_0137e0c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x28u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483a88u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b1530u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483a88u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b0d54u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137e100 (40 insns) */
uint FUN_0137e100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[74];
  esp = (uint)&stk[73]; stk[73] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1534u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1538u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b153cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1540u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1544u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1548u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b154cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1550u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b1554u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1558u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b155cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1560u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b1564u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b1568u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b156cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b1570u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x20u;
  *(uint *)((uint)GIMG(0x16b1578u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b157cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b1574u)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137e1b0 (18 insns) */
uint FUN_0137e1b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x28u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483a88u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x16b21b0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483a88u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b1140u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137e1f0 (58 insns) */
uint FUN_0137e1f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  esp = (uint)&stk[77]; stk[77] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b21b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b21b8u)) = (uint)(0x4u);
  *(uint *)((uint)GIMG(0x16b21bcu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b21c0u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(0x6u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b21c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b21c8u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x13f212cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b21ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b21d0u)) = (uint)(0x8u);
  *(uint *)((uint)GIMG(0x16b21d4u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b21d8u)) = (uint)(((uint)GIMG(0x13f212cu)));
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b21dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b21e0u)) = (uint)(0x1cu);
  *(uint *)((uint)GIMG(0x16b21e4u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b21e8u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(((uint)GIMG(0x15a5dfcu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b21ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b21f0u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b21f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b21f8u)) = (uint)(0x2u);
  *(uint *)((uint)GIMG(0x16b21fcu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2200u)) = (uint)(esi);
  eax = FUNCI_00e4a9d0(*(uint *)esp); edx = ghidra_edx;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2204u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2208u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x16b220cu)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2210u)) = (uint)(eax);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b2214u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16b2218u)) = (uint)(esi);
  eax = (uint)(FUN_00e4a9c0(*(uint *)esp));
  esp += 0x30u;
  *(uint *)((uint)GIMG(0x16b2220u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b2224u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x16b221cu)) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137e310 (18 insns) */
uint FUN_0137e310(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1cu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14825e8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x15a6478u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14825e8u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16ad454u)));
  eax = SP_cTypeDef_cTypeDef(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137e810 (7 insns) */
uint FUN_0137e810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16b0c3cu)));
  eax = FUNCI_0083c800(ecx); edx = ghidra_edx;
  tmp = (uint)(((uint)FUN_013c7d70)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16b0c3cu)) = (uint)(((uint)GIMG(0x1482df4u)));
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137e830 (2 insns) */
uint FUN_0137e830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16ad698u)));
  eax = FUN_00e4d760(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137e840 (88 insns) */
uint FUN_0137e840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[85];
  esp = (uint)&stk[84]; stk[84] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483b78u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(((uint)GIMG(0x16ad4b0u)));
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(((uint)GIMG(0x1483b6cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a76b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a76b8u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a76bcu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a76c0u)) = (uint)(0x14u);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483b5cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a76c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a76c8u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a76ccu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a76d0u)) = (uint)(0x15u);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483b4cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a76d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a76d8u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a76dcu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a76e0u)) = (uint)(0x16u);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483b3cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a76e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a76e8u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a76ecu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a76f0u)) = (uint)(0x17u);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13ec038u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a76f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a76f8u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a76fcu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a7700u)) = (uint)(0x18u);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0x48u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483b30u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7704u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7708u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a770cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a7710u)) = (uint)(0x19u);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483b24u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7714u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7718u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a771cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a7720u)) = (uint)(0x1au);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483b14u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7724u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7728u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a772cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a7730u)) = (uint)(0x1bu);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483b00u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7734u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7738u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a773cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a7740u)) = (uint)(0x1cu);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0x30u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)((uint)GIMG(0x15a774cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a7744u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7748u)) = (uint)(((uint)GIMG(0x16b0be4u)));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137e8e0 (55 insns) [esp_unbalanced] */
uint FUN_0137e8e0(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  esp = (uint)&stk[69]; stk[69] = 0u;
  eax = ghidra_in_eax; ghidra_in_eax = 0u;   /* register of the caller */
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[70] = a0;
  stk[71] = a1;
  stk[72] = a2;
  stk[73] = a3;
  stk[74] = a4;
  stk[75] = a5;
  stk[76] = a6;
  stk[77] = a7;
  stk[78] = a8;
  stk[79] = a9;
  stk[80] = a10;
  stk[81] = a11;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483b3cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a76e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a76e8u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a76ecu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a76f0u)) = (uint)(0x17u);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13ec038u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a76f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a76f8u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a76fcu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a7700u)) = (uint)(0x18u);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0x48u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483b30u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7704u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7708u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a770cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a7710u)) = (uint)(0x19u);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483b24u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7714u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7718u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a771cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a7720u)) = (uint)(0x1au);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483b14u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7724u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7728u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a772cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a7730u)) = (uint)(0x1bu);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1483b00u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15a7734u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7738u)) = (uint)(edi);
  *(uint *)((uint)GIMG(0x15a773cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a7740u)) = (uint)(0x1cu);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0x30u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)((uint)GIMG(0x15a774cu)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x15a7744u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a7748u)) = (uint)(((uint)GIMG(0x16b0be4u)));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_0137e8e0(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11) { return FUN_0137e8e0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11); }

/* lifted from 0x0137ea10 (4 insns) */
uint FUN_0137ea10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16b39b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16b39b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137ea30 (5 insns) */
uint FUN_0137ea30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16b39bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16b39c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16b39c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137ea50 (5 insns) */
uint FUN_0137ea50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a7b98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  *(uint *)((uint)GIMG(0x16b39c8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137ea70 (6 insns) */
uint FUN_0137ea70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a7b98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  *(uint *)((uint)GIMG(0x16b39ccu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137ea90 (7 insns) */
uint FUN_0137ea90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x16b39ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x15a7b88u)));
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x140f334u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x140f32cu)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x16b39d0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137eac0 (6 insns) */
uint FUN_0137eac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x16b39c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x15a7b88u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1483bb8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x16b39d4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137eaf0 (6 insns) */
uint FUN_0137eaf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x16b39c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x15a7b88u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x140f330u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x16b39d8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137eb20 (3 insns) */
uint FUN_0137eb20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a7bb8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16b3dd0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137eba0 (5 insns) */
uint FUN_0137eba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16b3c54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16b3c58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16b3c5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137ebc0 (12 insns) */
uint FUN_0137ebc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16b3c60u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16b3c64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16b3c68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16b3c6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16b3c70u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16b3c74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16b3c78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16b3c7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16b3c80u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137ec20 (5 insns) */
uint FUN_0137ec20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a7c68u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  *(uint *)((uint)GIMG(0x16b3c34u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137ec40 (6 insns) */
uint FUN_0137ec40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a7c68u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  *(uint *)((uint)GIMG(0x16b3c38u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137ec60 (7 insns) */
uint FUN_0137ec60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x16b3c38u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x15a7c24u)));
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x140f334u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x140f32cu)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x16b3c3cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137ec90 (6 insns) */
uint FUN_0137ec90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x16b3c34u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x15a7c24u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1483bb8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x16b3c40u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137ecc0 (6 insns) */
uint FUN_0137ecc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x16b3c34u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x15a7c24u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x140f330u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x16b3c44u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137ecf0 (4 insns) */
uint FUN_0137ecf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7f10)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137ed00 (4 insns) */
uint FUN_0137ed00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7eb0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137ed10 (4 insns) */
uint FUN_0137ed10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c7ee0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137ed20 (7 insns) */
uint FUN_0137ed20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1485b84u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16b3c84u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137ef80 (4 insns) */
uint FUN_0137ef80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15a7d48u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b3da8u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137ef90 (367 insns) */
uint FUN_0137ef90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[84];
  esp = (uint)&stk[83]; stk[83] = 0u;
  esp -= 0x3cu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(0u);
  fr = 0u;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)(((uint)FUN_00692ca0));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1485d28u)));
  *(uint *)(esp + 0x14u) = (uint)(0xabcd0000u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae3430));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ae3450));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693150));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00695080));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ae5720));
  *(uint *)(esp + 0x18u) = (uint)(0x10u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15a7e38u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1485d14u)));
  *(uint *)(esp + 0x14u) = (uint)(0xabcd0001u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  ebp = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  ebx = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x1cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15a7e74u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1485cfcu)));
  *(uint *)(esp + 0x14u) = (uint)(0xabcd0011u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x20u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15a7eb0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1485cecu)));
  *(uint *)(esp + 0x14u) = (uint)(0xabcd0002u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00e5c5d0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00e5c660));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00692fb0));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15a7eecu)));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x18u) = (uint)(0x34u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1485cd4u)));
  *(uint *)(esp + 0x14u) = (uint)(0xabcd0004u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0x68u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15a7f28u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1485cc4u)));
  *(uint *)(esp + 0x14u) = (uint)(0xabcd0005u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0x69u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15a7f64u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1485cb8u)));
  *(uint *)(esp + 0x14u) = (uint)(0x6947316u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x6cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15a7fa0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1485cacu)));
  *(uint *)(esp + 0x14u) = (uint)(0x6947317u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x70u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15a7fdcu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1485ca0u)));
  *(uint *)(esp + 0x14u) = (uint)(0x35875139u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15a8018u)));
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x74u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1485c98u)));
  *(uint *)(esp + 0x14u) = (uint)(0xabcd0009u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x18u) = (uint)(0x78u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15a8054u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1485c8cu)));
  *(uint *)(esp + 0x14u) = (uint)(0xabcd0010u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x7cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15a8090u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1485c80u)));
  *(uint *)(esp + 0x14u) = (uint)(0xabcd0012u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00e5c6e0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00e51250));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x80u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15a80ccu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1485c70u)));
  *(uint *)(esp + 0x14u) = (uint)(0xabcd0013u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0xe0u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15a8108u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1485c60u)));
  *(uint *)(esp + 0x14u) = (uint)(0xabcd0014u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15a8144u)));
  *(uint *)(esp + 0x18u) = (uint)(0xe1u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1485c48u)));
  *(uint *)(esp + 0x14u) = (uint)(0xabcd0015u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x2cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15a8180u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1485c2cu)));
  *(uint *)(esp + 0x14u) = (uint)(0xabcd0016u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x24u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15a81bcu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1485c10u)));
  *(uint *)(esp + 0x14u) = (uint)(0xabcd0017u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x28u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15a81f8u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1485bfcu)));
  *(uint *)(esp + 0x14u) = (uint)(0xabcd0018u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0xe2u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15a8234u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1485bf0u)));
  *(uint *)(esp + 0x14u) = (uint)(0xabcd0019u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0xe4u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15a8270u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1485bdcu)));
  *(uint *)(esp + 0x14u) = (uint)(0xabcd0020u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0xe8u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15a82acu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145fca4u)));
  *(uint *)(esp + 0x14u) = (uint)(0xabcd0021u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x18u) = (uint)(0xcu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15a82e8u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15a8324u)));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1485bc4u)));
  *(uint *)(esp + 0x14u) = (uint)(0xabcd0022u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0xe9u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137f7f0 (4 insns) */
uint FUN_0137f7f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15a7e38u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16b3da9u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0137f800 (3 insns) */
uint FUN_0137f800(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x15a7d0cu))));
  *(uint *)((uint)GIMG(0x15a83acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}
