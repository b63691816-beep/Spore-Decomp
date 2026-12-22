/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x01282990 (7 insns) */
uint FUN_01282990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9034u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9038u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e903cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9040u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012829c0 (7 insns) */
uint FUN_012829c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e90f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e90fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9100u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9104u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012829f0 (7 insns) */
uint FUN_012829f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e8fd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8fd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e8fdcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e8fe0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282a20 (6 insns) */
uint FUN_01282a20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e90e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e90ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e90f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e90f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282a50 (6 insns) */
uint FUN_01282a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e916cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9170u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9174u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9178u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282a80 (12 insns) */
uint FUN_01282a80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e91c0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e91c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e91c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e91ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e91d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e91d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e91d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e91dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e91e0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282ae0 (19 insns) */
uint FUN_01282ae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9118u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e911cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9120u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9124u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9128u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e912cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9130u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9134u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9138u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e913cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9140u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9144u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9148u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e914cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9150u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9154u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282b70 (3 insns) */
uint FUN_01282b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511e34u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9380u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282d60 (7 insns) */
uint FUN_01282d60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511f94u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9384u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511f98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9388u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511f9cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e938cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282da0 (7 insns) */
uint FUN_01282da0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511fa0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9308u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511fa4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e930cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511fa8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9310u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282de0 (7 insns) */
uint FUN_01282de0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511f88u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9330u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511f8cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9334u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511f90u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9338u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282e20 (3 insns) */
uint FUN_01282e20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511f78u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9284u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282e40 (7 insns) */
uint FUN_01282e40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e92a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282e60 (7 insns) */
uint FUN_01282e60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e923cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282e80 (3 insns) */
uint FUN_01282e80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1511e34u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e93e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282ea0 (4 insns) */
uint FUN_01282ea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9288u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e928cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282ec0 (4 insns) */
uint FUN_01282ec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e929cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e92a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282ee0 (6 insns) */
uint FUN_01282ee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9318u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e931cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9320u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282f10 (6 insns) */
uint FUN_01282f10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9324u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9328u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e932cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282f40 (6 insns) */
uint FUN_01282f40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9290u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9294u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9298u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282f70 (5 insns) */
uint FUN_01282f70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e92bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e92c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e92c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282f90 (5 insns) */
uint FUN_01282f90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9240u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9244u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9248u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01282fc0 (7 insns) */
uint FUN_01282fc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e93d0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e93d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e93d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e93dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283000 (7 insns) */
uint FUN_01283000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e92acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e92b0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e92b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e92b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283030 (7 insns) */
uint FUN_01283030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9370u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9374u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9378u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e937cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283060 (7 insns) */
uint FUN_01283060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e924cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9250u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9254u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9258u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283090 (6 insns) */
uint FUN_01283090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9360u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9364u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9368u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e936cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012830c0 (6 insns) */
uint FUN_012830c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e93e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e93e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e93ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e93f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012830f0 (12 insns) */
uint FUN_012830f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9438u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e943cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9440u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9444u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9448u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e944cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9450u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9454u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9458u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283150 (19 insns) */
uint FUN_01283150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9390u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9394u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9398u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e939cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e93a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e93a4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e93a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e93acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e93b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e93b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e93b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e93bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e93c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e93c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e93c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e93ccu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012831e0 (3 insns) */
uint FUN_012831e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15120fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e95f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012833d0 (7 insns) */
uint FUN_012833d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151225cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e95fcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512260u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9600u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512264u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9604u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283410 (7 insns) */
uint FUN_01283410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512268u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9580u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151226cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9584u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512270u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9588u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283450 (7 insns) */
uint FUN_01283450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512250u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e95a8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512254u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e95acu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512258u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e95b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283490 (3 insns) */
uint FUN_01283490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512240u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e94fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012834b0 (7 insns) */
uint FUN_012834b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e951cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012834d0 (7 insns) */
uint FUN_012834d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e94b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012834f0 (3 insns) */
uint FUN_012834f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15120fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9658u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283510 (4 insns) */
uint FUN_01283510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9500u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9504u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283530 (4 insns) */
uint FUN_01283530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9514u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9518u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283550 (6 insns) */
uint FUN_01283550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9590u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9594u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9598u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283580 (6 insns) */
uint FUN_01283580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e959cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e95a0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e95a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012835b0 (6 insns) */
uint FUN_012835b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9508u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e950cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9510u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012835e0 (5 insns) */
uint FUN_012835e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9534u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9538u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e953cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283600 (5 insns) */
uint FUN_01283600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e94b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e94bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e94c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283630 (7 insns) */
uint FUN_01283630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9648u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e964cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9650u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9654u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283660 (7 insns) */
uint FUN_01283660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9524u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9528u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e952cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9530u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283690 (7 insns) */
uint FUN_01283690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e95e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e95ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e95f0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e95f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012836c0 (7 insns) */
uint FUN_012836c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e94c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e94c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e94ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e94d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012836f0 (6 insns) */
uint FUN_012836f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e95d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e95dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e95e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e95e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283720 (6 insns) */
uint FUN_01283720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e965cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9660u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9664u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9668u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283750 (12 insns) */
uint FUN_01283750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e96b0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e96b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e96b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e96bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e96c0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e96c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e96c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e96ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e96d0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012837b0 (19 insns) */
uint FUN_012837b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9608u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e960cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9610u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9614u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9618u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e961cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9620u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9624u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9628u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e962cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9630u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9634u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9638u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e963cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9640u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9644u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283840 (3 insns) */
uint FUN_01283840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15123c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9870u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283a30 (7 insns) */
uint FUN_01283a30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512524u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9874u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512528u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9878u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151252cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e987cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283a70 (7 insns) */
uint FUN_01283a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512530u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e97f8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512534u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e97fcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512538u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9800u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283ab0 (7 insns) */
uint FUN_01283ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512518u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9820u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151251cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9824u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512520u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9828u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283af0 (3 insns) */
uint FUN_01283af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512508u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9774u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283b10 (7 insns) */
uint FUN_01283b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e9794u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283b30 (7 insns) */
uint FUN_01283b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e972cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283b50 (3 insns) */
uint FUN_01283b50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15123c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e98d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283b70 (4 insns) */
uint FUN_01283b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9778u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e977cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283b90 (4 insns) */
uint FUN_01283b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e978cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9790u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283bb0 (6 insns) */
uint FUN_01283bb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9808u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e980cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9810u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283be0 (6 insns) */
uint FUN_01283be0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9814u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9818u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e981cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283c10 (6 insns) */
uint FUN_01283c10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9780u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9784u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9788u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283c40 (5 insns) */
uint FUN_01283c40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e97acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e97b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e97b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283c60 (5 insns) */
uint FUN_01283c60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9730u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9734u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9738u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283c90 (7 insns) */
uint FUN_01283c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e98c0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e98c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e98c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e98ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283cc0 (7 insns) */
uint FUN_01283cc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e979cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e97a0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e97a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e97a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283cf0 (7 insns) */
uint FUN_01283cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9860u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9864u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9868u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e986cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283d20 (7 insns) */
uint FUN_01283d20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e973cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9740u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9744u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9748u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283d50 (6 insns) */
uint FUN_01283d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9850u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9854u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9858u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e985cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283d80 (6 insns) */
uint FUN_01283d80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e98d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e98d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e98dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e98e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283db0 (12 insns) */
uint FUN_01283db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9928u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e992cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9930u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9934u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9938u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e993cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9940u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9944u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9948u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283e10 (19 insns) */
uint FUN_01283e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9880u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9884u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9888u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e988cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9890u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9894u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9898u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e989cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e98a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e98a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e98a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e98acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e98b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e98b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e98b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e98bcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01283ea0 (3 insns) */
uint FUN_01283ea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151268cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9ae8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284090 (7 insns) */
uint FUN_01284090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15127ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9aecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15127f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9af0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15127f4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9af4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012840d0 (7 insns) */
uint FUN_012840d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15127f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9a70u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15127fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9a74u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512800u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9a78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284110 (7 insns) */
uint FUN_01284110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15127e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9a98u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15127e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9a9cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15127e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9aa0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284150 (3 insns) */
uint FUN_01284150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15127d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e99ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284170 (7 insns) */
uint FUN_01284170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e9a0cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284190 (7 insns) */
uint FUN_01284190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e99a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012841b0 (3 insns) */
uint FUN_012841b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151268cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9b48u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012841d0 (4 insns) */
uint FUN_012841d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e99f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e99f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012841f0 (4 insns) */
uint FUN_012841f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9a04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9a08u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284210 (6 insns) */
uint FUN_01284210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9a80u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9a84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9a88u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284240 (6 insns) */
uint FUN_01284240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9a8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9a90u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9a94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284270 (6 insns) */
uint FUN_01284270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e99f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e99fcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9a00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012842a0 (5 insns) */
uint FUN_012842a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9a24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9a28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9a2cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012842c0 (5 insns) */
uint FUN_012842c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e99a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e99acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e99b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012842f0 (7 insns) */
uint FUN_012842f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9b38u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9b3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9b40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9b44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284320 (7 insns) */
uint FUN_01284320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9a14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9a18u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9a1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9a20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284350 (7 insns) */
uint FUN_01284350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9ad8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9adcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9ae0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9ae4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284380 (7 insns) */
uint FUN_01284380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e99b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e99b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e99bcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e99c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012843b0 (6 insns) */
uint FUN_012843b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9ac8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9accu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9ad0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9ad4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012843e0 (6 insns) */
uint FUN_012843e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9b4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9b50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9b54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9b58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284410 (12 insns) */
uint FUN_01284410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9ba0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9ba4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9ba8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9bacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9bb0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9bb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9bb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9bbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9bc0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284470 (19 insns) */
uint FUN_01284470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9af8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9afcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9b00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9b04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9b08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9b0cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9b10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9b14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9b18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9b1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9b20u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9b24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9b28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9b2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9b30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9b34u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284500 (3 insns) */
uint FUN_01284500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512954u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9d60u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012846f0 (7 insns) */
uint FUN_012846f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512ab4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9d64u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512ab8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9d68u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512abcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9d6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284730 (7 insns) */
uint FUN_01284730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512ac0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9ce8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512ac4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9cecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512ac8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9cf0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284770 (7 insns) */
uint FUN_01284770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512aa8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9d10u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512aacu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9d14u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512ab0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9d18u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012847b0 (3 insns) */
uint FUN_012847b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512a98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9c64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012847d0 (7 insns) */
uint FUN_012847d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e9c84u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012847f0 (7 insns) */
uint FUN_012847f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e9c1cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284810 (3 insns) */
uint FUN_01284810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512954u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9dc0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284830 (4 insns) */
uint FUN_01284830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9c68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9c6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284850 (4 insns) */
uint FUN_01284850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9c7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9c80u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284870 (6 insns) */
uint FUN_01284870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9cf8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9cfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9d00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012848a0 (6 insns) */
uint FUN_012848a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9d04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9d08u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9d0cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012848d0 (6 insns) */
uint FUN_012848d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9c70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9c74u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9c78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284900 (5 insns) */
uint FUN_01284900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9c9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9ca0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9ca4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284920 (5 insns) */
uint FUN_01284920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9c20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9c24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9c28u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284950 (7 insns) */
uint FUN_01284950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9db0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9db4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9db8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9dbcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284980 (7 insns) */
uint FUN_01284980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9c8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9c90u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9c94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9c98u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012849b0 (7 insns) */
uint FUN_012849b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9d50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9d54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9d58u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9d5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012849e0 (7 insns) */
uint FUN_012849e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9c2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9c30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9c34u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9c38u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284a10 (6 insns) */
uint FUN_01284a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9d40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9d44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9d48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9d4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284a40 (6 insns) */
uint FUN_01284a40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9dc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9dc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9dccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9dd0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284a70 (12 insns) */
uint FUN_01284a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9e18u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9e1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9e20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9e24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9e28u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9e2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9e30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9e34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9e38u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284ad0 (19 insns) */
uint FUN_01284ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9d70u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9d74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9d78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9d7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9d80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9d84u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9d88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9d8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9d90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9d94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9d98u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9d9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9da0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9da4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9da8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9dacu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284b60 (3 insns) */
uint FUN_01284b60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512c1cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9fd8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284d50 (7 insns) */
uint FUN_01284d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512d7cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9fdcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512d80u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9fe0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512d84u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9fe4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284d90 (7 insns) */
uint FUN_01284d90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512d88u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9f60u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512d8cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9f64u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512d90u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9f68u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284dd0 (7 insns) */
uint FUN_01284dd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512d70u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9f88u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512d74u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9f8cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512d78u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9f90u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284e10 (3 insns) */
uint FUN_01284e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512d60u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9edcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284e30 (7 insns) */
uint FUN_01284e30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e9efcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284e50 (7 insns) */
uint FUN_01284e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15e9e94u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284e70 (3 insns) */
uint FUN_01284e70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512c1cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea038u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284e90 (4 insns) */
uint FUN_01284e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9ee0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9ee4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284eb0 (4 insns) */
uint FUN_01284eb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9ef4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9ef8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284ed0 (6 insns) */
uint FUN_01284ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9f70u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9f74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9f78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284f00 (6 insns) */
uint FUN_01284f00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9f7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9f80u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9f84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284f30 (6 insns) */
uint FUN_01284f30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9ee8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9eecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9ef0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284f60 (5 insns) */
uint FUN_01284f60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9f14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9f18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9f1cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284f80 (5 insns) */
uint FUN_01284f80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9e98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9e9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9ea0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01284fb0 (7 insns) */
uint FUN_01284fb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea028u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea02cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea030u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea034u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285000 (7 insns) */
uint FUN_01285000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9f04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9f08u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9f0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9f10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285030 (7 insns) */
uint FUN_01285030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9fc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9fccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9fd0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9fd4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285060 (7 insns) */
uint FUN_01285060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9ea4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9ea8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9eacu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9eb0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285090 (6 insns) */
uint FUN_01285090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15e9fb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9fbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9fc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9fc4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012850c0 (6 insns) */
uint FUN_012850c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea03cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea040u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea044u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea048u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012850f0 (12 insns) */
uint FUN_012850f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea090u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea094u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea098u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea09cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea0a0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea0a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea0a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea0acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea0b0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285150 (19 insns) */
uint FUN_01285150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15e9fe8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15e9fecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9ff0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9ff4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9ff8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15e9ffcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea000u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea004u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea008u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea00cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea010u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea014u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea018u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea01cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea020u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea024u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012851e0 (3 insns) */
uint FUN_012851e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512f34u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea250u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012853d0 (7 insns) */
uint FUN_012853d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513094u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea254u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513098u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea258u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151309cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea25cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285410 (7 insns) */
uint FUN_01285410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15130a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea1d8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15130a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea1dcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15130a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea1e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285450 (7 insns) */
uint FUN_01285450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513088u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea200u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151308cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea204u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513090u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea208u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285490 (3 insns) */
uint FUN_01285490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513078u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea154u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012854b0 (7 insns) */
uint FUN_012854b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ea174u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012854d0 (7 insns) */
uint FUN_012854d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ea10cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012854f0 (3 insns) */
uint FUN_012854f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1512f34u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea2b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285510 (4 insns) */
uint FUN_01285510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea158u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea15cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285530 (4 insns) */
uint FUN_01285530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea16cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea170u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285550 (6 insns) */
uint FUN_01285550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea1e8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea1ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea1f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285580 (6 insns) */
uint FUN_01285580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea1f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea1f8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea1fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012855b0 (6 insns) */
uint FUN_012855b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea160u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea164u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea168u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012855e0 (5 insns) */
uint FUN_012855e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea18cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea190u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea194u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285600 (5 insns) */
uint FUN_01285600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea110u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea114u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea118u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285630 (7 insns) */
uint FUN_01285630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea2a0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea2a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea2a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea2acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285660 (7 insns) */
uint FUN_01285660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea17cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea180u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea184u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea188u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285690 (7 insns) */
uint FUN_01285690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea240u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea244u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea248u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea24cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012856c0 (7 insns) */
uint FUN_012856c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea11cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea120u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea124u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea128u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012856f0 (6 insns) */
uint FUN_012856f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea230u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea234u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea238u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea23cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285720 (6 insns) */
uint FUN_01285720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea2b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea2b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea2bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea2c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285750 (12 insns) */
uint FUN_01285750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea308u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea30cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea310u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea314u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea318u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea31cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea320u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea324u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea328u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012857b0 (19 insns) */
uint FUN_012857b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea260u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea264u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea268u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea26cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea270u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea274u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea278u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea27cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea280u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea284u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea288u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea28cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea290u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea294u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea298u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea29cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285840 (3 insns) */
uint FUN_01285840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513200u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea4c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285a30 (7 insns) */
uint FUN_01285a30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151335cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea4ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513360u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea4d0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513364u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea4d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285a70 (7 insns) */
uint FUN_01285a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513368u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea450u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151336cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea454u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513370u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea458u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285ab0 (7 insns) */
uint FUN_01285ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513350u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea478u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513354u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea47cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513358u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea480u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285af0 (3 insns) */
uint FUN_01285af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513340u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea3ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285b10 (7 insns) */
uint FUN_01285b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ea3ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285b30 (7 insns) */
uint FUN_01285b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ea384u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285b50 (3 insns) */
uint FUN_01285b50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513200u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea528u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285b70 (4 insns) */
uint FUN_01285b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea3d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea3d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285b90 (4 insns) */
uint FUN_01285b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea3e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea3e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285bb0 (6 insns) */
uint FUN_01285bb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea460u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea464u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea468u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285be0 (6 insns) */
uint FUN_01285be0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea46cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea470u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea474u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285c10 (6 insns) */
uint FUN_01285c10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea3d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea3dcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea3e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285c40 (5 insns) */
uint FUN_01285c40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea404u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea408u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea40cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285c60 (5 insns) */
uint FUN_01285c60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea388u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea38cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea390u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285c90 (7 insns) */
uint FUN_01285c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea518u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea51cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea520u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea524u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285cc0 (7 insns) */
uint FUN_01285cc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea3f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea3f8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea3fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea400u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285cf0 (7 insns) */
uint FUN_01285cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea4b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea4bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea4c0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea4c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285d20 (7 insns) */
uint FUN_01285d20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea394u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea398u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea39cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea3a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285d50 (6 insns) */
uint FUN_01285d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea4a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea4acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea4b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea4b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285d80 (6 insns) */
uint FUN_01285d80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea52cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea530u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea534u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea538u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285db0 (12 insns) */
uint FUN_01285db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea580u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea584u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea588u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea58cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea590u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea594u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea598u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea59cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea5a0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285e10 (19 insns) */
uint FUN_01285e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea4d8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea4dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea4e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea4e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea4e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea4ecu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea4f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea4f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea4f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea4fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea500u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea504u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea508u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea50cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea510u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea514u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01285ea0 (3 insns) */
uint FUN_01285ea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15134e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea744u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286090 (7 insns) */
uint FUN_01286090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151363cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea748u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513640u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea74cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513644u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea750u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012860d0 (7 insns) */
uint FUN_012860d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513648u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea68cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151364cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea690u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513650u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea694u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286110 (7 insns) */
uint FUN_01286110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513630u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea6f4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513634u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea6f8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513638u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea6fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286150 (3 insns) */
uint FUN_01286150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513620u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea648u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286170 (7 insns) */
uint FUN_01286170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ea668u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286190 (7 insns) */
uint FUN_01286190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ea600u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012861b0 (3 insns) */
uint FUN_012861b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15134e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea754u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012861d0 (4 insns) */
uint FUN_012861d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea64cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea650u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012861f0 (4 insns) */
uint FUN_012861f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea660u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea664u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286210 (6 insns) */
uint FUN_01286210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea6dcu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea6e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea6e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286240 (6 insns) */
uint FUN_01286240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea6e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea6ecu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea6f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286270 (6 insns) */
uint FUN_01286270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea654u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea658u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea65cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012862a0 (5 insns) */
uint FUN_012862a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea680u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea684u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea688u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012862c0 (5 insns) */
uint FUN_012862c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea604u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea608u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea60cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012862f0 (7 insns) */
uint FUN_012862f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea798u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea79cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea7a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea7a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286320 (7 insns) */
uint FUN_01286320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea670u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea674u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea678u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea67cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286350 (7 insns) */
uint FUN_01286350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea734u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea738u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea73cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea740u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286380 (7 insns) */
uint FUN_01286380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea610u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea614u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea618u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea61cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012863b0 (6 insns) */
uint FUN_012863b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea724u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea728u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea72cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea730u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012863e0 (6 insns) */
uint FUN_012863e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea7a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea7acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea7b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea7b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286410 (12 insns) */
uint FUN_01286410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea800u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea804u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea808u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea80cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea810u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea814u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea818u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea81cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea820u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286470 (19 insns) */
uint FUN_01286470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea758u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea75cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea760u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea764u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea768u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea76cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea770u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea774u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea778u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea77cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea780u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea784u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea788u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea78cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea790u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea794u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286500 (3 insns) */
uint FUN_01286500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15137acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea9c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012866f0 (7 insns) */
uint FUN_012866f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151390cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea9c4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513910u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea9c8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513914u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea9ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286730 (7 insns) */
uint FUN_01286730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513918u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea948u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151391cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea94cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513920u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea950u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286770 (7 insns) */
uint FUN_01286770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513900u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea970u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513904u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea974u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513908u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea978u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012867b0 (3 insns) */
uint FUN_012867b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15138f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea8c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012867d0 (7 insns) */
uint FUN_012867d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ea8e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012867f0 (7 insns) */
uint FUN_012867f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ea87cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286810 (3 insns) */
uint FUN_01286810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15137acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eaa20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286830 (4 insns) */
uint FUN_01286830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea8c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea8ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286850 (4 insns) */
uint FUN_01286850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea8dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea8e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286870 (6 insns) */
uint FUN_01286870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea958u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea95cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea960u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012868a0 (6 insns) */
uint FUN_012868a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea964u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea968u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea96cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012868d0 (6 insns) */
uint FUN_012868d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea8d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea8d4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea8d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286900 (5 insns) */
uint FUN_01286900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea8fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea900u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea904u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286920 (5 insns) */
uint FUN_01286920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea880u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea884u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea888u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286950 (7 insns) */
uint FUN_01286950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eaa10u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eaa14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaa18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaa1cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286980 (7 insns) */
uint FUN_01286980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea8ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea8f0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea8f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea8f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012869b0 (7 insns) */
uint FUN_012869b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea9b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea9b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea9b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea9bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012869e0 (7 insns) */
uint FUN_012869e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea88cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea890u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea894u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea898u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286a10 (6 insns) */
uint FUN_01286a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ea9a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea9a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea9a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea9acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286a40 (6 insns) */
uint FUN_01286a40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eaa24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaa28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaa2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaa30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286a70 (12 insns) */
uint FUN_01286a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eaa78u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eaa7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaa80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaa84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaa88u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eaa8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaa90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaa94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaa98u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286ad0 (19 insns) */
uint FUN_01286ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ea9d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea9d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea9d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea9dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea9e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea9e4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea9e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea9ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea9f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea9f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ea9f8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ea9fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaa00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaa04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaa08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaa0cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286b60 (3 insns) */
uint FUN_01286b60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513a74u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eac38u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286d50 (7 insns) */
uint FUN_01286d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513bd4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eac3cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513bd8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eac40u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513bdcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eac44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286d90 (7 insns) */
uint FUN_01286d90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513be0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eabc0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513be4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eabc4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513be8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eabc8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286dd0 (7 insns) */
uint FUN_01286dd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513bc8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eabe8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513bccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eabecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513bd0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eabf0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286e10 (3 insns) */
uint FUN_01286e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513bb8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eab3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286e30 (7 insns) */
uint FUN_01286e30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15eab5cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286e50 (7 insns) */
uint FUN_01286e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15eaaf4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286e70 (3 insns) */
uint FUN_01286e70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513a74u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eac98u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286e90 (4 insns) */
uint FUN_01286e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eab40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eab44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286eb0 (4 insns) */
uint FUN_01286eb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eab54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eab58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286ed0 (6 insns) */
uint FUN_01286ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eabd0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eabd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eabd8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286f00 (6 insns) */
uint FUN_01286f00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eabdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eabe0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eabe4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286f30 (6 insns) */
uint FUN_01286f30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eab48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eab4cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eab50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286f60 (5 insns) */
uint FUN_01286f60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eab74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eab78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eab7cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286f80 (5 insns) */
uint FUN_01286f80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eaaf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaafcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eab00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01286fb0 (7 insns) */
uint FUN_01286fb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eac88u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eac8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eac90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eac94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287000 (7 insns) */
uint FUN_01287000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eab64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eab68u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eab6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eab70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287030 (7 insns) */
uint FUN_01287030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eac28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eac2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eac30u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eac34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287060 (7 insns) */
uint FUN_01287060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eab04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eab08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eab0cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eab10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287090 (6 insns) */
uint FUN_01287090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eac18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eac1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eac20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eac24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012870c0 (6 insns) */
uint FUN_012870c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eac9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaca0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaca4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaca8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012870f0 (12 insns) */
uint FUN_012870f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eacf0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eacf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eacf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eacfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ead00u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ead04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ead08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ead0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ead10u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287150 (19 insns) */
uint FUN_01287150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eac48u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eac4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eac50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eac54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eac58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eac5cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eac60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eac64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eac68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eac6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eac70u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eac74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eac78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eac7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eac80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eac84u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012871e0 (3 insns) */
uint FUN_012871e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513d3cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eaeb0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012873d0 (7 insns) */
uint FUN_012873d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513e9cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eaeb4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513ea0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eaeb8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513ea4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eaebcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287410 (7 insns) */
uint FUN_01287410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513ea8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eae38u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513eacu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eae3cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513eb0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eae40u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287450 (7 insns) */
uint FUN_01287450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513e90u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eae60u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513e94u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eae64u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513e98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eae68u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287490 (3 insns) */
uint FUN_01287490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513e80u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eadb4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012874b0 (7 insns) */
uint FUN_012874b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15eadd4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012874d0 (7 insns) */
uint FUN_012874d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ead6cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012874f0 (3 insns) */
uint FUN_012874f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1513d3cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eaf10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287510 (4 insns) */
uint FUN_01287510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eadb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eadbcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287530 (4 insns) */
uint FUN_01287530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eadccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eadd0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287550 (6 insns) */
uint FUN_01287550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eae48u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eae4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eae50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287580 (6 insns) */
uint FUN_01287580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eae54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eae58u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eae5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012875b0 (6 insns) */
uint FUN_012875b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eadc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eadc4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eadc8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012875e0 (5 insns) */
uint FUN_012875e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eadecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eadf0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eadf4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287600 (5 insns) */
uint FUN_01287600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ead70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ead74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ead78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287630 (7 insns) */
uint FUN_01287630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eaf00u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eaf04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaf08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaf0cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287660 (7 insns) */
uint FUN_01287660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eaddcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eade0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eade4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eade8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287690 (7 insns) */
uint FUN_01287690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eaea0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaea4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaea8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eaeacu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012876c0 (7 insns) */
uint FUN_012876c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ead7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ead80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ead84u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ead88u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012876f0 (6 insns) */
uint FUN_012876f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eae90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eae94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eae98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eae9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287720 (6 insns) */
uint FUN_01287720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eaf14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaf18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaf1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaf20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287750 (12 insns) */
uint FUN_01287750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eaf68u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eaf6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaf70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaf74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaf78u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eaf7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaf80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaf84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaf88u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012877b0 (19 insns) */
uint FUN_012877b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eaec0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eaec4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaec8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaeccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaed0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaed4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eaed8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaedcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaee0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaee4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaee8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eaeecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaef0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaef4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaef8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaefcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287840 (3 insns) */
uint FUN_01287840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1514004u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb128u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287a30 (7 insns) */
uint FUN_01287a30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1514164u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb12cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1514168u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb130u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151416cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb134u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287a70 (7 insns) */
uint FUN_01287a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1514170u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb0b0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1514174u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb0b4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1514178u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb0b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287ab0 (7 insns) */
uint FUN_01287ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1514158u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb0d8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151415cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb0dcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1514160u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb0e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287af0 (3 insns) */
uint FUN_01287af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1514148u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb02cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287b10 (7 insns) */
uint FUN_01287b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15eb04cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287b30 (7 insns) */
uint FUN_01287b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15eafe4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287b50 (3 insns) */
uint FUN_01287b50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1514004u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb188u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287b70 (4 insns) */
uint FUN_01287b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eb030u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb034u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287b90 (4 insns) */
uint FUN_01287b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb044u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb048u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287bb0 (6 insns) */
uint FUN_01287bb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb0c0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eb0c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb0c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287be0 (6 insns) */
uint FUN_01287be0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb0ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb0d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eb0d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287c10 (6 insns) */
uint FUN_01287c10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eb038u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb03cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb040u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287c40 (5 insns) */
uint FUN_01287c40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eb064u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb068u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb06cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287c60 (5 insns) */
uint FUN_01287c60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eafe8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eafecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaff0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287c90 (7 insns) */
uint FUN_01287c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb178u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eb17cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb180u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb184u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287cc0 (7 insns) */
uint FUN_01287cc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb054u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb058u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eb05cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb060u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287cf0 (7 insns) */
uint FUN_01287cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb118u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb11cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb120u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eb124u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287d20 (7 insns) */
uint FUN_01287d20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eaff4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaff8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eaffcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb000u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287d50 (6 insns) */
uint FUN_01287d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eb108u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb10cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb110u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb114u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287d80 (6 insns) */
uint FUN_01287d80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb18cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb190u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb194u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb198u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287db0 (12 insns) */
uint FUN_01287db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb1e0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eb1e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb1e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb1ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb1f0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eb1f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb1f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb1fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb200u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287e10 (19 insns) */
uint FUN_01287e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb138u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eb13cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb140u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb144u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb148u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb14cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eb150u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb154u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb158u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb15cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb160u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eb164u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb168u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb16cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb170u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb174u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01287ea0 (3 insns) */
uint FUN_01287ea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15142ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb3a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01288090 (7 insns) */
uint FUN_01288090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151442cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb3a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1514430u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb3a8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1514434u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb3acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012880d0 (7 insns) */
uint FUN_012880d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1514438u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb328u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151443cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb32cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1514440u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb330u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01288110 (7 insns) */
uint FUN_01288110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1514420u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb350u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1514424u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb354u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1514428u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb358u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01288150 (3 insns) */
uint FUN_01288150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1514410u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb2a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01288170 (7 insns) */
uint FUN_01288170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15eb2c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01288190 (7 insns) */
uint FUN_01288190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15eb25cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012881b0 (3 insns) */
uint FUN_012881b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15142ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb400u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012881d0 (4 insns) */
uint FUN_012881d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eb2a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb2acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012881f0 (4 insns) */
uint FUN_012881f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb2bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb2c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01288210 (6 insns) */
uint FUN_01288210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb338u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eb33cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb340u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01288240 (6 insns) */
uint FUN_01288240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb344u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb348u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eb34cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01288270 (6 insns) */
uint FUN_01288270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eb2b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb2b4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb2b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012882a0 (5 insns) */
uint FUN_012882a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eb2dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb2e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb2e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012882c0 (5 insns) */
uint FUN_012882c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb260u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb264u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb268u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012882f0 (7 insns) */
uint FUN_012882f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb3f0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eb3f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb3f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb3fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01288320 (7 insns) */
uint FUN_01288320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb2ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb2d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eb2d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb2d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01288350 (7 insns) */
uint FUN_01288350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb390u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb394u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb398u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eb39cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01288380 (7 insns) */
uint FUN_01288380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eb26cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb270u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb274u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb278u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012883b0 (6 insns) */
uint FUN_012883b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eb380u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb384u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb388u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb38cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012883e0 (6 insns) */
uint FUN_012883e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb404u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb408u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb40cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb410u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01288410 (12 insns) */
uint FUN_01288410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb458u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eb45cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb460u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb464u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb468u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eb46cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb470u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb474u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb478u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01288470 (19 insns) */
uint FUN_01288470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb3b0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eb3b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb3b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb3bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb3c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb3c4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eb3c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb3ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb3d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb3d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb3d8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eb3dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb3e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb3e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb3e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb3ecu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01288500 (3 insns) */
uint FUN_01288500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1514594u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb618u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012886f0 (7 insns) */
uint FUN_012886f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15146f4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb61cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15146f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb620u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15146fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb624u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01288730 (7 insns) */
uint FUN_01288730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1514700u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb5a0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1514704u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb5a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1514708u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb5a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01288770 (7 insns) */
uint FUN_01288770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15146e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb5c8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15146ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb5ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15146f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb5d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012887b0 (3 insns) */
uint FUN_012887b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15146d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb51cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012887d0 (7 insns) */
uint FUN_012887d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15eb53cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012887f0 (7 insns) */
uint FUN_012887f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15eb4d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01288810 (3 insns) */
uint FUN_01288810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1514594u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb678u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01288830 (4 insns) */
uint FUN_01288830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eb520u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb524u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01288850 (4 insns) */
uint FUN_01288850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb534u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb538u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01288870 (6 insns) */
uint FUN_01288870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb5b0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eb5b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb5b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012888a0 (6 insns) */
uint FUN_012888a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb5bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb5c0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eb5c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012888d0 (6 insns) */
uint FUN_012888d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eb528u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb52cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb530u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01288900 (5 insns) */
uint FUN_01288900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eb554u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb558u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb55cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01288920 (5 insns) */
uint FUN_01288920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb4d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb4dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb4e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01288950 (7 insns) */
uint FUN_01288950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb668u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eb66cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb670u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb674u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01288980 (7 insns) */
uint FUN_01288980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb544u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb548u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eb54cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb550u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012889b0 (7 insns) */
uint FUN_012889b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb608u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb60cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb610u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eb614u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012889e0 (7 insns) */
uint FUN_012889e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eb4e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb4e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb4ecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb4f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01288a10 (6 insns) */
uint FUN_01288a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eb5f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb5fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb600u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb604u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01288a40 (6 insns) */
uint FUN_01288a40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb67cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb680u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb684u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb688u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01288a70 (12 insns) */
uint FUN_01288a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb6d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eb6d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb6d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb6dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb6e0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eb6e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb6e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb6ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb6f0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01288ad0 (19 insns) */
uint FUN_01288ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb628u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eb62cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb630u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb634u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb638u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb63cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eb640u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb644u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb648u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb64cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb650u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eb654u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb658u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb65cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb660u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb664u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01288b60 (3 insns) */
uint FUN_01288b60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151485cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb89cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01288d50 (7 insns) */
uint FUN_01288d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15149bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb8a0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15149c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb8a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15149c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb8a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01288d90 (7 insns) */
uint FUN_01288d90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15149c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb818u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15149ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb81cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15149d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb820u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01288dd0 (7 insns) */
uint FUN_01288dd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15149b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb840u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15149b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb844u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15149b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb848u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01288e10 (3 insns) */
uint FUN_01288e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15149a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb794u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01288e30 (7 insns) */
uint FUN_01288e30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15eb7b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01288e50 (7 insns) */
uint FUN_01288e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15eb74cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01288e70 (3 insns) */
uint FUN_01288e70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151485cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb8acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01288e90 (4 insns) */
uint FUN_01288e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eb798u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb79cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01288eb0 (4 insns) */
uint FUN_01288eb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb7acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb7b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01288ed0 (6 insns) */
uint FUN_01288ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb828u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eb82cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb830u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01288f00 (6 insns) */
uint FUN_01288f00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb834u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb838u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eb83cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01288f30 (6 insns) */
uint FUN_01288f30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eb7a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb7a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb7a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01288f60 (5 insns) */
uint FUN_01288f60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eb7ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb7d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb7d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01288f80 (5 insns) */
uint FUN_01288f80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb750u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb754u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb758u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01288fb0 (7 insns) */
uint FUN_01288fb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb8f0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eb8f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb8f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb8fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01289000 (7 insns) */
uint FUN_01289000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb7bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb7c0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eb7c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb7c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01289030 (7 insns) */
uint FUN_01289030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb88cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb890u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb894u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eb898u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01289060 (7 insns) */
uint FUN_01289060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eb75cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb760u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb764u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb768u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01289090 (6 insns) */
uint FUN_01289090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eb87cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb880u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb884u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb888u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012890c0 (6 insns) */
uint FUN_012890c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb900u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb904u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb908u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb90cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012890f0 (12 insns) */
uint FUN_012890f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb958u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eb95cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb960u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb964u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb968u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eb96cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb970u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb974u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb978u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01289150 (19 insns) */
uint FUN_01289150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb8b0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eb8b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb8b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb8bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb8c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb8c4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eb8c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb8ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb8d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb8d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb8d8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eb8dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb8e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb8e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb8e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb8ecu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012891e0 (4 insns) */
uint FUN_012891e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd160)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012891f0 (4 insns) */
uint FUN_012891f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd100)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01289200 (4 insns) */
uint FUN_01289200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd130)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01289210 (9 insns) */
uint FUN_01289210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13f7e48u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15eb84cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x15eb850u)) = (uint)(0xb1b104u);
  *(uint *)((uint)GIMG(0x15eb854u)) = (uint)(0x490f6945u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01289240 (4 insns) */
uint FUN_01289240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd0f0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01289250 (3 insns) */
uint FUN_01289250(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1514bccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ebb18u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01289440 (7 insns) */
uint FUN_01289440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1514d2cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ebb1cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1514d30u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ebb20u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1514d34u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ebb24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01289480 (7 insns) */
uint FUN_01289480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1514d38u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ebaa0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1514d3cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ebaa4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1514d40u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ebaa8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012894c0 (7 insns) */
uint FUN_012894c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1514d20u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ebac8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1514d24u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ebaccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1514d28u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ebad0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01289500 (3 insns) */
uint FUN_01289500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1514d10u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eba1cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01289520 (7 insns) */
uint FUN_01289520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15eba3cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01289540 (7 insns) */
uint FUN_01289540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15eb9d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01289560 (3 insns) */
uint FUN_01289560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1514bccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ebb78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01289580 (4 insns) */
uint FUN_01289580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eba20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eba24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012895a0 (4 insns) */
uint FUN_012895a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eba34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eba38u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012895c0 (6 insns) */
uint FUN_012895c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ebab0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ebab4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ebab8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012895f0 (6 insns) */
uint FUN_012895f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ebabcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ebac0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ebac4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01289620 (6 insns) */
uint FUN_01289620(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eba28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eba2cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eba30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01289650 (5 insns) */
uint FUN_01289650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eba54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eba58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eba5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01289670 (5 insns) */
uint FUN_01289670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb9d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb9dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb9e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012896a0 (7 insns) */
uint FUN_012896a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ebb68u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ebb6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ebb70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ebb74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012896d0 (7 insns) */
uint FUN_012896d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eba44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eba48u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eba4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eba50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01289700 (7 insns) */
uint FUN_01289700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ebb08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ebb0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ebb10u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ebb14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01289730 (7 insns) */
uint FUN_01289730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eb9e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb9e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eb9ecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eb9f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01289760 (6 insns) */
uint FUN_01289760(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ebaf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ebafcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ebb00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ebb04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}
