/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x013112f0 (6 insns) */
uint FUN_013112f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156576cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x16797d8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311320 (4 insns) */
uint FUN_01311320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156576cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x1679860u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311340 (3 insns) */
uint FUN_01311340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1565868u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679994u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311360 (4 insns) */
uint FUN_01311360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16798ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16798d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311380 (4 insns) */
uint FUN_01311380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16798e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16798e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013113a0 (6 insns) */
uint FUN_013113a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679908u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x167990cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679910u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013113d0 (6 insns) */
uint FUN_013113d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679914u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679918u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167991cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311400 (6 insns) */
uint FUN_01311400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16798d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16798d8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16798dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311430 (5 insns) */
uint FUN_01311430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16798fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679900u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679904u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311450 (5 insns) */
uint FUN_01311450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16798b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16798b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16798b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311480 (7 insns) */
uint FUN_01311480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679984u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679988u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167998cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679990u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013114b0 (7 insns) */
uint FUN_013114b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16798e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16798ecu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16798f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16798f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013114e0 (7 insns) */
uint FUN_013114e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679930u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679934u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679938u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167993cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311510 (7 insns) */
uint FUN_01311510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16798bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16798c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16798c4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16798c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311540 (6 insns) */
uint FUN_01311540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679920u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679924u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679928u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167992cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311570 (6 insns) */
uint FUN_01311570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679998u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167999cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16799a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16799a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013115a0 (12 insns) */
uint FUN_013115a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16799a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16799acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16799b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16799b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16799b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16799bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16799c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16799c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16799c8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311600 (19 insns) */
uint FUN_01311600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679940u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679944u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679948u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167994cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679950u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679954u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679958u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167995cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679960u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679964u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679968u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x167996cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679970u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679974u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679978u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x167997cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311690 (6 insns) */
uint FUN_01311690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156588cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x16798f8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013116c0 (4 insns) */
uint FUN_013116c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156588cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x1679980u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013116e0 (3 insns) */
uint FUN_013116e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15658a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679ab4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311700 (4 insns) */
uint FUN_01311700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16799ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16799f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311720 (4 insns) */
uint FUN_01311720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679a00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679a04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311740 (6 insns) */
uint FUN_01311740(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679a28u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679a2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679a30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311770 (6 insns) */
uint FUN_01311770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679a34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679a38u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679a3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013117a0 (6 insns) */
uint FUN_013117a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16799f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16799f8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16799fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013117d0 (5 insns) */
uint FUN_013117d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679a1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679a20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679a24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013117f0 (5 insns) */
uint FUN_013117f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16799d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16799d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16799d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311820 (7 insns) */
uint FUN_01311820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679aa4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679aa8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679aacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679ab0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311850 (7 insns) */
uint FUN_01311850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679a08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679a0cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679a10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679a14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311880 (7 insns) */
uint FUN_01311880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679a50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679a54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679a58u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679a5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013118b0 (7 insns) */
uint FUN_013118b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16799dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16799e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16799e4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16799e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013118e0 (6 insns) */
uint FUN_013118e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679a40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679a44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679a48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679a4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311910 (6 insns) */
uint FUN_01311910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679ab8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679abcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679ac0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679ac4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311940 (12 insns) */
uint FUN_01311940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679ac8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679accu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679ad0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679ad4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679ad8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679adcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679ae0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679ae4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679ae8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013119a0 (19 insns) */
uint FUN_013119a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679a60u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679a64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679a68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679a6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679a70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679a74u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679a78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679a7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679a80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679a84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679a88u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679a8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679a90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679a94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679a98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679a9cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311a30 (6 insns) */
uint FUN_01311a30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15658c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x1679a18u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311a60 (4 insns) */
uint FUN_01311a60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15658c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x1679aa0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311a80 (3 insns) */
uint FUN_01311a80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15658e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679b7cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311aa0 (4 insns) */
uint FUN_01311aa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679b0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679b10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311ac0 (4 insns) */
uint FUN_01311ac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679b20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679b24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311ae0 (6 insns) */
uint FUN_01311ae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679b44u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679b48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679b4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311b10 (6 insns) */
uint FUN_01311b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679b50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679b54u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679b58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311b40 (6 insns) */
uint FUN_01311b40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679b14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679b18u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679b1cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311b70 (5 insns) */
uint FUN_01311b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679b38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679b3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679b40u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311b90 (5 insns) */
uint FUN_01311b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679af0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679af4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679af8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311bc0 (7 insns) */
uint FUN_01311bc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679bc0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679bc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679bc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679bccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311bf0 (7 insns) */
uint FUN_01311bf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679b28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679b2cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679b30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679b34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311c20 (7 insns) */
uint FUN_01311c20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679b6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679b70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679b74u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679b78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311c50 (7 insns) */
uint FUN_01311c50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679afcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679b00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679b04u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679b08u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311c80 (6 insns) */
uint FUN_01311c80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679b5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679b60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679b64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679b68u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311cb0 (6 insns) */
uint FUN_01311cb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679bd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679bd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679bd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679bdcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311ce0 (12 insns) */
uint FUN_01311ce0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679be0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679be4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679be8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679becu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679bf0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679bf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679bf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679bfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679c00u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311d40 (19 insns) */
uint FUN_01311d40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679b80u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679b84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679b88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679b8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679b90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679b94u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679b98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679b9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679ba0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679ba4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679ba8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679bacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679bb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679bb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679bb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679bbcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311dd0 (3 insns) */
uint FUN_01311dd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1565920u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679cecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311df0 (4 insns) */
uint FUN_01311df0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679c24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679c28u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311e10 (4 insns) */
uint FUN_01311e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679c38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679c3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311e30 (6 insns) */
uint FUN_01311e30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679c60u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679c64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679c68u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311e60 (6 insns) */
uint FUN_01311e60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679c6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679c70u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679c74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311e90 (6 insns) */
uint FUN_01311e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679c2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679c30u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679c34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311ec0 (5 insns) */
uint FUN_01311ec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679c54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679c58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679c5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311ee0 (5 insns) */
uint FUN_01311ee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679c08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679c0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679c10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311f10 (7 insns) */
uint FUN_01311f10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679cdcu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679ce0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679ce4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679ce8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311f40 (7 insns) */
uint FUN_01311f40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679c40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679c44u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679c48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679c4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311f70 (7 insns) */
uint FUN_01311f70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679c88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679c8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679c90u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679c94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311fa0 (7 insns) */
uint FUN_01311fa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679c14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679c18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679c1cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679c20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01311fd0 (6 insns) */
uint FUN_01311fd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679c78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679c7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679c80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679c84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312000 (6 insns) */
uint FUN_01312000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679cf0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679cf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679cf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679cfcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312030 (12 insns) */
uint FUN_01312030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679d00u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679d04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679d08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679d0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679d10u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679d14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679d18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679d1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679d20u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312090 (19 insns) */
uint FUN_01312090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679c98u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679c9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679ca0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679ca4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679ca8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679cacu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679cb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679cb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679cb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679cbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679cc0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679cc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679cc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679cccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679cd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679cd4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312120 (6 insns) */
uint FUN_01312120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1565944u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x1679c50u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312150 (4 insns) */
uint FUN_01312150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1565944u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x1679cd8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312170 (3 insns) */
uint FUN_01312170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1565988u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679db4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312190 (4 insns) */
uint FUN_01312190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679d44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679d48u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013121b0 (4 insns) */
uint FUN_013121b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679d58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679d5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013121d0 (6 insns) */
uint FUN_013121d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679d7cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679d80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679d84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312200 (6 insns) */
uint FUN_01312200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679d88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679d8cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679d90u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312230 (6 insns) */
uint FUN_01312230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679d4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679d50u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679d54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312260 (5 insns) */
uint FUN_01312260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679d70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679d74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679d78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312280 (5 insns) */
uint FUN_01312280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679d28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679d2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679d30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013122b0 (7 insns) */
uint FUN_013122b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679df8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679dfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679e00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679e04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013122e0 (7 insns) */
uint FUN_013122e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679d60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679d64u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679d68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679d6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312310 (7 insns) */
uint FUN_01312310(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679da4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679da8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679dacu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679db0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312340 (7 insns) */
uint FUN_01312340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679d34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679d38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679d3cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679d40u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312370 (6 insns) */
uint FUN_01312370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679d94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679d98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679d9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679da0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013123a0 (6 insns) */
uint FUN_013123a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679e08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679e0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679e10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679e14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013123d0 (12 insns) */
uint FUN_013123d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679e18u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679e1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679e20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679e24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679e28u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679e2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679e30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679e34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679e38u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312430 (19 insns) */
uint FUN_01312430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679db8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679dbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679dc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679dc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679dc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679dccu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679dd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679dd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679dd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679ddcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679de0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679de4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679de8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679decu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679df0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679df4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013124c0 (3 insns) */
uint FUN_013124c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15659c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679f4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013124e0 (4 insns) */
uint FUN_013124e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679e70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679e74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312500 (4 insns) */
uint FUN_01312500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679e84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679e88u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312520 (6 insns) */
uint FUN_01312520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679ec0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679ec4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679ec8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312550 (6 insns) */
uint FUN_01312550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679eccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679ed0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679ed4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312580 (6 insns) */
uint FUN_01312580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679e78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679e7cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679e80u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013125b0 (5 insns) */
uint FUN_013125b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679eb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679eb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679ebcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013125d0 (5 insns) */
uint FUN_013125d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679e40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679e44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679e48u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312600 (7 insns) */
uint FUN_01312600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679f3cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679f40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679f44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679f48u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312630 (7 insns) */
uint FUN_01312630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679ea0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679ea4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679ea8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679eacu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312660 (7 insns) */
uint FUN_01312660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679ee8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679eecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679ef0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679ef4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312690 (7 insns) */
uint FUN_01312690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679e4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679e50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679e54u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679e58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013126c0 (6 insns) */
uint FUN_013126c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1679ed8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679edcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679ee0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679ee4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013126f0 (6 insns) */
uint FUN_013126f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679f50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679f54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679f58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679f5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312720 (12 insns) */
uint FUN_01312720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679f60u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679f64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679f68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679f6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679f70u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679f74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679f78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679f7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679f80u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312780 (19 insns) */
uint FUN_01312780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1679ef8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679efcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679f00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679f04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679f08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679f0cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679f10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679f14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679f18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679f1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679f20u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1679f24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679f28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679f2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679f30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1679f34u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312810 (6 insns) */
uint FUN_01312810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15659e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x1679eb0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312840 (4 insns) */
uint FUN_01312840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15659e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x1679f38u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312860 (4 insns) */
uint FUN_01312860(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c1b70)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01312870 (4 insns) */
uint FUN_01312870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c1b90)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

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
