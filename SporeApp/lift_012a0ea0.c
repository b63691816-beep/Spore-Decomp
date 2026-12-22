/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x012a0ea0 (6 insns) */
uint FUN_012a0ea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4b7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4b80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4b84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4b88u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a0ed0 (12 insns) */
uint FUN_012a0ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4bd0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f4bd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4bd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4bdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4be0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f4be4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4be8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4becu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4bf0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a0f30 (19 insns) */
uint FUN_012a0f30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4b28u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f4b2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4b30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4b34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4b38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4b3cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f4b40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4b44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4b48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4b4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4b50u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f4b54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4b58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4b5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4b60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4b64u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a0fc0 (4 insns) */
uint FUN_012a0fc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bdcb0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a0fd0 (4 insns) */
uint FUN_012a0fd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bdc50)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a0fe0 (4 insns) */
uint FUN_012a0fe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bdc80)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a0ff0 (3 insns) */
uint FUN_012a0ff0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151fe8cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4d94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a11e0 (7 insns) */
uint FUN_012a11e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ffecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4d98u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151fff0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4d9cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151fff4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4da0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a1220 (7 insns) */
uint FUN_012a1220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151fff8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4cdcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151fffcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4ce0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1520000u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4ce4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a1260 (7 insns) */
uint FUN_012a1260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ffe0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4d44u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ffe4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4d48u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ffe8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4d4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a12a0 (3 insns) */
uint FUN_012a12a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ffd0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4c94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a12c0 (7 insns) */
uint FUN_012a12c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f4cb4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a12e0 (7 insns) */
uint FUN_012a12e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f4c4cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a1300 (3 insns) */
uint FUN_012a1300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151fe8cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4da4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a1320 (4 insns) */
uint FUN_012a1320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f4c98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4c9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a1340 (4 insns) */
uint FUN_012a1340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4cacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4cb0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a1360 (6 insns) */
uint FUN_012a1360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4d2cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f4d30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4d34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a1390 (6 insns) */
uint FUN_012a1390(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4d38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4d3cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f4d40u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a13c0 (6 insns) */
uint FUN_012a13c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f4ca0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4ca4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4ca8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a13f0 (5 insns) */
uint FUN_012a13f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f4cd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4cd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4cd8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a1410 (5 insns) */
uint FUN_012a1410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4c50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4c54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4c58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a1440 (7 insns) */
uint FUN_012a1440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4de8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f4decu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4df0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4df4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a1470 (7 insns) */
uint FUN_012a1470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4cbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4cc0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f4cc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4cc8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a14a0 (7 insns) */
uint FUN_012a14a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4d84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4d88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4d8cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f4d90u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a14d0 (7 insns) */
uint FUN_012a14d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f4c5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4c60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4c64u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4c68u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a1500 (6 insns) */
uint FUN_012a1500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f4d74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4d78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4d7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4d80u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a1530 (6 insns) */
uint FUN_012a1530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4df8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4dfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4e00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4e04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a1560 (12 insns) */
uint FUN_012a1560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4e50u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f4e54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4e58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4e5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4e60u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f4e64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4e68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4e6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4e70u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a15c0 (19 insns) */
uint FUN_012a15c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4da8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f4dacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4db0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4db4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4db8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4dbcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f4dc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4dc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4dc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4dccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4dd0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f4dd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4dd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4ddcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4de0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4de4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a1650 (4 insns) */
uint FUN_012a1650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bdce0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a1660 (3 insns) */
uint FUN_012a1660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1520164u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5020u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a1850 (7 insns) */
uint FUN_012a1850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15202c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f503cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15202c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5040u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15202ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5044u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a1890 (7 insns) */
uint FUN_012a1890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15202d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4fa8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15202d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4facu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15202d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4fb0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a18d0 (7 insns) */
uint FUN_012a18d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15202b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4fd0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15202bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4fd4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15202c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4fd8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a1910 (3 insns) */
uint FUN_012a1910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15202a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4f24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a1930 (7 insns) */
uint FUN_012a1930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f4f44u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a1950 (7 insns) */
uint FUN_012a1950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f4edcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a1970 (3 insns) */
uint FUN_012a1970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1520164u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f50b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a1990 (4 insns) */
uint FUN_012a1990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f4f28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4f2cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a19b0 (4 insns) */
uint FUN_012a19b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4f3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4f40u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a19d0 (6 insns) */
uint FUN_012a19d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4fb8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f4fbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4fc0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a1a00 (6 insns) */
uint FUN_012a1a00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4fc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4fc8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f4fccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a1a30 (6 insns) */
uint FUN_012a1a30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f4f30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4f34u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4f38u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a1a60 (5 insns) */
uint FUN_012a1a60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f4f5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4f60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4f64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a1a80 (5 insns) */
uint FUN_012a1a80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4ee0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4ee4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4ee8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a1ab0 (7 insns) */
uint FUN_012a1ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f50a0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f50a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f50a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f50acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a1ae0 (7 insns) */
uint FUN_012a1ae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4f4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4f50u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f4f54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4f58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a1b10 (7 insns) */
uint FUN_012a1b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5010u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5014u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5018u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f501cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a1b40 (7 insns) */
uint FUN_012a1b40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f4eecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4ef0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4ef4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4ef8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a1b70 (6 insns) */
uint FUN_012a1b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f5000u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5004u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5008u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f500cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a1ba0 (6 insns) */
uint FUN_012a1ba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f50b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f50b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f50bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f50c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a1bd0 (12 insns) */
uint FUN_012a1bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5108u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f510cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5110u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5114u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5118u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f511cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5120u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5124u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5128u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a1c30 (19 insns) */
uint FUN_012a1c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5048u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f504cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5050u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5054u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5058u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f505cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f5060u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5064u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5068u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f506cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5070u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f5074u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5078u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f507cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5080u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5084u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a1cc0 (4 insns) */
uint FUN_012a1cc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bdd20)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a1cd0 (4 insns) */
uint FUN_012a1cd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bdd00)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a1ce0 (3 insns) */
uint FUN_012a1ce0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1520430u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5448u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a1ed0 (7 insns) */
uint FUN_012a1ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152058cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f544cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1520590u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5450u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1520594u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5454u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a1f10 (7 insns) */
uint FUN_012a1f10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1520598u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5390u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152059cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5394u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15205a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5398u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a1f50 (7 insns) */
uint FUN_012a1f50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1520580u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f53b8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1520584u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f53bcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1520588u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f53c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a1f90 (3 insns) */
uint FUN_012a1f90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1520570u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f520cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a1fb0 (7 insns) */
uint FUN_012a1fb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f522cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a1fd0 (7 insns) */
uint FUN_012a1fd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f51a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a1ff0 (3 insns) */
uint FUN_012a1ff0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1520430u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f54e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2010 (4 insns) */
uint FUN_012a2010(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f5210u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5214u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2030 (4 insns) */
uint FUN_012a2030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5224u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5228u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2050 (6 insns) */
uint FUN_012a2050(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f53a0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f53a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f53a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2080 (6 insns) */
uint FUN_012a2080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f53acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f53b0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f53b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a20b0 (6 insns) */
uint FUN_012a20b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f5218u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f521cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5220u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a20e0 (5 insns) */
uint FUN_012a20e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f5344u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5348u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f534cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2100 (5 insns) */
uint FUN_012a2100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f51a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f51acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f51b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2130 (7 insns) */
uint FUN_012a2130(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f54d8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f54dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f54e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f54e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2160 (7 insns) */
uint FUN_012a2160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5314u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5318u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f531cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5320u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2190 (7 insns) */
uint FUN_012a2190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5438u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f543cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5440u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f5444u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a21c0 (7 insns) */
uint FUN_012a21c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f51b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f51b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f51bcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f51c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a21f0 (6 insns) */
uint FUN_012a21f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f5428u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f542cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5430u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5434u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2220 (6 insns) */
uint FUN_012a2220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f54ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f54f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f54f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f54f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2250 (12 insns) */
uint FUN_012a2250(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f55c0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f55c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f55c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f55ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f55d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f55d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f55d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f55dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f55e0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a22b0 (19 insns) */
uint FUN_012a22b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5498u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f549cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f54a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f54a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f54a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f54acu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f54b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f54b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f54b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f54bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f54c0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f54c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f54c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f54ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f54d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f54d4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2340 (4 insns) */
uint FUN_012a2340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bdd40)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2350 (14 insns) */
uint FUN_012a2350(void)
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
  tmp = (uint)(0x30u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x15f51c8u)));
  eax = FUN_00926720(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu)); edx = ghidra_edx;
  esp += 0x20u;
  tmp = (uint)(((uint)FUN_013bdd50)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2380 (14 insns) */
uint FUN_012a2380(void)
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
  tmp = (uint)(0x38u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x15f5580u)));
  eax = FUN_00926720(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu)); edx = ghidra_edx;
  esp += 0x20u;
  tmp = (uint)(((uint)FUN_013bdd60)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a23b0 (14 insns) */
uint FUN_012a23b0(void)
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
  tmp = (uint)(0xf0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x15f53e4u)));
  eax = FUN_00926720(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu)); edx = ghidra_edx;
  esp += 0x20u;
  tmp = (uint)(((uint)FUN_013bdd70)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a23e0 (14 insns) */
uint FUN_012a23e0(void)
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
  tmp = (uint)(0xf0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x15f5478u)));
  eax = FUN_00926720(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu)); edx = ghidra_edx;
  esp += 0x20u;
  tmp = (uint)(((uint)FUN_013bdd80)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2410 (14 insns) */
uint FUN_012a2410(void)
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
  tmp = (uint)(0x110u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x15f55a0u)));
  eax = FUN_00926720(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu)); edx = ghidra_edx;
  esp += 0x20u;
  tmp = (uint)(((uint)FUN_013bdd90)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2440 (14 insns) */
uint FUN_012a2440(void)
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
  tmp = (uint)(0x70u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x15f5274u)));
  eax = FUN_00926720(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu)); edx = ghidra_edx;
  esp += 0x20u;
  tmp = (uint)(((uint)FUN_013bdda0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2470 (14 insns) */
uint FUN_012a2470(void)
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
  tmp = (uint)(0x18u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x15f52d4u)));
  eax = FUN_00926720(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu)); edx = ghidra_edx;
  esp += 0x20u;
  tmp = (uint)(((uint)FUN_013bddb0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a24a0 (14 insns) */
uint FUN_012a24a0(void)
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
  tmp = (uint)(0x10u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x15f5184u)));
  eax = FUN_00926720(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu)); edx = ghidra_edx;
  esp += 0x20u;
  tmp = (uint)(((uint)FUN_013bddc0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a24d0 (14 insns) */
uint FUN_012a24d0(void)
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
  tmp = (uint)(0x24u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x15f5234u)));
  eax = FUN_00926720(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu)); edx = ghidra_edx;
  esp += 0x20u;
  tmp = (uint)(((uint)FUN_013bddd0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2500 (14 insns) */
uint FUN_012a2500(void)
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
  tmp = (uint)(0x28u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x15f5458u)));
  eax = FUN_00926720(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu)); edx = ghidra_edx;
  esp += 0x20u;
  tmp = (uint)(((uint)FUN_013bdde0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2530 (14 insns) */
uint FUN_012a2530(void)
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
  tmp = (uint)(0x24u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x15f5254u)));
  eax = FUN_00926720(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu)); edx = ghidra_edx;
  esp += 0x20u;
  tmp = (uint)(((uint)FUN_013bddf0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2560 (14 insns) */
uint FUN_012a2560(void)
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
  tmp = (uint)(0x18u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x15f53c4u)));
  eax = FUN_00926720(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu)); edx = ghidra_edx;
  esp += 0x20u;
  tmp = (uint)(((uint)FUN_013bde00)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2590 (14 insns) */
uint FUN_012a2590(void)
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
  tmp = (uint)(0x18u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x15f5604u)));
  eax = FUN_00926720(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu)); edx = ghidra_edx;
  esp += 0x20u;
  tmp = (uint)(((uint)FUN_013bde10)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a25c0 (14 insns) */
uint FUN_012a25c0(void)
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
  tmp = (uint)(0x54u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x15f551cu)));
  eax = FUN_00926720(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu)); edx = ghidra_edx;
  esp += 0x20u;
  tmp = (uint)(((uint)FUN_013bde20)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a25f0 (14 insns) */
uint FUN_012a25f0(void)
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
  tmp = (uint)(0x18u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x15f52b4u)));
  eax = FUN_00926720(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu)); edx = ghidra_edx;
  esp += 0x20u;
  tmp = (uint)(((uint)FUN_013bde30)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2620 (14 insns) */
uint FUN_012a2620(void)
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
  tmp = (uint)(0x1cu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x15f5324u)));
  eax = FUN_00926720(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu)); edx = ghidra_edx;
  esp += 0x20u;
  tmp = (uint)(((uint)FUN_013bde40)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2650 (14 insns) */
uint FUN_012a2650(void)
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
  tmp = (uint)(0x3cu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x15f54fcu)));
  eax = FUN_00926720(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu)); edx = ghidra_edx;
  esp += 0x20u;
  tmp = (uint)(((uint)FUN_013bde50)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2680 (14 insns) */
uint FUN_012a2680(void)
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
  tmp = (uint)(0x74u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x15f5294u)));
  eax = FUN_00926720(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu)); edx = ghidra_edx;
  esp += 0x20u;
  tmp = (uint)(((uint)FUN_013bde60)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a26b0 (14 insns) */
uint FUN_012a26b0(void)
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
  ecx = (uint)(((uint)GIMG(0x15f55e4u)));
  eax = FUN_00926720(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu)); edx = ghidra_edx;
  esp += 0x20u;
  tmp = (uint)(((uint)FUN_013bde70)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a26e0 (14 insns) */
uint FUN_012a26e0(void)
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
  tmp = (uint)(0x10u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x15f52f4u)));
  eax = FUN_00926720(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu)); edx = ghidra_edx;
  esp += 0x20u;
  tmp = (uint)(((uint)FUN_013bde80)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2710 (3 insns) */
uint FUN_012a2710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1520740u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f57c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2900 (7 insns) */
uint FUN_012a2900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152089cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f57c8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15208a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f57ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15208a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f57d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2940 (7 insns) */
uint FUN_012a2940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15208a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f570cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15208acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5710u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15208b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5714u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2980 (7 insns) */
uint FUN_012a2980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1520890u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5774u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1520894u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5778u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1520898u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f577cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a29c0 (3 insns) */
uint FUN_012a29c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1520880u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f56c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a29e0 (7 insns) */
uint FUN_012a29e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f56e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2a00 (7 insns) */
uint FUN_012a2a00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f5680u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2a20 (3 insns) */
uint FUN_012a2a20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1520740u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f57d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2a40 (4 insns) */
uint FUN_012a2a40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f56ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f56d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2a60 (4 insns) */
uint FUN_012a2a60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f56e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f56e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2a80 (6 insns) */
uint FUN_012a2a80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f575cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f5760u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5764u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2ab0 (6 insns) */
uint FUN_012a2ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5768u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f576cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f5770u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2ae0 (6 insns) */
uint FUN_012a2ae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f56d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f56d8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f56dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2b10 (5 insns) */
uint FUN_012a2b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f5700u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5704u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5708u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2b30 (5 insns) */
uint FUN_012a2b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5684u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5688u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f568cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2b60 (7 insns) */
uint FUN_012a2b60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5818u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f581cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5820u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5824u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2b90 (7 insns) */
uint FUN_012a2b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f56f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f56f4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f56f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f56fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2bc0 (7 insns) */
uint FUN_012a2bc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f57b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f57b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f57bcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f57c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2bf0 (7 insns) */
uint FUN_012a2bf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f5690u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5694u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5698u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f569cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2c20 (6 insns) */
uint FUN_012a2c20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f57a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f57a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f57acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f57b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2c50 (6 insns) */
uint FUN_012a2c50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5828u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f582cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5830u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5834u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2c80 (12 insns) */
uint FUN_012a2c80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f58a0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f58a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f58a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f58acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f58b0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f58b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f58b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f58bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f58c0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2ce0 (19 insns) */
uint FUN_012a2ce0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f57d8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f57dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f57e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f57e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f57e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f57ecu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f57f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f57f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f57f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f57fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5800u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f5804u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5808u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f580cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5810u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5814u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2d70 (9 insns) */
uint FUN_012a2d70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x152070cu))));
  edx = (uint)((eax + 0x1u));
L_12a2d78: ;
  ecx = (ecx & 0xffffff00u) | ((uint)((*(uchar *)(eax))) & 0xffu);
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fr = (ecx & 0xffu) & (ecx & 0xffu);
  if ((!(fr == 0u))) goto L_12a2d78;
  fa = eax; fb = edx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(ushort *)((uint)GIMG(0x15f588cu)) = (ushort)((eax & 0xffffu));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2d90 (9 insns) */
uint FUN_012a2d90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1520710u))));
  edx = (uint)((eax + 0x1u));
L_12a2d98: ;
  ecx = (ecx & 0xffffff00u) | ((uint)((*(uchar *)(eax))) & 0xffu);
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fr = (ecx & 0xffu) & (ecx & 0xffu);
  if ((!(fr == 0u))) goto L_12a2d98;
  fa = eax; fb = edx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(ushort *)((uint)GIMG(0x15f5884u)) = (ushort)((eax & 0xffffu));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2db0 (9 insns) */
uint FUN_012a2db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1520714u))));
  edx = (uint)((eax + 0x1u));
L_12a2db8: ;
  ecx = (ecx & 0xffffff00u) | ((uint)((*(uchar *)(eax))) & 0xffu);
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fr = (ecx & 0xffu) & (ecx & 0xffu);
  if ((!(fr == 0u))) goto L_12a2db8;
  fa = eax; fb = edx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(ushort *)((uint)GIMG(0x15f589cu)) = (ushort)((eax & 0xffffu));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2dd0 (9 insns) */
uint FUN_012a2dd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1520718u))));
  edx = (uint)((eax + 0x1u));
L_12a2dd8: ;
  ecx = (ecx & 0xffffff00u) | ((uint)((*(uchar *)(eax))) & 0xffu);
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fr = (ecx & 0xffu) & (ecx & 0xffu);
  if ((!(fr == 0u))) goto L_12a2dd8;
  fa = eax; fb = edx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(ushort *)((uint)GIMG(0x15f5894u)) = (ushort)((eax & 0xffffu));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2df0 (9 insns) */
uint FUN_012a2df0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x152071cu))));
  edx = (uint)((eax + 0x1u));
L_12a2df8: ;
  ecx = (ecx & 0xffffff00u) | ((uint)((*(uchar *)(eax))) & 0xffu);
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fr = (ecx & 0xffu) & (ecx & 0xffu);
  if ((!(fr == 0u))) goto L_12a2df8;
  fa = eax; fb = edx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(ushort *)((uint)GIMG(0x15f5890u)) = (ushort)((eax & 0xffffu));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2e10 (9 insns) */
uint FUN_012a2e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1520720u))));
  edx = (uint)((eax + 0x1u));
L_12a2e18: ;
  ecx = (ecx & 0xffffff00u) | ((uint)((*(uchar *)(eax))) & 0xffu);
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fr = (ecx & 0xffu) & (ecx & 0xffu);
  if ((!(fr == 0u))) goto L_12a2e18;
  fa = eax; fb = edx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(ushort *)((uint)GIMG(0x15f5898u)) = (ushort)((eax & 0xffffu));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2e30 (9 insns) */
uint FUN_012a2e30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1520724u))));
  edx = (uint)((eax + 0x1u));
L_12a2e38: ;
  ecx = (ecx & 0xffffff00u) | ((uint)((*(uchar *)(eax))) & 0xffu);
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fr = (ecx & 0xffu) & (ecx & 0xffu);
  if ((!(fr == 0u))) goto L_12a2e38;
  fa = eax; fb = edx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(ushort *)((uint)GIMG(0x15f58c4u)) = (ushort)((eax & 0xffffu));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2e50 (9 insns) */
uint FUN_012a2e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1520728u))));
  edx = (uint)((eax + 0x1u));
L_12a2e58: ;
  ecx = (ecx & 0xffffff00u) | ((uint)((*(uchar *)(eax))) & 0xffu);
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fr = (ecx & 0xffu) & (ecx & 0xffu);
  if ((!(fr == 0u))) goto L_12a2e58;
  fa = eax; fb = edx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(ushort *)((uint)GIMG(0x15f5880u)) = (ushort)((eax & 0xffffu));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2e70 (9 insns) */
uint FUN_012a2e70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x152072cu))));
  edx = (uint)((eax + 0x1u));
L_12a2e78: ;
  ecx = (ecx & 0xffffff00u) | ((uint)((*(uchar *)(eax))) & 0xffu);
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fr = (ecx & 0xffu) & (ecx & 0xffu);
  if ((!(fr == 0u))) goto L_12a2e78;
  fa = eax; fb = edx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(ushort *)((uint)GIMG(0x15f5888u)) = (ushort)((eax & 0xffffu));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a2e90 (3 insns) */
uint FUN_012a2e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1520a28u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5a68u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a3080 (7 insns) */
uint FUN_012a3080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1520b84u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5a6cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1520b88u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5a70u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1520b8cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5a74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a30c0 (7 insns) */
uint FUN_012a30c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1520b90u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f59f0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1520b94u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f59f4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1520b98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f59f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a3100 (7 insns) */
uint FUN_012a3100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1520b78u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5a18u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1520b7cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5a1cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1520b80u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5a20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a3140 (3 insns) */
uint FUN_012a3140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1520b68u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f596cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a3160 (7 insns) */
uint FUN_012a3160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f598cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a3180 (7 insns) */
uint FUN_012a3180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f5920u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a31a0 (3 insns) */
uint FUN_012a31a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1520a28u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5ac8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a31c0 (4 insns) */
uint FUN_012a31c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f5970u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5974u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a31e0 (4 insns) */
uint FUN_012a31e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5984u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5988u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a3200 (6 insns) */
uint FUN_012a3200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5a00u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f5a04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5a08u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a3230 (6 insns) */
uint FUN_012a3230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5a0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5a10u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f5a14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a3260 (6 insns) */
uint FUN_012a3260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f5978u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f597cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5980u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a3290 (5 insns) */
uint FUN_012a3290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f59a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f59a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f59acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a32b0 (5 insns) */
uint FUN_012a32b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5928u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f592cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5930u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a32e0 (7 insns) */
uint FUN_012a32e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5ab8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f5abcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5ac0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5ac4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a3310 (7 insns) */
uint FUN_012a3310(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5994u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5998u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f599cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f59a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a3340 (7 insns) */
uint FUN_012a3340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5a58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5a5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5a60u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f5a64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a3370 (7 insns) */
uint FUN_012a3370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f5934u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5938u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f593cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5940u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a33a0 (6 insns) */
uint FUN_012a33a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f5a48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5a4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5a50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5a54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a33d0 (6 insns) */
uint FUN_012a33d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5accu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5ad0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5ad4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5ad8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a3400 (12 insns) */
uint FUN_012a3400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5b20u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f5b24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5b28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5b2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5b30u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f5b34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5b38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5b3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5b40u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a3460 (19 insns) */
uint FUN_012a3460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5a78u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f5a7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5a80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5a84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5a88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5a8cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f5a90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5a94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5a98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5a9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5aa0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f5aa4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5aa8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5aacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5ab0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5ab4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a34f0 (11 insns) */
uint FUN_012a34f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1520a20u))));
  edx = (uint)((eax + 0x2u));
  goto L_12a3500;
L_12a3500: ;
  ecx = (ecx & 0xffff0000u) | ((uint)((*(ushort *)(eax))) & 0xffffu);
  fa = eax; fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fr = (ecx & 0xffffu) & (ecx & 0xffffu);
  if ((!(fr == 0u))) goto L_12a3500;
  fa = eax; fb = edx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x1u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)((uint)GIMG(0x15f5924u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a3520 (3 insns) */
uint FUN_012a3520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1520d04u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5d10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a3710 (7 insns) */
uint FUN_012a3710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1520e64u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5d14u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1520e68u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5d18u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1520e6cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5d1cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a3750 (7 insns) */
uint FUN_012a3750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1520e70u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5c98u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1520e74u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5c9cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1520e78u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5ca0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a3790 (7 insns) */
uint FUN_012a3790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1520e58u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5cc0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1520e5cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5cc4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1520e60u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5cc8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a37d0 (3 insns) */
uint FUN_012a37d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1520e48u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5c14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a37f0 (7 insns) */
uint FUN_012a37f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f5c34u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a3810 (7 insns) */
uint FUN_012a3810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f5b9cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a3830 (3 insns) */
uint FUN_012a3830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1520d04u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5d70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a3850 (4 insns) */
uint FUN_012a3850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f5c18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5c1cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a3870 (4 insns) */
uint FUN_012a3870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5c2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5c30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a3890 (6 insns) */
uint FUN_012a3890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5ca8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f5cacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5cb0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a38c0 (6 insns) */
uint FUN_012a38c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5cb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5cb8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f5cbcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a38f0 (6 insns) */
uint FUN_012a38f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f5c20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5c24u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5c28u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a3920 (5 insns) */
uint FUN_012a3920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f5c4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5c50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5c54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a3940 (5 insns) */
uint FUN_012a3940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5ba0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5ba4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5ba8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a3970 (7 insns) */
uint FUN_012a3970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5d60u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f5d64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5d68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5d6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a39a0 (7 insns) */
uint FUN_012a39a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5c3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5c40u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f5c44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5c48u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a39d0 (7 insns) */
uint FUN_012a39d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5d00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5d04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5d08u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f5d0cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a3a00 (7 insns) */
uint FUN_012a3a00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f5bacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5bb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5bb4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5bb8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a3a30 (6 insns) */
uint FUN_012a3a30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f5cf0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5cf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5cf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5cfcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a3a60 (6 insns) */
uint FUN_012a3a60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5d74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5d78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5d7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5d80u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a3a90 (12 insns) */
uint FUN_012a3a90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5dc8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f5dccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5dd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5dd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5dd8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f5ddcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5de0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5de4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5de8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a3af0 (19 insns) */
uint FUN_012a3af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5d20u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f5d24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5d28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5d2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5d30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5d34u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f5d38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5d3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5d40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5d44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5d48u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f5d4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5d50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5d54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5d58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5d5cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a3b80 (4 insns) */
uint FUN_012a3b80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bdec0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a3b90 (4 insns) */
uint FUN_012a3b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bde90)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a3ba0 (3 insns) */
uint FUN_012a3ba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1520fccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5f8cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a3d90 (7 insns) */
uint FUN_012a3d90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152112cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5f90u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1521130u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5f94u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1521134u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5f98u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a3dd0 (7 insns) */
uint FUN_012a3dd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1521138u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5ed4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152113cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5ed8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1521140u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5edcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a3e10 (7 insns) */
uint FUN_012a3e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1521120u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5f3cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1521124u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5f40u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1521128u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5f44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a3e50 (3 insns) */
uint FUN_012a3e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1521110u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5e90u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a3e70 (7 insns) */
uint FUN_012a3e70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f5eb0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a3e90 (7 insns) */
uint FUN_012a3e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f5e48u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a3eb0 (3 insns) */
uint FUN_012a3eb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1520fccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5ff0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a3ed0 (4 insns) */
uint FUN_012a3ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f5e94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5e98u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a3ef0 (4 insns) */
uint FUN_012a3ef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5ea8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5eacu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a3f10 (6 insns) */
uint FUN_012a3f10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5f24u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f5f28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5f2cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a3f40 (6 insns) */
uint FUN_012a3f40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5f30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5f34u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f5f38u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a3f70 (6 insns) */
uint FUN_012a3f70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f5e9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5ea0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5ea4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a3fa0 (5 insns) */
uint FUN_012a3fa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f5ec8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5eccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5ed0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a3fc0 (5 insns) */
uint FUN_012a3fc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5e4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5e50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5e54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a3ff0 (7 insns) */
uint FUN_012a3ff0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5fe0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f5fe4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5fe8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5fecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a4020 (7 insns) */
uint FUN_012a4020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5eb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5ebcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f5ec0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5ec4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a4050 (7 insns) */
uint FUN_012a4050(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5f7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5f80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5f84u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f5f88u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a4080 (7 insns) */
uint FUN_012a4080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f5e58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5e5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5e60u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5e64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a40b0 (6 insns) */
uint FUN_012a40b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f5f6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5f70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5f74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5f78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a40e0 (6 insns) */
uint FUN_012a40e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5ff4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5ff8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5ffcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6000u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a4110 (12 insns) */
uint FUN_012a4110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6048u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f604cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6050u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6054u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6058u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f605cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6060u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6064u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6068u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a4170 (19 insns) */
uint FUN_012a4170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f5fa0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f5fa4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5fa8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5facu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5fb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5fb4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f5fb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5fbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5fc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5fc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5fc8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f5fccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5fd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5fd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5fd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f5fdcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a4200 (4 insns) */
uint FUN_012a4200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bdef0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a4210 (3 insns) */
uint FUN_012a4210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15212ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6260u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a4400 (7 insns) */
uint FUN_012a4400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152142cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6264u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1521430u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6268u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1521434u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f626cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a4440 (7 insns) */
uint FUN_012a4440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1521438u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f61e8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152143cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f61ecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1521440u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f61f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a4480 (7 insns) */
uint FUN_012a4480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1521420u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6210u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1521424u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6214u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1521428u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6218u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a44c0 (3 insns) */
uint FUN_012a44c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1521410u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6110u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a44e0 (7 insns) */
uint FUN_012a44e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f6130u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a4500 (7 insns) */
uint FUN_012a4500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f60c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a4520 (3 insns) */
uint FUN_012a4520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15212ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f62d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a4540 (4 insns) */
uint FUN_012a4540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f6114u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6118u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a4560 (4 insns) */
uint FUN_012a4560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6128u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f612cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a4580 (6 insns) */
uint FUN_012a4580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f61f8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f61fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6200u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a45b0 (6 insns) */
uint FUN_012a45b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6204u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6208u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f620cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a45e0 (6 insns) */
uint FUN_012a45e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f611cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6120u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6124u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a4610 (5 insns) */
uint FUN_012a4610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f6198u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f619cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f61a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a4630 (5 insns) */
uint FUN_012a4630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f60ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f60d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f60d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a4660 (7 insns) */
uint FUN_012a4660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f62c0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f62c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f62c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f62ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a4690 (7 insns) */
uint FUN_012a4690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6168u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f616cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f6170u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6174u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a46c0 (7 insns) */
uint FUN_012a46c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6250u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6254u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6258u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f625cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a46f0 (7 insns) */
uint FUN_012a46f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f60d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f60dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f60e0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f60e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a4720 (6 insns) */
uint FUN_012a4720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f6240u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6244u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6248u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f624cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a4750 (6 insns) */
uint FUN_012a4750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f62d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f62d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f62dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f62e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a4780 (12 insns) */
uint FUN_012a4780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6328u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f632cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6330u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6334u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6338u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f633cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6340u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6344u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6348u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a47e0 (19 insns) */
uint FUN_012a47e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6280u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f6284u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6288u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f628cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6290u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6294u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f6298u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f629cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f62a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f62a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f62a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f62acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f62b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f62b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f62b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f62bcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a4870 (11 insns) */
uint FUN_012a4870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x15212c8u))));
  edx = (uint)((eax + 0x2u));
  goto L_12a4880;
L_12a4880: ;
  ecx = (ecx & 0xffff0000u) | ((uint)((*(ushort *)(eax))) & 0xffffu);
  fa = eax; fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fr = (ecx & 0xffffu) & (ecx & 0xffffu);
  if ((!(fr == 0u))) goto L_12a4880;
  fa = eax; fb = edx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x1u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)((uint)GIMG(0x15f61a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a48a0 (4 insns) */
uint FUN_012a48a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bdf10)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a48b0 (15 insns) */
uint FUN_012a48b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13fdda8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13fda64u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6274u)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15215a4u))));
  tmp = (uint)(((uint)FUN_013bdf20)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15f6278u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15215a4u)) = (uint)(((uint)GIMG(0x15f6270u)));
  *(uint *)((uint)GIMG(0x15f6270u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x15f627cu)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a4910 (15 insns) */
uint FUN_012a4910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13fddb4u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1486108u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f614cu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15215a4u))));
  tmp = (uint)(((uint)FUN_013bdf30)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15f6150u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15215a4u)) = (uint)(((uint)GIMG(0x15f6148u)));
  *(uint *)((uint)GIMG(0x15f6148u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x15f6154u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a4970 (15 insns) */
uint FUN_012a4970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13fddc4u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14007f4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f613cu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15215a4u))));
  tmp = (uint)(((uint)FUN_013bdf40)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15f6140u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15215a4u)) = (uint)(((uint)GIMG(0x15f6138u)));
  *(uint *)((uint)GIMG(0x15f6138u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x15f6144u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a49d0 (15 insns) */
uint FUN_012a49d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13fddd8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f618cu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15215a4u))));
  tmp = (uint)(((uint)FUN_013bdf50)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15f6190u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15215a4u)) = (uint)(((uint)GIMG(0x15f6188u)));
  *(uint *)((uint)GIMG(0x15f6188u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x15f6194u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a4a30 (15 insns) */
uint FUN_012a4a30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13fddecu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13fdde8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f617cu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15215a4u))));
  tmp = (uint)(((uint)FUN_013bdf60)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15f6180u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15215a4u)) = (uint)(((uint)GIMG(0x15f6178u)));
  *(uint *)((uint)GIMG(0x15f6178u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x15f6184u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a4a90 (15 insns) */
uint FUN_012a4a90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13fde00u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1470f14u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f615cu)) = (uint)(eax);
  eax = (uint)((*(uint *)((uint)GIMG(0x15215a4u))));
  tmp = (uint)(((uint)FUN_013bdf70)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x15f6160u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15215a4u)) = (uint)(((uint)GIMG(0x15f6158u)));
  *(uint *)((uint)GIMG(0x15f6158u)) = (uint)(((uint)GIMG(0x13fdab8u)));
  *(uint *)((uint)GIMG(0x15f6164u)) = xm[0].u[0];
  eax = (uint)(_atexit(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a4af0 (3 insns) */
uint FUN_012a4af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15215b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f64ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a4ce0 (7 insns) */
uint FUN_012a4ce0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1521714u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f64f0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1521718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f64f4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152171cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f64f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a4d20 (7 insns) */
uint FUN_012a4d20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1521720u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6474u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1521724u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6478u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1521728u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f647cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a4d60 (7 insns) */
uint FUN_012a4d60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1521708u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f649cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152170cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f64a0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1521710u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f64a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a4da0 (3 insns) */
uint FUN_012a4da0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15216f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f63ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a4dc0 (7 insns) */
uint FUN_012a4dc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f640cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a4de0 (7 insns) */
uint FUN_012a4de0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f63a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a4e00 (3 insns) */
uint FUN_012a4e00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15215b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f64fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a4e20 (4 insns) */
uint FUN_012a4e20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f63f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f63f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a4e40 (4 insns) */
uint FUN_012a4e40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6404u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6408u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a4e60 (6 insns) */
uint FUN_012a4e60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6484u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f6488u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f648cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a4e90 (6 insns) */
uint FUN_012a4e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6490u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6494u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f6498u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a4ec0 (6 insns) */
uint FUN_012a4ec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f63f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f63fcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6400u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a4ef0 (5 insns) */
uint FUN_012a4ef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f6424u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6428u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f642cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a4f10 (5 insns) */
uint FUN_012a4f10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f63a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f63acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f63b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a4f40 (7 insns) */
uint FUN_012a4f40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6540u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f6544u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6548u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f654cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a4f70 (7 insns) */
uint FUN_012a4f70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6414u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6418u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f641cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6420u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a4fa0 (7 insns) */
uint FUN_012a4fa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f64dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f64e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f64e4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f64e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a4fd0 (7 insns) */
uint FUN_012a4fd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f63b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f63b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f63bcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f63c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a5000 (6 insns) */
uint FUN_012a5000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f64ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f64d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f64d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f64d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a5030 (6 insns) */
uint FUN_012a5030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6550u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6554u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6558u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f655cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a5060 (12 insns) */
uint FUN_012a5060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f65a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f65acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f65b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f65b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f65b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f65bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f65c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f65c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f65c8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a50c0 (19 insns) */
uint FUN_012a50c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6500u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f6504u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6508u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f650cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6510u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6514u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f6518u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f651cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6520u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6524u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6528u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f652cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6530u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6534u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6538u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f653cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a5150 (4 insns) */
uint FUN_012a5150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x15f6470u)));
  FUN_00936090(ecx, *(uint *)esp);
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a5160 (3 insns) */
uint FUN_012a5160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15218a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6770u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a5350 (7 insns) */
uint FUN_012a5350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15219fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6774u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1521a00u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6778u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1521a04u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f677cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a5390 (7 insns) */
uint FUN_012a5390(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1521a08u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f66f8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1521a0cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f66fcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1521a10u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6700u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a53d0 (7 insns) */
uint FUN_012a53d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15219f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6720u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15219f4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6724u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15219f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6728u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a5410 (3 insns) */
uint FUN_012a5410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15219e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6674u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a5430 (7 insns) */
uint FUN_012a5430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f6694u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a5450 (7 insns) */
uint FUN_012a5450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f662cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a5470 (3 insns) */
uint FUN_012a5470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15218a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f67d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a5490 (4 insns) */
uint FUN_012a5490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f6678u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f667cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a54b0 (4 insns) */
uint FUN_012a54b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f668cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6690u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a54d0 (6 insns) */
uint FUN_012a54d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6708u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f670cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6710u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a5500 (6 insns) */
uint FUN_012a5500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6714u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6718u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f671cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a5530 (6 insns) */
uint FUN_012a5530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f6680u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6684u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6688u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a5560 (5 insns) */
uint FUN_012a5560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f66acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f66b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f66b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a5580 (5 insns) */
uint FUN_012a5580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6630u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6634u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6638u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a55b0 (7 insns) */
uint FUN_012a55b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f67c0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f67c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f67c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f67ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a55e0 (7 insns) */
uint FUN_012a55e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f669cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f66a0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f66a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f66a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a5610 (7 insns) */
uint FUN_012a5610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6760u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6764u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6768u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f676cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a5640 (7 insns) */
uint FUN_012a5640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f663cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6640u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6644u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6648u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a5670 (6 insns) */
uint FUN_012a5670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f6750u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6754u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6758u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f675cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a56a0 (6 insns) */
uint FUN_012a56a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f67d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f67d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f67dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f67e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a56d0 (12 insns) */
uint FUN_012a56d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6828u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f682cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6830u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6834u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6838u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f683cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6840u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6844u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6848u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a5730 (19 insns) */
uint FUN_012a5730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6780u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f6784u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6788u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f678cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6790u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6794u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f6798u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f679cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f67a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f67a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f67a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f67acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f67b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f67b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f67b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f67bcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a57c0 (3 insns) */
uint FUN_012a57c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1521b74u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f69ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a59b0 (7 insns) */
uint FUN_012a59b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1521cd4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f69f0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1521cd8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f69f4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1521cdcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f69f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a59f0 (7 insns) */
uint FUN_012a59f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1521ce0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6974u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1521ce4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6978u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1521ce8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f697cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a5a30 (7 insns) */
uint FUN_012a5a30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1521cc8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f699cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1521cccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f69a0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1521cd0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f69a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a5a70 (3 insns) */
uint FUN_012a5a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1521cb8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f68ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a5a90 (7 insns) */
uint FUN_012a5a90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f690cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a5ab0 (7 insns) */
uint FUN_012a5ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f68a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a5ad0 (3 insns) */
uint FUN_012a5ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1521b74u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f69fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a5af0 (4 insns) */
uint FUN_012a5af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f68f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f68f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a5b10 (4 insns) */
uint FUN_012a5b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6904u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6908u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a5b30 (6 insns) */
uint FUN_012a5b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6984u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f6988u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f698cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a5b60 (6 insns) */
uint FUN_012a5b60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6990u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6994u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f6998u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a5b90 (6 insns) */
uint FUN_012a5b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f68f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f68fcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6900u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a5bc0 (5 insns) */
uint FUN_012a5bc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f6924u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6928u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f692cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a5be0 (5 insns) */
uint FUN_012a5be0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f68a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f68acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f68b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a5c10 (7 insns) */
uint FUN_012a5c10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6a40u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f6a44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6a48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6a4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a5c40 (7 insns) */
uint FUN_012a5c40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6914u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6918u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f691cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6920u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a5c70 (7 insns) */
uint FUN_012a5c70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f69dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f69e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f69e4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f69e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a5ca0 (7 insns) */
uint FUN_012a5ca0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f68b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f68b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f68bcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f68c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a5cd0 (6 insns) */
uint FUN_012a5cd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f69ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f69d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f69d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f69d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a5d00 (6 insns) */
uint FUN_012a5d00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6a50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6a54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6a58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6a5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a5d30 (12 insns) */
uint FUN_012a5d30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6aa8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f6aacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6ab0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6ab4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6ab8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f6abcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6ac0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6ac4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6ac8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a5d90 (19 insns) */
uint FUN_012a5d90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6a00u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f6a04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6a08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6a0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6a10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6a14u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f6a18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6a1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6a20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6a24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6a28u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f6a2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6a30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6a34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6a38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6a3cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a5e20 (6 insns) */
uint FUN_012a5e20(void)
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
  *(float *)((uint)GIMG(0x15f6970u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a5e40 (3 insns) */
uint FUN_012a5e40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1521e44u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6c68u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a6030 (7 insns) */
uint FUN_012a6030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1521fa4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6c6cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1521fa8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6c70u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1521facu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6c74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a6070 (7 insns) */
uint FUN_012a6070(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1521fb0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6bf0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1521fb4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6bf4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1521fb8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6bf8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a60b0 (7 insns) */
uint FUN_012a60b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1521f98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6c18u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1521f9cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6c1cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1521fa0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6c20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a60f0 (3 insns) */
uint FUN_012a60f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1521f88u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6b6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a6110 (7 insns) */
uint FUN_012a6110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f6b8cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a6130 (7 insns) */
uint FUN_012a6130(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f6b24u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a6150 (3 insns) */
uint FUN_012a6150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1521e44u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6cc8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a6170 (4 insns) */
uint FUN_012a6170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f6b70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6b74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a6190 (4 insns) */
uint FUN_012a6190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6b84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6b88u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a61b0 (6 insns) */
uint FUN_012a61b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6c00u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f6c04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6c08u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a61e0 (6 insns) */
uint FUN_012a61e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6c0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6c10u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f6c14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a6210 (6 insns) */
uint FUN_012a6210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f6b78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6b7cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6b80u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a6240 (5 insns) */
uint FUN_012a6240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f6ba4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6ba8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6bacu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a6260 (5 insns) */
uint FUN_012a6260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6b28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6b2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6b30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a6290 (7 insns) */
uint FUN_012a6290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6cb8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f6cbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6cc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6cc4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a62c0 (7 insns) */
uint FUN_012a62c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6b94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6b98u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f6b9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6ba0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a62f0 (7 insns) */
uint FUN_012a62f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6c58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6c5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6c60u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f6c64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a6320 (7 insns) */
uint FUN_012a6320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f6b34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6b38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6b3cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6b40u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a6350 (6 insns) */
uint FUN_012a6350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f6c48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6c4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6c50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6c54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a6380 (6 insns) */
uint FUN_012a6380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6cccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6cd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6cd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6cd8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a63b0 (12 insns) */
uint FUN_012a63b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6d20u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f6d24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6d28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6d2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6d30u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f6d34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6d38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6d3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6d40u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a6410 (19 insns) */
uint FUN_012a6410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6c78u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f6c7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6c80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6c84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6c88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6c8cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f6c90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6c94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6c98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6c9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6ca0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f6ca4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6ca8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6cacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6cb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6cb4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a64a0 (3 insns) */
uint FUN_012a64a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152210cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6ee4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a6690 (7 insns) */
uint FUN_012a6690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152226cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6ee8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1522270u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6eecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1522274u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6ef0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a66d0 (7 insns) */
uint FUN_012a66d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1522278u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6e6cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152227cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6e70u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1522280u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6e74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a6710 (7 insns) */
uint FUN_012a6710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1522260u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6e94u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1522264u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6e98u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1522268u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6e9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a6750 (3 insns) */
uint FUN_012a6750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1522250u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6de4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a6770 (7 insns) */
uint FUN_012a6770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f6e04u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a6790 (7 insns) */
uint FUN_012a6790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f6d9cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a67b0 (3 insns) */
uint FUN_012a67b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152210cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6ef4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a67d0 (4 insns) */
uint FUN_012a67d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f6de8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6decu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a67f0 (4 insns) */
uint FUN_012a67f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6dfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6e00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a6810 (6 insns) */
uint FUN_012a6810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6e7cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f6e80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6e84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a6840 (6 insns) */
uint FUN_012a6840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6e88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6e8cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f6e90u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a6870 (6 insns) */
uint FUN_012a6870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f6df0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6df4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6df8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a68a0 (5 insns) */
uint FUN_012a68a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f6e1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6e20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6e24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a68c0 (5 insns) */
uint FUN_012a68c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6da0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6da4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6da8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a68f0 (7 insns) */
uint FUN_012a68f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6f38u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f6f3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6f40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6f44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a6920 (7 insns) */
uint FUN_012a6920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6e0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6e10u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f6e14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6e18u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a6950 (7 insns) */
uint FUN_012a6950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6ed4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6ed8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6edcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f6ee0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a6980 (7 insns) */
uint FUN_012a6980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f6dacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6db0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6db4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6db8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a69b0 (6 insns) */
uint FUN_012a69b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f6ec4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6ec8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6eccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6ed0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a69e0 (6 insns) */
uint FUN_012a69e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6f48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6f4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6f50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6f54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a6a10 (12 insns) */
uint FUN_012a6a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6fa0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f6fa4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6fa8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6facu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6fb0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f6fb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6fb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6fbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6fc0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a6a70 (19 insns) */
uint FUN_012a6a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f6ef8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f6efcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6f00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6f04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6f08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6f0cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f6f10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6f14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6f18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6f1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6f20u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f6f24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6f28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6f2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6f30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f6f34u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a6b00 (4 insns) */
uint FUN_012a6b00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bdfe0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a6b10 (4 insns) */
uint FUN_012a6b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bdf80)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a6b20 (4 insns) */
uint FUN_012a6b20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bdfb0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a6b30 (6 insns) */
uint FUN_012a6b30(void)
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
  *(float *)((uint)GIMG(0x15f6e68u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a6b50 (3 insns) */
uint FUN_012a6b50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15224bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f7160u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a6d40 (7 insns) */
uint FUN_012a6d40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152261cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f7164u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1522620u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f7168u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1522624u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f716cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a6d80 (7 insns) */
uint FUN_012a6d80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1522628u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f70e8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152262cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f70ecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1522630u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f70f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a6dc0 (7 insns) */
uint FUN_012a6dc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1522610u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f7110u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1522614u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f7114u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1522618u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f7118u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a6e00 (3 insns) */
uint FUN_012a6e00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1522600u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f7064u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a6e20 (7 insns) */
uint FUN_012a6e20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f7084u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a6e40 (7 insns) */
uint FUN_012a6e40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f701cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a6e60 (3 insns) */
uint FUN_012a6e60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15224bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f71c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a6e80 (4 insns) */
uint FUN_012a6e80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f7068u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f706cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a6ea0 (4 insns) */
uint FUN_012a6ea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f707cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f7080u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a6ec0 (6 insns) */
uint FUN_012a6ec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f70f8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f70fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f7100u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a6ef0 (6 insns) */
uint FUN_012a6ef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f7104u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f7108u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f710cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a6f20 (6 insns) */
uint FUN_012a6f20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f7070u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f7074u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f7078u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a6f50 (5 insns) */
uint FUN_012a6f50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f709cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f70a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f70a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a6f70 (5 insns) */
uint FUN_012a6f70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f7020u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f7024u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f7028u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a6fa0 (7 insns) */
uint FUN_012a6fa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f71b0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f71b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f71b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f71bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a6fd0 (7 insns) */
uint FUN_012a6fd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f708cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f7090u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f7094u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f7098u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a7000 (7 insns) */
uint FUN_012a7000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f7150u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f7154u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f7158u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f715cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a7030 (7 insns) */
uint FUN_012a7030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f702cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f7030u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f7034u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f7038u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a7060 (6 insns) */
uint FUN_012a7060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f7140u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f7144u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f7148u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f714cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a7090 (6 insns) */
uint FUN_012a7090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f71c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f71c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f71ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f71d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a70c0 (12 insns) */
uint FUN_012a70c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f7218u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f721cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f7220u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f7224u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f7228u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f722cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f7230u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f7234u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f7238u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a7120 (19 insns) */
uint FUN_012a7120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f7170u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f7174u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f7178u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f717cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f7180u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f7184u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f7188u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f718cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f7190u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f7194u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f7198u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f719cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f71a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f71a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f71a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f71acu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a71b0 (3 insns) */
uint FUN_012a71b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1522784u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f73d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a73a0 (7 insns) */
uint FUN_012a73a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15228e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f73dcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15228e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f73e0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15228ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f73e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a73e0 (7 insns) */
uint FUN_012a73e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15228f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f7360u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15228f4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f7364u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15228f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f7368u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a7420 (7 insns) */
uint FUN_012a7420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15228d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f7388u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15228dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f738cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15228e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f7390u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a7460 (3 insns) */
uint FUN_012a7460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15228c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f72dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a7480 (7 insns) */
uint FUN_012a7480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f72fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a74a0 (7 insns) */
uint FUN_012a74a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f7294u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a74c0 (3 insns) */
uint FUN_012a74c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1522784u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f7438u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a74e0 (4 insns) */
uint FUN_012a74e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f72e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f72e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a7500 (4 insns) */
uint FUN_012a7500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f72f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f72f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a7520 (6 insns) */
uint FUN_012a7520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f7370u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f7374u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f7378u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a7550 (6 insns) */
uint FUN_012a7550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f737cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f7380u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f7384u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a7580 (6 insns) */
uint FUN_012a7580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f72e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f72ecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f72f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a75b0 (5 insns) */
uint FUN_012a75b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f7314u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f7318u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f731cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a75d0 (5 insns) */
uint FUN_012a75d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f7298u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f729cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f72a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a7600 (7 insns) */
uint FUN_012a7600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f7428u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f742cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f7430u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f7434u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a7630 (7 insns) */
uint FUN_012a7630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f7304u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f7308u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f730cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f7310u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a7660 (7 insns) */
uint FUN_012a7660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f73c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f73ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f73d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f73d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a7690 (7 insns) */
uint FUN_012a7690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f72a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f72a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f72acu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f72b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a76c0 (6 insns) */
uint FUN_012a76c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f73b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f73bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f73c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f73c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a76f0 (6 insns) */
uint FUN_012a76f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f743cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f7440u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f7444u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f7448u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}
