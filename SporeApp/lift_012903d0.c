/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x012903d0 (7 insns) */
uint FUN_012903d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee570u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ee574u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee578u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee57cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290400 (7 insns) */
uint FUN_01290400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee44cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee450u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ee454u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee458u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290430 (7 insns) */
uint FUN_01290430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee510u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee514u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee518u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ee51cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290460 (7 insns) */
uint FUN_01290460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ee3e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee3ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee3f0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee3f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290490 (6 insns) */
uint FUN_01290490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ee500u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee504u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee508u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee50cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012904c0 (6 insns) */
uint FUN_012904c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee584u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee588u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee58cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee590u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012904f0 (12 insns) */
uint FUN_012904f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee5d8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ee5dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee5e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee5e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee5e8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ee5ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee5f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee5f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee5f8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290550 (19 insns) */
uint FUN_01290550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee530u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ee534u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee538u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee53cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee540u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee544u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ee548u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee54cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee550u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee554u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee558u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ee55cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee560u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee564u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee568u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee56cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012905e0 (3 insns) */
uint FUN_012905e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15180c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee448u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290600 (3 insns) */
uint FUN_01290600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15180ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee798u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012907f0 (7 insns) */
uint FUN_012907f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151824cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee79cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1518250u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee7a0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1518254u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee7a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290830 (7 insns) */
uint FUN_01290830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1518258u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee720u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151825cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee724u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1518260u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee728u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290870 (7 insns) */
uint FUN_01290870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1518240u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee748u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1518244u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee74cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1518248u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee750u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012908b0 (3 insns) */
uint FUN_012908b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1518230u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee69cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012908d0 (7 insns) */
uint FUN_012908d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ee6bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012908f0 (7 insns) */
uint FUN_012908f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ee654u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290910 (3 insns) */
uint FUN_01290910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15180ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee7f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290930 (4 insns) */
uint FUN_01290930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ee6a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee6a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290950 (4 insns) */
uint FUN_01290950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee6b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee6b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290970 (6 insns) */
uint FUN_01290970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee730u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ee734u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee738u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012909a0 (6 insns) */
uint FUN_012909a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee73cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee740u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ee744u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012909d0 (6 insns) */
uint FUN_012909d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ee6a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee6acu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee6b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290a00 (5 insns) */
uint FUN_01290a00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ee6d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee6d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee6dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290a20 (5 insns) */
uint FUN_01290a20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee658u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee65cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee660u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290a50 (7 insns) */
uint FUN_01290a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee7e8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ee7ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee7f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee7f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290a80 (7 insns) */
uint FUN_01290a80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee6c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee6c8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ee6ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee6d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290ab0 (7 insns) */
uint FUN_01290ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee788u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee78cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee790u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ee794u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290ae0 (7 insns) */
uint FUN_01290ae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ee664u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee668u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee66cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee670u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290b10 (6 insns) */
uint FUN_01290b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ee778u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee77cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee780u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee784u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290b40 (6 insns) */
uint FUN_01290b40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee7fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee800u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee804u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee808u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290b70 (12 insns) */
uint FUN_01290b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee850u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ee854u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee858u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee85cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee860u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ee864u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee868u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee86cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee870u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290bd0 (19 insns) */
uint FUN_01290bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee7a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ee7acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee7b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee7b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee7b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee7bcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ee7c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee7c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee7c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee7ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee7d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ee7d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee7d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee7dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee7e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee7e4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290c60 (3 insns) */
uint FUN_01290c60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15183b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eea28u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290e50 (7 insns) */
uint FUN_01290e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1518514u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eea2cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1518518u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eea30u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151851cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eea34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290e90 (7 insns) */
uint FUN_01290e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1518520u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee964u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1518524u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee968u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1518528u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee96cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290ed0 (7 insns) */
uint FUN_01290ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1518508u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee9d8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151850cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee9dcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1518510u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee9e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290f10 (3 insns) */
uint FUN_01290f10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15184f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee920u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290f30 (7 insns) */
uint FUN_01290f30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ee940u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290f50 (7 insns) */
uint FUN_01290f50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ee8ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290f70 (3 insns) */
uint FUN_01290f70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15183b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eea44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290f90 (4 insns) */
uint FUN_01290f90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ee924u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee928u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290fb0 (4 insns) */
uint FUN_01290fb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee938u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee93cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01290fd0 (6 insns) */
uint FUN_01290fd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee9c0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ee9c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee9c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291000 (6 insns) */
uint FUN_01291000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee9ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee9d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ee9d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291030 (6 insns) */
uint FUN_01291030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ee92cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee930u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee934u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291060 (5 insns) */
uint FUN_01291060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ee958u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee95cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee960u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291080 (5 insns) */
uint FUN_01291080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee8d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee8d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee8d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012910b0 (7 insns) */
uint FUN_012910b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eea88u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eea8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eea90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eea94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012910e0 (7 insns) */
uint FUN_012910e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee948u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee94cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ee950u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee954u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291110 (7 insns) */
uint FUN_01291110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eea18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eea1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eea20u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eea24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291140 (7 insns) */
uint FUN_01291140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ee8dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee8e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ee8e4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee8e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291170 (6 insns) */
uint FUN_01291170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eea08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eea0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eea10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eea14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012911a0 (6 insns) */
uint FUN_012911a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eea98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eea9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eeaa0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eeaa4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012911d0 (12 insns) */
uint FUN_012911d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eeaf0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eeaf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eeaf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eeafcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eeb00u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eeb04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eeb08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eeb0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eeb10u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291230 (19 insns) */
uint FUN_01291230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eea48u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eea4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eea50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eea54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eea58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eea5cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eea60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eea64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eea68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eea6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eea70u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eea74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eea78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eea7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eea80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eea84u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012912c0 (7 insns) */
uint FUN_012912c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15183f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee8f0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15183f4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee8f4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15183f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee8f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291300 (7 insns) */
uint FUN_01291300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15183e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee9b0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15183e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee9b4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15183ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ee9b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291340 (7 insns) */
uint FUN_01291340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15183d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eea38u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15183dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eea3cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15183e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eea40u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291380 (3 insns) */
uint FUN_01291380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151867cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eecb4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291570 (7 insns) */
uint FUN_01291570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15187dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eecb8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15187e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eecbcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15187e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eecc0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012915b0 (7 insns) */
uint FUN_012915b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15187e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eebfcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15187ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eec00u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15187f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eec04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012915f0 (7 insns) */
uint FUN_012915f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15187d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eec64u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15187d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eec68u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15187d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eec6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291630 (3 insns) */
uint FUN_01291630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15187c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eebb4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291650 (7 insns) */
uint FUN_01291650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15eebd4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291670 (7 insns) */
uint FUN_01291670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15eeb6cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291690 (3 insns) */
uint FUN_01291690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151867cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eecc4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012916b0 (4 insns) */
uint FUN_012916b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eebb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eebbcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012916d0 (4 insns) */
uint FUN_012916d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eebccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eebd0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012916f0 (6 insns) */
uint FUN_012916f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eec4cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eec50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eec54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291720 (6 insns) */
uint FUN_01291720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eec58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eec5cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eec60u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291750 (6 insns) */
uint FUN_01291750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eebc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eebc4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eebc8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291780 (5 insns) */
uint FUN_01291780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eebf0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eebf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eebf8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012917a0 (5 insns) */
uint FUN_012917a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eeb70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eeb74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eeb78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012917d0 (7 insns) */
uint FUN_012917d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eed08u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eed0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eed10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eed14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291800 (7 insns) */
uint FUN_01291800(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eebdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eebe0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eebe4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eebe8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291830 (7 insns) */
uint FUN_01291830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eeca4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eeca8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eecacu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eecb0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291860 (7 insns) */
uint FUN_01291860(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eeb7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eeb80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eeb84u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eeb88u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291890 (6 insns) */
uint FUN_01291890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eec94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eec98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eec9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eeca0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012918c0 (6 insns) */
uint FUN_012918c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eed18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eed1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eed20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eed24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012918f0 (12 insns) */
uint FUN_012918f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eed70u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eed74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eed78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eed7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eed80u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eed84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eed88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eed8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eed90u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291950 (19 insns) */
uint FUN_01291950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eecc8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eecccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eecd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eecd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eecd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eecdcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eece0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eece4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eece8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eececu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eecf0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eecf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eecf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eecfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eed00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eed04u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012919e0 (4 insns) */
uint FUN_012919e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd470)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012919f0 (4 insns) */
uint FUN_012919f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd410)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291a00 (4 insns) */
uint FUN_01291a00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd440)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291a10 (4 insns) */
uint FUN_01291a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd3f0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291a20 (3 insns) */
uint FUN_01291a20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15189ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eef38u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291c10 (7 insns) */
uint FUN_01291c10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1518b4cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eef3cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1518b50u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eef40u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1518b54u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eef44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291c50 (7 insns) */
uint FUN_01291c50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1518b58u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eeec0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1518b5cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eeec4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1518b60u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eeec8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291c90 (7 insns) */
uint FUN_01291c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1518b40u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eeee8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1518b44u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eeeecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1518b48u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eeef0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291cd0 (3 insns) */
uint FUN_01291cd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1518b30u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eee3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291cf0 (7 insns) */
uint FUN_01291cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15eee5cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291d10 (7 insns) */
uint FUN_01291d10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15eedf4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291d30 (3 insns) */
uint FUN_01291d30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15189ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eef98u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291d50 (4 insns) */
uint FUN_01291d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eee40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eee44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291d70 (4 insns) */
uint FUN_01291d70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eee54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eee58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291d90 (6 insns) */
uint FUN_01291d90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eeed0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eeed4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eeed8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291dc0 (6 insns) */
uint FUN_01291dc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eeedcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eeee0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eeee4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291df0 (6 insns) */
uint FUN_01291df0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eee48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eee4cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eee50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291e20 (5 insns) */
uint FUN_01291e20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eee74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eee78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eee7cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291e40 (5 insns) */
uint FUN_01291e40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eedf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eedfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eee00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291e70 (7 insns) */
uint FUN_01291e70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eef88u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eef8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eef90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eef94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291ea0 (7 insns) */
uint FUN_01291ea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eee64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eee68u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eee6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eee70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291ed0 (7 insns) */
uint FUN_01291ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eef28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eef2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eef30u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eef34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291f00 (7 insns) */
uint FUN_01291f00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eee04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eee08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eee0cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eee10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291f30 (6 insns) */
uint FUN_01291f30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eef18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eef1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eef20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eef24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291f60 (6 insns) */
uint FUN_01291f60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eef9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eefa0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eefa4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eefa8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01291f90 (12 insns) */
uint FUN_01291f90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eeff0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eeff4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eeff8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eeffcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef000u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ef004u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef008u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef00cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef010u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01292000 (19 insns) */
uint FUN_01292000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eef48u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eef4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eef50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eef54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eef58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eef5cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eef60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eef64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eef68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eef6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eef70u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15eef74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eef78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eef7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eef80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eef84u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01292090 (4 insns) */
uint FUN_01292090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd500)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012920a0 (4 insns) */
uint FUN_012920a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd4a0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012920b0 (4 insns) */
uint FUN_012920b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd4d0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012920c0 (3 insns) */
uint FUN_012920c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1518d54u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef1b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012922b0 (7 insns) */
uint FUN_012922b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1518eb4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef1b4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1518eb8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef1b8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1518ebcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef1bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012922f0 (7 insns) */
uint FUN_012922f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1518ec0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef138u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1518ec4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef13cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1518ec8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef140u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01292330 (7 insns) */
uint FUN_01292330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1518ea8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef160u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1518eacu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef164u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1518eb0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef168u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01292370 (3 insns) */
uint FUN_01292370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1518e98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef0b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01292390 (7 insns) */
uint FUN_01292390(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ef0d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012923b0 (7 insns) */
uint FUN_012923b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ef06cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012923d0 (3 insns) */
uint FUN_012923d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1518d54u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef210u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012923f0 (4 insns) */
uint FUN_012923f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ef0b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef0bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01292410 (4 insns) */
uint FUN_01292410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef0ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef0d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01292430 (6 insns) */
uint FUN_01292430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef148u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ef14cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef150u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01292460 (6 insns) */
uint FUN_01292460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef154u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef158u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ef15cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01292490 (6 insns) */
uint FUN_01292490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ef0c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef0c4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef0c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012924c0 (5 insns) */
uint FUN_012924c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ef0ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef0f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef0f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012924e0 (5 insns) */
uint FUN_012924e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef070u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef074u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef078u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01292510 (7 insns) */
uint FUN_01292510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef200u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ef204u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef208u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef20cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01292540 (7 insns) */
uint FUN_01292540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef0dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef0e0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ef0e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef0e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01292570 (7 insns) */
uint FUN_01292570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef1a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef1a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef1a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ef1acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012925a0 (7 insns) */
uint FUN_012925a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ef07cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef080u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef084u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef088u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012925d0 (6 insns) */
uint FUN_012925d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ef190u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef194u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef198u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef19cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01292600 (6 insns) */
uint FUN_01292600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef214u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef218u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef21cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef220u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01292630 (12 insns) */
uint FUN_01292630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef268u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ef26cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef270u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef274u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef278u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ef27cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef280u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef284u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef288u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01292690 (19 insns) */
uint FUN_01292690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef1c0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ef1c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef1c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef1ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef1d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef1d4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ef1d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef1dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef1e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef1e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef1e8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ef1ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef1f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef1f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef1f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef1fcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01292720 (3 insns) */
uint FUN_01292720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151901cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef428u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01292910 (7 insns) */
uint FUN_01292910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151917cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef42cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1519180u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef430u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1519184u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef434u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01292950 (7 insns) */
uint FUN_01292950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1519188u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef3b0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151918cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef3b4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1519190u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef3b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01292990 (7 insns) */
uint FUN_01292990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1519170u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef3d8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1519174u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef3dcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1519178u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef3e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012929d0 (3 insns) */
uint FUN_012929d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1519160u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef32cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012929f0 (7 insns) */
uint FUN_012929f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ef34cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01292a10 (7 insns) */
uint FUN_01292a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ef2e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01292a30 (3 insns) */
uint FUN_01292a30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151901cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef488u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01292a50 (4 insns) */
uint FUN_01292a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ef330u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef334u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01292a70 (4 insns) */
uint FUN_01292a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef344u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef348u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01292a90 (6 insns) */
uint FUN_01292a90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef3c0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ef3c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef3c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01292ac0 (6 insns) */
uint FUN_01292ac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef3ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef3d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ef3d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01292af0 (6 insns) */
uint FUN_01292af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ef338u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef33cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef340u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01292b20 (5 insns) */
uint FUN_01292b20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ef364u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef368u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef36cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01292b40 (5 insns) */
uint FUN_01292b40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef2e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef2ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef2f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01292b70 (7 insns) */
uint FUN_01292b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef478u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ef47cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef480u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef484u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01292ba0 (7 insns) */
uint FUN_01292ba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef354u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef358u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ef35cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef360u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01292bd0 (7 insns) */
uint FUN_01292bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef418u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef41cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef420u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ef424u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01292c00 (7 insns) */
uint FUN_01292c00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ef2f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef2f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef2fcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef300u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01292c30 (6 insns) */
uint FUN_01292c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ef408u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef40cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef410u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef414u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01292c60 (6 insns) */
uint FUN_01292c60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef48cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef490u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef494u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef498u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01292c90 (12 insns) */
uint FUN_01292c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef4e0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ef4e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef4e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef4ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef4f0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ef4f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef4f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef4fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef500u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01292cf0 (19 insns) */
uint FUN_01292cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef438u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ef43cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef440u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef444u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef448u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef44cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ef450u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef454u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef458u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef45cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef460u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ef464u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef468u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef46cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef470u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef474u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01292d80 (3 insns) */
uint FUN_01292d80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15192e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef6a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01292f70 (7 insns) */
uint FUN_01292f70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1519444u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef6a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1519448u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef6a8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151944cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef6acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01292fb0 (7 insns) */
uint FUN_01292fb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1519450u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef628u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1519454u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef62cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1519458u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef630u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01292ff0 (7 insns) */
uint FUN_01292ff0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1519438u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef650u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151943cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef654u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1519440u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef658u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01293030 (3 insns) */
uint FUN_01293030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1519428u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef5a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01293050 (7 insns) */
uint FUN_01293050(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ef5c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01293070 (7 insns) */
uint FUN_01293070(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ef55cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01293090 (3 insns) */
uint FUN_01293090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15192e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef700u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012930b0 (4 insns) */
uint FUN_012930b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ef5a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef5acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012930d0 (4 insns) */
uint FUN_012930d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef5bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef5c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012930f0 (6 insns) */
uint FUN_012930f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef638u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ef63cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef640u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01293120 (6 insns) */
uint FUN_01293120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef644u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef648u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ef64cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01293150 (6 insns) */
uint FUN_01293150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ef5b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef5b4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef5b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01293180 (5 insns) */
uint FUN_01293180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ef5dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef5e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef5e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012931a0 (5 insns) */
uint FUN_012931a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef560u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef564u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef568u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012931d0 (7 insns) */
uint FUN_012931d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef6f0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ef6f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef6f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef6fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01293200 (7 insns) */
uint FUN_01293200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef5ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef5d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ef5d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef5d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01293230 (7 insns) */
uint FUN_01293230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef690u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef694u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef698u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ef69cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01293260 (7 insns) */
uint FUN_01293260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ef56cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef570u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef574u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef578u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01293290 (6 insns) */
uint FUN_01293290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ef680u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef684u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef688u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef68cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012932c0 (6 insns) */
uint FUN_012932c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef704u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef708u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef70cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef710u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012932f0 (12 insns) */
uint FUN_012932f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef758u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ef75cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef760u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef764u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef768u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ef76cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef770u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef774u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef778u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01293350 (19 insns) */
uint FUN_01293350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef6b0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ef6b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef6b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef6bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef6c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef6c4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ef6c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef6ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef6d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef6d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef6d8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ef6dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef6e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef6e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef6e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef6ecu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012933e0 (3 insns) */
uint FUN_012933e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15195b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef918u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012935d0 (7 insns) */
uint FUN_012935d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1519714u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef91cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1519718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef920u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151971cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef924u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01293610 (7 insns) */
uint FUN_01293610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1519720u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef8a0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1519724u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef8a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1519728u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef8a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01293650 (7 insns) */
uint FUN_01293650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1519708u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef8c8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151970cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef8ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1519710u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef8d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01293690 (3 insns) */
uint FUN_01293690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15196f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef81cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012936b0 (7 insns) */
uint FUN_012936b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ef83cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012936d0 (7 insns) */
uint FUN_012936d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15ef7d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012936f0 (3 insns) */
uint FUN_012936f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15195b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef978u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01293710 (4 insns) */
uint FUN_01293710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ef820u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef824u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01293730 (4 insns) */
uint FUN_01293730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef834u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef838u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01293750 (6 insns) */
uint FUN_01293750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef8b0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ef8b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef8b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01293780 (6 insns) */
uint FUN_01293780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef8bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef8c0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ef8c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012937b0 (6 insns) */
uint FUN_012937b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ef828u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef82cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef830u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012937e0 (5 insns) */
uint FUN_012937e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ef854u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef858u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef85cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01293800 (5 insns) */
uint FUN_01293800(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef7d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef7dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef7e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01293830 (7 insns) */
uint FUN_01293830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef968u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ef96cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef970u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef974u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01293860 (7 insns) */
uint FUN_01293860(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef844u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef848u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ef84cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef850u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01293890 (7 insns) */
uint FUN_01293890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef908u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef90cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef910u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ef914u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012938c0 (7 insns) */
uint FUN_012938c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ef7e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef7e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef7ecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef7f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012938f0 (6 insns) */
uint FUN_012938f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15ef8f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef8fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef900u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef904u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01293920 (6 insns) */
uint FUN_01293920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef97cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef980u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef984u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef988u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01293950 (12 insns) */
uint FUN_01293950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef9d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ef9d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef9d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef9dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef9e0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ef9e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef9e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef9ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef9f0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012939b0 (19 insns) */
uint FUN_012939b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15ef928u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ef92cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef930u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef934u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef938u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef93cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ef940u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef944u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef948u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef94cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef950u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15ef954u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef958u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef95cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef960u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15ef964u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01293a40 (4 insns) */
uint FUN_01293a40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd590)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01293a50 (4 insns) */
uint FUN_01293a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd530)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01293a60 (4 insns) */
uint FUN_01293a60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd560)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01293a70 (3 insns) */
uint FUN_01293a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1519aacu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15efb90u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01293c60 (7 insns) */
uint FUN_01293c60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1519c0cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15efb94u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1519c10u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15efb98u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1519c14u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15efb9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01293ca0 (7 insns) */
uint FUN_01293ca0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1519c18u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15efb18u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1519c1cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15efb1cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1519c20u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15efb20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01293ce0 (7 insns) */
uint FUN_01293ce0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1519c00u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15efb40u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1519c04u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15efb44u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1519c08u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15efb48u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01293d20 (3 insns) */
uint FUN_01293d20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1519bf0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15efa94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01293d40 (7 insns) */
uint FUN_01293d40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15efab4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01293d60 (7 insns) */
uint FUN_01293d60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15efa4cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01293d80 (3 insns) */
uint FUN_01293d80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1519aacu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15efbf0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01293da0 (4 insns) */
uint FUN_01293da0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15efa98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efa9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01293dc0 (4 insns) */
uint FUN_01293dc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15efaacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efab0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01293de0 (6 insns) */
uint FUN_01293de0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15efb28u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15efb2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efb30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01293e10 (6 insns) */
uint FUN_01293e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15efb34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efb38u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15efb3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01293e40 (6 insns) */
uint FUN_01293e40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15efaa0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efaa4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15efaa8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01293e70 (5 insns) */
uint FUN_01293e70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15efaccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efad0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efad4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01293e90 (5 insns) */
uint FUN_01293e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15efa50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efa54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efa58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01293ec0 (7 insns) */
uint FUN_01293ec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15efbe0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15efbe4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efbe8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efbecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01293ef0 (7 insns) */
uint FUN_01293ef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15efabcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efac0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15efac4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efac8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01293f20 (7 insns) */
uint FUN_01293f20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15efb80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efb84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efb88u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15efb8cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01293f50 (7 insns) */
uint FUN_01293f50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15efa5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efa60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efa64u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15efa68u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01293f80 (6 insns) */
uint FUN_01293f80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15efb70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efb74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efb78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efb7cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01293fb0 (6 insns) */
uint FUN_01293fb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15efbf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efbf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efbfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efc00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01294000 (12 insns) */
uint FUN_01294000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15efc48u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15efc4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efc50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efc54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efc58u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15efc5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efc60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efc64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efc68u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01294060 (19 insns) */
uint FUN_01294060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15efba0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15efba4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efba8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efbacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efbb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efbb4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15efbb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efbbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efbc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efbc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efbc8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15efbccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efbd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efbd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efbd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efbdcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012940f0 (3 insns) */
uint FUN_012940f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1519d74u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15efe08u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012942e0 (7 insns) */
uint FUN_012942e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1519ed4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15efe0cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1519ed8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15efe10u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1519edcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15efe14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01294320 (7 insns) */
uint FUN_01294320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1519ee0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15efd90u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1519ee4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15efd94u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1519ee8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15efd98u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01294360 (7 insns) */
uint FUN_01294360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1519ec8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15efdb8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1519eccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15efdbcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1519ed0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15efdc0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012943a0 (3 insns) */
uint FUN_012943a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1519eb8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15efd0cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012943c0 (7 insns) */
uint FUN_012943c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15efd2cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012943e0 (7 insns) */
uint FUN_012943e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15efcc4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01294400 (3 insns) */
uint FUN_01294400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1519d74u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15efe68u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01294420 (4 insns) */
uint FUN_01294420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15efd10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efd14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01294440 (4 insns) */
uint FUN_01294440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15efd24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efd28u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01294460 (6 insns) */
uint FUN_01294460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15efda0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15efda4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efda8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01294490 (6 insns) */
uint FUN_01294490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15efdacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efdb0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15efdb4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012944c0 (6 insns) */
uint FUN_012944c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15efd18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efd1cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15efd20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012944f0 (5 insns) */
uint FUN_012944f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15efd44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efd48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efd4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01294510 (5 insns) */
uint FUN_01294510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15efcc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efcccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efcd0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01294540 (7 insns) */
uint FUN_01294540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15efe58u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15efe5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efe60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efe64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01294570 (7 insns) */
uint FUN_01294570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15efd34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efd38u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15efd3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efd40u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012945a0 (7 insns) */
uint FUN_012945a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15efdf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efdfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efe00u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15efe04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012945d0 (7 insns) */
uint FUN_012945d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15efcd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efcd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efcdcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15efce0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01294600 (6 insns) */
uint FUN_01294600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15efde8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efdecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efdf0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efdf4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01294630 (6 insns) */
uint FUN_01294630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15efe6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efe70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efe74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efe78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01294660 (12 insns) */
uint FUN_01294660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15efec0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15efec4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efec8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efeccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efed0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15efed4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efed8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efedcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efee0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012946c0 (19 insns) */
uint FUN_012946c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15efe18u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15efe1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efe20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efe24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efe28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efe2cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15efe30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efe34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efe38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efe3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efe40u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15efe44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efe48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efe4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efe50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15efe54u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01294750 (3 insns) */
uint FUN_01294750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a044u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0090u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01294940 (7 insns) */
uint FUN_01294940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a1a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0094u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a1a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0098u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a1acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f009cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01294980 (7 insns) */
uint FUN_01294980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a1b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0018u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a1b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f001cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a1b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0020u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012949c0 (7 insns) */
uint FUN_012949c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a198u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0040u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a19cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0044u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a1a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0048u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01294a00 (3 insns) */
uint FUN_01294a00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a188u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eff94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01294a20 (7 insns) */
uint FUN_01294a20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15effb4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01294a40 (7 insns) */
uint FUN_01294a40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15eff4cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01294a60 (3 insns) */
uint FUN_01294a60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a044u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f00f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01294a80 (4 insns) */
uint FUN_01294a80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eff98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eff9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01294aa0 (4 insns) */
uint FUN_01294aa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15effacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15effb0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01294ac0 (6 insns) */
uint FUN_01294ac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0028u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f002cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0030u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01294af0 (6 insns) */
uint FUN_01294af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0034u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0038u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f003cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01294b20 (6 insns) */
uint FUN_01294b20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15effa0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15effa4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15effa8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01294b50 (5 insns) */
uint FUN_01294b50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15effccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15effd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15effd4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01294b70 (5 insns) */
uint FUN_01294b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eff50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eff54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eff58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01294ba0 (7 insns) */
uint FUN_01294ba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f00e4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f00e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f00ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f00f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01294bd0 (7 insns) */
uint FUN_01294bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15effbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15effc0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15effc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15effc8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01294c00 (7 insns) */
uint FUN_01294c00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0080u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0084u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0088u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f008cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01294c30 (7 insns) */
uint FUN_01294c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15eff5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eff60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15eff64u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15eff68u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01294c60 (6 insns) */
uint FUN_01294c60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0070u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0074u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0078u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f007cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01294c90 (6 insns) */
uint FUN_01294c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f00f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f00fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0100u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0104u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01294cc0 (12 insns) */
uint FUN_01294cc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0150u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0154u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0158u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f015cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0160u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0164u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0168u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f016cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0170u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01294d20 (19 insns) */
uint FUN_01294d20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f00a0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f00a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f00a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f00acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f00b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f00b4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f00b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f00bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f00c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f00c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f00c8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f00ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f00d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f00d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f00d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f00dcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01294db0 (4 insns) */
uint FUN_01294db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd650)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01294dc0 (4 insns) */
uint FUN_01294dc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd5f0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01294dd0 (4 insns) */
uint FUN_01294dd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd620)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01294de0 (4 insns) */
uint FUN_01294de0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a188u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x13eb8a0u)));
  *(uint *)((uint)GIMG(0x15f00e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01294e00 (3 insns) */
uint FUN_01294e00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a3a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0310u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01294ff0 (7 insns) */
uint FUN_01294ff0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a504u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0314u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a508u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0318u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a50cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f031cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295030 (7 insns) */
uint FUN_01295030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a510u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0298u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a514u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f029cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a518u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f02a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295070 (7 insns) */
uint FUN_01295070(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a4f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f02c0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a4fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f02c4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a500u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f02c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012950b0 (3 insns) */
uint FUN_012950b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a4e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0214u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012950d0 (7 insns) */
uint FUN_012950d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f0234u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012950f0 (7 insns) */
uint FUN_012950f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f01ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295110 (3 insns) */
uint FUN_01295110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a3a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0370u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295130 (4 insns) */
uint FUN_01295130(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0218u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f021cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295150 (4 insns) */
uint FUN_01295150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f022cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0230u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295170 (6 insns) */
uint FUN_01295170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f02a8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f02acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f02b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012951a0 (6 insns) */
uint FUN_012951a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f02b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f02b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f02bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012951d0 (6 insns) */
uint FUN_012951d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0220u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0224u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0228u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295200 (5 insns) */
uint FUN_01295200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f024cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0250u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0254u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295220 (5 insns) */
uint FUN_01295220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f01d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f01d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f01d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295250 (7 insns) */
uint FUN_01295250(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0360u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0364u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0368u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f036cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295280 (7 insns) */
uint FUN_01295280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f023cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0240u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0244u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0248u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012952b0 (7 insns) */
uint FUN_012952b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0300u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0304u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0308u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f030cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012952e0 (7 insns) */
uint FUN_012952e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f01dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f01e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f01e4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f01e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295310 (6 insns) */
uint FUN_01295310(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f02f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f02f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f02f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f02fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295340 (6 insns) */
uint FUN_01295340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0374u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0378u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f037cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0380u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295370 (12 insns) */
uint FUN_01295370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f03c8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f03ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f03d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f03d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f03d8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f03dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f03e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f03e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f03e8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012953d0 (19 insns) */
uint FUN_012953d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0320u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0324u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0328u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f032cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0330u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0334u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0338u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f033cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0340u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0344u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0348u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f034cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0350u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0354u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0358u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f035cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295460 (3 insns) */
uint FUN_01295460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a66cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0598u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295650 (7 insns) */
uint FUN_01295650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a7ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f059cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a7d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f05a0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a7d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f05a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295690 (7 insns) */
uint FUN_01295690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a7d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0520u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a7dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0524u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a7e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0528u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012956d0 (7 insns) */
uint FUN_012956d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a7c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0548u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a7c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f054cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a7c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0550u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295710 (3 insns) */
uint FUN_01295710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a7b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f049cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295730 (7 insns) */
uint FUN_01295730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f04bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295750 (7 insns) */
uint FUN_01295750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f0454u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295770 (3 insns) */
uint FUN_01295770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a66cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f05f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295790 (4 insns) */
uint FUN_01295790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f04a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f04a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012957b0 (4 insns) */
uint FUN_012957b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f04b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f04b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012957d0 (6 insns) */
uint FUN_012957d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0530u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0534u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0538u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295800 (6 insns) */
uint FUN_01295800(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f053cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0540u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0544u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295830 (6 insns) */
uint FUN_01295830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f04a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f04acu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f04b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295860 (5 insns) */
uint FUN_01295860(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f04d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f04d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f04dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295880 (5 insns) */
uint FUN_01295880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0458u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f045cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0460u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012958b0 (7 insns) */
uint FUN_012958b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f05e8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f05ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f05f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f05f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012958e0 (7 insns) */
uint FUN_012958e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f04c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f04c8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f04ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f04d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295910 (7 insns) */
uint FUN_01295910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0588u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f058cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0590u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0594u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295940 (7 insns) */
uint FUN_01295940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0464u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0468u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f046cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0470u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295970 (6 insns) */
uint FUN_01295970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0578u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f057cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0580u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0584u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012959a0 (6 insns) */
uint FUN_012959a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f05fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0600u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0604u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0608u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012959d0 (12 insns) */
uint FUN_012959d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0650u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0654u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0658u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f065cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0660u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0664u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0668u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f066cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0670u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295a30 (19 insns) */
uint FUN_01295a30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f05a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f05acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f05b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f05b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f05b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f05bcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f05c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f05c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f05c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f05ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f05d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f05d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f05d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f05dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f05e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f05e4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295ac0 (4 insns) */
uint FUN_01295ac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd710)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295ad0 (4 insns) */
uint FUN_01295ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd6b0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295ae0 (4 insns) */
uint FUN_01295ae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd6e0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295af0 (3 insns) */
uint FUN_01295af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a9ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0810u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295ce0 (7 insns) */
uint FUN_01295ce0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ab2cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0814u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ab30u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0818u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ab34u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f081cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295d20 (7 insns) */
uint FUN_01295d20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ab38u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0798u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ab3cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f079cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ab40u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f07a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295d60 (7 insns) */
uint FUN_01295d60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ab20u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f07c0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ab24u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f07c4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ab28u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f07c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295da0 (3 insns) */
uint FUN_01295da0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ab10u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0714u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295dc0 (7 insns) */
uint FUN_01295dc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f0734u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295de0 (7 insns) */
uint FUN_01295de0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f06ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295e00 (3 insns) */
uint FUN_01295e00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151a9ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0870u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295e20 (4 insns) */
uint FUN_01295e20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0718u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f071cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295e40 (4 insns) */
uint FUN_01295e40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f072cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0730u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295e60 (6 insns) */
uint FUN_01295e60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f07a8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f07acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f07b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295e90 (6 insns) */
uint FUN_01295e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f07b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f07b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f07bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295ec0 (6 insns) */
uint FUN_01295ec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0720u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0724u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0728u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295ef0 (5 insns) */
uint FUN_01295ef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f074cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0750u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0754u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295f10 (5 insns) */
uint FUN_01295f10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f06d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f06d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f06d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295f40 (7 insns) */
uint FUN_01295f40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0860u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0864u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0868u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f086cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295f70 (7 insns) */
uint FUN_01295f70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f073cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0740u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0744u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0748u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295fa0 (7 insns) */
uint FUN_01295fa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0800u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0804u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0808u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f080cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01295fd0 (7 insns) */
uint FUN_01295fd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f06dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f06e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f06e4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f06e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296000 (6 insns) */
uint FUN_01296000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f07f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f07f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f07f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f07fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296030 (6 insns) */
uint FUN_01296030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0874u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0878u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f087cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0880u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296060 (12 insns) */
uint FUN_01296060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f08c8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f08ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f08d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f08d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f08d8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f08dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f08e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f08e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f08e8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012960c0 (19 insns) */
uint FUN_012960c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0820u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0824u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0828u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f082cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0830u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0834u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0838u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f083cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0840u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0844u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0848u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f084cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0850u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0854u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0858u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f085cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296150 (3 insns) */
uint FUN_01296150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ac98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0a98u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296340 (7 insns) */
uint FUN_01296340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151adf4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0a9cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151adf8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0aa0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151adfcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0aa4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296380 (7 insns) */
uint FUN_01296380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ae00u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0a10u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ae04u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0a14u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ae08u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0a18u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012963c0 (7 insns) */
uint FUN_012963c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ade8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0a48u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151adecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0a4cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151adf0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0a50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296400 (3 insns) */
uint FUN_01296400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151add8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f098cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296420 (7 insns) */
uint FUN_01296420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f09acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296440 (7 insns) */
uint FUN_01296440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f0944u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296460 (3 insns) */
uint FUN_01296460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ac98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0af8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296480 (4 insns) */
uint FUN_01296480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0990u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0994u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012964a0 (4 insns) */
uint FUN_012964a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f09a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f09a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012964c0 (6 insns) */
uint FUN_012964c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0a30u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0a34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0a38u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012964f0 (6 insns) */
uint FUN_012964f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0a3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0a40u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0a44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296520 (6 insns) */
uint FUN_01296520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0998u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f099cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f09a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296550 (5 insns) */
uint FUN_01296550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f09c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f09c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f09ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296570 (5 insns) */
uint FUN_01296570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0948u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f094cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0950u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012965a0 (7 insns) */
uint FUN_012965a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0ae8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0aecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0af0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0af4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012965d0 (7 insns) */
uint FUN_012965d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f09b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f09b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f09bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f09c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296600 (7 insns) */
uint FUN_01296600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0a88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0a8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0a90u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0a94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296630 (7 insns) */
uint FUN_01296630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0954u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0958u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f095cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0960u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296660 (6 insns) */
uint FUN_01296660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0a78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0a7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0a80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0a84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296690 (6 insns) */
uint FUN_01296690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0afcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0b00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0b04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0b08u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012966c0 (12 insns) */
uint FUN_012966c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0b50u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0b54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0b58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0b5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0b60u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0b64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0b68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0b6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0b70u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296720 (19 insns) */
uint FUN_01296720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0aa8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0aacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0ab0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0ab4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0ab8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0abcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0ac0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0ac4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0ac8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0accu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0ad0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0ad4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0ad8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0adcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0ae0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0ae4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012967b0 (8 insns) */
uint FUN_012967b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x151ac94u))));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x15f0a1cu)));
  eax = FUNCI_00579a90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(((uint)FUN_013bd740)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012967d0 (3 insns) */
uint FUN_012967d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151af5cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0d10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012969c0 (7 insns) */
uint FUN_012969c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b0bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0d14u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b0c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0d18u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b0c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0d1cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296a00 (7 insns) */
uint FUN_01296a00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b0c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0c98u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b0ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0c9cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b0d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0ca0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296a40 (7 insns) */
uint FUN_01296a40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b0b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0cc0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b0b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0cc4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b0b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0cc8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296a80 (3 insns) */
uint FUN_01296a80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b0a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0c14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296aa0 (7 insns) */
uint FUN_01296aa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f0c34u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296ac0 (7 insns) */
uint FUN_01296ac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f0bccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296ae0 (3 insns) */
uint FUN_01296ae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151af5cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0d70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296b00 (4 insns) */
uint FUN_01296b00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0c18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0c1cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296b20 (4 insns) */
uint FUN_01296b20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0c2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0c30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296b40 (6 insns) */
uint FUN_01296b40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0ca8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0cacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0cb0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296b70 (6 insns) */
uint FUN_01296b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0cb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0cb8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0cbcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296ba0 (6 insns) */
uint FUN_01296ba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0c20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0c24u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0c28u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296bd0 (5 insns) */
uint FUN_01296bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0c4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0c50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0c54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296bf0 (5 insns) */
uint FUN_01296bf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0bd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0bd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0bd8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296c20 (7 insns) */
uint FUN_01296c20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0d60u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0d64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0d68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0d6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296c50 (7 insns) */
uint FUN_01296c50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0c3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0c40u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0c44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0c48u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296c80 (7 insns) */
uint FUN_01296c80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0d00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0d04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0d08u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0d0cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296cb0 (7 insns) */
uint FUN_01296cb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0bdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0be0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0be4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0be8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296ce0 (6 insns) */
uint FUN_01296ce0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0cf0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0cf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0cf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0cfcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296d10 (6 insns) */
uint FUN_01296d10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0d74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0d78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0d7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0d80u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296d40 (12 insns) */
uint FUN_01296d40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0dc8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0dccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0dd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0dd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0dd8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0ddcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0de0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0de4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0de8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296da0 (19 insns) */
uint FUN_01296da0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0d20u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0d24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0d28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0d2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0d30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0d34u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0d38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0d3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0d40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0d44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0d48u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0d4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0d50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0d54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0d58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0d5cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296e30 (4 insns) */
uint FUN_01296e30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd7d0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296e40 (4 insns) */
uint FUN_01296e40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd770)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}
