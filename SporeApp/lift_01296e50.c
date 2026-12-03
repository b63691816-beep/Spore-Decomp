/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x01296e50 (4 insns) */
uint FUN_01296e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd7a0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01296e60 (3 insns) */
uint FUN_01296e60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b2c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0f88u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297050 (7 insns) */
uint FUN_01297050(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b424u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0f8cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b428u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0f90u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b42cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0f94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297090 (7 insns) */
uint FUN_01297090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b430u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0f10u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b434u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0f14u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b438u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0f18u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012970d0 (7 insns) */
uint FUN_012970d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b418u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0f38u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b41cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0f3cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b420u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0f40u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297110 (3 insns) */
uint FUN_01297110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b408u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0e8cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297130 (7 insns) */
uint FUN_01297130(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f0eacu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297150 (7 insns) */
uint FUN_01297150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f0e44u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297170 (3 insns) */
uint FUN_01297170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b2c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0fe8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297190 (4 insns) */
uint FUN_01297190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0e90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0e94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012971b0 (4 insns) */
uint FUN_012971b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0ea4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0ea8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012971d0 (6 insns) */
uint FUN_012971d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0f20u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0f24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0f28u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297200 (6 insns) */
uint FUN_01297200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0f2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0f30u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0f34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297230 (6 insns) */
uint FUN_01297230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0e98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0e9cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0ea0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297260 (5 insns) */
uint FUN_01297260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0ec4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0ec8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0eccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297280 (5 insns) */
uint FUN_01297280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0e48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0e4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0e50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012972b0 (7 insns) */
uint FUN_012972b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0fd8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0fdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0fe0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0fe4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012972e0 (7 insns) */
uint FUN_012972e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0eb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0eb8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0ebcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0ec0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297310 (7 insns) */
uint FUN_01297310(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0f78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0f7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0f80u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0f84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297340 (7 insns) */
uint FUN_01297340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0e54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0e58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0e5cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0e60u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297370 (6 insns) */
uint FUN_01297370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f0f68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0f6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0f70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0f74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012973a0 (6 insns) */
uint FUN_012973a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0fecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0ff0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0ff4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0ff8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012973d0 (12 insns) */
uint FUN_012973d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1040u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1044u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1048u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f104cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1050u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1054u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1058u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f105cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1060u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297430 (19 insns) */
uint FUN_01297430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f0f98u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0f9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0fa0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0fa4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0fa8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0facu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0fb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0fb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0fb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0fbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0fc0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f0fc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0fc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0fccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0fd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f0fd4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012974c0 (3 insns) */
uint FUN_012974c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b58cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1200u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012976b0 (7 insns) */
uint FUN_012976b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b6ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1204u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b6f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1208u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b6f4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f120cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012976f0 (7 insns) */
uint FUN_012976f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b6f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1188u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b6fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f118cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b700u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1190u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297730 (7 insns) */
uint FUN_01297730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b6e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f11b0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b6e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f11b4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b6e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f11b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297770 (3 insns) */
uint FUN_01297770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b6d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1104u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297790 (7 insns) */
uint FUN_01297790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f1124u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012977b0 (7 insns) */
uint FUN_012977b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f10bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012977d0 (3 insns) */
uint FUN_012977d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b58cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1260u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012977f0 (4 insns) */
uint FUN_012977f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1108u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f110cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297810 (4 insns) */
uint FUN_01297810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f111cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1120u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297830 (6 insns) */
uint FUN_01297830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1198u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f119cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f11a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297860 (6 insns) */
uint FUN_01297860(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f11a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f11a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f11acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297890 (6 insns) */
uint FUN_01297890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1110u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1114u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1118u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012978c0 (5 insns) */
uint FUN_012978c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f113cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1140u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1144u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012978e0 (5 insns) */
uint FUN_012978e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f10c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f10c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f10c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297910 (7 insns) */
uint FUN_01297910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1250u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1254u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1258u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f125cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297940 (7 insns) */
uint FUN_01297940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f112cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1130u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1134u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1138u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297970 (7 insns) */
uint FUN_01297970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f11f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f11f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f11f8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f11fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012979a0 (7 insns) */
uint FUN_012979a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f10ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f10d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f10d4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f10d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012979d0 (6 insns) */
uint FUN_012979d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f11e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f11e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f11e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f11ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297a00 (6 insns) */
uint FUN_01297a00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1264u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1268u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f126cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1270u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297a30 (12 insns) */
uint FUN_01297a30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f12b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f12bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f12c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f12c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f12c8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f12ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f12d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f12d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f12d8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297a90 (19 insns) */
uint FUN_01297a90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1210u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1214u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1218u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f121cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1220u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1224u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1228u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f122cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1230u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1234u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1238u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f123cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1240u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1244u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1248u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f124cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297b20 (3 insns) */
uint FUN_01297b20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b858u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1478u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297d10 (7 insns) */
uint FUN_01297d10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b9b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f147cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b9b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1480u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b9bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1484u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297d50 (7 insns) */
uint FUN_01297d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b9c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1400u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b9c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1404u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b9c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1408u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297d90 (7 insns) */
uint FUN_01297d90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b9a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1428u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b9acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f142cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b9b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1430u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297dd0 (3 insns) */
uint FUN_01297dd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b998u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f137cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297df0 (7 insns) */
uint FUN_01297df0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f139cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297e10 (7 insns) */
uint FUN_01297e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f1334u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297e30 (3 insns) */
uint FUN_01297e30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151b858u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f14d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297e50 (4 insns) */
uint FUN_01297e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1380u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1384u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297e70 (4 insns) */
uint FUN_01297e70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1394u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1398u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297e90 (6 insns) */
uint FUN_01297e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1410u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1414u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1418u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297ec0 (6 insns) */
uint FUN_01297ec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f141cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1420u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1424u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297ef0 (6 insns) */
uint FUN_01297ef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1388u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f138cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1390u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297f20 (5 insns) */
uint FUN_01297f20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f13b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f13b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f13bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297f40 (5 insns) */
uint FUN_01297f40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1338u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f133cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1340u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297f70 (7 insns) */
uint FUN_01297f70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f14c8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f14ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f14d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f14d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297fa0 (7 insns) */
uint FUN_01297fa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f13a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f13a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f13acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f13b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01297fd0 (7 insns) */
uint FUN_01297fd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1468u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f146cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1470u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1474u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298000 (7 insns) */
uint FUN_01298000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1344u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1348u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f134cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1350u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298030 (6 insns) */
uint FUN_01298030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1458u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f145cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1460u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1464u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298060 (6 insns) */
uint FUN_01298060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f14dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f14e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f14e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f14e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298090 (12 insns) */
uint FUN_01298090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1530u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1534u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1538u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f153cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1540u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1544u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1548u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f154cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1550u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012980f0 (19 insns) */
uint FUN_012980f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1488u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f148cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1490u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1494u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1498u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f149cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f14a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f14a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f14a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f14acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f14b0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f14b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f14b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f14bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f14c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f14c4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298180 (3 insns) */
uint FUN_01298180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151bb1cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f16f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298370 (7 insns) */
uint FUN_01298370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151bc7cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f16f4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151bc80u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f16f8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151bc84u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f16fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012983b0 (7 insns) */
uint FUN_012983b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151bc88u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1678u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151bc8cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f167cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151bc90u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1680u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012983f0 (7 insns) */
uint FUN_012983f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151bc70u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f16a0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151bc74u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f16a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151bc78u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f16a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298430 (3 insns) */
uint FUN_01298430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151bc60u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f15f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298450 (7 insns) */
uint FUN_01298450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f1614u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298470 (7 insns) */
uint FUN_01298470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f15acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298490 (3 insns) */
uint FUN_01298490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151bb1cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1750u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012984b0 (4 insns) */
uint FUN_012984b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f15f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f15fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012984d0 (4 insns) */
uint FUN_012984d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f160cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1610u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012984f0 (6 insns) */
uint FUN_012984f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1688u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f168cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1690u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298520 (6 insns) */
uint FUN_01298520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1694u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1698u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f169cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298550 (6 insns) */
uint FUN_01298550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1600u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1604u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1608u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298580 (5 insns) */
uint FUN_01298580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f162cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1630u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1634u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012985a0 (5 insns) */
uint FUN_012985a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f15b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f15b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f15b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012985d0 (7 insns) */
uint FUN_012985d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1740u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1744u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1748u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f174cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298600 (7 insns) */
uint FUN_01298600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f161cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1620u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1624u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1628u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298630 (7 insns) */
uint FUN_01298630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f16e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f16e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f16e8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f16ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298660 (7 insns) */
uint FUN_01298660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f15bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f15c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f15c4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f15c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298690 (6 insns) */
uint FUN_01298690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f16d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f16d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f16d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f16dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012986c0 (6 insns) */
uint FUN_012986c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1754u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1758u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f175cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1760u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012986f0 (12 insns) */
uint FUN_012986f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f17a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f17acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f17b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f17b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f17b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f17bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f17c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f17c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f17c8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298750 (19 insns) */
uint FUN_01298750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1700u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1704u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1708u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f170cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1710u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1714u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1718u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f171cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1720u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1724u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1728u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f172cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1730u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1734u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1738u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f173cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012987e0 (3 insns) */
uint FUN_012987e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151bde4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1968u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012989d0 (7 insns) */
uint FUN_012989d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151bf44u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f196cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151bf48u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1970u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151bf4cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1974u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298a10 (7 insns) */
uint FUN_01298a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151bf50u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f18f0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151bf54u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f18f4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151bf58u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f18f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298a50 (7 insns) */
uint FUN_01298a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151bf38u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1918u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151bf3cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f191cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151bf40u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1920u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298a90 (3 insns) */
uint FUN_01298a90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151bf28u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f186cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298ab0 (7 insns) */
uint FUN_01298ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f188cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298ad0 (7 insns) */
uint FUN_01298ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f1824u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298af0 (3 insns) */
uint FUN_01298af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151bde4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f19c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298b10 (4 insns) */
uint FUN_01298b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1870u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1874u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298b30 (4 insns) */
uint FUN_01298b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1884u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1888u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298b50 (6 insns) */
uint FUN_01298b50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1900u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1904u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1908u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298b80 (6 insns) */
uint FUN_01298b80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f190cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1910u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1914u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298bb0 (6 insns) */
uint FUN_01298bb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1878u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f187cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1880u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298be0 (5 insns) */
uint FUN_01298be0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f18a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f18a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f18acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298c00 (5 insns) */
uint FUN_01298c00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1828u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f182cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1830u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298c30 (7 insns) */
uint FUN_01298c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f19b8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f19bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f19c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f19c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298c60 (7 insns) */
uint FUN_01298c60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1894u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1898u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f189cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f18a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298c90 (7 insns) */
uint FUN_01298c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1958u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f195cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1960u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1964u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298cc0 (7 insns) */
uint FUN_01298cc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1834u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1838u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f183cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1840u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298cf0 (6 insns) */
uint FUN_01298cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1948u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f194cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1950u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1954u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298d20 (6 insns) */
uint FUN_01298d20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f19ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f19d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f19d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f19d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298d50 (12 insns) */
uint FUN_01298d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1a20u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1a24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1a28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1a2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1a30u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1a34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1a38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1a3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1a40u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298db0 (19 insns) */
uint FUN_01298db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1978u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f197cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1980u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1984u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1988u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f198cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1990u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1994u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1998u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f199cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f19a0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f19a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f19a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f19acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f19b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f19b4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01298e40 (3 insns) */
uint FUN_01298e40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c0acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1be0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299030 (7 insns) */
uint FUN_01299030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c20cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1be4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c210u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1be8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c214u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1becu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299070 (7 insns) */
uint FUN_01299070(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c218u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1b68u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c21cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1b6cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c220u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1b70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012990b0 (7 insns) */
uint FUN_012990b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c200u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1b90u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c204u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1b94u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c208u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1b98u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012990f0 (3 insns) */
uint FUN_012990f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c1f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1ae4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299110 (7 insns) */
uint FUN_01299110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f1b04u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299130 (7 insns) */
uint FUN_01299130(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f1a9cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299150 (3 insns) */
uint FUN_01299150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c0acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1c40u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299170 (4 insns) */
uint FUN_01299170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1ae8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1aecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299190 (4 insns) */
uint FUN_01299190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1afcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1b00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012991b0 (6 insns) */
uint FUN_012991b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1b78u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1b7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1b80u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012991e0 (6 insns) */
uint FUN_012991e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1b84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1b88u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1b8cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299210 (6 insns) */
uint FUN_01299210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1af0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1af4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1af8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299240 (5 insns) */
uint FUN_01299240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1b1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1b20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1b24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299260 (5 insns) */
uint FUN_01299260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1aa0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1aa4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1aa8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299290 (7 insns) */
uint FUN_01299290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1c30u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1c34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1c38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1c3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012992c0 (7 insns) */
uint FUN_012992c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1b0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1b10u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1b14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1b18u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012992f0 (7 insns) */
uint FUN_012992f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1bd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1bd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1bd8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1bdcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299320 (7 insns) */
uint FUN_01299320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1aacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1ab0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1ab4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1ab8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299350 (6 insns) */
uint FUN_01299350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1bc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1bc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1bc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1bccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299380 (6 insns) */
uint FUN_01299380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1c44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1c48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1c4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1c50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012993b0 (12 insns) */
uint FUN_012993b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1c98u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1c9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1ca0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1ca4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1ca8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1cacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1cb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1cb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1cb8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299410 (19 insns) */
uint FUN_01299410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1bf0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1bf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1bf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1bfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1c00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1c04u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1c08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1c0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1c10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1c14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1c18u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1c1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1c20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1c24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1c28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1c2cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012994a0 (4 insns) */
uint FUN_012994a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd860)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012994b0 (4 insns) */
uint FUN_012994b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd800)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012994c0 (4 insns) */
uint FUN_012994c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd830)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012994d0 (3 insns) */
uint FUN_012994d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c428u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1e58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012996c0 (7 insns) */
uint FUN_012996c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c584u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1e5cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c588u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1e60u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c58cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1e64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299700 (7 insns) */
uint FUN_01299700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c590u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1de0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c594u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1de4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c598u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1de8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299740 (7 insns) */
uint FUN_01299740(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c578u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1e08u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c57cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1e0cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c580u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1e10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299780 (3 insns) */
uint FUN_01299780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c568u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1d5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012997a0 (7 insns) */
uint FUN_012997a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f1d7cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012997c0 (7 insns) */
uint FUN_012997c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f1d14u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012997e0 (3 insns) */
uint FUN_012997e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c428u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1eb8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299800 (4 insns) */
uint FUN_01299800(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1d60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1d64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299820 (4 insns) */
uint FUN_01299820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1d74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1d78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299840 (6 insns) */
uint FUN_01299840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1df0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1df4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1df8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299870 (6 insns) */
uint FUN_01299870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1dfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1e00u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1e04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012998a0 (6 insns) */
uint FUN_012998a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1d68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1d6cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1d70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012998d0 (5 insns) */
uint FUN_012998d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1d94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1d98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1d9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012998f0 (5 insns) */
uint FUN_012998f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1d18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1d1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1d20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299920 (7 insns) */
uint FUN_01299920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1ea8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1eacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1eb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1eb4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299950 (7 insns) */
uint FUN_01299950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1d84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1d88u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1d8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1d90u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299980 (7 insns) */
uint FUN_01299980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1e48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1e4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1e50u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1e54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012999b0 (7 insns) */
uint FUN_012999b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1d24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1d28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1d2cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1d30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012999e0 (6 insns) */
uint FUN_012999e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1e38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1e3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1e40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1e44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299a10 (6 insns) */
uint FUN_01299a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1ebcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1ec0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1ec4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1ec8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299a40 (12 insns) */
uint FUN_01299a40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1f10u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1f14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1f18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1f1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1f20u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1f24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1f28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1f2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1f30u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299aa0 (19 insns) */
uint FUN_01299aa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1e68u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1e6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1e70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1e74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1e78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1e7cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1e80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1e84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1e88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1e8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1e90u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f1e94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1e98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1e9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1ea0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1ea4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299b30 (3 insns) */
uint FUN_01299b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c70cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f20d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299d20 (7 insns) */
uint FUN_01299d20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c86cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f20dcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c870u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f20e0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c874u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f20e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299d60 (7 insns) */
uint FUN_01299d60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c878u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f201cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c87cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2020u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c880u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2024u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299da0 (7 insns) */
uint FUN_01299da0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c860u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2084u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c864u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2088u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c868u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f208cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299de0 (3 insns) */
uint FUN_01299de0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c850u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1fd8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299e00 (7 insns) */
uint FUN_01299e00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f1ff8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299e20 (7 insns) */
uint FUN_01299e20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f1f90u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299e40 (3 insns) */
uint FUN_01299e40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c70cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2138u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299e60 (4 insns) */
uint FUN_01299e60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1fdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1fe0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299e80 (4 insns) */
uint FUN_01299e80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1ff0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1ff4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299ea0 (6 insns) */
uint FUN_01299ea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f206cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2070u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2074u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299ed0 (6 insns) */
uint FUN_01299ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2078u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f207cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2080u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299f00 (6 insns) */
uint FUN_01299f00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1fe4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1fe8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1fecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299f30 (5 insns) */
uint FUN_01299f30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2010u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2014u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2018u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299f50 (5 insns) */
uint FUN_01299f50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1f94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1f98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1f9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299f80 (7 insns) */
uint FUN_01299f80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2128u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f212cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2130u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2134u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01299fb0 (7 insns) */
uint FUN_01299fb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2000u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2004u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2008u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f200cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a000 (7 insns) */
uint FUN_0129a000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f20c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f20ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f20d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f20d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a030 (7 insns) */
uint FUN_0129a030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f1fa0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1fa4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f1fa8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f1facu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a060 (6 insns) */
uint FUN_0129a060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f20b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f20bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f20c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f20c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a090 (6 insns) */
uint FUN_0129a090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f213cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2140u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2144u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2148u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a0c0 (12 insns) */
uint FUN_0129a0c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f214cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2150u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2154u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2158u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f215cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2160u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2164u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2168u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f216cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a120 (19 insns) */
uint FUN_0129a120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f20e8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f20ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f20f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f20f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f20f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f20fcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2100u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2104u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2108u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f210cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2110u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2114u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2118u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f211cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2120u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2124u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a1b0 (6 insns) */
uint FUN_0129a1b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x15f20b4u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bd890)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a1d0 (6 insns) */
uint FUN_0129a1d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x15f206au)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bd8a0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a1f0 (3 insns) */
uint FUN_0129a1f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c9f4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2348u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a3e0 (7 insns) */
uint FUN_0129a3e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151cb54u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f234cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151cb58u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2350u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151cb5cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2354u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a420 (7 insns) */
uint FUN_0129a420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151cb60u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f22d0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151cb64u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f22d4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151cb68u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f22d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a460 (7 insns) */
uint FUN_0129a460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151cb48u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f22f8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151cb4cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f22fcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151cb50u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2300u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a4a0 (3 insns) */
uint FUN_0129a4a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151cb38u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f224cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a4c0 (7 insns) */
uint FUN_0129a4c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f226cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a4e0 (7 insns) */
uint FUN_0129a4e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f2204u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a500 (3 insns) */
uint FUN_0129a500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151c9f4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f23a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a520 (4 insns) */
uint FUN_0129a520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2250u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2254u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a540 (4 insns) */
uint FUN_0129a540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2264u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2268u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a560 (6 insns) */
uint FUN_0129a560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f22e0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f22e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f22e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a590 (6 insns) */
uint FUN_0129a590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f22ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f22f0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f22f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a5c0 (6 insns) */
uint FUN_0129a5c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2258u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f225cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2260u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a5f0 (5 insns) */
uint FUN_0129a5f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2284u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2288u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f228cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a610 (5 insns) */
uint FUN_0129a610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2208u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f220cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2210u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a640 (7 insns) */
uint FUN_0129a640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2398u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f239cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f23a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f23a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a670 (7 insns) */
uint FUN_0129a670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2274u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2278u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f227cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2280u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a6a0 (7 insns) */
uint FUN_0129a6a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2338u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f233cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2340u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2344u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a6d0 (7 insns) */
uint FUN_0129a6d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2214u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2218u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f221cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2220u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a700 (6 insns) */
uint FUN_0129a700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2328u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f232cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2330u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2334u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a730 (6 insns) */
uint FUN_0129a730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f23acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f23b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f23b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f23b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a760 (12 insns) */
uint FUN_0129a760(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2400u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2404u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2408u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f240cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2410u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2414u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2418u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f241cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2420u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a7c0 (19 insns) */
uint FUN_0129a7c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2358u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f235cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2360u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2364u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2368u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f236cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2370u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2374u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2378u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f237cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2380u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2384u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2388u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f238cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2390u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2394u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a850 (3 insns) */
uint FUN_0129a850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ccbcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f25c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129aa40 (7 insns) */
uint FUN_0129aa40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ce1cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f25c4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ce20u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f25c8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ce24u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f25ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129aa80 (7 insns) */
uint FUN_0129aa80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ce28u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2548u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ce2cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f254cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ce30u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2550u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129aac0 (7 insns) */
uint FUN_0129aac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ce10u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2570u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ce14u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2574u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ce18u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2578u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ab00 (3 insns) */
uint FUN_0129ab00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ce00u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f24c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ab20 (7 insns) */
uint FUN_0129ab20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f24e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ab40 (7 insns) */
uint FUN_0129ab40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f247cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ab60 (3 insns) */
uint FUN_0129ab60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ccbcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2620u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ab80 (4 insns) */
uint FUN_0129ab80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f24c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f24ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129aba0 (4 insns) */
uint FUN_0129aba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f24dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f24e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129abc0 (6 insns) */
uint FUN_0129abc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2558u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f255cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2560u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129abf0 (6 insns) */
uint FUN_0129abf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2564u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2568u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f256cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ac20 (6 insns) */
uint FUN_0129ac20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f24d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f24d4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f24d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ac50 (5 insns) */
uint FUN_0129ac50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f24fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2500u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2504u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ac70 (5 insns) */
uint FUN_0129ac70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2480u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2484u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2488u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129aca0 (7 insns) */
uint FUN_0129aca0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2610u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2614u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2618u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f261cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129acd0 (7 insns) */
uint FUN_0129acd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f24ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f24f0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f24f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f24f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ad00 (7 insns) */
uint FUN_0129ad00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f25b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f25b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f25b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f25bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ad30 (7 insns) */
uint FUN_0129ad30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f248cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2490u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2494u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2498u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ad60 (6 insns) */
uint FUN_0129ad60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f25a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f25a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f25a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f25acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ad90 (6 insns) */
uint FUN_0129ad90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2624u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2628u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f262cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2630u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129adc0 (12 insns) */
uint FUN_0129adc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2678u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f267cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2680u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2684u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2688u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f268cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2690u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2694u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2698u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ae20 (19 insns) */
uint FUN_0129ae20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f25d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f25d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f25d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f25dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f25e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f25e4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f25e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f25ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f25f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f25f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f25f8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f25fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2600u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2604u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2608u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f260cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129aeb0 (4 insns) */
uint FUN_0129aeb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd910)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129aec0 (4 insns) */
uint FUN_0129aec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd8b0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129aed0 (4 insns) */
uint FUN_0129aed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd8e0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129aee0 (3 insns) */
uint FUN_0129aee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d01cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2838u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b0d0 (7 insns) */
uint FUN_0129b0d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d17cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f283cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d180u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2840u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d184u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2844u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b110 (7 insns) */
uint FUN_0129b110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d188u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f27c0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d18cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f27c4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d190u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f27c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b150 (7 insns) */
uint FUN_0129b150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d170u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f27e8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d174u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f27ecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d178u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f27f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b190 (3 insns) */
uint FUN_0129b190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d160u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f273cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b1b0 (7 insns) */
uint FUN_0129b1b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f275cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b1d0 (7 insns) */
uint FUN_0129b1d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f26f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b1f0 (3 insns) */
uint FUN_0129b1f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d01cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2898u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b210 (4 insns) */
uint FUN_0129b210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2740u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2744u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b230 (4 insns) */
uint FUN_0129b230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2754u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2758u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b250 (6 insns) */
uint FUN_0129b250(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f27d0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f27d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f27d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b280 (6 insns) */
uint FUN_0129b280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f27dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f27e0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f27e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b2b0 (6 insns) */
uint FUN_0129b2b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2748u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f274cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2750u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b2e0 (5 insns) */
uint FUN_0129b2e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2774u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2778u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f277cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b300 (5 insns) */
uint FUN_0129b300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f26f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f26fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2700u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b330 (7 insns) */
uint FUN_0129b330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2888u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f288cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2890u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2894u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b360 (7 insns) */
uint FUN_0129b360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2764u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2768u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f276cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2770u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b390 (7 insns) */
uint FUN_0129b390(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2828u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f282cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2830u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2834u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b3c0 (7 insns) */
uint FUN_0129b3c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2704u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2708u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f270cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2710u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b3f0 (6 insns) */
uint FUN_0129b3f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2818u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f281cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2820u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2824u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b420 (6 insns) */
uint FUN_0129b420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f289cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f28a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f28a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f28a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b450 (12 insns) */
uint FUN_0129b450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f28f0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f28f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f28f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f28fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2900u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2904u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2908u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f290cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2910u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b4b0 (19 insns) */
uint FUN_0129b4b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2848u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f284cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2850u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2854u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2858u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f285cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2860u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2864u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2868u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f286cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2870u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2874u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2878u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f287cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2880u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2884u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b540 (3 insns) */
uint FUN_0129b540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d2e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2ac0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b730 (7 insns) */
uint FUN_0129b730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d444u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2ac4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d448u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2ac8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d44cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2accu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b770 (7 insns) */
uint FUN_0129b770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d450u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2a48u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d454u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2a4cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d458u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2a50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b7b0 (7 insns) */
uint FUN_0129b7b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d438u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2a70u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d43cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2a74u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d440u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2a78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b7f0 (3 insns) */
uint FUN_0129b7f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d428u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f29c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b810 (7 insns) */
uint FUN_0129b810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f29e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b830 (7 insns) */
uint FUN_0129b830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f297cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b850 (3 insns) */
uint FUN_0129b850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d2e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2b20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b870 (4 insns) */
uint FUN_0129b870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f29c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f29ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b890 (4 insns) */
uint FUN_0129b890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f29dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f29e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b8b0 (6 insns) */
uint FUN_0129b8b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2a58u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2a5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2a60u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b8e0 (6 insns) */
uint FUN_0129b8e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2a64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2a68u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2a6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b910 (6 insns) */
uint FUN_0129b910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f29d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f29d4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f29d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b940 (5 insns) */
uint FUN_0129b940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f29fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2a00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2a04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b960 (5 insns) */
uint FUN_0129b960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2980u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2984u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2988u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b990 (7 insns) */
uint FUN_0129b990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2b10u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2b14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2b18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2b1cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b9c0 (7 insns) */
uint FUN_0129b9c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f29ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f29f0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f29f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f29f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b9f0 (7 insns) */
uint FUN_0129b9f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2ab0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2ab4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2ab8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2abcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ba20 (7 insns) */
uint FUN_0129ba20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f298cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2990u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2994u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2998u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ba50 (6 insns) */
uint FUN_0129ba50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2aa0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2aa4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2aa8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2aacu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ba80 (6 insns) */
uint FUN_0129ba80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2b24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2b28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2b2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2b30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129bab0 (12 insns) */
uint FUN_0129bab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2b78u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2b7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2b80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2b84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2b88u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2b8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2b90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2b94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2b98u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129bb10 (19 insns) */
uint FUN_0129bb10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2ad0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2ad4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2ad8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2adcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2ae0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2ae4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2ae8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2aecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2af0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2af4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2af8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2afcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2b00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2b04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2b08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2b0cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129bba0 (3 insns) */
uint FUN_0129bba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d5e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2d38u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129bd90 (7 insns) */
uint FUN_0129bd90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d744u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2d3cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d748u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2d40u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d74cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2d44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129bdd0 (7 insns) */
uint FUN_0129bdd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d750u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2cc0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d754u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2cc4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d758u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2cc8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129be10 (7 insns) */
uint FUN_0129be10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d738u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2ce8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d73cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2cecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d740u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2cf0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129be50 (3 insns) */
uint FUN_0129be50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d728u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2c3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129be70 (7 insns) */
uint FUN_0129be70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f2c5cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129be90 (7 insns) */
uint FUN_0129be90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f2bf4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129beb0 (3 insns) */
uint FUN_0129beb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d5e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2d98u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129bed0 (4 insns) */
uint FUN_0129bed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2c40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2c44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129bef0 (4 insns) */
uint FUN_0129bef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2c54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2c58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129bf10 (6 insns) */
uint FUN_0129bf10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2cd0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2cd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2cd8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129bf40 (6 insns) */
uint FUN_0129bf40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2cdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2ce0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2ce4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129bf70 (6 insns) */
uint FUN_0129bf70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2c48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2c4cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2c50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129bfa0 (5 insns) */
uint FUN_0129bfa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2c74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2c78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2c7cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129bfc0 (5 insns) */
uint FUN_0129bfc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2bf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2bfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2c00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129bff0 (7 insns) */
uint FUN_0129bff0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2d88u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2d8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2d90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2d94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c020 (7 insns) */
uint FUN_0129c020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2c64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2c68u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2c6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2c70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c050 (7 insns) */
uint FUN_0129c050(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2d28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2d2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2d30u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2d34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c080 (7 insns) */
uint FUN_0129c080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2c04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2c08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2c0cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2c10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c0b0 (6 insns) */
uint FUN_0129c0b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2d18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2d1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2d20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2d24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c0e0 (6 insns) */
uint FUN_0129c0e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2d9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2da0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2da4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2da8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c110 (12 insns) */
uint FUN_0129c110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2df0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2df4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2df8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2dfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2e00u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2e04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2e08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2e0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2e10u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c170 (19 insns) */
uint FUN_0129c170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2d48u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2d4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2d50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2d54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2d58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2d5cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2d60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2d64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2d68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2d6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2d70u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2d74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2d78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2d7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2d80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2d84u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c200 (4 insns) */
uint FUN_0129c200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd9d0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c210 (4 insns) */
uint FUN_0129c210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd970)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c220 (4 insns) */
uint FUN_0129c220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd9a0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c230 (3 insns) */
uint FUN_0129c230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d9dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2fb0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c420 (7 insns) */
uint FUN_0129c420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151db3cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2fb4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151db40u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2fb8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151db44u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2fbcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c460 (7 insns) */
uint FUN_0129c460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151db48u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2f38u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151db4cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2f3cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151db50u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2f40u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c4a0 (7 insns) */
uint FUN_0129c4a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151db30u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2f60u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151db34u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2f64u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151db38u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2f68u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c4e0 (3 insns) */
uint FUN_0129c4e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151db20u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2eb4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c500 (7 insns) */
uint FUN_0129c500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f2ed4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c520 (7 insns) */
uint FUN_0129c520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f2e6cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c540 (3 insns) */
uint FUN_0129c540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d9dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3010u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c560 (4 insns) */
uint FUN_0129c560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2eb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2ebcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c580 (4 insns) */
uint FUN_0129c580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2eccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2ed0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c5a0 (6 insns) */
uint FUN_0129c5a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2f48u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2f4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2f50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c5d0 (6 insns) */
uint FUN_0129c5d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2f54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2f58u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2f5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c600 (6 insns) */
uint FUN_0129c600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2ec0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2ec4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2ec8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c630 (5 insns) */
uint FUN_0129c630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2eecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2ef0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2ef4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c650 (5 insns) */
uint FUN_0129c650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2e70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2e74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2e78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c680 (7 insns) */
uint FUN_0129c680(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3000u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f3004u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3008u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f300cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c6b0 (7 insns) */
uint FUN_0129c6b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2edcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2ee0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2ee4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2ee8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c6e0 (7 insns) */
uint FUN_0129c6e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2fa0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2fa4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2fa8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2facu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c710 (7 insns) */
uint FUN_0129c710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2e7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2e80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2e84u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2e88u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c740 (6 insns) */
uint FUN_0129c740(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2f90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2f94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2f98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2f9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c770 (6 insns) */
uint FUN_0129c770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3014u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3018u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f301cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3020u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c7a0 (12 insns) */
uint FUN_0129c7a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3068u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f306cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3070u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3074u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3078u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f307cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3080u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3084u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3088u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c800 (19 insns) */
uint FUN_0129c800(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2fc0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2fc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2fc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2fccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2fd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2fd4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2fd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2fdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2fe0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2fe4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2fe8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2fecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2ff0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2ff4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2ff8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2ffcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c890 (3 insns) */
uint FUN_0129c890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151dca4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3228u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ca80 (7 insns) */
uint FUN_0129ca80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151de04u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f322cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151de08u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3230u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151de0cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3234u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129cac0 (7 insns) */
uint FUN_0129cac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151de10u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f31b0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151de14u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f31b4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151de18u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f31b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129cb00 (7 insns) */
uint FUN_0129cb00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ddf8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f31d8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ddfcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f31dcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151de00u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f31e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129cb40 (3 insns) */
uint FUN_0129cb40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151dde8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f312cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129cb60 (7 insns) */
uint FUN_0129cb60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f314cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129cb80 (7 insns) */
uint FUN_0129cb80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f30e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129cba0 (3 insns) */
uint FUN_0129cba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151dca4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3288u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129cbc0 (4 insns) */
uint FUN_0129cbc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f3130u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3134u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129cbe0 (4 insns) */
uint FUN_0129cbe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3144u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3148u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129cc00 (6 insns) */
uint FUN_0129cc00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f31c0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f31c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f31c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129cc30 (6 insns) */
uint FUN_0129cc30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f31ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f31d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f31d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129cc60 (6 insns) */
uint FUN_0129cc60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f3138u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f313cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3140u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129cc90 (5 insns) */
uint FUN_0129cc90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f3164u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3168u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f316cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ccb0 (5 insns) */
uint FUN_0129ccb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f30e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f30ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f30f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129cce0 (7 insns) */
uint FUN_0129cce0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3278u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f327cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3280u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3284u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129cd10 (7 insns) */
uint FUN_0129cd10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3154u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3158u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f315cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3160u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129cd40 (7 insns) */
uint FUN_0129cd40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3218u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f321cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3220u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f3224u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129cd70 (7 insns) */
uint FUN_0129cd70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f30f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f30f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f30fcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3100u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129cda0 (6 insns) */
uint FUN_0129cda0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f3208u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f320cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3210u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3214u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129cdd0 (6 insns) */
uint FUN_0129cdd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f328cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3290u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3294u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3298u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ce00 (12 insns) */
uint FUN_0129ce00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f32e0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f32e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f32e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f32ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f32f0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f32f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f32f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f32fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3300u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ce60 (19 insns) */
uint FUN_0129ce60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3238u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f323cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3240u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3244u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3248u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f324cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f3250u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3254u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3258u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f325cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3260u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f3264u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3268u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f326cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3270u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3274u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129cef0 (3 insns) */
uint FUN_0129cef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151df6cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f34a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d0e0 (7 insns) */
uint FUN_0129d0e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e0ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f34acu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e0d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f34b0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e0d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f34b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d120 (7 insns) */
uint FUN_0129d120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e0d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3430u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e0dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3434u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e0e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3438u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d160 (7 insns) */
uint FUN_0129d160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e0c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3458u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e0c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f345cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e0c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3460u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d1a0 (3 insns) */
uint FUN_0129d1a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e0b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f33acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d1c0 (7 insns) */
uint FUN_0129d1c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f33ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d1e0 (7 insns) */
uint FUN_0129d1e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f3364u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d200 (3 insns) */
uint FUN_0129d200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151df6cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3508u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d220 (4 insns) */
uint FUN_0129d220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f33b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f33b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d240 (4 insns) */
uint FUN_0129d240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f33c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f33c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d260 (6 insns) */
uint FUN_0129d260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3440u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f3444u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3448u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d290 (6 insns) */
uint FUN_0129d290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f344cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3450u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f3454u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d2c0 (6 insns) */
uint FUN_0129d2c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f33b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f33bcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f33c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d2f0 (5 insns) */
uint FUN_0129d2f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f33e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f33e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f33ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d310 (5 insns) */
uint FUN_0129d310(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3368u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f336cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3370u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d340 (7 insns) */
uint FUN_0129d340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f34f8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f34fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3500u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3504u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d370 (7 insns) */
uint FUN_0129d370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f33d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f33d8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f33dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f33e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d3a0 (7 insns) */
uint FUN_0129d3a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3498u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f349cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f34a0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f34a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d3d0 (7 insns) */
uint FUN_0129d3d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f3374u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3378u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f337cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3380u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d400 (6 insns) */
uint FUN_0129d400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f3488u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f348cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3490u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3494u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d430 (6 insns) */
uint FUN_0129d430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f350cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3510u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3514u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3518u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d460 (12 insns) */
uint FUN_0129d460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3560u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f3564u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3568u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f356cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3570u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f3574u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3578u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f357cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3580u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d4c0 (19 insns) */
uint FUN_0129d4c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f34b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f34bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f34c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f34c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f34c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f34ccu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f34d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f34d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f34d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f34dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f34e0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f34e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f34e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f34ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f34f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f34f4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d550 (3 insns) */
uint FUN_0129d550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e240u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3738u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d740 (7 insns) */
uint FUN_0129d740(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e39cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f373cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e3a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3740u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e3a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3744u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d780 (7 insns) */
uint FUN_0129d780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e3a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f36c0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e3acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f36c4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e3b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f36c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d7c0 (7 insns) */
uint FUN_0129d7c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e390u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f36e8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e394u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f36ecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e398u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f36f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d800 (3 insns) */
uint FUN_0129d800(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e380u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3638u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d820 (7 insns) */
uint FUN_0129d820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f3658u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d840 (7 insns) */
uint FUN_0129d840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f35f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d860 (3 insns) */
uint FUN_0129d860(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e240u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3798u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d880 (4 insns) */
uint FUN_0129d880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f363cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3640u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d8a0 (4 insns) */
uint FUN_0129d8a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3650u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3654u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d8c0 (6 insns) */
uint FUN_0129d8c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f36d0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f36d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f36d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d8f0 (6 insns) */
uint FUN_0129d8f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f36dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f36e0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f36e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d920 (6 insns) */
uint FUN_0129d920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f3644u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3648u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f364cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d950 (5 insns) */
uint FUN_0129d950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f3674u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3678u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f367cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d970 (5 insns) */
uint FUN_0129d970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f35f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f35f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f35fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d9a0 (7 insns) */
uint FUN_0129d9a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3788u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f378cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3790u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3794u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d9d0 (7 insns) */
uint FUN_0129d9d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3660u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3664u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f3668u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f366cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129da00 (7 insns) */
uint FUN_0129da00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3728u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f372cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3730u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f3734u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129da30 (7 insns) */
uint FUN_0129da30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f3600u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3604u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3608u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f360cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129da60 (6 insns) */
uint FUN_0129da60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f3718u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f371cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3720u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3724u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}
