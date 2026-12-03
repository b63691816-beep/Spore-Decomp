/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x013bbea0 (3 insns) */
uint FUN_013bbea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14a6280u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e5bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bbec0 (6 insns) */
uint FUN_013bbec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e5ddu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013cbe50)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bbee0 (6 insns) */
uint FUN_013bbee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e5dcu)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013cbe60)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bbf00 (3 insns) */
uint FUN_013bbf00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1446ddcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e5f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bbf20 (3 insns) */
uint FUN_013bbf20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14f7278u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e604u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bbf40 (3 insns) */
uint FUN_013bbf40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x145cfe4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e5f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bbf60 (3 insns) */
uint FUN_013bbf60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14f727cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e600u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bbf80 (3 insns) */
uint FUN_013bbf80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14a6280u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e5fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bbfa0 (3 insns) */
uint FUN_013bbfa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1446ddcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e5e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bbfc0 (3 insns) */
uint FUN_013bbfc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14f7278u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e5f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bbfe0 (3 insns) */
uint FUN_013bbfe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x145cfe4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e5e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc000 (3 insns) */
uint FUN_013bc000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14f727cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e5ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc020 (3 insns) */
uint FUN_013bc020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14a6280u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e5e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc040 (6 insns) */
uint FUN_013bc040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e609u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013cbe70)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc060 (6 insns) */
uint FUN_013bc060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e608u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013cbe80)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc080 (3 insns) */
uint FUN_013bc080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1446ddcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e624u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc0a0 (3 insns) */
uint FUN_013bc0a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14f7278u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e630u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc0c0 (3 insns) */
uint FUN_013bc0c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x145cfe4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e620u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc0e0 (3 insns) */
uint FUN_013bc0e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14f727cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e62cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc100 (3 insns) */
uint FUN_013bc100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14a6280u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e628u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc120 (3 insns) */
uint FUN_013bc120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1446ddcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e610u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc140 (3 insns) */
uint FUN_013bc140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14f7278u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e61cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc160 (3 insns) */
uint FUN_013bc160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x145cfe4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e60cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc180 (3 insns) */
uint FUN_013bc180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14f727cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e618u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc1a0 (3 insns) */
uint FUN_013bc1a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14a6280u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e614u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc1c0 (6 insns) */
uint FUN_013bc1c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e635u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013cbe90)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc1e0 (6 insns) */
uint FUN_013bc1e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e634u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013cbea0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc200 (3 insns) */
uint FUN_013bc200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1446ddcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e650u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc220 (3 insns) */
uint FUN_013bc220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14f7278u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e65cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc240 (3 insns) */
uint FUN_013bc240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x145cfe4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e64cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc260 (3 insns) */
uint FUN_013bc260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14f727cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e658u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc280 (3 insns) */
uint FUN_013bc280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14a6280u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e654u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc2a0 (3 insns) */
uint FUN_013bc2a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1446ddcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e63cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc2c0 (3 insns) */
uint FUN_013bc2c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14f7278u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e648u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc2e0 (3 insns) */
uint FUN_013bc2e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x145cfe4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e638u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc300 (3 insns) */
uint FUN_013bc300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14f727cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e644u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc320 (3 insns) */
uint FUN_013bc320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14a6280u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e640u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc340 (6 insns) */
uint FUN_013bc340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e661u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013cbeb0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc360 (6 insns) */
uint FUN_013bc360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e660u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013cbec0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc380 (3 insns) */
uint FUN_013bc380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1446ddcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e67cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc3a0 (3 insns) */
uint FUN_013bc3a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14f7278u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e688u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc3c0 (3 insns) */
uint FUN_013bc3c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x145cfe4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e678u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc3e0 (3 insns) */
uint FUN_013bc3e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14f727cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e684u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc400 (3 insns) */
uint FUN_013bc400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14a6280u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e680u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc420 (3 insns) */
uint FUN_013bc420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1446ddcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e668u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc440 (3 insns) */
uint FUN_013bc440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14f7278u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e674u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc460 (3 insns) */
uint FUN_013bc460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x145cfe4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e664u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc480 (3 insns) */
uint FUN_013bc480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14f727cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e670u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc4a0 (3 insns) */
uint FUN_013bc4a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14a6280u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e66cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc4c0 (6 insns) */
uint FUN_013bc4c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e68du)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013cbed0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc4e0 (6 insns) */
uint FUN_013bc4e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e68cu)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013cbee0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc500 (3 insns) */
uint FUN_013bc500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1446ddcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e6a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc520 (3 insns) */
uint FUN_013bc520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14f7278u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e6b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc540 (3 insns) */
uint FUN_013bc540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x145cfe4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e6a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc560 (3 insns) */
uint FUN_013bc560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14f727cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e6b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc580 (3 insns) */
uint FUN_013bc580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14a6280u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e6acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc5a0 (3 insns) */
uint FUN_013bc5a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1446ddcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e694u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc5c0 (3 insns) */
uint FUN_013bc5c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14f7278u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e6a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc5e0 (3 insns) */
uint FUN_013bc5e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x145cfe4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e690u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc600 (3 insns) */
uint FUN_013bc600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14f727cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e69cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc620 (3 insns) */
uint FUN_013bc620(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14a6280u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e698u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc640 (6 insns) */
uint FUN_013bc640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e6b9u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013cbef0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc660 (6 insns) */
uint FUN_013bc660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e6b8u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013cbf00)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc680 (3 insns) */
uint FUN_013bc680(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1446ddcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e6d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc6a0 (3 insns) */
uint FUN_013bc6a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14f7278u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e6e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc6c0 (3 insns) */
uint FUN_013bc6c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x145cfe4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e6d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc6e0 (3 insns) */
uint FUN_013bc6e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14f727cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e6dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc700 (3 insns) */
uint FUN_013bc700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14a6280u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e6d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc720 (3 insns) */
uint FUN_013bc720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1446ddcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e6c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc740 (3 insns) */
uint FUN_013bc740(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14f7278u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e6ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc760 (3 insns) */
uint FUN_013bc760(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x145cfe4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e6bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc780 (3 insns) */
uint FUN_013bc780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14f727cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e6c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc7a0 (3 insns) */
uint FUN_013bc7a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14a6280u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e6c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc7c0 (6 insns) */
uint FUN_013bc7c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e6e4u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013cbf10)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc7e0 (6 insns) */
uint FUN_013bc7e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x171e6e5u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013cbf20)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc800 (3 insns) */
uint FUN_013bc800(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1446ddcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e700u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc820 (3 insns) */
uint FUN_013bc820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14f7278u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e70cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc840 (3 insns) */
uint FUN_013bc840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x145cfe4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e6fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc860 (3 insns) */
uint FUN_013bc860(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14f727cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e708u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc880 (3 insns) */
uint FUN_013bc880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14a6280u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e704u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc8a0 (3 insns) */
uint FUN_013bc8a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1446ddcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e6ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc8c0 (3 insns) */
uint FUN_013bc8c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14f7278u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e6f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc8e0 (3 insns) */
uint FUN_013bc8e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x145cfe4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e6e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc900 (3 insns) */
uint FUN_013bc900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14f727cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e6f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc920 (3 insns) */
uint FUN_013bc920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14a6280u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x171e6f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc940 (4 insns) */
uint FUN_013bc940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16e429cu))));
  *(uint *)((uint)GIMG(0x15d0b84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16e429cu)) = (uint)(((uint)GIMG(0x15d0b80u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bc960 (13 insns) */
uint FUN_013bc960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[74]; stk[74] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x7u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14f8f60u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x24u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x149d1f0u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x171e714u)));
  eax = hkClass_hkClass(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bd5c0 (12 insns) */
uint FUN_013bd5c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15efeecu))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15efee4u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13bd5e0;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13bd5e0;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13bd5e0: ;
  ghidra_edx = edx; return eax;
}

uint LAB_013bd5c0(void) { return FUN_013bd5c0(); }

/* lifted from 0x013bd680 (12 insns) */
uint FUN_013bd680(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15f03f4u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15f03ecu))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13bd6a0;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13bd6a0;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13bd6a0: ;
  ghidra_edx = edx; return eax;
}

uint LAB_013bd680(void) { return FUN_013bd680(); }

/* lifted from 0x013bd940 (12 insns) */
uint FUN_013bd940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15f291cu))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15f2914u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13bd960;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13bd960;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13bd960: ;
  ghidra_edx = edx; return eax;
}

uint LAB_013bd940(void) { return FUN_013bd940(); }

/* lifted from 0x013bda60 (11 insns) */
uint FUN_013bda60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15f358cu))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15f3584u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13bda7d;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13bda7d;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13bda7d: ;
  ghidra_edx = edx; return eax;
}

uint LAB_013bda60(void) { return FUN_013bda60(); }

/* lifted from 0x013bdc30 (11 insns) */
uint FUN_013bdc30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15f4974u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15f496cu))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13bdc4d;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13bdc4d;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13bdc4d: ;
  ghidra_edx = edx; return eax;
}

uint LAB_013bdc30(void) { return FUN_013bdc30(); }

/* lifted from 0x013beb80 (12 insns) */
uint FUN_013beb80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15ff8d4u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15ff8ccu))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13beba0;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13beba0;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13beba0: ;
  ghidra_edx = edx; return eax;
}

uint LAB_013beb80(void) { return FUN_013beb80(); }

/* lifted from 0x013bed20 (6 insns) */
uint FUN_013bed20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  fr = (*(uchar *)((uint)GIMG(0x16029c0u))) & 0x4u;
  if ((fr == 0u)) goto L_13bed35;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16029b0u)));
  eax = FUNCI_0093db80(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_13bed35: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bfc60 (9 insns) */
uint FUN_013bfc60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1633944u))));
  fr = eax & eax;
  if ((fr == 0u)) goto L_13bfc78;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x1633954u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13bfc78;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13bfc78: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bfc80 (9 insns) */
uint FUN_013bfc80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1633828u))));
  fr = eax & eax;
  if ((fr == 0u)) goto L_13bfc98;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x1633838u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13bfc98;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13bfc98: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bfca0 (9 insns) */
uint FUN_013bfca0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x163370cu))));
  fr = eax & eax;
  if ((fr == 0u)) goto L_13bfcb8;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x163371cu))) & 0xffffffffu;
  if ((fa == fb)) goto L_13bfcb8;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13bfcb8: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bfcc0 (9 insns) */
uint FUN_013bfcc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16335f0u))));
  fr = eax & eax;
  if ((fr == 0u)) goto L_13bfcd8;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x1633600u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13bfcd8;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13bfcd8: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bfce0 (9 insns) */
uint FUN_013bfce0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16334d4u))));
  fr = eax & eax;
  if ((fr == 0u)) goto L_13bfcf8;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x16334e4u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13bfcf8;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13bfcf8: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bfd00 (9 insns) */
uint FUN_013bfd00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16333b8u))));
  fr = eax & eax;
  if ((fr == 0u)) goto L_13bfd18;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x16333c8u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13bfd18;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13bfd18: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bfd20 (9 insns) */
uint FUN_013bfd20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x163329cu))));
  fr = eax & eax;
  if ((fr == 0u)) goto L_13bfd38;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x16332acu))) & 0xffffffffu;
  if ((fa == fb)) goto L_13bfd38;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13bfd38: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bfd40 (9 insns) */
uint FUN_013bfd40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1633180u))));
  fr = eax & eax;
  if ((fr == 0u)) goto L_13bfd58;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x1633190u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13bfd58;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13bfd58: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bfd60 (9 insns) */
uint FUN_013bfd60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1633064u))));
  fr = eax & eax;
  if ((fr == 0u)) goto L_13bfd78;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x1633074u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13bfd78;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13bfd78: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bfd80 (9 insns) */
uint FUN_013bfd80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1632f48u))));
  fr = eax & eax;
  if ((fr == 0u)) goto L_13bfd98;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x1632f58u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13bfd98;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13bfd98: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bfda0 (9 insns) */
uint FUN_013bfda0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1633a60u))));
  fr = eax & eax;
  if ((fr == 0u)) goto L_13bfdb8;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x1633a70u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13bfdb8;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13bfdb8: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013bfff0 (12 insns) */
uint FUN_013bfff0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x1636250u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x1636248u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13c0010;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13c0010;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13c0010: ;
  ghidra_edx = edx; return eax;
}

uint LAB_013bfff0(void) { return FUN_013bfff0(); }

/* lifted from 0x013c0100 (12 insns) */
uint FUN_013c0100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1638280u))));
  fr = eax & eax;
  if ((fr == 0u)) goto L_13c012b;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FreeLibrary(*(uint *)esp));
  esp += 0x4u;
  tmp = (uint)(0x2cu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1638254u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x1638280u)) = (uint)(0x0u);
  eax = (uint)(memset(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
L_13c012b: ;
  ghidra_edx = edx; return eax;
}

uint LAB_013c0100(void) { return FUN_013c0100(); }

/* lifted from 0x013c0510 (29 insns) */
uint FUN_013c0510(uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  stk[68] = a2;
  stk[69] = a3;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x164c078u)));
  *(uint *)((uint)GIMG(0x164c078u)) = (uint)(((uint)GIMG(0x1417694u)));
  eax = FUNCI_00803bd0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x164c0b4u))));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_13c0537;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_13c0537: ;
  ecx = (uint)((*(uint *)((uint)GIMG(0x164c0b0u))));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_13c0548;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_13c0548: ;
  ecx = (uint)((*(uint *)((uint)GIMG(0x164c094u))));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_13c0559;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_13c0559: ;
  ecx = (uint)((*(uint *)((uint)GIMG(0x164c080u))));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_13c056a;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  ghidra_edx = edx; return eax;
L_13c056a: ;
  ghidra_edx = edx; return eax;
}

uint LAB_013c0510(uint a0, uint a1, uint a2, uint a3) { return FUN_013c0510(a0, a1, a2, a3); }

/* lifted from 0x013c0900 (1 insns) */
uint FUN_013c0900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  SPUIShader_Shutdown();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013c0940 (2 insns) */
uint FUN_013c0940(uint a0, uint a1, uint a2, uint a3, uint a4)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  stk[69] = a4;
  ecx = (uint)(((uint)GIMG(0x164f03cu)));
  sym_1TraceHelper(ecx);
  ghidra_edx = edx; return eax;
}

uint LAB_013c0940(uint a0, uint a1, uint a2, uint a3, uint a4) { return FUN_013c0940(a0, a1, a2, a3, a4); }

/* lifted from 0x013c0b80 (2 insns) */
uint FUN_013c0b80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x1651870u)));
  eax = FUNCI_00894890(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

uint LAB_013c0b80(void) { return FUN_013c0b80(); }

/* lifted from 0x013c0da0 (23 insns) */
uint FUNCI_013c0da0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[66]; stk[66] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1668e9cu))));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00935ad0(*(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_13c0dd8;
  eax = (uint)((*(uint *)((uint)GIMG(0x1668e9cu))));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(eax);
  fr = eax & eax;
  if ((fr == 0u)) goto L_13c0dd7;
  eax = (uint)((*(uint *)(eax + 0x10u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_13c0dce;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_13c0dce: ;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_13c0dd7: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
L_13c0dd8: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013c0de0 (23 insns) */
uint FUNCI_013c0de0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[66]; stk[66] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1668ea4u))));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00935ad0(*(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_13c0e18;
  eax = (uint)((*(uint *)((uint)GIMG(0x1668ea4u))));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(eax);
  fr = eax & eax;
  if ((fr == 0u)) goto L_13c0e17;
  eax = (uint)((*(uint *)(eax + 0x10u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_13c0e0e;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_13c0e0e: ;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_13c0e17: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
L_13c0e18: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013c0f50 (1 insns) */
uint FUN_013c0f50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = FUNCI_00935a70(); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013c1060 (23 insns) */
uint FUNCI_013c1060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[66]; stk[66] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x166b0f0u))));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00935ad0(*(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_13c1098;
  eax = (uint)((*(uint *)((uint)GIMG(0x166b0f0u))));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(eax);
  fr = eax & eax;
  if ((fr == 0u)) goto L_13c1097;
  eax = (uint)((*(uint *)(eax + 0x10u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_13c108e;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_13c108e: ;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_13c1097: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
L_13c1098: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013c1110 (10 insns) */
uint FUN_013c1110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x166b170u))));
  fr = eax & eax;
  if ((fr == 0u)) goto L_13c1128;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_13c1128;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_13c1128: ;
  ecx = (uint)(((uint)GIMG(0x166b140u)));
  FUN_00922130(ecx);
  ghidra_edx = edx; return eax;
}

uint LAB_013c1110(void) { return FUN_013c1110(); }

/* lifted from 0x013c1300 (12 insns) */
uint FUN_013c1300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x166b1f0u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x166b1e8u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13c1320;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13c1320;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13c1320: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013c1330 (12 insns) */
uint FUN_013c1330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x166b200u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x166b1f8u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13c1350;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13c1350;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13c1350: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013c17a0 (9 insns) */
uint FUN_013c17a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x166d9bcu))));
  fr = eax & eax;
  if ((fr == 0u)) goto L_13c17b6;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_13c17b6;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13c17b6: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013c17e0 (2 insns) */
uint FUN_013c17e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x166da2cu)));
  FUN_00a10800(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013c17f0 (9 insns) */
uint FUN_013c17f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x166da14u))));
  fr = eax & eax;
  if ((fr == 0u)) goto L_13c1806;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_13c1806;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13c1806: ;
  ghidra_edx = edx; return eax;
}

uint LAB_013c17f0(void) { return FUN_013c17f0(); }

/* lifted from 0x013c1810 (2 insns) */
uint FUN_013c1810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x166da90u)));
  FUN_00a26da0(ecx);
  ghidra_edx = edx; return eax;
}

uint LAB_013c1810(void) { return FUN_013c1810(); }

/* lifted from 0x013c1c00 (2 insns) */
uint FUN_013c1c00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x167a498u)));
  eax = FUNCI_00ae6970(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

uint LAB_013c1c00(void) { return FUN_013c1c00(); }

/* lifted from 0x013c1e60 (2 insns) */
uint FUN_013c1e60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x167bbc8u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013c1ed0 (9 insns) */
uint FUN_013c1ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x167c29cu))));
  fr = eax & eax;
  if ((fr == 0u)) goto L_13c1ee6;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_13c1ee6;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13c1ee6: ;
  ghidra_edx = edx; return eax;
}

uint LAB_013c1ed0(void) { return FUN_013c1ed0(); }

/* lifted from 0x013c2000 (2 insns) */
uint FUN_013c2000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x167c370u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

uint LAB_013c2000(void) { return FUN_013c2000(); }

/* lifted from 0x013c2010 (2 insns) */
uint FUN_013c2010(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x167c384u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

uint LAB_013c2010(void) { return FUN_013c2010(); }

/* lifted from 0x013c2020 (2 insns) */
uint FUN_013c2020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x167c398u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

uint LAB_013c2020(void) { return FUN_013c2020(); }

/* lifted from 0x013c2030 (2 insns) */
uint FUN_013c2030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x167c3acu)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

uint LAB_013c2030(void) { return FUN_013c2030(); }

/* lifted from 0x013c2040 (2 insns) */
uint FUN_013c2040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x167c340u)));
  eax = FUNCI_00ae6970(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

uint LAB_013c2040(void) { return FUN_013c2040(); }

/* lifted from 0x013c2050 (2 insns) */
uint FUN_013c2050(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x167c358u)));
  eax = FUNCI_00ae6970(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

uint LAB_013c2050(void) { return FUN_013c2050(); }

/* lifted from 0x013c20f0 (16 insns) */
uint FUN_013c20f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[66]; stk[66] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x167c324u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x167c320u))));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167c31cu)));
  *(uint *)((uint)GIMG(0x167c30cu)) = (uint)(((uint)GIMG(0x145ed2cu)));
  FUN_00693230(*(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
  fa = (*(uint *)((uint)GIMG(0x167c324u))) & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  *(uint *)((uint)GIMG(0x167c328u)) = (uint)(0x0u);
  if ((fa <= fb)) goto L_13c2133;
  edx = (uint)((*(uint *)((uint)GIMG(0x167c320u))));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_13c2133: ;
  *(uint *)((uint)GIMG(0x167c30cu)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

uint LAB_013c20f0(void) { return FUN_013c20f0(); }

/* lifted from 0x013c2230 (2 insns) */
uint FUN_013c2230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x167e06cu)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

uint LAB_013c2230(void) { return FUN_013c2230(); }

/* lifted from 0x013c2240 (2 insns) */
uint FUN_013c2240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x167e080u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

uint LAB_013c2240(void) { return FUN_013c2240(); }

/* lifted from 0x013c29f0 (11 insns) */
uint FUN_013c29f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x1687104u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x16870fcu))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13c2a0d;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13c2a0d;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13c2a0d: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013c2a10 (2 insns) */
uint FUN_013c2a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x168711cu)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013c2a20 (2 insns) */
uint FUN_013c2a20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x1687130u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013c2a30 (2 insns) */
uint FUN_013c2a30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x1687144u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013c2a40 (2 insns) */
uint FUN_013c2a40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x1687158u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013c2a50 (2 insns) */
uint FUN_013c2a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x168716cu)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013c2a60 (2 insns) */
uint FUN_013c2a60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x1687180u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013c2a70 (2 insns) */
uint FUN_013c2a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x1687194u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013c2a80 (2 insns) */
uint FUN_013c2a80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16871a8u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013c2a90 (2 insns) */
uint FUN_013c2a90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16871bcu)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013c2aa0 (2 insns) */
uint FUN_013c2aa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16871d0u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013c2ab0 (2 insns) */
uint FUN_013c2ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16871e4u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013c2ac0 (2 insns) */
uint FUN_013c2ac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16871f8u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013c2ad0 (2 insns) */
uint FUN_013c2ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x168720cu)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013c2ae0 (2 insns) */
uint FUN_013c2ae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x1687220u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013c2af0 (2 insns) */
uint FUN_013c2af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x1687234u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013c2b00 (2 insns) */
uint FUN_013c2b00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x1687248u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013c2b10 (2 insns) */
uint FUN_013c2b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x168725cu)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013c2b20 (2 insns) */
uint FUN_013c2b20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x1687270u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013c2b30 (2 insns) */
uint FUN_013c2b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x1687284u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013c2b40 (2 insns) */
uint FUN_013c2b40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x1687298u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013c2b50 (2 insns) */
uint FUN_013c2b50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16872acu)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013c2b60 (2 insns) */
uint FUN_013c2b60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16872c0u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013c2e20 (9 insns) */
uint FUN_013c2e20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1688988u))));
  fr = eax & eax;
  if ((fr == 0u)) goto L_13c2e36;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_13c2e36;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13c2e36: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013c2f30 (2 insns) */
uint FUN_013c2f30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x1689e9cu)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

uint LAB_013c2f30(void) { return FUN_013c2f30(); }

/* lifted from 0x013c2f40 (2 insns) */
uint FUN_013c2f40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x1689eb0u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

uint LAB_013c2f40(void) { return FUN_013c2f40(); }

/* lifted from 0x013c2f50 (2 insns) */
uint FUN_013c2f50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x1689e24u)));
  eax = FUNCI_00ae6970(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

uint LAB_013c2f50(void) { return FUN_013c2f50(); }

/* lifted from 0x013c2f60 (12 insns) */
uint FUN_013c2f60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x1689e18u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x1689e10u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13c2f80;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13c2f80;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13c2f80: ;
  ghidra_edx = edx; return eax;
}

uint LAB_013c2f60(void) { return FUN_013c2f60(); }

/* lifted from 0x013c2f90 (12 insns) */
uint FUN_013c2f90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x1689e04u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x1689dfcu))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13c2fb0;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13c2fb0;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13c2fb0: ;
  ghidra_edx = edx; return eax;
}

uint LAB_013c2f90(void) { return FUN_013c2f90(); }

/* lifted from 0x013c3180 (9 insns) */
uint FUN_013c3180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168b64cu))));
  fr = eax & eax;
  if ((fr == 0u)) goto L_13c3196;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_13c3196;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13c3196: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013c31e0 (2 insns) */
uint FUN_013c31e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x168c3b8u)));
  eax = FUNCI_00afbad0(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

uint LAB_013c31e0(void) { return FUN_013c31e0(); }

/* lifted from 0x013c3480 (9 insns) */
uint FUN_013c3480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168d80cu))));
  fr = eax & eax;
  if ((fr == 0u)) goto L_13c3496;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_13c3496;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13c3496: ;
  ghidra_edx = edx; return eax;
}

uint LAB_013c3480(void) { return FUN_013c3480(); }

/* lifted from 0x013c34a0 (7 insns) */
uint FUN_013c34a0(uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  ecx = (uint)((*(uint *)((uint)GIMG(0x168d828u))));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_13c34b1;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  ghidra_edx = edx; return eax;
L_13c34b1: ;
  ghidra_edx = edx; return eax;
}

uint LAB_013c34a0(uint a0, uint a1, uint a2, uint a3) { return FUN_013c34a0(a0, a1, a2, a3); }

/* lifted from 0x013c3590 (9 insns) */
uint FUN_013c3590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168db90u))));
  fr = eax & eax;
  if ((fr == 0u)) goto L_13c35a6;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_13c35a6;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13c35a6: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013c3670 (9 insns) */
uint FUN_013c3670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168dcd4u))));
  fr = eax & eax;
  if ((fr == 0u)) goto L_13c3688;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x168dce4u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13c3688;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13c3688: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013c3880 (9 insns) */
uint FUN_013c3880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168e568u))));
  fr = eax & eax;
  if ((fr == 0u)) goto L_13c3896;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_13c3896;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13c3896: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013c38c0 (9 insns) */
uint FUN_013c38c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168e6d0u))));
  fr = eax & eax;
  if ((fr == 0u)) goto L_13c38d6;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_13c38d6;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13c38d6: ;
  ghidra_edx = edx; return eax;
}

uint LAB_013c38c0(void) { return FUN_013c38c0(); }

/* lifted from 0x013c3900 (17 insns) */
uint FUN_013c3900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168e7ccu))));
  fr = eax & eax;
  if ((fr == 0u)) goto L_13c3918;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_13c3918;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_13c3918: ;
  eax = (uint)((*(uint *)((uint)GIMG(0x168e754u))));
  fr = eax & eax;
  if ((fr == 0u)) goto L_13c392e;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_13c392e;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13c392e: ;
  ghidra_edx = edx; return eax;
}

uint LAB_013c3900(void) { return FUN_013c3900(); }

/* lifted from 0x013c4150 (9 insns) */
uint FUN_013c4150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1693decu))));
  fr = eax & eax;
  if ((fr == 0u)) goto L_13c4166;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_13c4166;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13c4166: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013c42d0 (25 insns) */
uint FUN_013c42d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(0x5fu);
  esi = (uint)(((uint)GIMG(0x1699a0cu)));
L_13c42e0: ;
  ecx = (uint)((*(uint *)(esi - 0xb8u)));
  fa = esi; fb = 0xb8u;
  fr = (fa - fb) & 0xffffffffu;
  esi = (uint)(fr);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_13c42f7;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_13c42f7: ;
  eax = (uint)((*(uint *)(esi - 0x14u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_13c430d;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_13c430d;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_13c430d: ;
  fa = edi; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  if ((!((fr & 0x80000000u) != 0u))) goto L_13c42e0;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_013c42d0(void) { return FUN_013c42d0(); }

/* lifted from 0x013c4400 (9 insns) */
uint FUN_013c4400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1699ac8u))));
  fr = eax & eax;
  if ((fr == 0u)) goto L_13c4416;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_13c4416;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13c4416: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013c4420 (7 insns) */
uint FUN_013c4420(uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  ecx = (uint)((*(uint *)((uint)GIMG(0x1699ae0u))));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_13c4431;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  ghidra_edx = edx; return eax;
L_13c4431: ;
  ghidra_edx = edx; return eax;
}

uint LAB_013c4420(uint a0, uint a1, uint a2, uint a3) { return FUN_013c4420(a0, a1, a2, a3); }

/* lifted from 0x013c44d0 (9 insns) */
uint FUN_013c44d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169a2d8u))));
  fr = eax & eax;
  if ((fr == 0u)) goto L_13c44e8;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x169a2e8u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13c44e8;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13c44e8: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013c4620 (7 insns) */
uint FUN_013c4620(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169b1a8u))));
  fr = eax & eax;
  if ((fr == 0u)) goto L_13c4630;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13c4630: ;
  ghidra_edx = edx; return eax;
}

uint LAB_013c4620(void) { return FUN_013c4620(); }

/* lifted from 0x013c4640 (7 insns) */
uint FUN_013c4640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169b190u))));
  fr = eax & eax;
  if ((fr == 0u)) goto L_13c4650;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13c4650: ;
  ghidra_edx = edx; return eax;
}

uint LAB_013c4640(void) { return FUN_013c4640(); }

/* lifted from 0x013c4880 (12 insns) */
uint FUN_013c4880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x169b3a4u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x169b39cu))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13c48a0;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13c48a0;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13c48a0: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013c48b0 (14 insns) */
uint FUN_013c48b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[66]; stk[66] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169b3b8u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169b3b4u))));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x169b3b0u)));
  FUN_00ce0d40(*(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
  fa = (*(uint *)((uint)GIMG(0x169b3b8u))) & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  *(uint *)((uint)GIMG(0x169b3bcu)) = (uint)(0x0u);
  if ((fa <= fb)) goto L_13c48e7;
  edx = (uint)((*(uint *)((uint)GIMG(0x169b3b4u))));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13c48e7: ;
  ghidra_edx = edx; return eax;
}

uint LAB_013c48b0(void) { return FUN_013c48b0(); }

/* lifted from 0x013c5500 (2 insns) */
uint FUN_013c5500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x169e500u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

uint LAB_013c5500(void) { return FUN_013c5500(); }

/* lifted from 0x013c5510 (2 insns) */
uint FUN_013c5510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x169e514u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

uint LAB_013c5510(void) { return FUN_013c5510(); }

/* lifted from 0x013c5520 (2 insns) */
uint FUN_013c5520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x169e528u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

uint LAB_013c5520(void) { return FUN_013c5520(); }

/* lifted from 0x013c5530 (2 insns) */
uint FUN_013c5530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x169e53cu)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

uint LAB_013c5530(void) { return FUN_013c5530(); }

/* lifted from 0x013c5540 (2 insns) */
uint FUN_013c5540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x169e550u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

uint LAB_013c5540(void) { return FUN_013c5540(); }

/* lifted from 0x013c5550 (2 insns) */
uint FUN_013c5550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x169e564u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

uint LAB_013c5550(void) { return FUN_013c5550(); }

/* lifted from 0x013c5560 (2 insns) */
uint FUN_013c5560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x169e578u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

uint LAB_013c5560(void) { return FUN_013c5560(); }

/* lifted from 0x013c5570 (2 insns) */
uint FUN_013c5570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x169e58cu)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

uint LAB_013c5570(void) { return FUN_013c5570(); }

/* lifted from 0x013c5580 (2 insns) */
uint FUN_013c5580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x169e5a0u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

uint LAB_013c5580(void) { return FUN_013c5580(); }

/* lifted from 0x013c5940 (9 insns) */
uint FUN_013c5940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169fa34u))));
  fr = eax & eax;
  if ((fr == 0u)) goto L_13c5956;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_13c5956;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13c5956: ;
  ghidra_edx = edx; return eax;
}

uint LAB_013c5940(void) { return FUN_013c5940(); }

/* lifted from 0x013c5970 (2 insns) */
uint FUN_013c5970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x169fa48u)));
  eax = FUNCI_00ad92d0(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

uint LAB_013c5970(void) { return FUN_013c5970(); }

/* lifted from 0x013c5ab0 (12 insns) */
uint FUN_013c5ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x16a00c4u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x16a00bcu))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13c5ad0;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13c5ad0;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13c5ad0: ;
  ghidra_edx = edx; return eax;
}

uint LAB_013c5ab0(void) { return FUN_013c5ab0(); }

/* lifted from 0x013c5f50 (9 insns) */
uint FUN_013c5f50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16a0c64u))));
  fr = eax & eax;
  if ((fr == 0u)) goto L_13c5f66;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_13c5f66;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13c5f66: ;
  ghidra_edx = edx; return eax;
}

uint LAB_013c5f50(void) { return FUN_013c5f50(); }

/* lifted from 0x013c6c00 (12 insns) */
uint FUN_013c6c00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x16a16b4u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x16a16acu))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13c6c20;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13c6c20;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13c6c20: ;
  ghidra_edx = edx; return eax;
}

uint LAB_013c6c00(void) { return FUN_013c6c00(); }

/* lifted from 0x013c7000 (12 insns) */
uint FUN_013c7000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x16a1f40u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x16a1f38u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13c7020;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13c7020;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13c7020: ;
  ghidra_edx = edx; return eax;
}

uint LAB_013c7000(void) { return FUN_013c7000(); }

/* lifted from 0x013c75c0 (2 insns) */
uint FUN_013c75c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16ac318u)) = (uint)(((uint)GIMG(0x13fc474u)));
  ghidra_edx = edx; return eax;
}

uint LAB_013c75c0(void) { return FUN_013c75c0(); }

/* lifted from 0x013c75d0 (2 insns) */
uint FUN_013c75d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16ac330u)) = (uint)(((uint)GIMG(0x13fc474u)));
  ghidra_edx = edx; return eax;
}

uint LAB_013c75d0(void) { return FUN_013c75d0(); }

/* lifted from 0x013c7710 (2 insns) */
uint FUN_013c7710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16ac478u)) = (uint)(((uint)GIMG(0x13fc474u)));
  ghidra_edx = edx; return eax;
}

uint LAB_013c7710(void) { return FUN_013c7710(); }

/* lifted from 0x013c7900 (2 insns) */
uint FUN_013c7900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16ac618u)) = (uint)(((uint)GIMG(0x13fc474u)));
  ghidra_edx = edx; return eax;
}

uint LAB_013c7900(void) { return FUN_013c7900(); }

/* lifted from 0x013c7910 (2 insns) */
uint FUN_013c7910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16ac664u)));
  eax = FUNCI_00ad92d0(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

uint LAB_013c7910(void) { return FUN_013c7910(); }

/* lifted from 0x013c7e60 (2 insns) */
uint FUN_013c7e60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16b44d8u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013c8830 (2 insns) */
uint FUN_013c8830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16c7708u)));
  eax = FUNCI_00ae6970(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

uint LAB_013c8830(void) { return FUN_013c8830(); }

/* lifted from 0x013c8a50 (2 insns) */
uint FUN_013c8a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16c77f8u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

uint LAB_013c8a50(void) { return FUN_013c8a50(); }

/* lifted from 0x013c8a60 (2 insns) */
uint FUN_013c8a60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16c780cu)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

uint LAB_013c8a60(void) { return FUN_013c8a60(); }

/* lifted from 0x013c9910 (22 insns) */
uint FUN_013c9910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)((uint)GIMG(0x16c89c4u))));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)((uint)GIMG(0x16c89c8u))));
  fa = esi & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa >= fb)) goto L_13c9937;
L_13c9922: ;
  ecx = (uint)((esi + 0x4u));
  eax = FUNCI_00f280f0(ecx); edx = ghidra_edx;
  fa = esi; fb = 0x44u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa < fb)) goto L_13c9922;
  esi = (uint)((*(uint *)((uint)GIMG(0x16c89c4u))));
L_13c9937: ;
  fr = esi & esi;
  if ((fr == 0u)) goto L_13c994a;
  fa = (*(uint *)(esi - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_13c994a;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_13c994a: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_013c9910(void) { return FUN_013c9910(); }

/* lifted from 0x013c9d50 (9 insns) */
uint FUN_013c9d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16d66acu))));
  fr = eax & eax;
  if ((fr == 0u)) goto L_13c9d66;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_13c9d66;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13c9d66: ;
  ghidra_edx = edx; return eax;
}

uint LAB_013c9d50(void) { return FUN_013c9d50(); }

/* lifted from 0x013c9d70 (9 insns) */
uint FUN_013c9d70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16d66c4u))));
  fr = eax & eax;
  if ((fr == 0u)) goto L_13c9d86;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_13c9d86;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13c9d86: ;
  ghidra_edx = edx; return eax;
}

uint LAB_013c9d70(void) { return FUN_013c9d70(); }

/* lifted from 0x013c9d90 (9 insns) */
uint FUN_013c9d90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16d66d8u))));
  fr = eax & eax;
  if ((fr == 0u)) goto L_13c9da6;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_13c9da6;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13c9da6: ;
  ghidra_edx = edx; return eax;
}

uint LAB_013c9d90(void) { return FUN_013c9d90(); }

/* lifted from 0x013ca240 (7 insns) */
uint FUN_013ca240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dabe4u))));
  fr = eax & eax;
  if ((fr == 0u)) goto L_13ca250;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13ca250: ;
  ghidra_edx = edx; return eax;
}

uint LAB_013ca240(void) { return FUN_013ca240(); }

/* lifted from 0x013ca260 (2 insns) */
uint FUN_013ca260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16dabfcu)));
  eax = FUNCI_00ae6970(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

uint LAB_013ca260(void) { return FUN_013ca260(); }

/* lifted from 0x013ca300 (14 insns) */
uint FUN_013ca300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b62f4u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b62ecu))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13ca328;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13ca328;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b62fcu))) & 0xffffffffu;
  if ((fa == fb)) goto L_13ca328;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13ca328: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013ca330 (14 insns) */
uint FUN_013ca330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b6328u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b6320u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13ca358;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13ca358;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b6330u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13ca358;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13ca358: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013ca360 (14 insns) */
uint FUN_013ca360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b62c0u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b62b8u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13ca388;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13ca388;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b62c8u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13ca388;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13ca388: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013ca390 (2 insns) */
uint FUN_013ca390(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16dc10du)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013ca3a0 (2 insns) */
uint FUN_013ca3a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16dc10eu)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013ca3b0 (14 insns) */
uint FUN_013ca3b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b6540u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b6538u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13ca3d8;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13ca3d8;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b6548u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13ca3d8;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13ca3d8: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013ca3e0 (14 insns) */
uint FUN_013ca3e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b6574u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b656cu))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13ca408;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13ca408;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b657cu))) & 0xffffffffu;
  if ((fa == fb)) goto L_13ca408;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13ca408: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013ca410 (14 insns) */
uint FUN_013ca410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b650cu))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b6504u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13ca438;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13ca438;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b6514u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13ca438;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13ca438: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013ca440 (14 insns) */
uint FUN_013ca440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b692cu))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b6924u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13ca468;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13ca468;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b6934u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13ca468;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13ca468: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013ca470 (14 insns) */
uint FUN_013ca470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b6960u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b6958u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13ca498;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13ca498;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b6968u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13ca498;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13ca498: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013ca4a0 (14 insns) */
uint FUN_013ca4a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b68f8u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b68f0u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13ca4c8;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13ca4c8;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b6900u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13ca4c8;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13ca4c8: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013ca4d0 (14 insns) */
uint FUN_013ca4d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b6cdcu))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b6cd4u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13ca4f8;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13ca4f8;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b6ce4u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13ca4f8;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13ca4f8: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013ca500 (14 insns) */
uint FUN_013ca500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b6d10u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b6d08u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13ca528;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13ca528;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b6d18u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13ca528;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13ca528: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013ca530 (14 insns) */
uint FUN_013ca530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b6ca8u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b6ca0u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13ca558;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13ca558;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b6cb0u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13ca558;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13ca558: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013ca560 (9 insns) */
uint FUN_013ca560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dda14u))));
  fr = eax & eax;
  if ((fr == 0u)) goto L_13ca576;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_13ca576;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13ca576: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013ca580 (9 insns) */
uint FUN_013ca580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dda28u))));
  fr = eax & eax;
  if ((fr == 0u)) goto L_13ca596;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_13ca596;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13ca596: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013ca5a0 (5 insns) */
uint FUN_013ca5a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x15b70a4u))));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x15b7098u)));
  eax = FUNCI_009a9600(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013ca5c0 (5 insns) */
uint FUN_013ca5c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x15b70c0u))));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x15b70b4u)));
  FUN_005d9320(*(uint *)esp);
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013ca5e0 (14 insns) */
uint FUN_013ca5e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b73ccu))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b73c4u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13ca608;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13ca608;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b73d4u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13ca608;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13ca608: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013ca610 (14 insns) */
uint FUN_013ca610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b7400u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b73f8u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13ca638;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13ca638;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b7408u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13ca638;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13ca638: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013ca640 (14 insns) */
uint FUN_013ca640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b7398u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b7390u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13ca668;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13ca668;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b73a0u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13ca668;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13ca668: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013ca670 (20 insns) */
uint FUN_013ca670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[66]; stk[66] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b7478u))));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_13ca681;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_13ca681: ;
  eax = (uint)((*(uint *)((uint)GIMG(0x15b7460u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b745cu))));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x15b7458u)));
  FUN_0068d420(*(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
  fa = (*(uint *)((uint)GIMG(0x15b7460u))) & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  *(uint *)((uint)GIMG(0x15b7464u)) = (uint)(0x0u);
  if ((fa <= fb)) goto L_13ca6b8;
  edx = (uint)((*(uint *)((uint)GIMG(0x15b745cu))));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13ca6b8: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013ca6c0 (9 insns) */
uint FUN_013ca6c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b74a4u))));
  *(uint *)((uint)GIMG(0x15b749cu)) = (uint)(((uint)GIMG(0x149952cu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_13ca6db;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_13ca6db: ;
  *(uint *)((uint)GIMG(0x15b749cu)) = (uint)(((uint)GIMG(0x1416f14u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013ca6f0 (16 insns) */
uint FUN_013ca6f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b7518u))));
  *(uint *)((uint)GIMG(0x15b7510u)) = (uint)(((uint)GIMG(0x1499560u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_13ca726;
  *(uint *)((uint)GIMG(0x15b7518u)) = (uint)(0x0u);
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b7518u))));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_13ca726;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_13ca726: ;
  *(uint *)((uint)GIMG(0x15b7510u)) = (uint)(((uint)GIMG(0x1416f14u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013ca740 (9 insns) */
uint FUN_013ca740(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16decacu))));
  fr = eax & eax;
  if ((fr == 0u)) goto L_13ca756;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_13ca756;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13ca756: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013ca760 (14 insns) */
uint FUN_013ca760(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b7574u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b756cu))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13ca788;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13ca788;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b757cu))) & 0xffffffffu;
  if ((fa == fb)) goto L_13ca788;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13ca788: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013ca790 (14 insns) */
uint FUN_013ca790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b75a8u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b75a0u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13ca7b8;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13ca7b8;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b75b0u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13ca7b8;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13ca7b8: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013ca7c0 (14 insns) */
uint FUN_013ca7c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b7540u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b7538u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13ca7e8;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13ca7e8;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b7548u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13ca7e8;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13ca7e8: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013ca7f0 (30 insns) */
uint FUN_013ca7f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x15b7650u))));
  *(uint *)((uint)GIMG(0x15b7648u)) = (uint)(((uint)GIMG(0x14996c4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_13ca81c;
  ecx = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x15b7650u)) = (uint)(eax);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_13ca81c;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b7650u))));
L_13ca81c: ;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b7654u))));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_13ca83a;
  fa = (*(uint *)(ecx - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_13ca83a;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  eax = (uint)((*(uint *)((uint)GIMG(0x15b7650u))));
  esp += 0x4u;
L_13ca83a: ;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13ca847;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_13ca847: ;
  *(uint *)((uint)GIMG(0x15b7648u)) = (uint)(((uint)GIMG(0x1416f14u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013ca860 (14 insns) */
uint FUN_013ca860(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b76c0u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b76b8u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13ca888;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13ca888;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b76c8u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13ca888;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13ca888: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013ca890 (14 insns) */
uint FUN_013ca890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b76f4u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b76ecu))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13ca8b8;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13ca8b8;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b76fcu))) & 0xffffffffu;
  if ((fa == fb)) goto L_13ca8b8;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13ca8b8: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013ca8c0 (14 insns) */
uint FUN_013ca8c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b768cu))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b7684u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13ca8e8;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13ca8e8;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b7694u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13ca8e8;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13ca8e8: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013ca8f0 (16 insns) */
uint FUN_013ca8f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(((uint)GIMG(0x16df428u)));
  edi = (uint)(0x3u);
L_13ca900: ;
  fa = esi; fb = 0x14u;
  fr = (fa - fb) & 0xffffffffu;
  esi = (uint)(fr);
  fr = (*(uchar *)(esi + 0x10u)) & 0x4u;
  if ((fr == 0u)) goto L_13ca912;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_0093db80(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_13ca912: ;
  fa = edi; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  if ((!((fr & 0x80000000u) != 0u))) goto L_13ca900;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013ca920 (8 insns) */
uint FUN_013ca920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x15b7b2cu)));
  FUN_007c4000(ecx);
  ecx = (uint)(((uint)GIMG(0x15b79b8u)));
  FUN_007c4000(ecx);
  ecx = (uint)(((uint)GIMG(0x15b7844u)));
  FUN_007c4000(ecx);
  *(uint *)((uint)GIMG(0x15b7840u)) = (uint)(((uint)GIMG(0x13eb938u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013ca950 (2 insns) */
uint FUN_013ca950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16df480u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013ca960 (2 insns) */
uint FUN_013ca960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16df481u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013ca970 (14 insns) */
uint FUN_013ca970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b7d58u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b7d50u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13ca998;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13ca998;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b7d60u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13ca998;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13ca998: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013ca9a0 (14 insns) */
uint FUN_013ca9a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b7d8cu))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b7d84u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13ca9c8;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13ca9c8;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b7d94u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13ca9c8;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13ca9c8: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013ca9d0 (14 insns) */
uint FUN_013ca9d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b7d24u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b7d1cu))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13ca9f8;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13ca9f8;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b7d2cu))) & 0xffffffffu;
  if ((fa == fb)) goto L_13ca9f8;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13ca9f8: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013caa00 (2 insns) */
uint FUN_013caa00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16df524u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013caa10 (14 insns) */
uint FUN_013caa10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b80b4u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b80acu))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13caa38;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13caa38;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b80bcu))) & 0xffffffffu;
  if ((fa == fb)) goto L_13caa38;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13caa38: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013caa40 (14 insns) */
uint FUN_013caa40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b80e8u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b80e0u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13caa68;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13caa68;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b80f0u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13caa68;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13caa68: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013caa70 (14 insns) */
uint FUN_013caa70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b8080u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b8078u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13caa98;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13caa98;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b8088u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13caa98;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13caa98: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013caaa0 (2 insns) */
uint FUN_013caaa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x15b8450u)));
  eax = FUNCI_01040950(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013caab0 (25 insns) */
uint FUN_013caab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[69]; stk[69] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x15b8508u))));
  fr = eax & eax;
  if ((fr == 0u)) goto L_13caac8;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_13caac8;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_13caac8: ;
  eax = (uint)((*(uint *)((uint)GIMG(0x15b84f4u))));
  fr = eax & eax;
  if ((fr == 0u)) goto L_13cab00;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b8504u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x15b8500u))));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b84fcu))));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)((uint)GIMG(0x15b84f8u))));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15b84f4u)) = (uint)(0x0u);
  eax = (uint)(FUN_00571db0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  esp += 0x14u;
L_13cab00: ;
  *(uint *)((uint)GIMG(0x15b84f0u)) = (uint)(((uint)GIMG(0x13eb394u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cab10 (2 insns) */
uint FUN_013cab10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16e0688u)));
  FUN_00a16a20(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cab20 (2 insns) */
uint FUN_013cab20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16e0cd0u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cab30 (2 insns) */
uint FUN_013cab30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16e0cd1u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cab40 (1 insns) */
uint FUN_013cab40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cab50 (14 insns) */
uint FUN_013cab50(uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  ecx = (uint)((*(uint *)((uint)GIMG(0x16e0d04u))));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_13cab7c;
  *(uint *)((uint)GIMG(0x16e0d04u)) = (uint)(0x0u);
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16e0d04u))));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_13cab7c;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  ghidra_edx = edx; return eax;
L_13cab7c: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cab80 (14 insns) */
uint FUN_013cab80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b8760u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b8758u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13caba8;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13caba8;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b8768u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13caba8;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13caba8: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cabb0 (14 insns) */
uint FUN_013cabb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b8794u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b878cu))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13cabd8;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13cabd8;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b879cu))) & 0xffffffffu;
  if ((fa == fb)) goto L_13cabd8;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13cabd8: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cabe0 (14 insns) */
uint FUN_013cabe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b872cu))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b8724u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13cac08;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13cac08;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b8734u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13cac08;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13cac08: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cac10 (2 insns) */
uint FUN_013cac10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16e18e0u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

uint LAB_013cac10(void) { return FUN_013cac10(); }

/* lifted from 0x013cac20 (2 insns) */
uint FUN_013cac20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16e18f4u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

uint LAB_013cac20(void) { return FUN_013cac20(); }

/* lifted from 0x013cac30 (2 insns) */
uint FUN_013cac30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16e1908u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

uint LAB_013cac30(void) { return FUN_013cac30(); }

/* lifted from 0x013cac40 (2 insns) */
uint FUN_013cac40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16e191cu)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

uint LAB_013cac40(void) { return FUN_013cac40(); }

/* lifted from 0x013cac50 (2 insns) */
uint FUN_013cac50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16e1930u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

uint LAB_013cac50(void) { return FUN_013cac50(); }

/* lifted from 0x013cac60 (2 insns) */
uint FUN_013cac60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16e1944u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

uint LAB_013cac60(void) { return FUN_013cac60(); }

/* lifted from 0x013cac70 (2 insns) */
uint FUN_013cac70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16e1958u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

uint LAB_013cac70(void) { return FUN_013cac70(); }

/* lifted from 0x013cac80 (2 insns) */
uint FUN_013cac80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16e196cu)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

uint LAB_013cac80(void) { return FUN_013cac80(); }

/* lifted from 0x013cac90 (2 insns) */
uint FUN_013cac90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16e1980u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

uint LAB_013cac90(void) { return FUN_013cac90(); }

/* lifted from 0x013caca0 (2 insns) */
uint FUN_013caca0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16e1994u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

uint LAB_013caca0(void) { return FUN_013caca0(); }

/* lifted from 0x013cacb0 (2 insns) */
uint FUN_013cacb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16e19a8u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

uint LAB_013cacb0(void) { return FUN_013cacb0(); }

/* lifted from 0x013cacc0 (2 insns) */
uint FUN_013cacc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16e19bcu)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

uint LAB_013cacc0(void) { return FUN_013cacc0(); }

/* lifted from 0x013cacd0 (2 insns) */
uint FUN_013cacd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16e19d0u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

uint LAB_013cacd0(void) { return FUN_013cacd0(); }

/* lifted from 0x013cace0 (2 insns) */
uint FUN_013cace0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16e19e4u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

uint LAB_013cace0(void) { return FUN_013cace0(); }

/* lifted from 0x013cacf0 (2 insns) */
uint FUN_013cacf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16e19f8u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

uint LAB_013cacf0(void) { return FUN_013cacf0(); }

/* lifted from 0x013cad00 (2 insns) */
uint FUN_013cad00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16e1a0cu)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

uint LAB_013cad00(void) { return FUN_013cad00(); }

/* lifted from 0x013cad10 (2 insns) */
uint FUN_013cad10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16e1a20u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

uint LAB_013cad10(void) { return FUN_013cad10(); }

/* lifted from 0x013cad20 (2 insns) */
uint FUN_013cad20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16e1a34u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

uint LAB_013cad20(void) { return FUN_013cad20(); }

/* lifted from 0x013cad30 (2 insns) */
uint FUN_013cad30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16e1a48u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

uint LAB_013cad30(void) { return FUN_013cad30(); }

/* lifted from 0x013cad40 (2 insns) */
uint FUN_013cad40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16e1a5cu)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

uint LAB_013cad40(void) { return FUN_013cad40(); }

/* lifted from 0x013cad50 (2 insns) */
uint FUN_013cad50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16e1a70u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

uint LAB_013cad50(void) { return FUN_013cad50(); }

/* lifted from 0x013cad60 (2 insns) */
uint FUN_013cad60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16e1a84u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

uint LAB_013cad60(void) { return FUN_013cad60(); }

/* lifted from 0x013cad70 (2 insns) */
uint FUN_013cad70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16e1a98u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

uint LAB_013cad70(void) { return FUN_013cad70(); }

/* lifted from 0x013cad80 (2 insns) */
uint FUN_013cad80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16e1aacu)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

uint LAB_013cad80(void) { return FUN_013cad80(); }

/* lifted from 0x013cad90 (2 insns) */
uint FUN_013cad90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16e1ac0u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

uint LAB_013cad90(void) { return FUN_013cad90(); }

/* lifted from 0x013cada0 (2 insns) */
uint FUN_013cada0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16e1ad4u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

uint LAB_013cada0(void) { return FUN_013cada0(); }

/* lifted from 0x013cadb0 (2 insns) */
uint FUN_013cadb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16e1ae8u)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

uint LAB_013cadb0(void) { return FUN_013cadb0(); }

/* lifted from 0x013cadc0 (2 insns) */
uint FUN_013cadc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16e1afcu)) = (uint)(((uint)GIMG(0x1403934u)));
  ghidra_edx = edx; return eax;
}

uint LAB_013cadc0(void) { return FUN_013cadc0(); }

/* lifted from 0x013cadd0 (14 insns) */
uint FUN_013cadd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b8ce4u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b8cdcu))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13cadf8;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13cadf8;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b8cecu))) & 0xffffffffu;
  if ((fa == fb)) goto L_13cadf8;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13cadf8: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cae00 (14 insns) */
uint FUN_013cae00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b8d18u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b8d10u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13cae28;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13cae28;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b8d20u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13cae28;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13cae28: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cae30 (14 insns) */
uint FUN_013cae30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b8cb0u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b8ca8u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13cae58;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13cae58;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b8cb8u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13cae58;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13cae58: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cae60 (14 insns) */
uint FUN_013cae60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b8ee4u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b8edcu))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13cae88;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13cae88;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b8eecu))) & 0xffffffffu;
  if ((fa == fb)) goto L_13cae88;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13cae88: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cae90 (14 insns) */
uint FUN_013cae90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b8f18u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b8f10u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13caeb8;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13caeb8;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b8f20u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13caeb8;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13caeb8: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013caec0 (14 insns) */
uint FUN_013caec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b8eb0u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b8ea8u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13caee8;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13caee8;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b8eb8u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13caee8;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13caee8: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013caef0 (14 insns) */
uint FUN_013caef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b9040u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b9038u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13caf18;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13caf18;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b9048u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13caf18;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13caf18: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013caf20 (14 insns) */
uint FUN_013caf20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b9074u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b906cu))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13caf48;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13caf48;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b907cu))) & 0xffffffffu;
  if ((fa == fb)) goto L_13caf48;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13caf48: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013caf50 (14 insns) */
uint FUN_013caf50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b900cu))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b9004u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13caf78;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13caf78;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b9014u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13caf78;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13caf78: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013caf80 (14 insns) */
uint FUN_013caf80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b919cu))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b9194u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13cafa8;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13cafa8;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b91a4u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13cafa8;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13cafa8: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cafb0 (14 insns) */
uint FUN_013cafb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b91d0u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b91c8u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13cafd8;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13cafd8;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b91d8u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13cafd8;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13cafd8: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cafe0 (14 insns) */
uint FUN_013cafe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b9168u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b9160u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13cb008;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13cb008;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b9170u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13cb008;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13cb008: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb010 (14 insns) */
uint FUN_013cb010(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b9488u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b9480u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13cb038;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13cb038;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b9490u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13cb038;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13cb038: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb040 (14 insns) */
uint FUN_013cb040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b94bcu))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b94b4u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13cb068;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13cb068;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b94c4u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13cb068;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13cb068: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb070 (14 insns) */
uint FUN_013cb070(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b9454u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b944cu))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13cb098;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13cb098;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b945cu))) & 0xffffffffu;
  if ((fa == fb)) goto L_13cb098;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13cb098: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb0a0 (14 insns) */
uint FUN_013cb0a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b95c4u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b95bcu))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13cb0c8;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13cb0c8;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b95ccu))) & 0xffffffffu;
  if ((fa == fb)) goto L_13cb0c8;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13cb0c8: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb0d0 (14 insns) */
uint FUN_013cb0d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b95f8u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b95f0u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13cb0f8;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13cb0f8;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b9600u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13cb0f8;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13cb0f8: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb100 (14 insns) */
uint FUN_013cb100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b9590u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b9588u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13cb128;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13cb128;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b9598u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13cb128;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13cb128: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb130 (14 insns) */
uint FUN_013cb130(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b96d0u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b96c8u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13cb158;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13cb158;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b96d8u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13cb158;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13cb158: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb160 (14 insns) */
uint FUN_013cb160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b9704u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b96fcu))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13cb188;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13cb188;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b970cu))) & 0xffffffffu;
  if ((fa == fb)) goto L_13cb188;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13cb188: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb190 (14 insns) */
uint FUN_013cb190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b969cu))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b9694u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13cb1b8;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13cb1b8;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b96a4u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13cb1b8;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13cb1b8: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb1c0 (14 insns) */
uint FUN_013cb1c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b97bcu))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b97b4u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13cb1e8;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13cb1e8;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b97c4u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13cb1e8;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13cb1e8: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb1f0 (14 insns) */
uint FUN_013cb1f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b97f0u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b97e8u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13cb218;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13cb218;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b97f8u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13cb218;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13cb218: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb220 (14 insns) */
uint FUN_013cb220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15b9788u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x15b9780u))));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_13cb248;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13cb248;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x15b9790u))) & 0xffffffffu;
  if ((fa == fb)) goto L_13cb248;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
L_13cb248: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb250 (4 insns) [esp_unbalanced] */
uint FUN_013cb250(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16e4174u))));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(TlsFree());
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb260 (16 insns) */
uint FUN_013cb260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)((uint)GIMG(0x13cc1a4u))));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(((uint)GIMG(0x16e42b4u)));
  edi = (uint)(0x5u);
L_13cb273: ;
  eax = (uint)((*(uint *)(esi - 0x4u)));
  fa = esi; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  esi = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = ebx;
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp));
  esp += 0x4u;
  fa = edi;
  fr = (fa - 1u) & 0xffffffffu;
  edi = (uint)(fr);
  if ((!(fr == 0u))) goto L_13cb273;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb290 (4 insns) [esp_unbalanced] */
uint FUN_013cb290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16e42b8u))));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(TlsFree());
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb2a0 (2 insns) */
uint FUN_013cb2a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16e43e0u)));
  FUN_0108cb20(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb2b0 (2 insns) */
uint FUN_013cb2b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16e4448u)));
  FUN_0108cb20(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb2c0 (2 insns) */
uint FUN_013cb2c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16e44b0u)));
  FUN_0108cb20(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb2d0 (2 insns) */
uint FUN_013cb2d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16e4518u)));
  FUN_0108cb20(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb2e0 (2 insns) */
uint FUN_013cb2e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x15ba098u)) = (uint)(((uint)GIMG(0x13ef094u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb2f0 (2 insns) */
uint FUN_013cb2f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x15ba30cu)) = (uint)(((uint)GIMG(0x13ef094u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb300 (6 insns) */
uint FUN_013cb300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f2974u))));
  fa = eax;
  fr = (fa - 1u) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)((uint)GIMG(0x16f2974u)) = (uint)(eax);
  if ((!(fr == 0u))) goto L_13cb312;
  FUN_011eaa80();
  ghidra_edx = edx; return eax;
L_13cb312: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb320 (6 insns) */
uint FUN_013cb320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f2978u))));
  fa = eax;
  fr = (fa - 1u) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)((uint)GIMG(0x16f2978u)) = (uint)(eax);
  if ((!(fr == 0u))) goto L_13cb332;
  FUN_011eaad0();
  ghidra_edx = edx; return eax;
L_13cb332: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb340 (2 insns) */
uint FUN_013cb340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16f4ae0u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb350 (2 insns) */
uint FUN_013cb350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x15d0348u)) = (uint)(((uint)GIMG(0x14f646cu)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb360 (2 insns) */
uint FUN_013cb360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x15d034cu)) = (uint)(((uint)GIMG(0x14f6474u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb370 (27 insns) */
uint FUN_013cb370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16f4998u))));
  edx = (uint)(0u);
  fr = 0u;
  fa = eax & 0xffffffffu; fb = edx & 0xffffffffu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)(eax);
  if ((fa == fb)) goto L_13cb3aa;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(eax)));
  eax = (uint)((*(uint *)(eax + 0x4u)));
  ecx = (uint)((esi + eax * 8u));
  eax = (uint)(0xffffffffu);
  fr = 0xffffffffu;
  fa = esi & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa >= fb)) goto L_13cb3a6;
  fa = ecx; fb = esi;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx;
  fr = (fa - 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  fb = (0x2u) & 31u; fa = ecx;
  fr = fa >> fb;
  ecx = (uint)(fr);
  fa = ecx; fb = 0x3ffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  edi = (uint)((esi + 0x8u));
  *(uint *)(esi) = (uint)(eax);
  *(uint *)(esi + 0x4u) = (uint)(edx);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
L_13cb3a6: ;
  *(uint *)(ebx + 0x8u) = (uint)(edx);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
L_13cb3aa: ;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_013cb370(void) { return FUN_013cb370(); }

/* lifted from 0x013cb3c0 (2 insns) */
uint FUN_013cb3c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16f4ae1u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb3d0 (2 insns) */
uint FUN_013cb3d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16f4af0u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb3e0 (2 insns) */
uint FUN_013cb3e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16f4af8u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb3f0 (2 insns) */
uint FUN_013cb3f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16f4afcu)));
  FUN_011eb940(ecx);
  ghidra_edx = edx; return eax;
}

uint LAB_013cb3f0(void) { return FUN_013cb3f0(); }

/* lifted from 0x013cb400 (2 insns) */
uint FUN_013cb400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16f4b79u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb410 (2 insns) */
uint FUN_013cb410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16f4b7au)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb420 (2 insns) */
uint FUN_013cb420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16f4b7bu)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb430 (2 insns) */
uint FUN_013cb430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16f4b80u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb440 (2 insns) */
uint FUN_013cb440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16f4b81u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb450 (2 insns) */
uint FUN_013cb450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16f4b82u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb460 (2 insns) */
uint FUN_013cb460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16f4b83u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb470 (2 insns) */
uint FUN_013cb470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4bf0u)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb480 (2 insns) */
uint FUN_013cb480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4cf4u)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb490 (2 insns) */
uint FUN_013cb490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4d1cu)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb4a0 (2 insns) */
uint FUN_013cb4a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4c18u)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb4b0 (2 insns) */
uint FUN_013cb4b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4cb8u)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb4c0 (2 insns) */
uint FUN_013cb4c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4c40u)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb4d0 (2 insns) */
uint FUN_013cb4d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4c7cu)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb4e0 (2 insns) */
uint FUN_013cb4e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4c90u)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb4f0 (2 insns) */
uint FUN_013cb4f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4d80u)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb500 (2 insns) */
uint FUN_013cb500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4c68u)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb510 (2 insns) */
uint FUN_013cb510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4c04u)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb520 (2 insns) */
uint FUN_013cb520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4ce0u)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb530 (2 insns) */
uint FUN_013cb530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4dd0u)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb540 (2 insns) */
uint FUN_013cb540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4da8u)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb550 (2 insns) */
uint FUN_013cb550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4d30u)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb560 (2 insns) */
uint FUN_013cb560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4c54u)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb570 (2 insns) */
uint FUN_013cb570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4d58u)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb580 (2 insns) */
uint FUN_013cb580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4ca4u)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb590 (2 insns) */
uint FUN_013cb590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4d94u)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb5a0 (2 insns) */
uint FUN_013cb5a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4c2cu)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb5b0 (2 insns) */
uint FUN_013cb5b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4d6cu)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb5c0 (2 insns) */
uint FUN_013cb5c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4dbcu)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb5d0 (2 insns) */
uint FUN_013cb5d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4d44u)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb5e0 (2 insns) */
uint FUN_013cb5e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4cccu)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb5f0 (2 insns) */
uint FUN_013cb5f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4d08u)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb600 (2 insns) */
uint FUN_013cb600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4de4u)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb610 (2 insns) */
uint FUN_013cb610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  *(uint *)((uint)GIMG(0x16f4df8u)) = (uint)(((uint)GIMG(0x1452998u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb640 (2 insns) */
uint FUN_013cb640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16f5bdcu)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb650 (2 insns) */
uint FUN_013cb650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16f5be0u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb660 (2 insns) */
uint FUN_013cb660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16f5be1u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb670 (2 insns) */
uint FUN_013cb670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16f5c11u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb680 (2 insns) */
uint FUN_013cb680(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16f5c10u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb690 (2 insns) */
uint FUN_013cb690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16f91b0u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb6a0 (2 insns) */
uint FUN_013cb6a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16f91b1u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb6b0 (2 insns) */
uint FUN_013cb6b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16fa4e4u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb6c0 (2 insns) */
uint FUN_013cb6c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16fa4e5u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb6d0 (2 insns) */
uint FUN_013cb6d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16fa561u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb6e0 (2 insns) */
uint FUN_013cb6e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16fa560u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb6f0 (2 insns) */
uint FUN_013cb6f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16fa58cu)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb700 (2 insns) */
uint FUN_013cb700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16fa58du)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb710 (2 insns) */
uint FUN_013cb710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16fa5bcu)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb720 (2 insns) */
uint FUN_013cb720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x16fa5bdu)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb730 (2 insns) */
uint FUN_013cb730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x170a5e9u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb740 (2 insns) */
uint FUN_013cb740(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x170a5e8u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb750 (1 insns) */
uint FUN_013cb750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb760 (2 insns) */
uint FUN_013cb760(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x170a65du)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb770 (2 insns) */
uint FUN_013cb770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x170a65cu)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb780 (10 insns) */
uint FUN_013cb780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x15d07c0u)));
  ecx = (uint)(0x2u);
  edx = (uint)(0u);
  fr = 0u;
L_13cb790: ;
  fa = eax; fb = 0x8u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ecx;
  fr = (fa - 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(eax) = (uint)(edx);
  *(uchar *)(eax + 0x4u) = (uchar)((edx & 0xffu));
  if ((!(fr == 0u))) goto L_13cb790;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb7a0 (2 insns) */
uint FUN_013cb7a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x170a689u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb7b0 (2 insns) */
uint FUN_013cb7b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x170a688u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb7c0 (2 insns) */
uint FUN_013cb7c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x170a6b8u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb7d0 (2 insns) */
uint FUN_013cb7d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x170a6b9u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb7e0 (1 insns) */
uint FUN_013cb7e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb7f0 (1 insns) */
uint FUN_013cb7f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb800 (1 insns) */
uint FUN_013cb800(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb810 (2 insns) */
uint FUN_013cb810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x170a759u)));
  FUN_011e2030();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb820 (2 insns) */
uint FUN_013cb820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x170a758u)));
  FUN_011e2080();
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013cb830 (1 insns) */
uint FUN_013cb830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ghidra_edx = edx; return eax;
}
