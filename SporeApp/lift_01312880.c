/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x01312880 (3 insns) */
uint FUN_01312880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1565a00u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167a014u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013128a0 (4 insns) */
uint FUN_013128a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679fa4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679fa8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013128c0 (4 insns) */
uint FUN_013128c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679fb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679fbcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013128e0 (6 insns) */
uint FUN_013128e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679fdcu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679fe0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679fe4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312910 (6 insns) */
uint FUN_01312910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679fe8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679fecu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679ff0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312940 (6 insns) */
uint FUN_01312940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679facu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679fb0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679fb4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312970 (5 insns) */
uint FUN_01312970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679fd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679fd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679fd8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312990 (5 insns) */
uint FUN_01312990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679f88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679f8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679f90u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013129c0 (7 insns) */
uint FUN_013129c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167a058u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167a05cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a060u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a064u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013129f0 (7 insns) */
uint FUN_013129f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679fc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679fc4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679fc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679fccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312a20 (7 insns) */
uint FUN_01312a20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167a004u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a008u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a00cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167a010u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312a50 (7 insns) */
uint FUN_01312a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679f94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679f98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679f9cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679fa0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312a80 (6 insns) */
uint FUN_01312a80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679ff4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679ff8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679ffcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a000u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312ab0 (6 insns) */
uint FUN_01312ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167a068u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a06cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a070u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a074u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312ae0 (12 insns) */
uint FUN_01312ae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167a078u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167a07cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a080u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a084u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a088u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167a08cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a090u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a094u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a098u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312b40 (19 insns) */
uint FUN_01312b40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167a018u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167a01cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a020u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a024u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a028u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a02cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167a030u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a034u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a038u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a03cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a040u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167a044u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a048u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a04cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a050u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a054u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312bd0 (3 insns) */
uint FUN_01312bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1565a38u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167a12cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312bf0 (4 insns) */
uint FUN_01312bf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167a0bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a0c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312c10 (4 insns) */
uint FUN_01312c10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167a0d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a0d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312c30 (6 insns) */
uint FUN_01312c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167a0f4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167a0f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a0fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312c60 (6 insns) */
uint FUN_01312c60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167a100u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a104u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167a108u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312c90 (6 insns) */
uint FUN_01312c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167a0c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a0c8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167a0ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312cc0 (5 insns) */
uint FUN_01312cc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167a0e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a0ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a0f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312ce0 (5 insns) */
uint FUN_01312ce0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167a0a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a0a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a0a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312d10 (7 insns) */
uint FUN_01312d10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167a170u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167a174u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a178u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a17cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312d40 (7 insns) */
uint FUN_01312d40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167a0d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a0dcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167a0e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a0e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312d70 (7 insns) */
uint FUN_01312d70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167a11cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a120u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a124u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167a128u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312da0 (7 insns) */
uint FUN_01312da0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167a0acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a0b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a0b4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167a0b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312dd0 (6 insns) */
uint FUN_01312dd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167a10cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a110u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a114u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a118u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312e00 (6 insns) */
uint FUN_01312e00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167a180u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a184u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a188u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a18cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312e30 (12 insns) */
uint FUN_01312e30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167a190u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167a194u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a198u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a19cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a1a0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167a1a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a1a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a1acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a1b0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312e90 (19 insns) */
uint FUN_01312e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167a130u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167a134u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a138u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a13cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a140u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a144u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167a148u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a14cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a150u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a154u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a158u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167a15cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a160u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a164u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a168u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a16cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312f80 (6 insns) */
uint FUN_01312f80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167a20cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a210u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a214u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a218u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312fb0 (4 insns) */
uint FUN_01312fb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1565a9cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167a21cu)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312fc0 (4 insns) */
uint FUN_01312fc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1565ad8u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167a21du)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312fd0 (21 insns) */
uint FUN_01312fd0(void)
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
  edi = (uint)(((uint)GIMG(0x167a240u)));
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

/* lifted from 0x01313030 (6 insns) */
uint FUN_01313030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167a270u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a274u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a278u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a27cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01313060 (7 insns) */
uint FUN_01313060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167a280u)));
  FUN_00ac4190(ecx, *(uint *)esp);
  esp += 0x4u;
  tmp = (uint)(((uint)FUN_013c1bc0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01313080 (8 insns) */
uint FUN_01313080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[66]; stk[66] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167a2b0u)));
  eax = (uint)(FUN_0093a560(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(((uint)FUN_013c1bb0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013130a0 (4 insns) */
uint FUN_013130a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1565bacu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167a2acu)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013130b0 (22 insns) */
uint FUN_013130b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  ghidra_xmm xm[8];
  esp = (uint)&stk[75]; stk[75] = 0u;
  esp -= 0x24u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(0x9u);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x167a2dcu)));
  *(uint *)(esp + 0x8u) = xm[1].u[0];
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  *(uint *)(esp + 0x18u) = xm[1].u[0];
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  *(uint *)(esp + 0x20u) = xm[0].u[0];
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  *(uint *)(esp + 0x28u) = xm[1].u[0];
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x24u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01313110 (6 insns) */
uint FUN_01313110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x167a2d8u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c1bd0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01313130 (6 insns) */
uint FUN_01313130(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x167a2d9u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c1be0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01313150 (4 insns) */
uint FUN_01313150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1565c14u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167a2dau)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01313160 (8 insns) */
uint FUN_01313160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[66]; stk[66] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167a308u)));
  eax = (uint)(FUN_0093a560(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(((uint)FUN_013c1bf0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01313260 (4 insns) */
uint FUN_01313260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1565c60u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167a35cu)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01313270 (22 insns) */
uint FUN_01313270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  ghidra_xmm xm[8];
  esp = (uint)&stk[75]; stk[75] = 0u;
  esp -= 0x24u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(0x9u);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x167a464u)));
  *(uint *)(esp + 0x8u) = xm[1].u[0];
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  *(uint *)(esp + 0x18u) = xm[1].u[0];
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  *(uint *)(esp + 0x20u) = xm[0].u[0];
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  *(uint *)(esp + 0x28u) = xm[1].u[0];
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x24u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01313330 (6 insns) */
uint FUN_01313330(void)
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
  *(float *)((uint)GIMG(0x167a3ccu)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01313350 (6 insns) */
uint FUN_01313350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x167a3d0u)));
  eax = FUNCI_007f1e60(ecx); edx = ghidra_edx;
  tmp = (uint)(((uint)FUN_013c1c10)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01313630 (4 insns) */
uint FUN_01313630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1565d68u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167a488u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01313640 (41 insns) */
uint FUN_01313640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  esp = (uint)&stk[81]; stk[81] = 0u;
  esp -= 0x3cu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(0u);
  fr = 0u;
  edx = (uint)(((uint)FUN_00692ca0));
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x145a400u)));
  *(uint *)(esp + 0xcu) = (uint)(0x3acb6a8u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x10u) = (uint)(0x4u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x1565f48u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x1565f84u)));
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x145a3f0u)));
  *(uint *)(esp + 0xcu) = (uint)(0x3acb6a9u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00aca060));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x34u) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x10u) = (uint)(0x8u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01313720 (4 insns) */
uint FUN_01313720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1565f48u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167a489u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01313730 (57 insns) */
uint FUN_01313730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  esp = (uint)&stk[81]; stk[81] = 0u;
  esp -= 0x3cu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(0u);
  fr = 0u;
  edx = (uint)(((uint)FUN_00692ca0));
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x145a42cu)));
  *(uint *)(esp + 0xcu) = (uint)(0x3acbdc0u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x10u) = (uint)(0x4u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x1566000u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x145a414u)));
  *(uint *)(esp + 0xcu) = (uint)(0x3acbdc1u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x10u) = (uint)(0x5u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x156603cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x1566078u)));
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x145a408u)));
  *(uint *)(esp + 0xcu) = (uint)(0x3acbdc2u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00acde20));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00ac9150));
  *(uint *)(esp + 0x34u) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00ac91c0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00aeacc0));
  *(uint *)(esp + 0x10u) = (uint)(0x8u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01313870 (4 insns) */
uint FUN_01313870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1566000u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167a48au)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01313880 (41 insns) */
uint FUN_01313880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  esp = (uint)&stk[81]; stk[81] = 0u;
  esp -= 0x3cu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(0u);
  fr = 0u;
  edx = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x145a44cu)));
  *(uint *)(esp + 0xcu) = (uint)(0x3acc4c7u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(((uint)FUN_00692ca0));
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00aca090));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x34u) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x38u) = (uint)(edx);
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x10u) = (uint)(eax);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x15660f0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x156612cu)));
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x145a43cu)));
  *(uint *)(esp + 0xcu) = (uint)(0x510dd18u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(((uint)FUN_00692ca0));
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00ce26c0));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00aca730));
  *(uint *)(esp + 0x34u) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x38u) = (uint)(edx);
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b6f860));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00c6c390));
  *(uint *)(esp + 0x10u) = (uint)(0x4u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01313960 (4 insns) */
uint FUN_01313960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15660f0u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167a48bu)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01313970 (73 insns) */
uint FUN_01313970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  esp = (uint)&stk[81]; stk[81] = 0u;
  esp -= 0x3cu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(0u);
  fr = 0u;
  edx = (uint)(((uint)FUN_00692ca0));
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x142ed1cu)));
  *(uint *)(esp + 0xcu) = (uint)(0x3acc728u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00b6e3a0));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00ac88c0));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_006930f0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00695010));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00acbba0));
  *(uint *)(esp + 0x10u) = (uint)(0x4u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x15661a8u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x1412cecu)));
  *(uint *)(esp + 0xcu) = (uint)(0x3acc729u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x10u) = (uint)(0x10u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x15661e4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x145a45cu)));
  *(uint *)(esp + 0xcu) = (uint)(0x3acc72du);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00acdf10));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00aca730));
  *(uint *)(esp + 0x34u) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b6f860));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00c6c390));
  *(uint *)(esp + 0x10u) = (uint)(0x14u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x1566220u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x156625cu)));
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x145a454u)));
  *(uint *)(esp + 0xcu) = (uint)(0x43b1f0eu);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00acca50));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00aca730));
  *(uint *)(esp + 0x34u) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b6f860));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00c6c390));
  *(uint *)(esp + 0x10u) = (uint)(0x28u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01313b20 (4 insns) */
uint FUN_01313b20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15661a8u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167a48cu)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01313b30 (21 insns) */
uint FUN_01313b30(void)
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
  edi = (uint)(((uint)GIMG(0x167a4c8u)));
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

/* lifted from 0x01313b90 (7 insns) */
uint FUN_01313b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15663a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167a53cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15663a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167a540u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15663a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167a544u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01313bd0 (5 insns) */
uint FUN_01313bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167a530u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a534u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a538u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01313bf0 (6 insns) */
uint FUN_01313bf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167a4f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a4fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a500u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a504u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01313c20 (12 insns) */
uint FUN_01313c20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167a50cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167a510u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a514u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a518u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a51cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167a520u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a524u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a528u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a52cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01313c80 (4 insns) */
uint FUN_01313c80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c1c20)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01313d50 (7 insns) */
uint FUN_01313d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1566490u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167a600u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1566494u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167a604u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1566498u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167a608u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01313d90 (3 insns) */
uint FUN_01313d90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1566480u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167a5fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01313db0 (5 insns) */
uint FUN_01313db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167a5a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a5a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a5acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01313dd0 (6 insns) */
uint FUN_01313dd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167a594u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a598u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a59cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a5a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01313e00 (12 insns) */
uint FUN_01313e00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167a5b0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167a5b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a5b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a5bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a5c0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167a5c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a5c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a5ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a5d0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01313e60 (6 insns) */
uint FUN_01313e60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x167a5d4u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c1c60)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01313e80 (6 insns) */
uint FUN_01313e80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x167a5d5u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c1c70)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01313ea0 (4 insns) */
uint FUN_01313ea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c1ce0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01313eb0 (4 insns) */
uint FUN_01313eb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c1c80)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01313ec0 (4 insns) */
uint FUN_01313ec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c1cb0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01313ed0 (4 insns) */
uint FUN_01313ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x156656cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167a5d6u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01313ee0 (21 insns) */
uint FUN_01313ee0(void)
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
  edi = (uint)(((uint)GIMG(0x167a61cu)));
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

/* lifted from 0x01313f40 (5 insns) */
uint FUN_01313f40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167a680u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a684u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a688u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01313f60 (6 insns) */
uint FUN_01313f60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167a64cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a650u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a654u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a658u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01313f90 (12 insns) */
uint FUN_01313f90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167a65cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167a660u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a664u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a668u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a66cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167a670u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a674u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a678u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167a67cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314620 (4 insns) */
uint FUN_01314620(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15665f0u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167a68cu)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314630 (89 insns) */
uint FUN_01314630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  esp = (uint)&stk[81]; stk[81] = 0u;
  esp -= 0x3cu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(0u);
  fr = 0u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)(((uint)FUN_00692ca0));
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x145bc78u)));
  *(uint *)(esp + 0xcu) = (uint)(0x42ca8cbu);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00ae3470));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00ae3490));
  *(uint *)(esp + 0x34u) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00ae3310));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x10u) = (uint)(0x38u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x15669f0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x145bc60u)));
  *(uint *)(esp + 0xcu) = (uint)(0x4a07c9fu);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00ae3470));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00ae3490));
  *(uint *)(esp + 0x34u) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00ae3310));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x10u) = (uint)(0x58u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x1566a2cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x145bc50u)));
  *(uint *)(esp + 0xcu) = (uint)(0x4a37f39u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x10u) = (uint)(0xacu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x1566a68u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x145bc34u)));
  *(uint *)(esp + 0xcu) = (uint)(0x4a37f66u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x10u) = (uint)(0xb0u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x1566aa4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x145bc20u)));
  *(uint *)(esp + 0xcu) = (uint)(0x4a38663u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00ae6060));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00ae3930));
  *(uint *)(esp + 0x34u) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00ae39d0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00ae5a20));
  *(uint *)(esp + 0x10u) = (uint)(0x14u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x1566ae0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314840 (4 insns) */
uint FUN_01314840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15669f0u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167a68du)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314850 (21 insns) */
uint FUN_01314850(void)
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
  edi = (uint)(((uint)GIMG(0x167a6a0u)));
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

/* lifted from 0x013148b0 (5 insns) */
uint FUN_013148b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a6d0u)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x167a6d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a6d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013148d0 (5 insns) */
uint FUN_013148d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a6dcu)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x167a6e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a6e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013148f0 (5 insns) */
uint FUN_013148f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a6e8u)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x167a6ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a6f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314910 (5 insns) */
uint FUN_01314910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a6f4u)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x167a6f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a6fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314930 (5 insns) */
uint FUN_01314930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a700u)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x167a704u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a708u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314950 (5 insns) */
uint FUN_01314950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a70cu)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x167a710u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a714u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314970 (5 insns) */
uint FUN_01314970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a718u)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x167a71cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a720u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314990 (5 insns) */
uint FUN_01314990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a724u)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x167a728u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a72cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013149b0 (5 insns) */
uint FUN_013149b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a730u)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x167a734u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a738u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013149d0 (5 insns) */
uint FUN_013149d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a73cu)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x167a740u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a744u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013149f0 (5 insns) */
uint FUN_013149f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a748u)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x167a74cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a750u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314a10 (5 insns) */
uint FUN_01314a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a754u)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x167a758u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a75cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314a30 (5 insns) */
uint FUN_01314a30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a760u)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x167a764u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a768u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314a50 (5 insns) */
uint FUN_01314a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a76cu)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x167a770u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a774u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314a70 (5 insns) */
uint FUN_01314a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a778u)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x167a77cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a780u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314a90 (5 insns) */
uint FUN_01314a90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a784u)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x167a788u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a78cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314ab0 (5 insns) */
uint FUN_01314ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a790u)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x167a794u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a798u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314ad0 (5 insns) */
uint FUN_01314ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a79cu)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x167a7a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a7a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314af0 (5 insns) */
uint FUN_01314af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a7a8u)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x167a7acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a7b0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314b10 (5 insns) */
uint FUN_01314b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a7b4u)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x167a7b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a7bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314b30 (5 insns) */
uint FUN_01314b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a7c0u)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x167a7c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a7c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314b50 (5 insns) */
uint FUN_01314b50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a7ccu)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x167a7d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a7d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314b70 (5 insns) */
uint FUN_01314b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a7d8u)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x167a7dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a7e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314b90 (5 insns) */
uint FUN_01314b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a7e4u)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x167a7e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a7ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314bb0 (5 insns) */
uint FUN_01314bb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a7f0u)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x167a7f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a7f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314bd0 (5 insns) */
uint FUN_01314bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a7fcu)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x167a800u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a804u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314bf0 (5 insns) */
uint FUN_01314bf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a808u)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x167a80cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a810u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314c10 (5 insns) */
uint FUN_01314c10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a814u)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x167a818u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a81cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314c30 (5 insns) */
uint FUN_01314c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a820u)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x167a824u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a828u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314c50 (5 insns) */
uint FUN_01314c50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a82cu)) = (uint)(0x5475298u);
  *(uint *)((uint)GIMG(0x167a830u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a834u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314c70 (5 insns) */
uint FUN_01314c70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a838u)) = (uint)(0x8ef6a62u);
  *(uint *)((uint)GIMG(0x167a83cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a840u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314c90 (5 insns) */
uint FUN_01314c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a844u)) = (uint)(0xa1c9d86eu);
  *(uint *)((uint)GIMG(0x167a848u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a84cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314cb0 (5 insns) */
uint FUN_01314cb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a850u)) = (uint)(0x152df91cu);
  *(uint *)((uint)GIMG(0x167a854u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a858u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314cd0 (5 insns) */
uint FUN_01314cd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a85cu)) = (uint)(0x1d128dd5u);
  *(uint *)((uint)GIMG(0x167a860u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a864u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314cf0 (5 insns) */
uint FUN_01314cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a868u)) = (uint)(0x4424ccfcu);
  *(uint *)((uint)GIMG(0x167a86cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a870u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314d10 (5 insns) */
uint FUN_01314d10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a874u)) = (uint)(0x53ad9877u);
  *(uint *)((uint)GIMG(0x167a878u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a87cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314d30 (5 insns) */
uint FUN_01314d30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a880u)) = (uint)(0x14a7d231u);
  *(uint *)((uint)GIMG(0x167a884u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a888u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314d50 (5 insns) */
uint FUN_01314d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a88cu)) = (uint)(0x39d77a0cu);
  *(uint *)((uint)GIMG(0x167a890u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a894u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314d70 (5 insns) */
uint FUN_01314d70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a898u)) = (uint)(0x144df50au);
  *(uint *)((uint)GIMG(0x167a89cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a8a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314d90 (5 insns) */
uint FUN_01314d90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a8a4u)) = (uint)(0x3e5e4a39u);
  *(uint *)((uint)GIMG(0x167a8a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a8acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314db0 (5 insns) */
uint FUN_01314db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a8b0u)) = (uint)(0xcaca744au);
  *(uint *)((uint)GIMG(0x167a8b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a8b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314dd0 (5 insns) */
uint FUN_01314dd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a8bcu)) = (uint)(0x4542380au);
  *(uint *)((uint)GIMG(0x167a8c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a8c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314df0 (5 insns) */
uint FUN_01314df0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a8c8u)) = (uint)(0xbbe8451au);
  *(uint *)((uint)GIMG(0x167a8ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a8d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314e10 (5 insns) */
uint FUN_01314e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a8d4u)) = (uint)(0xcfd6d55u);
  *(uint *)((uint)GIMG(0x167a8d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a8dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314e30 (5 insns) */
uint FUN_01314e30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a8e0u)) = (uint)(0x23d81279u);
  *(uint *)((uint)GIMG(0x167a8e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a8e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314e50 (5 insns) */
uint FUN_01314e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a8ecu)) = (uint)(0x3b84e108u);
  *(uint *)((uint)GIMG(0x167a8f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a8f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314e70 (5 insns) */
uint FUN_01314e70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a8f8u)) = (uint)(0x3c571b05u);
  *(uint *)((uint)GIMG(0x167a8fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a900u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314e90 (5 insns) */
uint FUN_01314e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a904u)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x167a908u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a90cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314eb0 (5 insns) */
uint FUN_01314eb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a910u)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x167a914u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a918u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314ed0 (5 insns) */
uint FUN_01314ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a91cu)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x167a920u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a924u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314ef0 (10 insns) */
uint FUN_01314ef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x167a928u)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x167a92cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a930u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314f20 (5 insns) */
uint FUN_01314f20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a934u)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x167a938u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a93cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314f40 (5 insns) */
uint FUN_01314f40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a940u)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x167a944u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a948u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314f60 (5 insns) */
uint FUN_01314f60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a94cu)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x167a950u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a954u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314f80 (5 insns) */
uint FUN_01314f80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a958u)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x167a95cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a960u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314fa0 (5 insns) */
uint FUN_01314fa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a964u)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x167a968u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a96cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314fc0 (5 insns) */
uint FUN_01314fc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a970u)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x167a974u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a978u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01314fe0 (5 insns) */
uint FUN_01314fe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a97cu)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x167a980u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a984u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01315000 (5 insns) */
uint FUN_01315000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a988u)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x167a98cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a990u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01315020 (5 insns) */
uint FUN_01315020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a994u)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x167a998u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a99cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01315040 (5 insns) */
uint FUN_01315040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a9a0u)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x167a9a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a9a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01315060 (5 insns) */
uint FUN_01315060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a9acu)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x167a9b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a9b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01315080 (5 insns) */
uint FUN_01315080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a9b8u)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x167a9bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a9c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013150a0 (5 insns) */
uint FUN_013150a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a9c4u)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x167a9c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a9ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013150c0 (5 insns) */
uint FUN_013150c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a9d0u)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x167a9d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a9d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013150e0 (5 insns) */
uint FUN_013150e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a9dcu)) = (uint)(0x2f1e8b47u);
  *(uint *)((uint)GIMG(0x167a9e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a9e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01315100 (5 insns) */
uint FUN_01315100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a9e8u)) = (uint)(0x33e11760u);
  *(uint *)((uint)GIMG(0x167a9ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a9f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01315120 (5 insns) */
uint FUN_01315120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a9f4u)) = (uint)(0x33e11763u);
  *(uint *)((uint)GIMG(0x167a9f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167a9fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01315140 (5 insns) */
uint FUN_01315140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167aa00u)) = (uint)(0x33e11762u);
  *(uint *)((uint)GIMG(0x167aa04u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167aa08u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01315160 (5 insns) */
uint FUN_01315160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167aa0cu)) = (uint)(0x33e11765u);
  *(uint *)((uint)GIMG(0x167aa10u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167aa14u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01315180 (5 insns) */
uint FUN_01315180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167aa18u)) = (uint)(0x33e11764u);
  *(uint *)((uint)GIMG(0x167aa1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167aa20u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013151a0 (5 insns) */
uint FUN_013151a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167aa24u)) = (uint)(0x33e11767u);
  *(uint *)((uint)GIMG(0x167aa28u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167aa2cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013151c0 (5 insns) */
uint FUN_013151c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167aa30u)) = (uint)(0x33e11766u);
  *(uint *)((uint)GIMG(0x167aa34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167aa38u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013151e0 (5 insns) */
uint FUN_013151e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167aa3cu)) = (uint)(0x33e11769u);
  *(uint *)((uint)GIMG(0x167aa40u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167aa44u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01315200 (5 insns) */
uint FUN_01315200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167aa48u)) = (uint)(0x33e11768u);
  *(uint *)((uint)GIMG(0x167aa4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167aa50u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01315220 (5 insns) */
uint FUN_01315220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167aa54u)) = (uint)(0xb57cc10u);
  *(uint *)((uint)GIMG(0x167aa58u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167aa5cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01315240 (5 insns) */
uint FUN_01315240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167aa60u)) = (uint)(0xe463f2fcu);
  *(uint *)((uint)GIMG(0x167aa64u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167aa68u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01315260 (5 insns) */
uint FUN_01315260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167aa6cu)) = (uint)(0xbde7ab7eu);
  *(uint *)((uint)GIMG(0x167aa70u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167aa74u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01315280 (5 insns) */
uint FUN_01315280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167aa78u)) = (uint)(0xf5b4b113u);
  *(uint *)((uint)GIMG(0x167aa7cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167aa80u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013152a0 (5 insns) */
uint FUN_013152a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167aa84u)) = (uint)(0xb1c81165u);
  *(uint *)((uint)GIMG(0x167aa88u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167aa8cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013152c0 (5 insns) */
uint FUN_013152c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167aa90u)) = (uint)(0x88914ef2u);
  *(uint *)((uint)GIMG(0x167aa94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167aa98u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013152e0 (5 insns) */
uint FUN_013152e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167aa9cu)) = (uint)(0x88914ef1u);
  *(uint *)((uint)GIMG(0x167aaa0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167aaa4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01315300 (5 insns) */
uint FUN_01315300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167aaa8u)) = (uint)(0x88914ef0u);
  *(uint *)((uint)GIMG(0x167aaacu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167aab0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01315320 (5 insns) */
uint FUN_01315320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167aab4u)) = (uint)(0x88914ef7u);
  *(uint *)((uint)GIMG(0x167aab8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167aabcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01315340 (5 insns) */
uint FUN_01315340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167aac0u)) = (uint)(0x88914ef6u);
  *(uint *)((uint)GIMG(0x167aac4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167aac8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01315360 (5 insns) */
uint FUN_01315360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167aaccu)) = (uint)(0x88914ef5u);
  *(uint *)((uint)GIMG(0x167aad0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167aad4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01315380 (5 insns) */
uint FUN_01315380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167aad8u)) = (uint)(0x88914ef4u);
  *(uint *)((uint)GIMG(0x167aadcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167aae0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013153a0 (5 insns) */
uint FUN_013153a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167aae4u)) = (uint)(0x88914efbu);
  *(uint *)((uint)GIMG(0x167aae8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167aaecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013153c0 (5 insns) */
uint FUN_013153c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167aaf0u)) = (uint)(0x88914efau);
  *(uint *)((uint)GIMG(0x167aaf4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167aaf8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013153e0 (5 insns) */
uint FUN_013153e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167aafcu)) = (uint)(0xeebf46c6u);
  *(uint *)((uint)GIMG(0x167ab00u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167ab04u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01315400 (5 insns) */
uint FUN_01315400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167ab08u)) = (uint)(0xdcbe1bc9u);
  *(uint *)((uint)GIMG(0x167ab0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167ab10u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01315420 (5 insns) */
uint FUN_01315420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167ab14u)) = (uint)(0x805cefbcu);
  *(uint *)((uint)GIMG(0x167ab18u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167ab1cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01315440 (5 insns) */
uint FUN_01315440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167ab20u)) = (uint)(0xb9d966e7u);
  *(uint *)((uint)GIMG(0x167ab24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167ab28u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01315460 (5 insns) */
uint FUN_01315460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167ab2cu)) = (uint)(0x4a467c34u);
  *(uint *)((uint)GIMG(0x167ab30u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167ab34u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01315480 (5 insns) */
uint FUN_01315480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167ab38u)) = (uint)(0xfeb54171u);
  *(uint *)((uint)GIMG(0x167ab3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167ab40u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013154a0 (5 insns) */
uint FUN_013154a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167ab44u)) = (uint)(0x96531004u);
  *(uint *)((uint)GIMG(0x167ab48u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167ab4cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013154c0 (5 insns) */
uint FUN_013154c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167ab50u)) = (uint)(0x431f65e5u);
  *(uint *)((uint)GIMG(0x167ab54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167ab58u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013154e0 (5 insns) */
uint FUN_013154e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167ab5cu)) = (uint)(0xa43b6f38u);
  *(uint *)((uint)GIMG(0x167ab60u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167ab64u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01315500 (5 insns) */
uint FUN_01315500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167ab68u)) = (uint)(0xd0e48980u);
  *(uint *)((uint)GIMG(0x167ab6cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167ab70u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01315520 (5 insns) */
uint FUN_01315520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167ab74u)) = (uint)(0x1cc65fa3u);
  *(uint *)((uint)GIMG(0x167ab78u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167ab7cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01315540 (5 insns) */
uint FUN_01315540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167ab80u)) = (uint)(0x4e71bfa6u);
  *(uint *)((uint)GIMG(0x167ab84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167ab88u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01315560 (5 insns) */
uint FUN_01315560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167ab8cu)) = (uint)(0x2c2b837u);
  *(uint *)((uint)GIMG(0x167ab90u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167ab94u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01315580 (5 insns) */
uint FUN_01315580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167ab98u)) = (uint)(0x8fe2fbbbu);
  *(uint *)((uint)GIMG(0x167ab9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167aba0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013155a0 (5 insns) */
uint FUN_013155a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167aba4u)) = (uint)(0xbf08e63u);
  *(uint *)((uint)GIMG(0x167aba8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167abacu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013155c0 (5 insns) */
uint FUN_013155c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167abb0u)) = (uint)(0xb700bf43u);
  *(uint *)((uint)GIMG(0x167abb4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167abb8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013155e0 (5 insns) */
uint FUN_013155e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167abbcu)) = (uint)(0xb700bf42u);
  *(uint *)((uint)GIMG(0x167abc0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167abc4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01315600 (7 insns) */
uint FUN_01315600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x167ab38u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x167ab3cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x167ab40u))));
  *(uint *)((uint)GIMG(0x167abc8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167abccu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x167abd0u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01315630 (7 insns) */
uint FUN_01315630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x167ab50u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x167ab54u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x167ab58u))));
  *(uint *)((uint)GIMG(0x167abd4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167abd8u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x167abdcu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01315660 (7 insns) */
uint FUN_01315660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x167ab14u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x167ab18u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x167ab1cu))));
  *(uint *)((uint)GIMG(0x167abe0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167abe4u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x167abe8u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01315690 (7 insns) */
uint FUN_01315690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x167ab44u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x167ab48u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x167ab4cu))));
  *(uint *)((uint)GIMG(0x167abecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167abf0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x167abf4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013156c0 (7 insns) */
uint FUN_013156c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x167ab5cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x167ab60u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x167ab64u))));
  *(uint *)((uint)GIMG(0x167abf8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167abfcu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x167ac00u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013156f0 (7 insns) */
uint FUN_013156f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x167ab20u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x167ab24u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x167ab28u))));
  *(uint *)((uint)GIMG(0x167ac04u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167ac08u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x167ac0cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01315720 (7 insns) */
uint FUN_01315720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x167ab08u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x167ab0cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x167ab10u))));
  *(uint *)((uint)GIMG(0x167ac10u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167ac14u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x167ac18u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01315750 (7 insns) */
uint FUN_01315750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x167ab68u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x167ab6cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x167ab70u))));
  *(uint *)((uint)GIMG(0x167ac1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167ac20u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x167ac24u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01315780 (7 insns) */
uint FUN_01315780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x167ab74u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x167ab78u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x167ab7cu))));
  *(uint *)((uint)GIMG(0x167ac28u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167ac2cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x167ac30u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013157b0 (5 insns) */
uint FUN_013157b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167ac34u)) = (uint)(0x2a50cda1u);
  *(uint *)((uint)GIMG(0x167ac38u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167ac3cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013157d0 (4 insns) */
uint FUN_013157d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1566b98u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167ac40u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013157e0 (22 insns) */
uint FUN_013157e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  ghidra_xmm xm[8];
  esp = (uint)&stk[75]; stk[75] = 0u;
  esp -= 0x24u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(0x9u);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x167ac88u)));
  *(uint *)(esp + 0x8u) = xm[1].u[0];
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  *(uint *)(esp + 0x18u) = xm[1].u[0];
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  *(uint *)(esp + 0x20u) = xm[0].u[0];
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  *(uint *)(esp + 0x28u) = xm[1].u[0];
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x24u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013158a0 (6 insns) */
uint FUN_013158a0(void)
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
  *(float *)((uint)GIMG(0x167ac50u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013158c0 (4 insns) */
uint FUN_013158c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1566c00u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167ac84u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013158d0 (21 insns) */
uint FUN_013158d0(void)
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
  edi = (uint)(((uint)GIMG(0x167acc4u)));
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

/* lifted from 0x01315930 (4 insns) */
uint FUN_01315930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c1d70)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01315940 (4 insns) */
uint FUN_01315940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c1d10)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01315950 (4 insns) */
uint FUN_01315950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c1d40)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01315a40 (4 insns) */
uint FUN_01315a40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1566cf8u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167acc1u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01315a50 (275 insns) */
uint FUN_01315a50(void)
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
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c07cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x444b325u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(0xcu);
  ebp = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x38u) = (uint)(ebp);
  ebx = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x3cu) = (uint)(ebx);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1566db0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c074u)));
  *(uint *)(esp + 0x14u) = (uint)(0x4407904u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x18u) = (uint)(0x18u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1566decu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c06cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x4407905u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x18u) = (uint)(0x1cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1566e28u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c060u)));
  *(uint *)(esp + 0x14u) = (uint)(0x37add3du);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1566e64u)));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x18u) = (uint)(0x34u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c058u)));
  *(uint *)(esp + 0x14u) = (uint)(0x37add3eu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(ebp);
  *(uint *)(esp + 0x3cu) = (uint)(ebx);
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(0x38u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1566ea0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x38u) = (uint)(ebp);
  *(uint *)(esp + 0x3cu) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c04cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x37add3fu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(0x3cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1566edcu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ebp = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c040u)));
  *(uint *)(esp + 0x14u) = (uint)(0x37add40u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae97b0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  ebx = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x40u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1566f18u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c034u)));
  *(uint *)(esp + 0x14u) = (uint)(0x37add41u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(0x44u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1566f54u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c024u)));
  *(uint *)(esp + 0x14u) = (uint)(0x37add43u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae9e00));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1566f90u)));
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x24u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c014u)));
  *(uint *)(esp + 0x14u) = (uint)(0x37add44u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae9e00));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x20u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1566fccu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145bffcu)));
  *(uint *)(esp + 0x14u) = (uint)(0x37add45u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae9e30));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x2cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567008u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145bfe4u)));
  *(uint *)(esp + 0x14u) = (uint)(0x37add46u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae9e30));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x28u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567044u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145bfd0u)));
  *(uint *)(esp + 0x14u) = (uint)(0x37add47u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0x30u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567080u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145bfbcu)));
  *(uint *)(esp + 0x14u) = (uint)(0x37add42u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00aeba50));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ae9e60));
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15670bcu)));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00ae9ed0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00aeacc0));
  *(uint *)(esp + 0x18u) = (uint)(0x50u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ebp = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145bfb0u)));
  *(uint *)(esp + 0x14u) = (uint)(0x37add48u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(ebp);
  ebx = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x3cu) = (uint)(ebx);
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x18u) = (uint)(0x48u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15670f8u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x38u) = (uint)(ebp);
  *(uint *)(esp + 0x3cu) = (uint)(ebx);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567134u)));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145bfa0u)));
  *(uint *)(esp + 0x14u) = (uint)(0x37add49u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x18u) = (uint)(0x4cu);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316070 (4 insns) */
uint FUN_01316070(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1566db0u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167acc2u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316080 (21 insns) */
uint FUN_01316080(void)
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
  edi = (uint)(((uint)GIMG(0x167ad14u)));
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

/* lifted from 0x013160e0 (4 insns) */
uint FUN_013160e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c1e00)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013160f0 (4 insns) */
uint FUN_013160f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c1da0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316100 (4 insns) */
uint FUN_01316100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c1dd0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316170 (7 insns) */
uint FUN_01316170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156725cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167ad68u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1567260u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167ad6cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1567264u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167ad70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316270 (8 insns) */
uint FUN_01316270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[66]; stk[66] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167adf0u)));
  eax = (uint)(FUN_0093a560(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(((uint)FUN_013c1e30)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316350 (7 insns) */
uint FUN_01316350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1567304u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167ae78u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1567308u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167ae7cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156730cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167ae80u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316390 (6 insns) */
uint FUN_01316390(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167ae90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167ae94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167ae98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167ae9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316420 (3 insns) */
uint FUN_01316420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1567350u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167af14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316500 (7 insns) */
uint FUN_01316500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1567364u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167af08u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1567368u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167af0cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156736cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167af10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316540 (7 insns) */
uint FUN_01316540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1567370u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167af18u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1567374u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167af1cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1567378u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167af20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316580 (7 insns) */
uint FUN_01316580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1567358u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167af24u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156735cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167af28u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1567360u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167af2cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013165c0 (4 insns) */
uint FUN_013165c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167aef4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167aef8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013165e0 (5 insns) */
uint FUN_013165e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167aefcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167af00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167af04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013166c0 (7 insns) */
uint FUN_013166c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15673d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167b84cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15673d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167b850u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15673dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167b854u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316700 (5 insns) */
uint FUN_01316700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167b51cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167b520u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167b524u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316720 (6 insns) */
uint FUN_01316720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167af74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167af78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167af7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167af80u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316750 (12 insns) */
uint FUN_01316750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167b528u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167b52cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167b530u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167b534u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167b538u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167b53cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167b540u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167b544u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167b548u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013167b0 (3 insns) */
uint FUN_013167b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x15673f0u))));
  *(uint *)((uint)GIMG(0x167afa8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013167c0 (5 insns) */
uint FUN_013167c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167afacu)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x167afb0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167afb4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013167e0 (5 insns) */
uint FUN_013167e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167afb8u)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x167afbcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167afc0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316800 (5 insns) */
uint FUN_01316800(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167afc4u)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x167afc8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167afccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316820 (5 insns) */
uint FUN_01316820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167afd0u)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x167afd4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167afd8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316840 (5 insns) */
uint FUN_01316840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167afdcu)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x167afe0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167afe4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316860 (5 insns) */
uint FUN_01316860(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167afe8u)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x167afecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167aff0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316880 (5 insns) */
uint FUN_01316880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167aff4u)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x167aff8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167affcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013168a0 (5 insns) */
uint FUN_013168a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b000u)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x167b004u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b008u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013168c0 (5 insns) */
uint FUN_013168c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b00cu)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x167b010u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b014u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013168e0 (5 insns) */
uint FUN_013168e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b018u)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x167b01cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b020u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316900 (5 insns) */
uint FUN_01316900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b024u)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x167b028u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b02cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316920 (5 insns) */
uint FUN_01316920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b030u)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x167b034u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b038u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316940 (5 insns) */
uint FUN_01316940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b03cu)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x167b040u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b044u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316960 (5 insns) */
uint FUN_01316960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b048u)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x167b04cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b050u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316980 (5 insns) */
uint FUN_01316980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b054u)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x167b058u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b05cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013169a0 (5 insns) */
uint FUN_013169a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b060u)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x167b064u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b068u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013169c0 (5 insns) */
uint FUN_013169c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b06cu)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x167b070u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b074u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013169e0 (5 insns) */
uint FUN_013169e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b078u)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x167b07cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b080u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316a00 (5 insns) */
uint FUN_01316a00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b084u)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x167b088u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b08cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316a20 (5 insns) */
uint FUN_01316a20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b090u)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x167b094u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b098u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316a40 (5 insns) */
uint FUN_01316a40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b09cu)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x167b0a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b0a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316a60 (5 insns) */
uint FUN_01316a60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b0a8u)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x167b0acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b0b0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316a80 (5 insns) */
uint FUN_01316a80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b0b4u)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x167b0b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b0bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316aa0 (5 insns) */
uint FUN_01316aa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b0c0u)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x167b0c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b0c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316ac0 (5 insns) */
uint FUN_01316ac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b0ccu)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x167b0d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b0d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316ae0 (5 insns) */
uint FUN_01316ae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b0d8u)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x167b0dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b0e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316b00 (5 insns) */
uint FUN_01316b00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b0e4u)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x167b0e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b0ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316b20 (5 insns) */
uint FUN_01316b20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b0f0u)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x167b0f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b0f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316b40 (5 insns) */
uint FUN_01316b40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b0fcu)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x167b100u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b104u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316b60 (5 insns) */
uint FUN_01316b60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b108u)) = (uint)(0x5475298u);
  *(uint *)((uint)GIMG(0x167b10cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b110u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316b80 (5 insns) */
uint FUN_01316b80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b114u)) = (uint)(0x8ef6a62u);
  *(uint *)((uint)GIMG(0x167b118u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b11cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316ba0 (5 insns) */
uint FUN_01316ba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b120u)) = (uint)(0xa1c9d86eu);
  *(uint *)((uint)GIMG(0x167b124u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b128u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316bc0 (5 insns) */
uint FUN_01316bc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b12cu)) = (uint)(0x152df91cu);
  *(uint *)((uint)GIMG(0x167b130u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b134u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316be0 (5 insns) */
uint FUN_01316be0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b138u)) = (uint)(0x1d128dd5u);
  *(uint *)((uint)GIMG(0x167b13cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b140u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316c00 (5 insns) */
uint FUN_01316c00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b144u)) = (uint)(0x4424ccfcu);
  *(uint *)((uint)GIMG(0x167b148u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b14cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316c20 (5 insns) */
uint FUN_01316c20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b150u)) = (uint)(0x53ad9877u);
  *(uint *)((uint)GIMG(0x167b154u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b158u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316c40 (5 insns) */
uint FUN_01316c40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b15cu)) = (uint)(0x14a7d231u);
  *(uint *)((uint)GIMG(0x167b160u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b164u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316c60 (5 insns) */
uint FUN_01316c60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b168u)) = (uint)(0x39d77a0cu);
  *(uint *)((uint)GIMG(0x167b16cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b170u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316c80 (5 insns) */
uint FUN_01316c80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b174u)) = (uint)(0x144df50au);
  *(uint *)((uint)GIMG(0x167b178u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b17cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316ca0 (5 insns) */
uint FUN_01316ca0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b180u)) = (uint)(0x3e5e4a39u);
  *(uint *)((uint)GIMG(0x167b184u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b188u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316cc0 (5 insns) */
uint FUN_01316cc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b18cu)) = (uint)(0xcaca744au);
  *(uint *)((uint)GIMG(0x167b190u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b194u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316ce0 (5 insns) */
uint FUN_01316ce0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b198u)) = (uint)(0x4542380au);
  *(uint *)((uint)GIMG(0x167b19cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b1a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316d00 (5 insns) */
uint FUN_01316d00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b1a4u)) = (uint)(0xbbe8451au);
  *(uint *)((uint)GIMG(0x167b1a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b1acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316d20 (5 insns) */
uint FUN_01316d20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b1b0u)) = (uint)(0xcfd6d55u);
  *(uint *)((uint)GIMG(0x167b1b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b1b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316d40 (5 insns) */
uint FUN_01316d40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b1bcu)) = (uint)(0x23d81279u);
  *(uint *)((uint)GIMG(0x167b1c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b1c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316d60 (5 insns) */
uint FUN_01316d60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b1c8u)) = (uint)(0x3b84e108u);
  *(uint *)((uint)GIMG(0x167b1ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b1d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316d80 (5 insns) */
uint FUN_01316d80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b1d4u)) = (uint)(0x3c571b05u);
  *(uint *)((uint)GIMG(0x167b1d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b1dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316da0 (5 insns) */
uint FUN_01316da0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b1e0u)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x167b1e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b1e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316dc0 (5 insns) */
uint FUN_01316dc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b1ecu)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x167b1f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b1f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316de0 (5 insns) */
uint FUN_01316de0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b1f8u)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x167b1fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b200u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316e00 (10 insns) */
uint FUN_01316e00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x167b204u)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x167b208u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b20cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316e30 (5 insns) */
uint FUN_01316e30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b210u)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x167b214u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b218u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316e50 (5 insns) */
uint FUN_01316e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b21cu)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x167b220u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b224u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316e70 (5 insns) */
uint FUN_01316e70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b228u)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x167b22cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b230u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316e90 (5 insns) */
uint FUN_01316e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b234u)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x167b238u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b23cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316eb0 (5 insns) */
uint FUN_01316eb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b240u)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x167b244u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b248u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316ed0 (5 insns) */
uint FUN_01316ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b24cu)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x167b250u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b254u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316ef0 (5 insns) */
uint FUN_01316ef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b258u)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x167b25cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b260u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316f10 (5 insns) */
uint FUN_01316f10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b264u)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x167b268u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b26cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316f30 (5 insns) */
uint FUN_01316f30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b270u)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x167b274u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b278u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316f50 (5 insns) */
uint FUN_01316f50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b27cu)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x167b280u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b284u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316f70 (5 insns) */
uint FUN_01316f70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b288u)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x167b28cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b290u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316f90 (5 insns) */
uint FUN_01316f90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b294u)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x167b298u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b29cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316fb0 (5 insns) */
uint FUN_01316fb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b2a0u)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x167b2a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b2a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01316fd0 (5 insns) */
uint FUN_01316fd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b2acu)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x167b2b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b2b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317000 (5 insns) */
uint FUN_01317000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b2b8u)) = (uint)(0x2f1e8b47u);
  *(uint *)((uint)GIMG(0x167b2bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b2c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317020 (5 insns) */
uint FUN_01317020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b2c4u)) = (uint)(0x33e11760u);
  *(uint *)((uint)GIMG(0x167b2c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b2ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317040 (5 insns) */
uint FUN_01317040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b2d0u)) = (uint)(0x33e11763u);
  *(uint *)((uint)GIMG(0x167b2d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b2d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317060 (5 insns) */
uint FUN_01317060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b2dcu)) = (uint)(0x33e11762u);
  *(uint *)((uint)GIMG(0x167b2e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b2e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317080 (5 insns) */
uint FUN_01317080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b2e8u)) = (uint)(0x33e11765u);
  *(uint *)((uint)GIMG(0x167b2ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b2f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013170a0 (5 insns) */
uint FUN_013170a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b2f4u)) = (uint)(0x33e11764u);
  *(uint *)((uint)GIMG(0x167b2f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b2fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013170c0 (5 insns) */
uint FUN_013170c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b300u)) = (uint)(0x33e11767u);
  *(uint *)((uint)GIMG(0x167b304u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b308u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013170e0 (5 insns) */
uint FUN_013170e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b30cu)) = (uint)(0x33e11766u);
  *(uint *)((uint)GIMG(0x167b310u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b314u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317100 (5 insns) */
uint FUN_01317100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b318u)) = (uint)(0x33e11769u);
  *(uint *)((uint)GIMG(0x167b31cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b320u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317120 (5 insns) */
uint FUN_01317120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b324u)) = (uint)(0x33e11768u);
  *(uint *)((uint)GIMG(0x167b328u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b32cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317140 (5 insns) */
uint FUN_01317140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b330u)) = (uint)(0xb57cc10u);
  *(uint *)((uint)GIMG(0x167b334u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b338u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317160 (5 insns) */
uint FUN_01317160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b33cu)) = (uint)(0xe463f2fcu);
  *(uint *)((uint)GIMG(0x167b340u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b344u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317180 (5 insns) */
uint FUN_01317180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b348u)) = (uint)(0xbde7ab7eu);
  *(uint *)((uint)GIMG(0x167b34cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b350u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013171a0 (5 insns) */
uint FUN_013171a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b354u)) = (uint)(0xf5b4b113u);
  *(uint *)((uint)GIMG(0x167b358u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b35cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013171c0 (5 insns) */
uint FUN_013171c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b360u)) = (uint)(0xb1c81165u);
  *(uint *)((uint)GIMG(0x167b364u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b368u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013171e0 (5 insns) */
uint FUN_013171e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b36cu)) = (uint)(0x88914ef2u);
  *(uint *)((uint)GIMG(0x167b370u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b374u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317200 (5 insns) */
uint FUN_01317200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b378u)) = (uint)(0x88914ef1u);
  *(uint *)((uint)GIMG(0x167b37cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b380u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317220 (5 insns) */
uint FUN_01317220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b384u)) = (uint)(0x88914ef0u);
  *(uint *)((uint)GIMG(0x167b388u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b38cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317240 (5 insns) */
uint FUN_01317240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b390u)) = (uint)(0x88914ef7u);
  *(uint *)((uint)GIMG(0x167b394u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b398u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317260 (5 insns) */
uint FUN_01317260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b39cu)) = (uint)(0x88914ef6u);
  *(uint *)((uint)GIMG(0x167b3a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b3a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317280 (5 insns) */
uint FUN_01317280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b3a8u)) = (uint)(0x88914ef5u);
  *(uint *)((uint)GIMG(0x167b3acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b3b0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013172a0 (5 insns) */
uint FUN_013172a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b3b4u)) = (uint)(0x88914ef4u);
  *(uint *)((uint)GIMG(0x167b3b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b3bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013172c0 (5 insns) */
uint FUN_013172c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b3c0u)) = (uint)(0x88914efbu);
  *(uint *)((uint)GIMG(0x167b3c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b3c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013172e0 (5 insns) */
uint FUN_013172e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b3ccu)) = (uint)(0x88914efau);
  *(uint *)((uint)GIMG(0x167b3d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b3d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317300 (5 insns) */
uint FUN_01317300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b3d8u)) = (uint)(0xeebf46c6u);
  *(uint *)((uint)GIMG(0x167b3dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b3e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317320 (5 insns) */
uint FUN_01317320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b3e4u)) = (uint)(0xdcbe1bc9u);
  *(uint *)((uint)GIMG(0x167b3e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b3ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317340 (5 insns) */
uint FUN_01317340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b3f0u)) = (uint)(0x805cefbcu);
  *(uint *)((uint)GIMG(0x167b3f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b3f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317360 (5 insns) */
uint FUN_01317360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b3fcu)) = (uint)(0xb9d966e7u);
  *(uint *)((uint)GIMG(0x167b400u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b404u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317380 (5 insns) */
uint FUN_01317380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b408u)) = (uint)(0x4a467c34u);
  *(uint *)((uint)GIMG(0x167b40cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b410u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013173a0 (5 insns) */
uint FUN_013173a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b414u)) = (uint)(0xfeb54171u);
  *(uint *)((uint)GIMG(0x167b418u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b41cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013173c0 (5 insns) */
uint FUN_013173c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b420u)) = (uint)(0x96531004u);
  *(uint *)((uint)GIMG(0x167b424u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b428u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013173e0 (5 insns) */
uint FUN_013173e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b42cu)) = (uint)(0x431f65e5u);
  *(uint *)((uint)GIMG(0x167b430u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b434u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317400 (5 insns) */
uint FUN_01317400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b438u)) = (uint)(0xa43b6f38u);
  *(uint *)((uint)GIMG(0x167b43cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b440u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317420 (5 insns) */
uint FUN_01317420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b444u)) = (uint)(0xd0e48980u);
  *(uint *)((uint)GIMG(0x167b448u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b44cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317440 (5 insns) */
uint FUN_01317440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b450u)) = (uint)(0x1cc65fa3u);
  *(uint *)((uint)GIMG(0x167b454u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b458u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317460 (5 insns) */
uint FUN_01317460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b45cu)) = (uint)(0x4e71bfa6u);
  *(uint *)((uint)GIMG(0x167b460u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b464u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317480 (5 insns) */
uint FUN_01317480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b468u)) = (uint)(0x2c2b837u);
  *(uint *)((uint)GIMG(0x167b46cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b470u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013174a0 (5 insns) */
uint FUN_013174a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b474u)) = (uint)(0x8fe2fbbbu);
  *(uint *)((uint)GIMG(0x167b478u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b47cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013174c0 (5 insns) */
uint FUN_013174c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b480u)) = (uint)(0xbf08e63u);
  *(uint *)((uint)GIMG(0x167b484u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b488u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013174e0 (5 insns) */
uint FUN_013174e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b48cu)) = (uint)(0xb700bf43u);
  *(uint *)((uint)GIMG(0x167b490u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b494u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317500 (5 insns) */
uint FUN_01317500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b498u)) = (uint)(0xb700bf42u);
  *(uint *)((uint)GIMG(0x167b49cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b4a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317520 (7 insns) */
uint FUN_01317520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x167b414u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x167b418u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x167b41cu))));
  *(uint *)((uint)GIMG(0x167b4a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b4a8u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x167b4acu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317550 (7 insns) */
uint FUN_01317550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x167b42cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x167b430u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x167b434u))));
  *(uint *)((uint)GIMG(0x167b4b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b4b4u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x167b4b8u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317580 (7 insns) */
uint FUN_01317580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x167b3f0u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x167b3f4u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x167b3f8u))));
  *(uint *)((uint)GIMG(0x167b4bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b4c0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x167b4c4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013175b0 (7 insns) */
uint FUN_013175b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x167b420u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x167b424u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x167b428u))));
  *(uint *)((uint)GIMG(0x167b4c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b4ccu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x167b4d0u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013175e0 (7 insns) */
uint FUN_013175e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x167b438u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x167b43cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x167b440u))));
  *(uint *)((uint)GIMG(0x167b4d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b4d8u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x167b4dcu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317610 (7 insns) */
uint FUN_01317610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x167b3fcu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x167b400u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x167b404u))));
  *(uint *)((uint)GIMG(0x167b4e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b4e4u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x167b4e8u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317640 (7 insns) */
uint FUN_01317640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x167b3e4u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x167b3e8u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x167b3ecu))));
  *(uint *)((uint)GIMG(0x167b4ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b4f0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x167b4f4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317670 (7 insns) */
uint FUN_01317670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x167b444u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x167b448u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x167b44cu))));
  *(uint *)((uint)GIMG(0x167b4f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b4fcu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x167b500u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013176a0 (7 insns) */
uint FUN_013176a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x167b450u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x167b454u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x167b458u))));
  *(uint *)((uint)GIMG(0x167b504u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b508u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x167b50cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013176d0 (5 insns) */
uint FUN_013176d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167b510u)) = (uint)(0x2a50cda1u);
  *(uint *)((uint)GIMG(0x167b514u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167b518u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013176f0 (6 insns) */
uint FUN_013176f0(void)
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
  *(float *)((uint)GIMG(0x167b54cu)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317710 (4 insns) */
uint FUN_01317710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x15673a4u))));
  fa = eax; fb = 0x4e20u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)((uint)GIMG(0x167b550u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317720 (258 insns) */
uint FUN_01317720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[99];
  ghidra_xmm xm[8];
  esp = (uint)&stk[98]; stk[98] = 0u;
  esp -= 0x74u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x167af5cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x167af60u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(0u);
  fr = 0u;
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x167af64u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(0u);
  fr = 0u;
  *(ushort *)(esp + 0x12u) = (ushort)((ecx & 0xffffu));
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(((uint)GIMG(0x167b554u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x28u));
  *(ushort *)(esp + 0x14u) = (ushort)((eax & 0xffffu));
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  eax = (uint)(FUN_0041cb40(ecx, *(uint *)esp));
  esp += 0x4u;
  edx = (uint)((esp + 0x10u));
  ebx = (uint)(0u);
  fr = 0u;
  ebp = (uint)(((uint)FUN_00692ca0));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x4cu) = (uint)(((uint)GIMG(0x145c914u)));
  *(uint *)(esp + 0x50u) = (uint)(0x5668f36u);
  *(uint *)(esp + 0x64u) = (uint)(ebx);
  *(uint *)(esp + 0x68u) = (uint)(((uint)FUN_00b02520));
  *(uint *)(esp + 0x6cu) = (uint)(ebp);
  *(uint *)(esp + 0x70u) = (uint)(((uint)FUN_00aff7e0));
  *(uint *)(esp + 0x74u) = (uint)(((uint)FUN_00aff810));
  *(uint *)(esp + 0x78u) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x7cu) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x80u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x84u) = (uint)(((uint)FUN_00ac8050));
  eax = (uint)(FUN_00b024a0());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00537dc0(ecx, *(uint *)esp));
  esp += 0x4u;
  *(uint *)(esp + 0x50u) = (uint)(0xcu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x48u));
  edi = (uint)(((uint)GIMG(0x167b578u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x48u) = (uint)(((uint)GIMG(0x145c90cu)));
  *(uint *)(esp + 0x4cu) = (uint)(0x5668f38u);
  *(uint *)(esp + 0x60u) = (uint)(ebx);
  *(uint *)(esp + 0x64u) = (uint)(((uint)FUN_00aff8b0));
  *(uint *)(esp + 0x68u) = (uint)(ebp);
  *(uint *)(esp + 0x6cu) = (uint)(((uint)FUN_00aff840));
  *(uint *)(esp + 0x70u) = (uint)(((uint)FUN_00aff870));
  *(uint *)(esp + 0x74u) = (uint)(((uint)FUN_00692fd0));
  *(uint *)(esp + 0x78u) = (uint)(((uint)FUN_00694ec0));
  *(uint *)(esp + 0x7cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x80u) = (uint)(((uint)FUN_00595a70));
  *(uint *)(esp + 0x50u) = (uint)(0x48u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x48u));
  edi = (uint)(((uint)GIMG(0x167b5b4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  edx = (uint)(((uint)FUN_00b1fbf0));
  eax = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)GIMG(0x145c904u)));
  *(uint *)(esp + 0x4cu) = (uint)(0x5810db9u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x48u));
  edi = (uint)(((uint)GIMG(0x167b5f0u)));
  *(uint *)(esp + 0x60u) = (uint)(ebx);
  *(uint *)(esp + 0x64u) = (uint)(((uint)FUN_00aff8d0));
  *(uint *)(esp + 0x68u) = (uint)(ebp);
  *(uint *)(esp + 0x6cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x70u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x74u) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x78u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x7cu) = (uint)(edx);
  *(uint *)(esp + 0x80u) = (uint)(eax);
  *(uint *)(esp + 0x50u) = (uint)(0x50u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)((uint)GIMG(0x167bab8u)) = (uint)(ebx);
  *(uint *)((uint)GIMG(0x167babcu)) = (uint)(ebx);
  *(uint *)((uint)GIMG(0x167bac0u)) = (uint)(ebx);
  *(uint *)(esp + 0x48u) = (uint)(((uint)GIMG(0x145c8f8u)));
  *(uint *)(esp + 0x4cu) = (uint)(0x5810dbau);
  fr = (*(uchar *)((uint)GIMG(0x167bb3cu))) & 0x1u;
  *(uint *)(esp + 0x60u) = (uint)(ebx);
  *(uint *)(esp + 0x64u) = (uint)(((uint)FUN_00aff8f0));
  *(uint *)(esp + 0x68u) = (uint)(ebp);
  *(uint *)(esp + 0x6cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x70u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x74u) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x78u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x7cu) = (uint)(edx);
  *(uint *)(esp + 0x80u) = (uint)(eax);
  *(uint *)(esp + 0x50u) = (uint)(0x54u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x48u));
  edi = (uint)(((uint)GIMG(0x167b62cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x48u) = (uint)(((uint)GIMG(0x145c8e8u)));
  *(uint *)(esp + 0x4cu) = (uint)(0x5810dbbu);
  *(uint *)(esp + 0x60u) = (uint)(ebx);
  *(uint *)(esp + 0x64u) = (uint)(((uint)FUN_00aff910));
  *(uint *)(esp + 0x68u) = (uint)(ebp);
  *(uint *)(esp + 0x6cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x70u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x74u) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x78u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x7cu) = (uint)(edx);
  *(uint *)(esp + 0x80u) = (uint)(eax);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x48u));
  edi = (uint)(((uint)GIMG(0x167b668u)));
  *(uint *)(esp + 0x50u) = (uint)(0x58u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)((uint)GIMG(0x167bac4u)) = (uint)(ebx);
  *(uint *)((uint)GIMG(0x167bac8u)) = (uint)(0x6d60a1ccu);
  *(uint *)(esp + 0x48u) = (uint)(((uint)GIMG(0x145c8ccu)));
  *(uint *)(esp + 0x4cu) = (uint)(0x5810dbcu);
  *(uint *)(esp + 0x60u) = (uint)(ebx);
  *(uint *)(esp + 0x64u) = (uint)(((uint)FUN_00b002e0));
  *(uint *)(esp + 0x68u) = (uint)(ebp);
  *(uint *)(esp + 0x6cu) = (uint)(((uint)FUN_00b02540));
  *(uint *)(esp + 0x70u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x74u) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x78u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x7cu) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x80u) = (uint)(((uint)FUN_00ac8050));
  if ((!(fr == 0u))) goto L_1317a37;
  fa = (*(uint *)((uint)GIMG(0x167bb3cu))); fb = 0x1u;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)((uint)GIMG(0x167bb3cu)) = (uint)(fr);
  tmp = (uint)(((uint)FUN_013c1e40)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x167bb38u)) = (uint)(ebx);
  eax = (uint)(_atexit(*(uint *)esp));
  esp += 0x4u;
L_1317a37: ;
  ecx = (uint)((*(uint *)((uint)GIMG(0x167bb38u))));
  fa = ecx & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_1317a4e;
  *(uint *)((uint)GIMG(0x167bb38u)) = (uint)(ebx);
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_1317a4e: ;
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x48u));
  edi = (uint)(((uint)GIMG(0x167b6a4u)));
  *(uint *)(esp + 0x50u) = (uint)(0x68u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  eax = (uint)(0u);
  fr = 0u;
  esi = (uint)(0u);
  fr = 0u;
  edi = (uint)(0u);
  fr = 0u;
  fr = (*(uchar *)((uint)GIMG(0x167bad8u))) & 0x1u;
  *(uint *)(esp + 0x48u) = (uint)(((uint)GIMG(0x145c8c0u)));
  *(uint *)(esp + 0x4cu) = (uint)(0x5810dbeu);
  *(uint *)(esp + 0x60u) = (uint)(ebx);
  *(uint *)(esp + 0x64u) = (uint)(((uint)FUN_00aff930));
  *(uint *)(esp + 0x68u) = (uint)(ebp);
  *(uint *)(esp + 0x6cu) = (uint)(((uint)FUN_00ae3430));
  *(uint *)(esp + 0x70u) = (uint)(((uint)FUN_00ae3450));
  *(uint *)(esp + 0x74u) = (uint)(((uint)FUN_00693150));
  *(uint *)(esp + 0x78u) = (uint)(((uint)FUN_00695080));
  *(uint *)(esp + 0x7cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x80u) = (uint)(((uint)FUN_00ae5720));
  if ((!(fr == 0u))) goto L_1317acf;
  fa = (*(uint *)((uint)GIMG(0x167bad8u))); fb = 0x1u;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)((uint)GIMG(0x167bad8u)) = (uint)(fr);
L_1317acf: ;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167bad0u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x167bad4u)) = (uint)(edi);
  *(uint *)(esp + 0x50u) = (uint)(0x5cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x48u));
  edi = (uint)(((uint)GIMG(0x167b6e0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x48u) = (uint)(((uint)GIMG(0x145c8b4u)));
  *(uint *)(esp + 0x4cu) = (uint)(0x5810dbfu);
  *(uint *)(esp + 0x60u) = (uint)(ebx);
  *(uint *)(esp + 0x64u) = (uint)(((uint)FUN_00aff980));
  *(uint *)(esp + 0x68u) = (uint)(ebp);
  *(uint *)(esp + 0x6cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x70u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x74u) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x78u) = (uint)(((uint)FUN_00694fc0));
  edx = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x7cu) = (uint)(edx);
  *(uint *)(esp + 0x50u) = (uint)(0x6cu);
  *(uint *)((uint)GIMG(0x167baccu)) = (uint)(eax);
  eax = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x80u) = (uint)(eax);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x48u));
  edi = (uint)(((uint)GIMG(0x167b71cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x48u) = (uint)(((uint)GIMG(0x145c8a4u)));
  *(uint *)(esp + 0x4cu) = (uint)(0x595fd21u);
  *(uint *)(esp + 0x60u) = (uint)(ebx);
  *(uint *)(esp + 0x64u) = (uint)(((uint)FUN_00aff9a0));
  *(uint *)(esp + 0x68u) = (uint)(ebp);
  *(uint *)(esp + 0x6cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x70u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x74u) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x78u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x7cu) = (uint)(edx);
  *(uint *)(esp + 0x80u) = (uint)(eax);
  *(uint *)(esp + 0x50u) = (uint)(0x70u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x48u));
  edi = (uint)(((uint)GIMG(0x167b758u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x48u) = (uint)(((uint)GIMG(0x145c89cu)));
  *(uint *)(esp + 0x4cu) = (uint)(0x595fdffu);
  *(uint *)(esp + 0x60u) = (uint)(ebx);
  *(uint *)(esp + 0x64u) = (uint)(((uint)FUN_00aff9c0));
  *(uint *)(esp + 0x68u) = (uint)(ebp);
  *(uint *)(esp + 0x6cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x70u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x74u) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x78u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x7cu) = (uint)(edx);
  *(uint *)(esp + 0x80u) = (uint)(eax);
  *(uint *)(esp + 0x50u) = (uint)(0x74u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x48u));
  edi = (uint)(((uint)GIMG(0x167b794u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x48u));
  edi = (uint)(((uint)GIMG(0x167b7d0u)));
  *(uint *)(esp + 0x48u) = (uint)(((uint)GIMG(0x145c890u)));
  *(uint *)(esp + 0x4cu) = (uint)(0x6abf15du);
  *(uint *)(esp + 0x60u) = (uint)(ebx);
  *(uint *)(esp + 0x64u) = (uint)(((uint)FUN_00aff9e0));
  *(uint *)(esp + 0x68u) = (uint)(ebp);
  *(uint *)(esp + 0x6cu) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x70u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x74u) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x78u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x7cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x80u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x50u) = (uint)(0x7cu);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)((uint)GIMG(0x167badcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167bae0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167bae4u)) = xm[0].u[0];
  *(uchar *)((uint)GIMG(0x167bae8u)) = (uchar)((ebx & 0xffu));
  *(uint *)((uint)GIMG(0x167b80cu)) = (uint)(((uint)GIMG(0x13f61ccu)));
  *(uint *)((uint)GIMG(0x167b810u)) = (uint)(0xffffffffu);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  *(uint *)((uint)GIMG(0x167b824u)) = (uint)(ebx);
  *(uint *)((uint)GIMG(0x167b828u)) = (uint)(ebx);
  *(uint *)((uint)GIMG(0x167b830u)) = (uint)(ebx);
  *(uint *)((uint)GIMG(0x167b834u)) = (uint)(ebx);
  *(uint *)((uint)GIMG(0x167b838u)) = (uint)(ebx);
  *(uint *)((uint)GIMG(0x167b83cu)) = (uint)(ebx);
  *(uint *)((uint)GIMG(0x167b840u)) = (uint)(ebx);
  *(uint *)((uint)GIMG(0x167b844u)) = (uint)(ebx);
  *(uint *)((uint)GIMG(0x167b814u)) = (uint)(ebx);
  *(uint *)((uint)GIMG(0x167b82cu)) = (uint)(((uint)FUN_011874d0));
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x74u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317d20 (4 insns) */
uint FUN_01317d20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x167b578u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167b848u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01317d30 (337 insns) */
uint FUN_01317d30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[84];
  ghidra_xmm xm[8];
  esp = (uint)&stk[83]; stk[83] = 0u;
  esp -= 0x3cu;
  eax = (uint)(0u);
  fr = 0u;
  fr = (*(uchar *)((uint)GIMG(0x167bb4cu))) & 0x1u;
  edx = (uint)(((uint)FUN_00692ca0));
  *(uint *)(esp) = (uint)(((uint)GIMG(0x145bc08u)));
  *(uint *)(esp + 0x4u) = (uint)(0x56690e8u);
  *(uint *)(esp + 0x18u) = (uint)(eax);
  *(uint *)(esp + 0x1cu) = (uint)(((uint)FUN_00b00350));
  *(uint *)(esp + 0x20u) = (uint)(edx);
  *(uint *)(esp + 0x24u) = (uint)(((uint)FUN_00b6e3a0));
  *(uint *)(esp + 0x28u) = (uint)(((uint)FUN_00ac88c0));
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_006930f0));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00695010));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00acbba0));
  if ((!(fr == 0u))) goto L_1317d99;
  fa = (*(uint *)((uint)GIMG(0x167bb4cu))); fb = 0x1u;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)((uint)GIMG(0x167bb4cu)) = (uint)(fr);
L_1317d99: ;
  ecx = (uint)((*(uint *)((uint)GIMG(0x167af5cu))));
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167bb40u)) = (uint)(ecx);
  ecx = (uint)((*(uint *)((uint)GIMG(0x167af60u))));
  *(uint *)((uint)GIMG(0x167bb44u)) = (uint)(ecx);
  ecx = (uint)((*(uint *)((uint)GIMG(0x167af64u))));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x167bb48u)) = (uint)(ecx);
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x18u) = (uint)(eax);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567428u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145ca14u)));
  *(uint *)(esp + 0x14u) = (uint)(0x56690e9u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00affa00));
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x18u) = (uint)(0xcu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567464u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c904u)));
  *(uint *)(esp + 0x14u) = (uint)(0x56690eau);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00affa20));
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x18u) = (uint)(0x10u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15674a0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ebp = (uint)(((uint)FUN_00b1fbf0));
  ebx = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145ca00u)));
  *(uint *)(esp + 0x14u) = (uint)(0x5669d6bu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00affa40));
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15674dcu)));
  *(uint *)(esp + 0x18u) = (uint)(0x14u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)((uint)GIMG(0x167baecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167baf0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167baf4u)) = (uint)(eax);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c9ecu)));
  *(uint *)(esp + 0x14u) = (uint)(0x5669d6cu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00affa60));
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)((uint)GIMG(0x167baf8u)) = (uint)(eax);
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13eb1bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x18u) = (uint)(0x18u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567518u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c9d8u)));
  *(uint *)(esp + 0x14u) = (uint)(0x5669d6du);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00affa80));
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x18u) = (uint)(0x1cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567554u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ebx = (uint)(((uint)FUN_00572810));
  ebp = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x34u) = (uint)(ebx);
  *(uint *)(esp + 0x38u) = (uint)(ebp);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c9ccu)));
  *(uint *)(esp + 0x14u) = (uint)(0x6288473u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00affaa0));
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x18u) = (uint)(0x14cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567590u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x34u) = (uint)(ebx);
  *(uint *)(esp + 0x38u) = (uint)(ebp);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c9c0u)));
  *(uint *)(esp + 0x14u) = (uint)(0x6288a5eu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00affac0));
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbb80));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15675ccu)));
  *(uint *)(esp + 0x18u) = (uint)(0x150u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  esi = (uint)(0u);
  fr = 0u;
  edi = (uint)(0u);
  fr = 0u;
  ebp = (uint)(0u);
  fr = 0u;
  fr = (*(uchar *)((uint)GIMG(0x167bb14u))) & 0x1u;
  ebx = (uint)(((uint)FUN_00ae5720));
  *(uint *)((uint)GIMG(0x167bafcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167bb00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167bb04u)) = xm[0].u[0];
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c9b0u)));
  *(uint *)(esp + 0x14u) = (uint)(0x62d70cfu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00affae0));
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae3430));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ae3450));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693150));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00695080));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  if ((!(fr == 0u))) goto L_1318137;
  fa = (*(uint *)((uint)GIMG(0x167bb14u))); fb = 0x1u;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)((uint)GIMG(0x167bb14u)) = (uint)(fr);
L_1318137: ;
  *(uint *)((uint)GIMG(0x167bb08u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x167bb0cu)) = (uint)(edi);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567608u)));
  *(uint *)(esp + 0x18u) = (uint)(0x20u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)((uint)GIMG(0x167bb10u)) = (uint)(ebp);
  esi = (uint)(0u);
  fr = 0u;
  edi = (uint)(0u);
  fr = 0u;
  ebp = (uint)(0u);
  fr = 0u;
  fr = (*(uchar *)((uint)GIMG(0x167bb24u))) & 0x1u;
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c9a0u)));
  *(uint *)(esp + 0x14u) = (uint)(0x62d832bu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00affb30));
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae3430));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ae3450));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693150));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00695080));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  if ((!(fr == 0u))) goto L_13181c3;
  fa = (*(uint *)((uint)GIMG(0x167bb24u))); fb = 0x1u;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)((uint)GIMG(0x167bb24u)) = (uint)(fr);
L_13181c3: ;
  *(uint *)((uint)GIMG(0x167bb18u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x167bb1cu)) = (uint)(edi);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567644u)));
  *(uint *)(esp + 0x18u) = (uint)(0x2cu);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)((uint)GIMG(0x167bb20u)) = (uint)(ebp);
  esi = (uint)(0u);
  fr = 0u;
  edi = (uint)(0u);
  fr = 0u;
  ebp = (uint)(0u);
  fr = 0u;
  fr = (*(uchar *)((uint)GIMG(0x167bb34u))) & 0x1u;
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c990u)));
  *(uint *)(esp + 0x14u) = (uint)(0x62d70d8u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00affb80));
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae3430));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ae3450));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693150));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00695080));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  if ((!(fr == 0u))) goto L_131824f;
  fa = (*(uint *)((uint)GIMG(0x167bb34u))); fb = 0x1u;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)((uint)GIMG(0x167bb34u)) = (uint)(fr);
L_131824f: ;
  *(uint *)((uint)GIMG(0x167bb28u)) = (uint)(esi);
  *(uint *)((uint)GIMG(0x167bb2cu)) = (uint)(edi);
  *(uint *)(esp + 0x18u) = (uint)(0x38u);
  ebx = (uint)(((uint)FUN_00692fb0));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567680u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c984u)));
  *(uint *)(esp + 0x14u) = (uint)(0x6abf140u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b04d20));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00aca730));
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f860));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00c6c390));
  *(uint *)(esp + 0x18u) = (uint)(0x44u);
  *(uint *)((uint)GIMG(0x167bb30u)) = (uint)(ebp);
  ebp = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15676bcu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c974u)));
  *(uint *)(esp + 0x14u) = (uint)(0x6abf141u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b04d20));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00aca730));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f860));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00c6c390));
  *(uint *)(esp + 0x18u) = (uint)(0x9cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15676f8u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c968u)));
  *(uint *)(esp + 0x14u) = (uint)(0x6abf142u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b04d20));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00aca730));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f860));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00c6c390));
  *(uint *)(esp + 0x18u) = (uint)(0xf4u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567734u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c950u)));
  *(uint *)(esp + 0x14u) = (uint)(0x56690ebu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b0a310));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00b00390));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567770u)));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b00400));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00b03fd0));
  *(uint *)(esp + 0x18u) = (uint)(0x158u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c938u)));
  *(uint *)(esp + 0x14u) = (uint)(0x56690ecu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b0a310));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00b00390));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b00400));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00b03fd0));
  *(uint *)(esp + 0x18u) = (uint)(0x970u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15677acu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15677e8u)));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145c920u)));
  *(uint *)(esp + 0x14u) = (uint)(0x56690edu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b0a310));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00b00390));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b00400));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00b03fd0));
  *(uint *)(esp + 0x18u) = (uint)(0x1188u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013184c0 (4 insns) */
uint FUN_013184c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1567428u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167b849u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013184d0 (143 insns) */
uint FUN_013184d0(void)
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
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145ca8cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x3fe7ec0u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b00430));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00b02570));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x148u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567860u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ebp = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145ca80u)));
  *(uint *)(esp + 0x14u) = (uint)(0x410d8c8u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(ebp);
  ebx = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x44u) = (uint)(ebx);
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x18u) = (uint)(0x164u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156789cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145ca68u)));
  *(uint *)(esp + 0x14u) = (uint)(0x410d8feu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(ebp);
  *(uint *)(esp + 0x44u) = (uint)(ebx);
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x18u) = (uint)(0x168u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15678d8u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145ca54u)));
  *(uint *)(esp + 0x14u) = (uint)(0x67ddca4u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567914u)));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(0x158u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145ca48u)));
  *(uint *)(esp + 0x14u) = (uint)(0x67ddca8u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(ebp);
  *(uint *)(esp + 0x44u) = (uint)(ebx);
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x18u) = (uint)(0x15cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567950u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x40u) = (uint)(ebp);
  *(uint *)(esp + 0x44u) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145ca30u)));
  *(uint *)(esp + 0x14u) = (uint)(0x67ddcabu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x18u) = (uint)(0x160u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x156798cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145ca28u)));
  *(uint *)(esp + 0x14u) = (uint)(0x420798fu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(0x16cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15679c8u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x40u) = (uint)(ebp);
  *(uint *)(esp + 0x44u) = (uint)(ebx);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567a04u)));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145ca1cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x410d9beu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_011874d0));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x48u) = (uint)(eax);
  *(uint *)(esp + 0x18u) = (uint)(((uint)GIMG(0x167af58u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013187f0 (4 insns) */
uint FUN_013187f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1567860u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167b84au)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01318800 (193 insns) */
uint FUN_01318800(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[100];
  ghidra_xmm xm[8];
  esp = (uint)&stk[99]; stk[99] = 0u;
  esp -= 0x78u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x167af5cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)(0u);
  fr = 0u;
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145caf8u)));
  *(uint *)(esp + 0x14u) = (uint)(0x4bda4a8u);
  *(uint *)(esp + 0x28u) = (uint)(ebx);
  *(uint *)(esp + 0x2cu) = (uint)(ebx);
  ebp = (uint)(((uint)FUN_00692ca0));
  *(uint *)(esp + 0x30u) = (uint)(ebp);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  edx = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x44u) = (uint)(edx);
  eax = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x48u) = (uint)(eax);
  *(uint *)(esp + 0x18u) = (uint)(0x4cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x167b858u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145cae8u)));
  *(uint *)(esp + 0x14u) = (uint)(0x4bda4afu);
  *(uint *)(esp + 0x28u) = (uint)(ebx);
  *(uint *)(esp + 0x2cu) = (uint)(ebx);
  *(uint *)(esp + 0x30u) = (uint)(ebp);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(0x50u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x167b894u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145cad4u)));
  *(uint *)(esp + 0x14u) = (uint)(0x4bda4aau);
  *(uint *)(esp + 0x48u) = (uint)(eax);
  *(uint *)(esp + 0x18u) = (uint)(0x54u);
  *(uint *)(esp + 0x28u) = (uint)(ebx);
  *(uint *)(esp + 0x2cu) = (uint)(ebx);
  *(uint *)(esp + 0x30u) = (uint)(ebp);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x44u) = (uint)(edx);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x167b8d0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x167af60u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  ecx = (uint)(0u);
  fr = 0u;
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x167af64u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(ushort *)(esp + 0x12u) = (ushort)((ecx & 0xffffu));
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(((uint)GIMG(0x167b554u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x28u));
  *(ushort *)(esp + 0x14u) = (ushort)((eax & 0xffffu));
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  eax = (uint)(FUN_0041cb40(ecx, *(uint *)esp));
  esp += 0x4u;
  *(uint *)(esp + 0x4cu) = (uint)(((uint)GIMG(0x145c914u)));
  *(uint *)(esp + 0x50u) = (uint)(0x4bda4abu);
  *(uint *)(esp + 0x64u) = (uint)(ebx);
  *(uint *)(esp + 0x68u) = (uint)(((uint)FUN_00b02610));
  *(uint *)(esp + 0x6cu) = (uint)(ebp);
  *(uint *)(esp + 0x70u) = (uint)(((uint)FUN_00aff7e0));
  *(uint *)(esp + 0x74u) = (uint)(((uint)FUN_00aff810));
  *(uint *)(esp + 0x78u) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x7cu) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x80u) = (uint)(((uint)FUN_00b1fbf0));
  edx = (uint)((esp + 0x10u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x88u) = (uint)(((uint)FUN_00ac8050));
  eax = (uint)(FUN_00b02590());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00537dc0(ecx, *(uint *)esp));
  esp += 0x4u;
  *(uint *)(esp + 0x54u) = (uint)(0x58u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x4cu));
  edi = (uint)(((uint)GIMG(0x167b90cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x4cu) = (uint)(((uint)GIMG(0x145ca8cu)));
  *(uint *)(esp + 0x50u) = (uint)(0x4bda4acu);
  *(uint *)(esp + 0x64u) = (uint)(ebx);
  *(uint *)(esp + 0x68u) = (uint)(ebx);
  *(uint *)(esp + 0x6cu) = (uint)(ebp);
  *(uint *)(esp + 0x70u) = (uint)(((uint)FUN_00b00430));
  *(uint *)(esp + 0x74u) = (uint)(((uint)FUN_00b02570));
  eax = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x78u) = (uint)(eax);
  edx = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x7cu) = (uint)(edx);
  *(uint *)(esp + 0x80u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x84u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x54u) = (uint)(0x90u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x4cu));
  edi = (uint)(((uint)GIMG(0x167b948u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x4cu) = (uint)(((uint)GIMG(0x145c8c0u)));
  *(uint *)(esp + 0x50u) = (uint)(0x4bda4adu);
  *(uint *)(esp + 0x64u) = (uint)(ebx);
  *(uint *)(esp + 0x68u) = (uint)(ebx);
  *(uint *)(esp + 0x6cu) = (uint)(ebp);
  *(uint *)(esp + 0x70u) = (uint)(((uint)FUN_00ae3430));
  *(uint *)(esp + 0x74u) = (uint)(((uint)FUN_00ae3450));
  *(uint *)(esp + 0x78u) = (uint)(((uint)FUN_00693150));
  *(uint *)(esp + 0x7cu) = (uint)(((uint)FUN_00695080));
  *(uint *)(esp + 0x80u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x84u) = (uint)(((uint)FUN_00ae5720));
  *(uint *)(esp + 0x54u) = (uint)(0x94u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x4cu));
  edi = (uint)(((uint)GIMG(0x167b984u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x4cu) = (uint)(((uint)GIMG(0x145cac0u)));
  *(uint *)(esp + 0x50u) = (uint)(0x410d913u);
  *(uint *)(esp + 0x64u) = (uint)(ebx);
  *(uint *)(esp + 0x68u) = (uint)(ebx);
  *(uint *)(esp + 0x6cu) = (uint)(ebp);
  *(uint *)(esp + 0x70u) = (uint)(((uint)FUN_00b02540));
  *(uint *)(esp + 0x74u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x78u) = (uint)(eax);
  *(uint *)(esp + 0x7cu) = (uint)(edx);
  *(uint *)(esp + 0x80u) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x84u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x54u) = (uint)(0xa0u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x4cu));
  edi = (uint)(((uint)GIMG(0x167b9c0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x4cu) = (uint)(((uint)GIMG(0x145caacu)));
  *(uint *)(esp + 0x50u) = (uint)(0x62073d2u);
  *(uint *)(esp + 0x64u) = (uint)(ebx);
  *(uint *)(esp + 0x68u) = (uint)(ebx);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x4cu));
  edi = (uint)(((uint)GIMG(0x167b9fcu)));
  *(uint *)(esp + 0x6cu) = (uint)(ebp);
  *(uint *)(esp + 0x70u) = (uint)(((uint)FUN_00b06e10));
  *(uint *)(esp + 0x74u) = (uint)(((uint)FUN_00b00450));
  *(uint *)(esp + 0x78u) = (uint)(eax);
  *(uint *)(esp + 0x7cu) = (uint)(edx);
  *(uint *)(esp + 0x80u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x84u) = (uint)(((uint)FUN_00f29b90));
  *(uint *)(esp + 0x54u) = (uint)(0xa4u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x4cu) = (uint)(((uint)GIMG(0x145ca94u)));
  *(uint *)(esp + 0x50u) = (uint)(0x62073d8u);
  *(uint *)(esp + 0x64u) = (uint)(ebx);
  *(uint *)(esp + 0x68u) = (uint)(ebx);
  *(uint *)(esp + 0x6cu) = (uint)(ebp);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x4cu));
  edi = (uint)(((uint)GIMG(0x167ba38u)));
  *(uint *)(esp + 0x70u) = (uint)(((uint)FUN_00b04e00));
  *(uint *)(esp + 0x74u) = (uint)(((uint)FUN_00c761c0));
  *(uint *)(esp + 0x78u) = (uint)(eax);
  *(uint *)(esp + 0x7cu) = (uint)(edx);
  *(uint *)(esp + 0x80u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x84u) = (uint)(((uint)FUN_00eafe40));
  *(uint *)(esp + 0x54u) = (uint)(0x19cu);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  *(uint *)((uint)GIMG(0x167ba8cu)) = (uint)(ebx);
  *(uint *)((uint)GIMG(0x167ba90u)) = (uint)(ebx);
  *(uint *)((uint)GIMG(0x167ba98u)) = (uint)(ebx);
  *(uint *)((uint)GIMG(0x167ba9cu)) = (uint)(ebx);
  *(uint *)((uint)GIMG(0x167baa0u)) = (uint)(ebx);
  *(uint *)((uint)GIMG(0x167baa4u)) = (uint)(ebx);
  *(uint *)((uint)GIMG(0x167baa8u)) = (uint)(ebx);
  *(uint *)((uint)GIMG(0x167baacu)) = (uint)(ebx);
  *(uint *)((uint)GIMG(0x167ba7cu)) = (uint)(ebx);
  *(uint *)((uint)GIMG(0x167ba74u)) = (uint)(((uint)GIMG(0x13f61ccu)));
  *(uint *)((uint)GIMG(0x167ba78u)) = (uint)(0xffffffffu);
  *(uint *)((uint)GIMG(0x167ba94u)) = (uint)(((uint)FUN_011874d0));
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x78u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01318c60 (4 insns) */
uint FUN_01318c60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x167b858u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167b84bu)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01318c70 (175 insns) */
uint FUN_01318c70(void)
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
  ebp = (uint)(((uint)sys_gui));
  ebx = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145ca8cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x3fe80a6u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b00430));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00b02570));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x1ba18cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567a80u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145cb9cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x3fe820au);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(0x1b8e10u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567abcu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145cb88u)));
  *(uint *)(esp + 0x14u) = (uint)(0x3fe823cu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b05de0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00aca730));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f860));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00c6c390));
  *(uint *)(esp + 0x18u) = (uint)(0x1b8e14u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567af8u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145cb7cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x3fe8263u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b05de0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00aca730));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567b34u)));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f860));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00c6c390));
  *(uint *)(esp + 0x18u) = (uint)(0x1b8f44u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145cb6cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x5879e4au);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b05ec0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00aca730));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f860));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00c6c390));
  *(uint *)(esp + 0x18u) = (uint)(0x1b9174u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567b70u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145cb54u)));
  *(uint *)(esp + 0x14u) = (uint)(0x42b920fu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b05de0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00aca730));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f860));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00c6c390));
  *(uint *)(esp + 0x18u) = (uint)(0x1b905cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567bacu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145cb40u)));
  *(uint *)(esp + 0x14u) = (uint)(0x4bda148u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b05fa0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00b035b0));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b004e0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00d022e0));
  *(uint *)(esp + 0x18u) = (uint)(0x34u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567be8u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145cb24u)));
  *(uint *)(esp + 0x14u) = (uint)(0x4bda14au);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b05fa0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00b035b0));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b004e0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00d022e0));
  *(uint *)(esp + 0x18u) = (uint)(0x165a0u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567c24u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145cb14u)));
  *(uint *)(esp + 0x14u) = (uint)(0x5ac78a8u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567c60u)));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x18u) = (uint)(0x1659cu);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x145cb00u)));
  *(uint *)(esp + 0x14u) = (uint)(0x626e1fcu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b0c730));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00b02630));
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b00520));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1567c9cu)));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00b04120));
  *(uint *)(esp + 0x18u) = (uint)(0x1e5f0u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319040 (4 insns) */
uint FUN_01319040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1567a80u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167bab0u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319050 (24 insns) */
uint FUN_01319050(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  esp = (uint)&stk[81]; stk[81] = 0u;
  esp -= 0x3cu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(0u);
  fr = 0u;
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x1567d18u)));
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x145cc90u)));
  *(uint *)(esp + 0xcu) = (uint)(0x6ba6e9bu);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(((uint)FUN_00692ca0));
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00b0e320));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00b0d540));
  *(uint *)(esp + 0x34u) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00c6c390));
  *(uint *)(esp + 0x10u) = (uint)(0x24u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013190d0 (4 insns) */
uint FUN_013190d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1567d18u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167bbe8u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013190e0 (3 insns) */
uint FUN_013190e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1567db8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167bd10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013191c0 (7 insns) */
uint FUN_013191c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1567dd8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167bd44u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1567ddcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167bd48u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1567de0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167bd4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319200 (7 insns) */
uint FUN_01319200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1567de4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167bd38u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1567de8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167bd3cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1567decu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167bd40u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319240 (7 insns) */
uint FUN_01319240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1567dccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167bd50u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1567dd0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167bd54u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1567dd4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167bd58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319280 (5 insns) */
uint FUN_01319280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167bc1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167bc20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167bc24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013192a0 (12 insns) */
uint FUN_013192a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167bc28u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167bc2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167bc30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167bc34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167bc38u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167bc3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167bc40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167bc44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167bc48u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319300 (6 insns) */
uint FUN_01319300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x167bc4cu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c1e70)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319320 (6 insns) */
uint FUN_01319320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x167bc4du)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c1e80)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319340 (6 insns) */
uint FUN_01319340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x167bc78u)));
  eax = FUNCI_007f1e60(ecx); edx = ghidra_edx;
  tmp = (uint)(((uint)FUN_013c1e90)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319360 (3 insns) */
uint FUN_01319360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1567dc4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167bc74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319380 (4 insns) */
uint FUN_01319380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1567dc8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x13eb960u)));
  *(uint *)((uint)GIMG(0x167bd0cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319460 (6 insns) */
uint FUN_01319460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167bdccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167bdd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167bdd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167bdd8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319490 (4 insns) */
uint FUN_01319490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c1ea0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013196b0 (4 insns) */
uint FUN_013196b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1567e48u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167be38u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013196c0 (21 insns) */
uint FUN_013196c0(void)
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
  edi = (uint)(((uint)GIMG(0x167be48u)));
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

/* lifted from 0x01319720 (6 insns) */
uint FUN_01319720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167be78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167be7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167be80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167be84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013197b0 (6 insns) */
uint FUN_013197b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167bee0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167bee4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167bee8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167beecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013197e0 (4 insns) */
uint FUN_013197e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c1f80)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013197f0 (4 insns) */
uint FUN_013197f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c1ef0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319800 (4 insns) */
uint FUN_01319800(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c1f20)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319810 (6 insns) */
uint FUN_01319810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x167bef0u)));
  FUN_008d3da0(ecx);
  tmp = (uint)(((uint)FUN_013c1f50)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319830 (8 insns) */
uint FUN_01319830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[66]; stk[66] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167c280u)));
  eax = (uint)(FUN_0093a560(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(((uint)FUN_013c1ec0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319850 (4 insns) */
uint FUN_01319850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c1fd0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319860 (4 insns) */
uint FUN_01319860(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15682b0u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167c298u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319870 (4 insns) */
uint FUN_01319870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c1fb0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013198e0 (7 insns) */
uint FUN_013198e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1568318u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167c2fcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156831cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167c300u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1568320u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167c304u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319920 (7 insns) */
uint FUN_01319920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1568324u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167c2f0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1568328u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167c2f4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156832cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167c2f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319960 (3 insns) */
uint FUN_01319960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1568314u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167c2e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319980 (7 insns) */
uint FUN_01319980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x167c2e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013199a0 (7 insns) */
uint FUN_013199a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x167c2ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013199c0 (4 insns) */
uint FUN_013199c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x156840cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x167c308u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013199d0 (21 insns) */
uint FUN_013199d0(void)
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
  edi = (uint)(((uint)GIMG(0x167c3f0u)));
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

/* lifted from 0x01319a30 (5 insns) */
uint FUN_01319a30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167df04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167df08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167df0cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319a50 (6 insns) */
uint FUN_01319a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167c3e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167c3e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167c3e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167c3ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319a80 (12 insns) */
uint FUN_01319a80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x167dee0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167dee4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167dee8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167deecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167def0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167def4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167def8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167defcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167df00u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319ae0 (4 insns) */
uint FUN_01319ae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c20c0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319af0 (4 insns) */
uint FUN_01319af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c2060)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319b00 (4 insns) */
uint FUN_01319b00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c2090)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319b10 (5 insns) */
uint FUN_01319b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c414u)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x167c418u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c41cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319b30 (5 insns) */
uint FUN_01319b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c420u)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x167c424u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c428u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01319b50 (5 insns) */
uint FUN_01319b50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167c42cu)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x167c430u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x167c434u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}
