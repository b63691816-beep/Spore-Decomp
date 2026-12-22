/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x0136beb0 (15 insns) */
uint FUN_0136beb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147d578u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x147d2e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16a0d98u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a2ff8u))));
  tmp = (uint)(((uint)FUN_013c5fd0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16a0d9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a2ff8u)) = (uint)(((uint)GIMG(0x16a0d94u)));
  *(uint *)((uint)GIMG(0x16a0d94u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16a0da0u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136bf10 (14 insns) */
uint FUN_0136bf10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147d598u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16a0da8u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a2ff8u))));
  tmp = (uint)(((uint)FUN_013c5fe0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16a0dacu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a2ff8u)) = (uint)(((uint)GIMG(0x16a0da4u)));
  *(uint *)((uint)GIMG(0x16a0da4u)) = (uint)(((uint)GIMG(0x14194acu)));
  *(uint *)((uint)GIMG(0x16a0db0u)) = (uint)(0x1u);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136bf60 (14 insns) */
uint FUN_0136bf60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147d5a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16a0db8u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a2ff8u))));
  tmp = (uint)(((uint)FUN_013c5ff0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16a0dbcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a2ff8u)) = (uint)(((uint)GIMG(0x16a0db4u)));
  *(uint *)((uint)GIMG(0x16a0db4u)) = (uint)(((uint)GIMG(0x147cde0u)));
  *(uchar *)((uint)GIMG(0x16a0dc0u)) = (uchar)(0x0u);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136bfb0 (17 insns) */
uint FUN_0136bfb0(void)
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
  *(uint *)((uint)GIMG(0x16a0dc8u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a2ff8u))));
  tmp = (uint)(((uint)FUN_013c6000)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16a0dccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a2ff8u)) = (uint)(((uint)GIMG(0x16a0dc4u)));
  *(uint *)((uint)GIMG(0x16a0dc4u)) = (uint)(((uint)GIMG(0x147d3b0u)));
  *(uint *)((uint)GIMG(0x16a0dd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a0dd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a0dd8u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136c010 (14 insns) */
uint FUN_0136c010(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147d5c8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16a0de0u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a2ff8u))));
  tmp = (uint)(((uint)FUN_013c6010)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16a0de4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a2ff8u)) = (uint)(((uint)GIMG(0x16a0ddcu)));
  *(uint *)((uint)GIMG(0x16a0ddcu)) = (uint)(((uint)GIMG(0x14194acu)));
  *(uint *)((uint)GIMG(0x16a0de8u)) = (uint)(0x20u);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136c060 (14 insns) */
uint FUN_0136c060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147d5dcu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16a0df0u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a2ff8u))));
  tmp = (uint)(((uint)FUN_013c6020)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16a0df4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a2ff8u)) = (uint)(((uint)GIMG(0x16a0decu)));
  *(uint *)((uint)GIMG(0x16a0decu)) = (uint)(((uint)GIMG(0x147cde0u)));
  *(uchar *)((uint)GIMG(0x16a0df8u)) = (uchar)(0x1u);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136c0b0 (14 insns) */
uint FUN_0136c0b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147d5f8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16a0e00u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a2ff8u))));
  tmp = (uint)(((uint)FUN_013c6030)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16a0e04u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a2ff8u)) = (uint)(((uint)GIMG(0x16a0dfcu)));
  *(uint *)((uint)GIMG(0x16a0dfcu)) = (uint)(((uint)GIMG(0x147cde0u)));
  *(uchar *)((uint)GIMG(0x16a0e08u)) = (uchar)(0x1u);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136c100 (14 insns) */
uint FUN_0136c100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147d618u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16a0e10u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a2ff8u))));
  tmp = (uint)(((uint)FUN_013c6040)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16a0e14u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a2ff8u)) = (uint)(((uint)GIMG(0x16a0e0cu)));
  *(uint *)((uint)GIMG(0x16a0e0cu)) = (uint)(((uint)GIMG(0x147cde0u)));
  *(uchar *)((uint)GIMG(0x16a0e18u)) = (uchar)(0x1u);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136c150 (14 insns) */
uint FUN_0136c150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147d638u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16a0e20u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a2ff8u))));
  tmp = (uint)(((uint)FUN_013c6050)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16a0e24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a2ff8u)) = (uint)(((uint)GIMG(0x16a0e1cu)));
  *(uint *)((uint)GIMG(0x16a0e1cu)) = (uint)(((uint)GIMG(0x147cde0u)));
  *(uchar *)((uint)GIMG(0x16a0e28u)) = (uchar)(0x0u);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136c1a0 (14 insns) */
uint FUN_0136c1a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147d654u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16a0e30u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a2ff8u))));
  tmp = (uint)(((uint)FUN_013c6060)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16a0e34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a2ff8u)) = (uint)(((uint)GIMG(0x16a0e2cu)));
  *(uint *)((uint)GIMG(0x16a0e2cu)) = (uint)(((uint)GIMG(0x147cde0u)));
  *(uchar *)((uint)GIMG(0x16a0e38u)) = (uchar)(0x0u);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136c1f0 (14 insns) */
uint FUN_0136c1f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147d66cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16a0e40u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a2ff8u))));
  tmp = (uint)(((uint)FUN_013c6070)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16a0e44u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a2ff8u)) = (uint)(((uint)GIMG(0x16a0e3cu)));
  *(uint *)((uint)GIMG(0x16a0e3cu)) = (uint)(((uint)GIMG(0x147cde0u)));
  *(uchar *)((uint)GIMG(0x16a0e48u)) = (uchar)(0x1u);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136c240 (14 insns) */
uint FUN_0136c240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147d684u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16a0e50u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a2ff8u))));
  tmp = (uint)(((uint)FUN_013c6080)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16a0e54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a2ff8u)) = (uint)(((uint)GIMG(0x16a0e4cu)));
  *(uint *)((uint)GIMG(0x16a0e4cu)) = (uint)(((uint)GIMG(0x14194acu)));
  *(uint *)((uint)GIMG(0x16a0e58u)) = (uint)(0x3615a30bu);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136c290 (14 insns) */
uint FUN_0136c290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147d6a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16a0e60u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a2ff8u))));
  tmp = (uint)(((uint)FUN_013c6090)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16a0e64u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a2ff8u)) = (uint)(((uint)GIMG(0x16a0e5cu)));
  *(uint *)((uint)GIMG(0x16a0e5cu)) = (uint)(((uint)GIMG(0x147cde0u)));
  *(uchar *)((uint)GIMG(0x16a0e68u)) = (uchar)(0x1u);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136c2e0 (14 insns) */
uint FUN_0136c2e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147d6c0u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16a0e70u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a2ff8u))));
  tmp = (uint)(((uint)FUN_013c60a0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16a0e74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a2ff8u)) = (uint)(((uint)GIMG(0x16a0e6cu)));
  *(uint *)((uint)GIMG(0x16a0e6cu)) = (uint)(((uint)GIMG(0x147cde0u)));
  *(uchar *)((uint)GIMG(0x16a0e78u)) = (uchar)(0x0u);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136c330 (14 insns) */
uint FUN_0136c330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147d6d8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16a0e80u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a2ff8u))));
  tmp = (uint)(((uint)FUN_013c60b0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16a0e84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a2ff8u)) = (uint)(((uint)GIMG(0x16a0e7cu)));
  *(uint *)((uint)GIMG(0x16a0e7cu)) = (uint)(((uint)GIMG(0x14194acu)));
  *(uint *)((uint)GIMG(0x16a0e88u)) = (uint)(0x0u);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136c380 (15 insns) */
uint FUN_0136c380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147d708u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x147d704u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16a0e90u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a2ff8u))));
  tmp = (uint)(((uint)FUN_013c60c0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16a0e94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a2ff8u)) = (uint)(((uint)GIMG(0x16a0e8cu)));
  *(uint *)((uint)GIMG(0x16a0e8cu)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16a0e98u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136c3e0 (15 insns) */
uint FUN_0136c3e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147d71cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16a0ea0u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a2ff8u))));
  tmp = (uint)(((uint)FUN_013c60d0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16a0ea4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a2ff8u)) = (uint)(((uint)GIMG(0x16a0e9cu)));
  *(uint *)((uint)GIMG(0x16a0e9cu)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16a0ea8u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136c430 (15 insns) */
uint FUN_0136c430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147d734u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16a0eb0u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a2ff8u))));
  tmp = (uint)(((uint)FUN_013c60e0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16a0eb4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a2ff8u)) = (uint)(((uint)GIMG(0x16a0eacu)));
  *(uint *)((uint)GIMG(0x16a0eacu)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16a0eb8u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136c480 (15 insns) */
uint FUN_0136c480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147d748u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16a0ec0u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a2ff8u))));
  tmp = (uint)(((uint)FUN_013c60f0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16a0ec4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a2ff8u)) = (uint)(((uint)GIMG(0x16a0ebcu)));
  *(uint *)((uint)GIMG(0x16a0ebcu)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16a0ec8u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136c4d0 (15 insns) */
uint FUN_0136c4d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147d760u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1477fb4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16a0ed0u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a2ff8u))));
  tmp = (uint)(((uint)FUN_013c6100)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16a0ed4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a2ff8u)) = (uint)(((uint)GIMG(0x16a0eccu)));
  *(uint *)((uint)GIMG(0x16a0eccu)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16a0ed8u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136c530 (14 insns) */
uint FUN_0136c530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147d780u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16a0ee0u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a2ff8u))));
  tmp = (uint)(((uint)FUN_013c6110)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16a0ee4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a2ff8u)) = (uint)(((uint)GIMG(0x16a0edcu)));
  *(uint *)((uint)GIMG(0x16a0edcu)) = (uint)(((uint)GIMG(0x147cde0u)));
  *(uchar *)((uint)GIMG(0x16a0ee8u)) = (uchar)(0x0u);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136c580 (15 insns) */
uint FUN_0136c580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147d7a0u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x146553cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16a0ef0u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a2ff8u))));
  tmp = (uint)(((uint)FUN_013c6120)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16a0ef4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a2ff8u)) = (uint)(((uint)GIMG(0x16a0eecu)));
  *(uint *)((uint)GIMG(0x16a0eecu)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16a0ef8u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136c5e0 (14 insns) */
uint FUN_0136c5e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147d7ccu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16a0f00u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a2ff8u))));
  tmp = (uint)(((uint)FUN_013c6130)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16a0f04u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a2ff8u)) = (uint)(((uint)GIMG(0x16a0efcu)));
  *(uint *)((uint)GIMG(0x16a0efcu)) = (uint)(((uint)GIMG(0x147cde0u)));
  *(uchar *)((uint)GIMG(0x16a0f08u)) = (uchar)(0x1u);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136c630 (14 insns) */
uint FUN_0136c630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147d7f0u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16a0f10u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a2ff8u))));
  tmp = (uint)(((uint)FUN_013c6140)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16a0f14u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a2ff8u)) = (uint)(((uint)GIMG(0x16a0f0cu)));
  *(uint *)((uint)GIMG(0x16a0f0cu)) = (uint)(((uint)GIMG(0x14194acu)));
  *(uint *)((uint)GIMG(0x16a0f18u)) = (uint)(0xfu);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136c680 (14 insns) */
uint FUN_0136c680(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147d80cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16a0f20u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a2ff8u))));
  tmp = (uint)(((uint)FUN_013c6150)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16a0f24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a2ff8u)) = (uint)(((uint)GIMG(0x16a0f1cu)));
  *(uint *)((uint)GIMG(0x16a0f1cu)) = (uint)(((uint)GIMG(0x147cde0u)));
  *(uchar *)((uint)GIMG(0x16a0f28u)) = (uchar)(0x0u);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136c6d0 (15 insns) */
uint FUN_0136c6d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147d82cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1473c68u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16a0f30u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a2ff8u))));
  tmp = (uint)(((uint)FUN_013c6160)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16a0f34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a2ff8u)) = (uint)(((uint)GIMG(0x16a0f2cu)));
  *(uint *)((uint)GIMG(0x16a0f2cu)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16a0f38u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136c730 (15 insns) */
uint FUN_0136c730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147d844u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13ec480u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16a0f40u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a2ff8u))));
  tmp = (uint)(((uint)FUN_013c6170)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16a0f44u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a2ff8u)) = (uint)(((uint)GIMG(0x16a0f3cu)));
  *(uint *)((uint)GIMG(0x16a0f3cu)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16a0f48u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136c790 (15 insns) */
uint FUN_0136c790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147d860u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x148886cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16a0f50u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a2ff8u))));
  tmp = (uint)(((uint)FUN_013c6180)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16a0f54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a2ff8u)) = (uint)(((uint)GIMG(0x16a0f4cu)));
  *(uint *)((uint)GIMG(0x16a0f4cu)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16a0f58u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136c7f0 (15 insns) */
uint FUN_0136c7f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147d878u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1470f14u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16a0f60u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a2ff8u))));
  tmp = (uint)(((uint)FUN_013c6190)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16a0f64u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a2ff8u)) = (uint)(((uint)GIMG(0x16a0f5cu)));
  *(uint *)((uint)GIMG(0x16a0f5cu)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16a0f68u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136c850 (14 insns) */
uint FUN_0136c850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147d894u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16a0f70u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a2ff8u))));
  tmp = (uint)(((uint)FUN_013c61a0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16a0f74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a2ff8u)) = (uint)(((uint)GIMG(0x16a0f6cu)));
  *(uint *)((uint)GIMG(0x16a0f6cu)) = (uint)(((uint)GIMG(0x147cde0u)));
  *(uchar *)((uint)GIMG(0x16a0f78u)) = (uchar)(0x1u);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136c8a0 (14 insns) */
uint FUN_0136c8a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147d8b8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16a0f80u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a2ff8u))));
  tmp = (uint)(((uint)FUN_013c61b0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16a0f84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a2ff8u)) = (uint)(((uint)GIMG(0x16a0f7cu)));
  *(uint *)((uint)GIMG(0x16a0f7cu)) = (uint)(((uint)GIMG(0x147cde0u)));
  *(uchar *)((uint)GIMG(0x16a0f88u)) = (uchar)(0x1u);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136c8f0 (14 insns) */
uint FUN_0136c8f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147d8d0u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16a0f90u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a2ff8u))));
  tmp = (uint)(((uint)FUN_013c61c0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16a0f94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a2ff8u)) = (uint)(((uint)GIMG(0x16a0f8cu)));
  *(uint *)((uint)GIMG(0x16a0f8cu)) = (uint)(((uint)GIMG(0x147cde0u)));
  *(uchar *)((uint)GIMG(0x16a0f98u)) = (uchar)(0x0u);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136c940 (14 insns) */
uint FUN_0136c940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147d8e4u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16a0fa0u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a2ff8u))));
  tmp = (uint)(((uint)FUN_013c61d0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16a0fa4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a2ff8u)) = (uint)(((uint)GIMG(0x16a0f9cu)));
  *(uint *)((uint)GIMG(0x16a0f9cu)) = (uint)(((uint)GIMG(0x147cde0u)));
  *(uchar *)((uint)GIMG(0x16a0fa8u)) = (uchar)(0x0u);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136c990 (14 insns) */
uint FUN_0136c990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147d8f8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16a0fb0u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a2ff8u))));
  tmp = (uint)(((uint)FUN_013c61e0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16a0fb4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a2ff8u)) = (uint)(((uint)GIMG(0x16a0facu)));
  *(uint *)((uint)GIMG(0x16a0facu)) = (uint)(((uint)GIMG(0x14194acu)));
  *(uint *)((uint)GIMG(0x16a0fb8u)) = (uint)(0x5u);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136c9e0 (14 insns) */
uint FUN_0136c9e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147d914u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16a0fc0u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a2ff8u))));
  tmp = (uint)(((uint)FUN_013c61f0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16a0fc4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a2ff8u)) = (uint)(((uint)GIMG(0x16a0fbcu)));
  *(uint *)((uint)GIMG(0x16a0fbcu)) = (uint)(((uint)GIMG(0x14194acu)));
  *(uint *)((uint)GIMG(0x16a0fc8u)) = (uint)(0xau);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136ca30 (15 insns) */
uint FUN_0136ca30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147d930u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13f1cacu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16a0fd0u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a2ff8u))));
  tmp = (uint)(((uint)FUN_013c6200)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16a0fd4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a2ff8u)) = (uint)(((uint)GIMG(0x16a0fccu)));
  *(uint *)((uint)GIMG(0x16a0fccu)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16a0fd8u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136ca90 (15 insns) */
uint FUN_0136ca90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147d950u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1443cacu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16a0fe0u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a2ff8u))));
  tmp = (uint)(((uint)FUN_013c6210)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16a0fe4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a2ff8u)) = (uint)(((uint)GIMG(0x16a0fdcu)));
  *(uint *)((uint)GIMG(0x16a0fdcu)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16a0fe8u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136caf0 (15 insns) */
uint FUN_0136caf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147d970u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13f0620u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16a0ff0u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a2ff8u))));
  tmp = (uint)(((uint)FUN_013c6220)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16a0ff4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a2ff8u)) = (uint)(((uint)GIMG(0x16a0fecu)));
  *(uint *)((uint)GIMG(0x16a0fecu)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16a0ff8u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136cb50 (15 insns) */
uint FUN_0136cb50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147d988u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x147d984u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16a1000u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a2ff8u))));
  tmp = (uint)(((uint)FUN_013c6230)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16a1004u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a2ff8u)) = (uint)(((uint)GIMG(0x16a0ffcu)));
  *(uint *)((uint)GIMG(0x16a0ffcu)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16a1008u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136cbb0 (15 insns) */
uint FUN_0136cbb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147d9a4u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x144358cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16a1010u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a2ff8u))));
  tmp = (uint)(((uint)FUN_013c6240)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16a1014u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a2ff8u)) = (uint)(((uint)GIMG(0x16a100cu)));
  *(uint *)((uint)GIMG(0x16a100cu)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16a1018u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136cc10 (15 insns) */
uint FUN_0136cc10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147d9c0u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13eb960u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16a1020u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a2ff8u))));
  tmp = (uint)(((uint)FUN_013c6250)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16a1024u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a2ff8u)) = (uint)(((uint)GIMG(0x16a101cu)));
  *(uint *)((uint)GIMG(0x16a101cu)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16a1028u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136cc70 (15 insns) */
uint FUN_0136cc70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147d9dcu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13eecd8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16a1030u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a2ff8u))));
  tmp = (uint)(((uint)FUN_013c6260)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16a1034u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a2ff8u)) = (uint)(((uint)GIMG(0x16a102cu)));
  *(uint *)((uint)GIMG(0x16a102cu)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16a1038u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136ccd0 (14 insns) */
uint FUN_0136ccd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147d9f4u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16a1040u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a2ff8u))));
  tmp = (uint)(((uint)FUN_013c6270)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16a1044u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a2ff8u)) = (uint)(((uint)GIMG(0x16a103cu)));
  *(uint *)((uint)GIMG(0x16a103cu)) = (uint)(((uint)GIMG(0x147cde0u)));
  *(uchar *)((uint)GIMG(0x16a1048u)) = (uchar)(0x0u);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136cd20 (14 insns) */
uint FUN_0136cd20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147da04u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16a1050u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a2ff8u))));
  tmp = (uint)(((uint)FUN_013c6280)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16a1054u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a2ff8u)) = (uint)(((uint)GIMG(0x16a104cu)));
  *(uint *)((uint)GIMG(0x16a104cu)) = (uint)(((uint)GIMG(0x14194acu)));
  *(uint *)((uint)GIMG(0x16a1058u)) = (uint)(0xbf0ce0d0u);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136cd70 (14 insns) */
uint FUN_0136cd70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147da1cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16a1060u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a2ff8u))));
  tmp = (uint)(((uint)FUN_013c6290)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16a1064u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a2ff8u)) = (uint)(((uint)GIMG(0x16a105cu)));
  *(uint *)((uint)GIMG(0x16a105cu)) = (uint)(((uint)GIMG(0x14194acu)));
  *(uint *)((uint)GIMG(0x16a1068u)) = (uint)(0x58102924u);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136cdc0 (15 insns) */
uint FUN_0136cdc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147da34u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13ef74cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16a1070u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a2ff8u))));
  tmp = (uint)(((uint)FUN_013c62a0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16a1074u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a2ff8u)) = (uint)(((uint)GIMG(0x16a106cu)));
  *(uint *)((uint)GIMG(0x16a106cu)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16a1078u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136ce20 (14 insns) */
uint FUN_0136ce20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147da48u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16a1080u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a2ff8u))));
  tmp = (uint)(((uint)FUN_013c62b0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16a1084u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a2ff8u)) = (uint)(((uint)GIMG(0x16a107cu)));
  *(uint *)((uint)GIMG(0x16a107cu)) = (uint)(((uint)GIMG(0x14194acu)));
  *(uint *)((uint)GIMG(0x16a1088u)) = (uint)(0x0u);
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136ce70 (15 insns) */
uint FUN_0136ce70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147da60u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14853b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16a1090u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15a2ff8u))));
  tmp = (uint)(((uint)FUN_013c62c0)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16a1094u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15a2ff8u)) = (uint)(((uint)GIMG(0x16a108cu)));
  *(uint *)((uint)GIMG(0x16a108cu)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x16a1098u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136ced0 (7 insns) */
uint FUN_0136ced0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x13ec468u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16a109cu)));
  eax = FUNCI_00579a90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(((uint)FUN_013c63c0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136cef0 (7 insns) */
uint FUN_0136cef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x13ec468u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16a10acu)));
  eax = FUNCI_00579a90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(((uint)FUN_013c63f0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136cf10 (3 insns) */
uint FUN_0136cf10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a3034u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16a10d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136cf90 (4 insns) */
uint FUN_0136cf90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x16a10d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x13ec478u)));
  *(uint *)((uint)GIMG(0x16a10dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136cfb0 (6 insns) */
uint FUN_0136cfb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a303cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1] = xm[0];
  { int k_; for (k_ = 0; k_ < 4; k_++) xm[1].u[k_] = (xm[1].u[k_]) ^ (*(ghidra_xmm *)((uint)GIMG(0x13eb8b0u))).u[k_]; }
  *(uint *)((uint)GIMG(0x15a3078u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15a307cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136cfe0 (3 insns) */
uint FUN_0136cfe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a31a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16a114cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136d0c0 (5 insns) */
uint FUN_0136d0c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16a11a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a11acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a11b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136d0e0 (12 insns) */
uint FUN_0136d0e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16a1184u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16a1188u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a118cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a1190u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a1194u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16a1198u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a119cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a11a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a11a4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136d140 (6 insns) */
uint FUN_0136d140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16a1140u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c64b0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136d160 (6 insns) */
uint FUN_0136d160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16a1141u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c64c0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136d180 (5 insns) */
uint FUN_0136d180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x13f1298u)));
  fp[0] = ghidra_sqrt(fp[0]);
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x147105cu));
  *(float *)((uint)GIMG(0x16a1144u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136d1a0 (4 insns) */
uint FUN_0136d1a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x16a1144u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x16a1148u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136d1c0 (4 insns) */
uint FUN_0136d1c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x16a114cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x147d2d8u)));
  *(uint *)((uint)GIMG(0x16a1150u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136d1e0 (4 insns) */
uint FUN_0136d1e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c6530)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136d1f0 (4 insns) */
uint FUN_0136d1f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c64d0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136d200 (4 insns) */
uint FUN_0136d200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c6500)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136d210 (3 insns) */
uint FUN_0136d210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a32d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16a11f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136d2f0 (5 insns) */
uint FUN_0136d2f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16a1250u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a1254u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a1258u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136d310 (12 insns) */
uint FUN_0136d310(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16a122cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16a1230u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a1234u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a1238u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a123cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16a1240u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a1244u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a1248u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a124cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136d370 (6 insns) */
uint FUN_0136d370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16a11e8u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c6560)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136d390 (6 insns) */
uint FUN_0136d390(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16a11e9u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c6570)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136d3b0 (5 insns) */
uint FUN_0136d3b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x13f1298u)));
  fp[0] = ghidra_sqrt(fp[0]);
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x147105cu));
  *(float *)((uint)GIMG(0x16a11ecu)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136d3d0 (4 insns) */
uint FUN_0136d3d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x16a11ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x16a11f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136d3f0 (4 insns) */
uint FUN_0136d3f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x16a11f4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x147d2d8u)));
  *(uint *)((uint)GIMG(0x16a11f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136d410 (4 insns) */
uint FUN_0136d410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c65e0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136d420 (4 insns) */
uint FUN_0136d420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c6580)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136d430 (4 insns) */
uint FUN_0136d430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c65b0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136d440 (3 insns) */
uint FUN_0136d440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a340cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16a1298u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136d520 (6 insns) */
uint FUN_0136d520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16a128cu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c6610)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136d540 (6 insns) */
uint FUN_0136d540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16a128du)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c6620)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136d560 (5 insns) */
uint FUN_0136d560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x13f1298u)));
  fp[0] = ghidra_sqrt(fp[0]);
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x147105cu));
  *(float *)((uint)GIMG(0x16a1290u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136d580 (4 insns) */
uint FUN_0136d580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x16a1290u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x16a1294u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136d5a0 (4 insns) */
uint FUN_0136d5a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x16a1298u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x147d2d8u)));
  *(uint *)((uint)GIMG(0x16a129cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136d5c0 (4 insns) */
uint FUN_0136d5c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c6690)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136d5d0 (4 insns) */
uint FUN_0136d5d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c6630)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136d5e0 (4 insns) */
uint FUN_0136d5e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c6660)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136d5f0 (3 insns) */
uint FUN_0136d5f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a3540u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16a130cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136d6d0 (6 insns) */
uint FUN_0136d6d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16a1300u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c66c0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136d6f0 (6 insns) */
uint FUN_0136d6f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16a1301u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c66d0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136d710 (5 insns) */
uint FUN_0136d710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x13f1298u)));
  fp[0] = ghidra_sqrt(fp[0]);
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x147105cu));
  *(float *)((uint)GIMG(0x16a1304u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136d730 (4 insns) */
uint FUN_0136d730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x16a1304u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x16a1308u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136d750 (4 insns) */
uint FUN_0136d750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x16a130cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x147d2d8u)));
  *(uint *)((uint)GIMG(0x16a1310u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136d770 (4 insns) */
uint FUN_0136d770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c6740)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136d780 (4 insns) */
uint FUN_0136d780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c66e0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136d790 (4 insns) */
uint FUN_0136d790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c6710)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136d7a0 (3 insns) */
uint FUN_0136d7a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a3678u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16a1390u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136d880 (5 insns) */
uint FUN_0136d880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16a13ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a13f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a13f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136d8a0 (12 insns) */
uint FUN_0136d8a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16a13c8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16a13ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a13d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a13d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a13d8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16a13dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a13e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a13e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a13e8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136d900 (6 insns) */
uint FUN_0136d900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16a1384u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c6770)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136d920 (6 insns) */
uint FUN_0136d920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16a1385u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c6780)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136d940 (5 insns) */
uint FUN_0136d940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x13f1298u)));
  fp[0] = ghidra_sqrt(fp[0]);
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x147105cu));
  *(float *)((uint)GIMG(0x16a1388u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136d960 (4 insns) */
uint FUN_0136d960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x16a1388u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x16a138cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136d980 (4 insns) */
uint FUN_0136d980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x16a1390u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x147d2d8u)));
  *(uint *)((uint)GIMG(0x16a1394u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136d9a0 (3 insns) */
uint FUN_0136d9a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a368cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16a13f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136d9c0 (7 insns) */
uint FUN_0136d9c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16a13fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136d9e0 (7 insns) */
uint FUN_0136d9e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16a1400u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136da00 (4 insns) */
uint FUN_0136da00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c67f0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136da10 (4 insns) */
uint FUN_0136da10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c6790)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136da20 (4 insns) */
uint FUN_0136da20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c67c0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136dca0 (4 insns) */
uint FUN_0136dca0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15a38b8u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16a1387u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136dcb0 (79 insns) */
uint FUN_0136dcb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[84];
  esp = (uint)&stk[83]; stk[83] = 0u;
  esp -= 0x3cu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(0u);
  fr = 0u;
  ebp = (uint)(((uint)FUN_00692ca0));
  ebx = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x30u) = (uint)(ebp);
  *(uint *)(esp + 0x3cu) = (uint)(ebx);
  edx = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x147e204u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7db67dbu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00de7200));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00de4d90));
  *(uint *)(esp + 0x40u) = (uint)(edx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00d011e0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00de7330));
  *(uint *)(esp + 0x18u) = (uint)(0x38u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15a3a60u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x30u) = (uint)(ebp);
  *(uint *)(esp + 0x3cu) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x147e1f0u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7db67dcu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00de7200));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00de4d90));
  *(uint *)(esp + 0x40u) = (uint)(edx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00d011e0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00de7330));
  *(uint *)(esp + 0x18u) = (uint)(0x54u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15a3a9cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x30u) = (uint)(ebp);
  *(uint *)(esp + 0x3cu) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x147e1dcu)));
  *(uint *)(esp + 0x14u) = (uint)(0x7db67ddu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00de7200));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00de4d90));
  *(uint *)(esp + 0x40u) = (uint)(edx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00d011e0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00de7330));
  *(uint *)(esp + 0x18u) = (uint)(0x70u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15a3ad8u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x30u) = (uint)(ebp);
  *(uint *)(esp + 0x3cu) = (uint)(ebx);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15a3b14u)));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x147e1c8u)));
  *(uint *)(esp + 0x14u) = (uint)(0x7db67deu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00de6840));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00de4c80));
  *(uint *)(esp + 0x40u) = (uint)(edx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00d011e0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00de70a0));
  *(uint *)(esp + 0x18u) = (uint)(eax);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136de40 (4 insns) */
uint FUN_0136de40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15a3a60u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16a1404u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136de50 (3 insns) */
uint FUN_0136de50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a3c2cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16a144cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136df30 (6 insns) */
uint FUN_0136df30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16a1440u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c6820)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136df50 (6 insns) */
uint FUN_0136df50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16a1441u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c6830)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136df70 (5 insns) */
uint FUN_0136df70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x13f1298u)));
  fp[0] = ghidra_sqrt(fp[0]);
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x147105cu));
  *(float *)((uint)GIMG(0x16a1444u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136df90 (4 insns) */
uint FUN_0136df90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x16a1444u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x16a1448u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136dfb0 (4 insns) */
uint FUN_0136dfb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x16a144cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x147d2d8u)));
  *(uint *)((uint)GIMG(0x16a1450u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136dfd0 (4 insns) */
uint FUN_0136dfd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c68a0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136dfe0 (4 insns) */
uint FUN_0136dfe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c6840)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136dff0 (4 insns) */
uint FUN_0136dff0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c6870)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e000 (3 insns) */
uint FUN_0136e000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a3d60u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16a14c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e0e0 (6 insns) */
uint FUN_0136e0e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16a14b8u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c68d0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e100 (6 insns) */
uint FUN_0136e100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16a14b9u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c68e0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e120 (5 insns) */
uint FUN_0136e120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x13f1298u)));
  fp[0] = ghidra_sqrt(fp[0]);
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x147105cu));
  *(float *)((uint)GIMG(0x16a14bcu)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e140 (4 insns) */
uint FUN_0136e140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x16a14bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x16a14c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e160 (4 insns) */
uint FUN_0136e160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x16a14c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x147d2d8u)));
  *(uint *)((uint)GIMG(0x16a14c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e180 (4 insns) */
uint FUN_0136e180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c6950)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e190 (4 insns) */
uint FUN_0136e190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c68f0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0136e1a0 (4 insns) */
uint FUN_0136e1a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c6920)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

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
